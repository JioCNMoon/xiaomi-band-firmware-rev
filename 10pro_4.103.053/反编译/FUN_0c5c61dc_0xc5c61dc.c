// FUN_0c5c61dc @ 0xc5c61dc  (thumb)

void FUN_0c5c61dc(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  piVar1 = (int *)FUN_0c9c1e5c(8);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x88) = 0;
    uStack_4 = 0x2cc3a758;
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(6,0,0x2cc3a910,apuStack_24);
    }
    return;
  }
  *(int **)(param_1 + 0x88) = piVar1;
  *piVar1 = 0;
  *(undefined2 *)(piVar1 + 1) = 0;
  *(undefined1 *)((int)piVar1 + 6) = 2;
  iVar2 = FUN_0cafb50c(1);
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    uVar3 = 0;
    FUN_0ca4ef40(6,0,0x2cc3a898,0x2cc3a758,0);
    FUN_0c5c5d98(*(undefined4 *)(param_1 + 0x88),apuStack_24);
    iVar2 = **(int **)(param_1 + 0x88);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc3a8b0,0x2cc3a758,uVar3);
    }
    else {
      *(short *)(*(int **)(param_1 + 0x88) + 1) = (short)param_2;
      FUN_0cafb656(iVar2,param_2);
    }
    FUN_0c5c5cc0(*(undefined4 *)(param_1 + 0x88),3);
    uVar3 = FUN_0c54f370(param_1,1,1000,0,1000,0,1,1);
    *(undefined4 *)(param_1 + 0x8c) = uVar3;
    return;
  }
  uVar3 = 0xffffffff;
  FUN_0ca4ef40(6,0,0x2cc3a898,0x2cc3a758,0xffffffff);
  FUN_0ca4ef40(6,0,0x2cc3a924,0x2cc3a758);
  piVar1 = *(int **)(param_1 + 0x88);
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (*piVar1 != 0) {
    FUN_0cafb794();
    *piVar1 = 0;
    FUN_0ca4ef40(6,0,0x2cc3a804,0x2cc3a758,uVar3);
    piVar1 = *(int **)(param_1 + 0x88);
    if (piVar1 == (int *)0x0) goto LAB_0c5c62b6;
  }
  FUN_0c9c1eac(piVar1,8);
LAB_0c5c62b6:
  *(undefined4 *)(param_1 + 0x88) = 0;
  return;
}


