/* December @ 0xc7f9c4c */

void December(int *param_1)

{
  byte bVar1;
  int iVar2;
  int unaff_r6;
  
  if ((param_1 == (int *)0x0) || (iVar2 = (**(code **)(*param_1 + 8))(), iVar2 == 0))
  goto LAB_0c7f9c12;
  bVar1 = *(byte *)(unaff_r6 + 0x30);
  if (bVar1 == 4) {
    *(undefined1 *)(unaff_r6 + 0x30) = 2;
  }
  else {
    if (bVar1 == 0) {
      *(undefined1 *)(unaff_r6 + 0x30) = 2;
      goto LAB_0c7f9c12;
    }
    if ((bVar1 & 0xfb) == 1) goto LAB_0c7f9c12;
  }
  func_0x0c7f93fc();
LAB_0c7f9c12:
  func_0x0c7ff178();
  return;
}

