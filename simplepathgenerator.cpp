#include "simplepathgenerator.h"

SimplePathGenerator::SimplePathGenerator(QObject *parent)
    : QObject{parent}
{
}

void SimplePathGenerator::m_run(){

    for(int i=0;i<=91;i++)
    {
        run(getAllPossibleObstacleCombinations()[i]);
    }
}

void SimplePathGenerator::run(QList<QPoint> block)
{
    //k++;
    visited.clear();
    path.clear();
    pointSAll.clear();
    for(int x=1;x<=9;x++)
        for(int y=1;y<=7;y++)
        {
           pointSAll.append(QPoint(x,y));
        }
    for(const QPoint& p:block)
        pointSAll.removeOne(p);
    blocks.clear();
    blocks=block;
    QList<QPoint> m_path;
   QList<QPoint> m_path0=generatePath(QPoint(9,2));
   QList<QPoint> m_path1=generatePath(QPoint(8,1));
   qDebug()<<m_path0.size()<<","<<m_path1.size();
   m_path=(m_path0.size()<m_path1.size())?m_path0:m_path1;
    //qDebug()<<k<<getAllPossibleObstacleCombinations()[k-1]<<":"<<m_path.size();
   if(!m_path.isEmpty())
       emit sendblock(block);
   qDebug()<<"m_path:"<<m_path<<"\n"<<"long:"<<m_path.size();
    emit sendPath(m_path);
}
QList<QPoint> SimplePathGenerator::generatePath(QPoint m_point)
{
    visited.clear();
    path.clear();
    QPoint startpoint=QPoint(9,1);
    path.append(startpoint);
    if(getNeginer(startpoint).size()==2)
    {
        visited.append(path.last());
        path.append(m_point);
    }
    QElapsedTimer timer;
    timer.start();
    while(!isContent(pointSAll,path)){
        //qDebug()<<"////////////////////////////////////////////////////////////////";
        //qDebug()<<"pathLast:"<<path.last()<<"<<";
        //qDebug()<<"visited:"<<visited<<"<<";
        //qDebug()<<"path:"<<path<<"<<";
        //qDebug()<<"neginer:"<<getNeginer(path.last())<<"<<";
        if(timer.elapsed()>1000)
        {
            return QList<QPoint>();
        }
        QList<QPoint> neginers=getNeginer(path.last());
        int neginer=neginers.size();
        if(neginer==0){
            //qDebug()<<"00000"<<"<<";
            int n=getNeginer(path.last()).size();
            int m=0;
            int i=path.size();
            while(n==0){
                      visited.append(path.last());
                      path.append(path[i-2-m]);
                      m++;
                      n=getNeginer(path.last()).size();
    }
        }
        else if(neginer==1)
        {
            //qDebug()<<"11111"<<"<<";
            visited.append(path.last());
            path.append(getNeginer(path.last()).first());

        }
        else if(neginer==2)
        {
            if(type2(neginers)==1){
                //qDebug()<<"222221"<<"<<";
                int m=judgePath(neginers);
                if(m==0)
                {

                    visited.append(path.last());
                    path.append(QPoint(path.last().x(),path.last().y()+1));
                }else if(m==1)
                {

                    visited.append(path.last());
                    path.append(QPoint(path.last().x(),path.last().y()-1));
                }else if(m==2)
                {

                    visited.append(path.last());
                    path.append(QPoint(path.last().x()-1,path.last().y()));
                }else if(m==3){

                    visited.append(path.last());
                    path.append(QPoint(path.last().x()+1,path.last().y()));
                }
            }else if(type2(neginers)==0)
            {
                if(path.last().x()==path[path.size()-2].x()){

                    visited.append(path.last());
                    path.append(QPoint(path.last().x(),path.last().y()+(path.last().y()-path[path.size()-2].y())));
                }else if(path.last().y()==path[path.size()-2].y()){

                    visited.append(path.last());
                    path.append(QPoint(path.last().x()+(path.last().x()-path[path.size()-2].x()),path.last().y()));
                }
            }
        }
        else if(neginer==3)
        {

            int m=judgePath(neginers);
            if(m==0)
            {

                visited.append(path.last());
                path.append(QPoint(path.last().x(),path.last().y()+1));
            }else if(m==1)
            {

                visited.append(path.last());
                path.append(QPoint(path.last().x(),path.last().y()-1));
            }else if(m==2)
            {

                visited.append(path.last());
                path.append(QPoint(path.last().x()-1,path.last().y()));
            }else if(m==3){

                visited.append(path.last());
                path.append(QPoint(path.last().x()+1,path.last().y()));
            }
        }
    }
    //qDebug()<<"visited:"<<visited<<"<<";
    //qDebug()<<"Lastpath:"<<path<<"<<";
    //qDebug()<<"/////////////////////////////////////////////////";
    QList<QPoint> lastPath;
    for(int i=1;i<=path.size();i++){
        if(path[i-1]!=path[i])
            lastPath.append(path[i-1]);
    }
    path=lastPath;
    qDebug()<<hasDiagonalMoves(path);
//    qDebug()<<"visited:"<<visited<<"<<";
    //qDebug()<<"Lastpath:"<<lastPath<<"<<";
//    qDebug()<<"/////////////////////////////////////////////////";
    return simplifyPath(path);
}

bool SimplePathGenerator::isContent(QList<QPoint> pointssmall,QList<QPoint> pointsbig){

    for(const QPoint& p:pointssmall){
        if(!pointsbig.contains(p)){
            return false;
        }
    }
    return true;
}

QList<QPoint> SimplePathGenerator::getNeginer(QPoint m_point){
    QList<QPoint> points;
        // 上下左右四个方向
        const QPoint dirs[4] = {
            QPoint(0, 1),  // 上
            QPoint(0, -1), // 下
            QPoint(-1, 0), // 左
            QPoint(1, 0)   // 右
        };

        // 地图边界（建议用成员变量替代硬编码，比如 m_mapWidth=9, m_mapHeight=7）
        const int minX = 1;
        const int maxX = 9;
        const int minY = 1;
        const int maxY = 7;

        for (const QPoint& dir : dirs) {
            QPoint neighbor = m_point + dir;
            // 1. 先判断坐标合法性（必须第一个判断，避免越界访问）
            if (neighbor.x() < minX || neighbor.x() > maxX ||
                neighbor.y() < minY || neighbor.y() > maxY) {
                continue;
            }
            // 2. 再判断是否是障碍物
            if (blocks.contains(neighbor)) {
                continue;
            }
            // 3. 最后判断是否已访问
            if (visited.contains(neighbor)) {
                continue;
            }
            // 所有条件满足，加入邻居列表
            points.append(neighbor);
        }
        return points;
}

int SimplePathGenerator::type2(QList<QPoint> points){
    QPoint point1=QPoint(path.last().x(),path.last().y()+1);
    QPoint point2=QPoint(path.last().x(),path.last().y()-1);
    QPoint point3=QPoint(path.last().x()-1,path.last().y());
    QPoint point4=QPoint(path.last().x()+1,path.last().y());
    if((points.contains(point1)&&points.contains(point2))||(points.contains(point3)&&points.contains(point4)))
        return 1;
    return 0;
}

int SimplePathGenerator::judgePath(QList<QPoint> points){
    ////qDebug()<<"points0:"<<points;
    if(points.size()==2){
        if(points[0].x()==points[1].x()){
            int i=0;
            int j=0;
            QPoint left=points[0];
            QPoint right=points[1];
            while(!visited.contains(left)&&!blocks.contains(left)&&left.x()>=1&&left.x()<=9&&left.y()>=1&&left.y()<=7)
            {
                i++;
                left=QPoint(points[0].x(),points[0].y()+i);
            }
            while(!visited.contains(right)&&!blocks.contains(right)&&right.x()>=1&&right.x()<=9&&right.y()>=1&&right.y()<=7)
            {
                j++;
                right=QPoint(points[1].x(),points[1].y()-j);
            }
            ////qDebug()<<"points1:"<<points;
            if(i<=j){
             return 0;
            }else{
                return 1;
            }
    }
        if(points[0].y()==points[1].y()){
            int i=0;
            int j=0;
            QPoint up=points[0];
            QPoint down=points[1];
            while(!visited.contains(up)&&!blocks.contains(up)&&up.x()>=1&&up.x()<=9&&up.y()>=1&&up.y()<=7)
            {
                i++;
                up=QPoint(points[0].x()-i,points[0].y());
            }
            while(!visited.contains(down)&&!blocks.contains(down)&&down.x()>=1&&down.x()<=9&&down.y()>=1&&down.y()<=7)
            {
                j++;
                down=QPoint(points[1].x()+j,points[1].y());
            }
            ////qDebug()<<"points2:"<<points;
            if(i<=j){
             return 2;
            }else{
                return 3;
            }
        }
    }
    else if(points.size()==3){
        QPoint point1=points[1]-points[0];
        QPoint point2=points[2]-points[1];
        QPoint point3=points[2]-points[0];
        if(point1.x()==0||point1.y()==0){
            points.removeAt(2);
        }else if(point2.x()==0||point2.y()==0){
            points.removeAt(0);
        }else if(point3.x()==0||point3.y()==0){
            points.removeAt(1);
        }
        if(points.size()==2){
            if(points[0].x()==points[1].x()){
                int i=0;
                int j=0;
                QPoint left=points[0];
                QPoint right=points[1];
                while(!visited.contains(left)&&!blocks.contains(left)&&left.x()>=1&&left.x()<=9&&left.y()>=1&&left.y()<=7)
                {
                    i++;
                    left=QPoint(points[0].x(),points[0].y()+i);
                }
                while(!visited.contains(right)&&!blocks.contains(right)&&right.x()>=1&&right.x()<=9&&right.y()>=1&&right.y()<=7)
                {
                    j++;
                    right=QPoint(points[1].x(),points[1].y()-j);
                }
                ////qDebug()<<"points3:"<<points;
                if(i<=j){
                 return 0;
                }else{
                    return 1;
                }
        }
            if(points[0].y()==points[1].y()){
                int i=0;
                int j=0;
                QPoint up=points[0];
                QPoint down=points[1];
                while(!visited.contains(up)&&!blocks.contains(up)&&up.x()>=1&&up.x()<=9&&up.y()>=1&&up.y()<=7)
                {
                    i++;
                    up=QPoint(points[0].x()-i,points[0].y());
                }
                while(!visited.contains(down)&&!blocks.contains(down)&&down.x()>=1&&down.x()<=9&&down.y()>=1&&down.y()<=7)
                {
                    j++;
                    down=QPoint(points[1].x()+j,points[1].y());
                }
                ////qDebug()<<"points4:"<<points;
                if(i<=j){
                 return 2;
                }else{
                    return 3;
                }
            }
}
    }
    ////qDebug()<<"points5:"<<points;
    return -1;
        }
