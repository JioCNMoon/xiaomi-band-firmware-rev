// FUN_0c9f5468 @ 0xc9f5468  (thumb)

undefined4 FUN_0c9f5468(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  int iStack_24;
  
  iVar3 = param_1[5];
  piVar4 = *(int **)(param_1[4] + 0x20);
  iVar5 = *piVar4;
  iStack_24 = param_2;
  FUN_0ca42594(piVar4 + 0x16);
  if (param_3 == 0) {
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iStack_24 + 0x14) = 0;
  }
  else {
    if (*(int *)(iVar3 + 8) != 0) {
      uVar2 = 0xffffffe4;
      goto LAB_0c9f54c2;
    }
    *(int *)(iVar3 + 8) = iStack_24;
    *(int **)(iStack_24 + 0x14) = param_1;
    if (*(int *)(*(int *)(iVar5 + 8) + 0x14) == 0) {
      uVar1 = piVar4[8] - *(int *)(iVar3 + 0x3c);
      bVar6 = false;
      if (0 < (int)uVar1) {
        if (*(int *)(iVar3 + 0x34) == -1) goto LAB_0c9f54aa;
        bVar6 = *(int *)(iVar3 + 0x34) - ((uint)piVar4[5] >> 1) <= uVar1;
      }
    }
    else if (*param_1 << 0x19 < 0) {
LAB_0c9f54aa:
      bVar6 = true;
    }
    else {
      bVar6 = 0 < *(int *)(iVar3 + 0x18);
    }
    FUN_0ca28594(&iStack_24,1,bVar6 | -*(char *)(iVar3 + 0xd) & 2U);
  }
  uVar2 = 0;
LAB_0c9f54c2:
  FUN_0ca42720(piVar4 + 0x16);
  return uVar2;
}


