// FUN_0c1deadc @ 0xc1deadc  (thumb)

int FUN_0c1deadc(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  
  *(int *)(param_2 + 0xd0) = param_4 + 1;
  uVar1 = *(undefined4 *)(unaff_r8 + 0x10);
  iVar2 = **(int **)(unaff_r5 + 0x10) + -1;
  **(int **)(unaff_r5 + 0x10) = iVar2;
  if (iVar2 < 1) {
    FUN_0c1b9394(uVar1);
  }
  *(int **)(unaff_r5 + 0x10) = unaff_r6;
  if (*unaff_r6 == 1) {
    iVar2 = FUN_0c1de818();
    if (iVar2 == 0) {
      return *(int *)(unaff_r5 + 0x14) +
             (*(int *)(*(int *)(unaff_r5 + 0x10) + 0x20) + 0x1fffffff) * 8;
    }
    return 0;
  }
  FUN_0c124180(0x2cb3a3ec,0x201f,0);
  FUN_0c1b9394();
  return *(int *)(unaff_r5 + 0x14) + (*(int *)(unaff_r4 + 0x20) + 0x1fffffff) * 8;
}


