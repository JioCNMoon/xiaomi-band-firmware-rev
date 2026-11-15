/* gDg @ 0xc2a619c */

void gDg(void)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  
  *(undefined1 *)(unaff_r7 + 0xac) = 1;
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    piVar3 = *(int **)(*(int *)(unaff_r8 + 0x80) + 0x34);
    (**(code **)(*piVar3 + 4))(piVar3[1],unaff_r7 + 0x34);
  }
  func_0x0c2813dc(unaff_r7 + 0x138,0,*(undefined4 *)(*(int *)(unaff_r7 + 0x6c) + 100));
  iVar2 = *(int *)(unaff_r7 + 0xa8);
  iVar4 = *(int *)(unaff_r7 + 0x11c);
  *(int *)(unaff_r11 + 0x38) = iVar2;
  *(int *)(unaff_r11 + 0x3c) = iVar4;
  if ((*(int *)(unaff_r11 + 0x28) == 0) && (iVar2 != 0)) {
    lVar1 = (longlong)*(int *)(unaff_r7 + 0x20) * (longlong)iVar2;
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    *(uint *)(unaff_r11 + 0x28) = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  }
  if ((*(int *)(unaff_r11 + 0x34) == 0) && (iVar4 != 0)) {
    lVar1 = (longlong)unaff_r10 * (longlong)iVar4 +
            (ulonglong)((int)((longlong)unaff_r10 * (longlong)iVar4 >> 0x3f) + 0x8000);
    *(uint *)(unaff_r11 + 0x34) = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  }
  return;
}

