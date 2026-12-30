// FUN_0c7f9e14 @ 0xc7f9e14  (thumb)

void FUN_0c7f9e14(void)

{
  byte bVar1;
  int iVar2;
  int in_r3;
  int unaff_r6;
  
  if (in_r3 != 0) {
    find_wear_reminder_start();
    if ((*(int **)(unaff_r6 + 0x3c) != (int *)0x0) &&
       (iVar2 = (**(code **)(**(int **)(unaff_r6 + 0x3c) + 8))(), iVar2 != 0)) {
      bVar1 = *(byte *)(unaff_r6 + 0x30);
      if (bVar1 == 4) {
        *(undefined1 *)(unaff_r6 + 0x30) = 2;
      }
      else {
        if (bVar1 == 0) {
          *(undefined1 *)(unaff_r6 + 0x30) = 2;
          goto LAB_0c7f9dd2;
        }
        if ((bVar1 & 0xfb) == 1) goto LAB_0c7f9dd2;
      }
      FUN_0c7f93a8();
    }
  }
LAB_0c7f9dd2:
  FUN_0c7ff124();
  return;
}


