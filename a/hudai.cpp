#include <GLUT/glut.h>
#include <math.h>
 
 
void display() {
glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
glClear(GL_COLOR_BUFFER_BIT);
 
glLineWidth(5);
 
 
glBegin(GL_POLYGON);
glColor3f(1.0f, 0.0f, 0.0f);
glVertex2f(-0.4f, 0.0f);
glVertex2f(.4f, 0.0f);
glVertex2f(0.2f, 0.4f);
glVertex2f(-0.2f, 0.4f);
 
glEnd();
glFlush();
}
 
 
int main(int argc, char** argv){
 
glutInit(&argc, argv);
glutInitWindowSize(800, 800);
glutCreateWindow("First labtask");
glutDisplayFunc(display);
 
glutMainLoop();
 
return 0;
 
}
