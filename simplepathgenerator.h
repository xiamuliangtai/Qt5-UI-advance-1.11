#ifndef SIMPLEPATHGENERATOR_H
#define SIMPLEPATHGENERATOR_H

#include <QObject>
#include <QList>
#include <QPoint>
#include <QSet>
#include <QMessageBox>
#include<QThread>
#include<QElapsedTimer>
#include<QStack>
#include <algorithm>
#include<QDebug>
#include<QHash>
#include <climits>
#include<cmath>

#if QT_VERSION < QT_VERSION_CHECK(6, 0, 0)
inline uint qHash(const QPoint &point, uint seed = 0)
{
    return qHash(qMakePair(point.x(), point.y()), seed);
}
#endif

class SimplePathGenerator : public QObject
{
    Q_OBJECT
public:
    explicit SimplePathGenerator(QObject *parent = nullptr);

public:
    QList<QPoint> generatePath(QPoint m_point);
    QList<QPoint> simplifyPath(const QList<QPoint>& path)
        {
            if (path.size() <= 2)
                return path;
            QList<QPoint> simplified;
            simplified.append(path.first());  // 起点保留

            for (int i = 1; i < path.size() - 1; ++i) {
                const QPoint& prev = path[i-1];
                const QPoint& curr = path[i];
                const QPoint& next = path[i+1];

                // 计算方向向量
                int dx1 = curr.x() - prev.x();
                int dy1 = curr.y() - prev.y();
                int dx2 = next.x() - curr.x();
                int dy2 = next.y() - curr.y();

                // 如果前后两段方向相同，则当前点是直线上的中间点，可以跳过
                if (dx1 == dx2 && dy1 == dy2)
                    continue;

                simplified.append(curr);
            }

            simplified.append(path.last());   // 终点保留
            return simplified;
        }
    QList<QList<QPoint>> getAllPossibleObstacleCombinations()
        {
            QList<QList<QPoint>> allCombinations;

            const int minX =1;
            const int maxX =9;
            const int minY =1;
            const int maxY =7;

            const QPoint startPoint(maxX, minY); // (9,1)

            // 1. 水平连续三点：y 固定，x 从 minX 到 maxX-2
            for (int y = minY; y <= maxY; ++y) {
                for (int x = minX; x <= maxX - 2; ++x) {
                    QList<QPoint> combo;
                    combo << QPoint(x, y) << QPoint(x+1, y) << QPoint(x+2, y);

                    // 排除包含起点的组合
                    if (!combo.contains(startPoint)) {
                        allCombinations.append(combo);
                    }
                }
            }

            // 2. 垂直连续三点：x 固定，y 从 minY 到 maxY-2
            for (int x = minX; x <= maxX; ++x) {
                for (int y = minY; y <= maxY - 2; ++y) {
                    QList<QPoint> combo;
                    combo << QPoint(x, y) << QPoint(x, y+1) << QPoint(x, y+2);

                    // 排除包含起点的组合
                    if (!combo.contains(startPoint)) {
                        allCombinations.append(combo);
                    }
                }
            }

            return allCombinations;
        }
  bool hasDiagonalMoves(const QList<QPoint>& path) {
        if (path.size() < 2) {
            return false;  // 单点或空路径不可能有移动，因此无斜线
        }

        for (int i = 0; i < path.size() - 1; i++) {
            if(path[i].x()!=path[i+1].x()&&path[i].y()!=path[i+1].y())
            return false;
        }
        return true;
    }
    bool isContent(QList<QPoint> pointssmall,QList<QPoint> pointsbig);
    int type2(QList<QPoint> points);
    int judgePath(QList<QPoint> points);
public slots:
    void run(QList<QPoint> block);
    void m_run();
     QList<QPoint> getNeginer(QPoint point);
signals:
    void sendPath(QList<QPoint> path);
    void sendblock(QList<QPoint> block);
private:
    QList<QPoint> blocks;
    QList<QPoint> visited;
    QList<QPoint> pointSAll;
    QList<QPoint> path;
    int k=0;
};

#endif // SIMPLEPATHGENERATOR_H
