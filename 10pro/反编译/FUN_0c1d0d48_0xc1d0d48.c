// FUN_0c1d0d48 @ 0xc1d0d48  (thumb)

void FUN_0c1d0d48(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_24 [2];
  
  iVar2 = *param_2;
  param_1[0x10] = iVar2;
  iVar4 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
    FUN_0c21a21c(iVar4,0xc0);
    aiStack_24[0] = param_1[1];
    FUN_0c21a158(iVar4,aiStack_24);
    *(undefined4 *)(iVar2 + 0x11c) = param_1[1];
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar4,0x29);
  iVar3 = *(int *)(param_1[0x10] + 4);
  param_1[0x10] = iVar3;
  iVar2 = *(int *)(iVar3 + 0x138);
  iVar4 = iVar2 + 1;
  if (*(int *)(iVar3 + 0x13c) < iVar4) {
    iVar2 = FUN_0c1d05bc(*param_1,iVar3 + 0x134,8,iVar3 + 0x13c,iVar4);
    if (iVar2 != 0) {
      iVar2 = -1;
      goto LAB_0c1d0da8;
    }
    iVar2 = *(int *)(iVar3 + 0x138);
    iVar4 = iVar2 + 1;
  }
  *(int *)(iVar3 + 0x138) = iVar4;
  puVar1 = (undefined4 *)(*(int *)(iVar3 + 0x134) + iVar2 * 8);
  *puVar1 = 0;
  puVar1[1] = 2;
  iVar2 = *(int *)(iVar3 + 0x138) + -1;
LAB_0c1d0da8:
  *(int *)(*param_2 + 8) = iVar2;
  iVar4 = param_1[0x10];
  iVar3 = iVar4 + 0x100;
  if (*(int *)(iVar4 + 0x11c) != param_1[1]) {
    FUN_0c21a21c(iVar3,0xc0);
    aiStack_24[0] = param_1[1];
    FUN_0c21a158(iVar3,aiStack_24,4);
    *(undefined4 *)(iVar4 + 0x11c) = param_1[1];
  }
  *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
  FUN_0c21a21c(iVar3,3);
  aiStack_24[0] = iVar2;
  FUN_0c21a158(param_1[0x10] + 0x100,aiStack_24,4);
  iVar2 = param_1[0x10];
  iVar4 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
    FUN_0c21a21c(iVar4,0xc0);
    aiStack_24[0] = param_1[1];
    FUN_0c21a158(iVar4,aiStack_24,4);
    *(undefined4 *)(iVar2 + 0x11c) = param_1[1];
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar4,0x50);
  return;
}


