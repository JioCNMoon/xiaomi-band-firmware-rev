// FUN_0c7f9d58 @ 0xc7f9d58  (thumb)

void FUN_0c7f9d58(void)

{
  byte bVar1;
  int iVar2;
  int unaff_r8;
  
  if ((*(int **)(unaff_r8 + 0x3c) == (int *)0x0) ||
     (iVar2 = (**(code **)(**(int **)(unaff_r8 + 0x3c) + 8))(), iVar2 == 0)) goto LAB_0c7f9d0a;
  bVar1 = *(byte *)(unaff_r8 + 0x30);
  if (bVar1 == 4) {
    *(undefined1 *)(unaff_r8 + 0x30) = 2;
  }
  else {
    if (bVar1 == 0) {
      *(undefined1 *)(unaff_r8 + 0x30) = 2;
      goto LAB_0c7f9d0a;
    }
    if ((bVar1 & 0xfb) == 1) goto LAB_0c7f9d0a;
  }
  FUN_0c7f93a8();
LAB_0c7f9d0a:
  FUN_0c7ff124();
  return;
}


