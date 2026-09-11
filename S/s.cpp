#include <GLUT/glut.h>
#include <cmath>
#include <string>

float scaleHeart=1.0f, delta=0.01f;
std::string line1="I Like You A Lot...";
std::string line2="Would You Be Mine Please?";
int chars=0, scene=0;

void drawText(float x,float y,const std::string&s,int n=-1){
    glRasterPos2f(x,y);
    int lim=n<0?(int)s.size():n;
    for(int i=0;i<lim && i<(int)s.size();++i)
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18,s[i]);
}
void circle(float cx,float cy,float r){
    glBegin(GL_POLYGON);
    for(int i=0;i<100;i++){
        float a=2*3.14159f*i/100;
        glVertex2f(cx+cos(a)*r,cy+sin(a)*r);
    }
    glEnd();
}
void heart(){
    glPushMatrix();
    glTranslatef(0,0.15f,0);
    glScalef(scaleHeart,scaleHeart,1);
    glColor3f(1,0,0.3);
    circle(-0.08,0.05,0.08);
    circle(0.08,0.05,0.08);
    glBegin(GL_TRIANGLES);
    glVertex2f(-0.16,0.08);
    glVertex2f(0.16,0.08);
    glVertex2f(0,-0.22);
    glEnd();
    glPopMatrix();
}
void display(){
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3f(1,1,0.8);
    for(int i=0;i<40;i++){
        float x=((i*37)%100)/50.0f-1;
        float y=((i*53)%100)/50.0f-1;
        glPointSize(2);
        glBegin(GL_POINTS); glVertex2f(x,y); glEnd();
    }
    heart();
    glColor3f(1,1,1);
    if(scene==0){
        drawText(-0.35,-0.45,line1,chars);
    }else{
        drawText(-0.35,-0.35,line1);
        drawText(-0.48,-0.50,line2,chars);
    }
    glutSwapBuffers();
}
void timer(int){
    scaleHeart+=delta;
    if(scaleHeart>1.08||scaleHeart<0.92) delta=-delta;
    chars++;
    if(scene==0 && chars>(int)line1.size()+15){scene=1;chars=0;}
    glutPostRedisplay();
    glutTimerFunc(120,timer,0);
}
int main(int argc,char**argv){
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_DOUBLE|GLUT_RGB);
    glutInitWindowSize(900,600);
    glutCreateWindow("For Someone Special");
    glClearColor(0.05,0.02,0.08,1);
    glutDisplayFunc(display);
    glutTimerFunc(120,timer,0);
    glutMainLoop();
}