#include <GL/glut.h>
#include <cstdio>
#include <cstdlib>

void init(){
    glClearColor(0.1, 0.1, 0.1, 0.0);   // Белый фон

    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(0.0, 200.0, 0.0, 150.0);
}

void lineSegment(){
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1.0, 0.0, 0.0);       // Красный цвет
    glBegin(GL_LINES);
    glVertex2i(180, 45);
    glVertex2i(10, 145);
    glEnd();

    glFlush();
}

int main(int argc, char **argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowPosition(50, 100);
    glutInitWindowSize(400, 400);
    glutCreateWindow("Gravity first version");

    init();
    glutDisplayFunc(lineSegment);
    glutMainLoop();
    return 0;
}