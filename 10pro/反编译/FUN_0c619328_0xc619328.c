// FUN_0c619328 @ 0xc619328  (thumb)

int FUN_0c619328(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int *piVar4;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  
  if (400 - unaff_r9 < param_1) {
    iVar3 = *(int *)(unaff_r7 + 0x18);
    piVar4 = *(int **)(iVar3 + 0xc);
    iVar1 = FUN_0c61d670(iVar3,unaff_r7 + 0x24);
    *piVar4 = iVar1;
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    *(byte *)(piVar4 + 2) = *(byte *)(iVar1 + 4) | 0x40;
    iVar1 = *(int *)(iVar3 + 0xc);
    iVar2 = iVar2 + 1;
    *(int *)(unaff_r7 + 0x1c) = iVar2;
    *(int *)(iVar3 + 0xc) = iVar1 + 0x10;
    if (1 < iVar2) {
      if (*(uint *)(iVar3 + 0x1c) <= iVar1 + 0x20U) {
        FUN_0c6207b4(iVar3);
        *(undefined4 *)(unaff_r7 + 0x1c) = 1;
      }
    }
    iVar1 = unaff_r7 + 0x24;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
  }
  else {
    iVar1 = unaff_r7 + 0x24 + unaff_r9;
  }
  func_0x0c4c8db0(iVar1);
  *(int *)(unaff_r7 + 0x20) = unaff_r4 + *(int *)(unaff_r7 + 0x20);
  iVar3 = *(int *)(unaff_r7 + 0x18);
  piVar4 = *(int **)(iVar3 + 0xc);
  iVar1 = FUN_0c61d670(iVar3,unaff_r7 + 0x24);
  *piVar4 = iVar1;
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  *(byte *)(piVar4 + 2) = *(byte *)(iVar1 + 4) | 0x40;
  iVar1 = *(int *)(iVar3 + 0xc);
  iVar2 = iVar2 + 1;
  *(int *)(iVar3 + 0xc) = iVar1 + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar2;
  if (iVar2 < 2) {
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
  }
  else if (iVar1 + 0x20U < *(uint *)(iVar3 + 0x1c)) {
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    FUN_0c6207b4();
  }
  else {
    FUN_0c6207b4(iVar3);
    *(undefined4 *)(unaff_r7 + 0x1c) = 1;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
  }
  return *(int *)(*(int *)(unaff_r10 + 0xc) + -0x10) + 0x10;
}


