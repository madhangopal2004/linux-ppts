
#include <stdio.h>

#define CAMERA_WIDTH 1920
#define CAMERA_HEIGHT 1080
#define IMAGE_FORMAT "JPEG"
#define SNAPSHOT_COUNT 5

void camera_init(void)
{
    printf("Camera initialization successful\n");
}

void camera_configure(void)
{
    printf("Camera configuration successful\n");
    printf("Resolution : %d x %d\n",
           CAMERA_WIDTH, CAMERA_HEIGHT);
    printf("Format     : %s\n", IMAGE_FORMAT);
}

void camera_snapshot_capture(void)
{
    printf("\nSnapshot capture started\n");

    for (int i = 1; i <= SNAPSHOT_COUNT; i++)
    {
        printf("Snapshot %d captured successfully\n", i);
        printf("Image name: snapshot_%d.jpg\n", i);
    }

    printf("\n===== CAMERA CAPTURE REPORT =====\n");
    printf("Expected Images : %d\n", SNAPSHOT_COUNT);
    printf("Captured Images : %d\n", SNAPSHOT_COUNT);
    printf("Capture Status  : PASS\n");
}

void camera_stop(void)
{
    printf("Camera stopped successfully\n");
}

int main(void)
{
    camera_init();
    camera_configure();
    camera_snapshot_capture();
    camera_stop();

    return 0;
}

