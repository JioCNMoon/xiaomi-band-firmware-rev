// FUN_0c0e8de0 @ 0xc0e8de0  (thumb)

undefined4 FUN_0c0e8de0(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  int aiStack_2c [2];
  int iStack_24;
  
  iVar3 = param_1[5];
  piVar4 = *(int **)(param_1[4] + 0x18);
  iVar5 = *piVar4;
  aiStack_2c[0] = param_2;
  FUN_0c126a80(piVar4 + 0x16);
  if (param_3 == 0) {
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(aiStack_2c[0] + 0x14) = 0;
  }
  else {
    if (*(int *)(iVar3 + 8) != 0) {
      uVar2 = 0xffffffe4;
      goto LAB_0c0e8e3a;
    }
    *(int *)(iVar3 + 8) = aiStack_2c[0];
    *(int **)(aiStack_2c[0] + 0x14) = param_1;
    if (*(int *)(*(int *)(iVar5 + 0xc) + 0x14) == 0) {
      uVar1 = piVar4[8] - *(int *)(iVar3 + 0x38);
      bVar6 = false;
      if (0 < (int)uVar1) {
        if (*(int *)(iVar3 + 0x30) == -1) goto LAB_0c0e8e22;
        bVar6 = *(int *)(iVar3 + 0x30) - ((uint)piVar4[5] >> 1) <= uVar1;
      }
    }
    else if (*param_1 << 0x19 < 0) {
LAB_0c0e8e22:
      bVar6 = true;
    }
    else {
      FUN_0c12a2e8(iVar3 + 0x18,&iStack_24);
      bVar6 = 0 < iStack_24;
    }
    FUN_0c110b44(aiStack_2c,1,bVar6 | -*(char *)(iVar3 + 0xd) & 2U);
  }
  uVar2 = 0;
LAB_0c0e8e3a:
  FUN_0c126ba0(piVar4 + 0x16);
  return uVar2;
}


