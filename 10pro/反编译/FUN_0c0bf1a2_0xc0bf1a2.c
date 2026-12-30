// FUN_0c0bf1a2 @ 0xc0bf1a2  (thumb)

void FUN_0c0bf1a2(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  iVar1 = (param_3 & 0x7fff) - 1;
  if (unaff_r6 == 0) {
    iVar3 = -unaff_r5;
  }
  else {
    iVar3 = -unaff_r9;
  }
  if (param_2 != 4) {
    if (unaff_r10 == iVar1) {
      param_4 = *(int *)(unaff_r4 + 0x24) - (*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x10));
    }
    else if (unaff_r10 != 0) {
      *(int *)(unaff_r7 + 0x1c) = param_4;
      *(int *)(unaff_r7 + 0x20) = iVar1;
      iVar1 = FUN_0c077b80();
      param_4 = *(int *)(unaff_r7 + 0x1c) +
                (unaff_r10 *
                (iVar1 - (*(int *)(unaff_r7 + 0x14) + *(int *)(unaff_r7 + 0x24) +
                          *(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0x10)))) /
                *(int *)(unaff_r7 + 0x20);
    }
    *unaff_r8 = param_4;
    unaff_r8[1] = unaff_r11;
    piVar2 = *(int **)(unaff_r7 + 0xa8);
    *piVar2 = param_4;
    piVar2[1] = unaff_r8[1] + iVar3;
    return;
  }
  if (unaff_r10 != iVar1) {
    unaff_r11 = *(int *)(unaff_r4 + 0x28) - (*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x1c));
    if (unaff_r10 != 0) {
      *(int *)(unaff_r7 + 0x14) = iVar1;
      *(int *)(unaff_r7 + 0x24) = param_4;
      iVar1 = FUN_0c077b94();
      param_4 = *(int *)(unaff_r7 + 0x24);
      unaff_r11 = unaff_r11 -
                  (unaff_r10 *
                  (iVar1 - (*(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r7 + 0x1c) +
                            *(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0xc)))) /
                  *(int *)(unaff_r7 + 0x14);
    }
  }
  *unaff_r8 = param_4 + -1;
  unaff_r8[1] = unaff_r11;
  piVar2 = *(int **)(unaff_r7 + 0xa8);
  *piVar2 = (param_4 + -1) - iVar3;
  piVar2[1] = unaff_r11;
  return;
}


