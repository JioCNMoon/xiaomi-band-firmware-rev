// FUN_0c9f5710 @ 0xc9f5710  (thumb)

int FUN_0c9f5710(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  
  piVar3 = *(int **)(param_1[4] + 0x20);
  iVar1 = param_1[5];
  iVar5 = *piVar3;
  if (param_3 == 0) {
    return -0x16;
  }
  piVar4 = piVar3 + 0x16;
  FUN_0ca42594(piVar4);
  pcVar6 = *(code **)(*(int *)(iVar5 + 8) + 0x14);
  if (pcVar6 != (code *)0x0) {
    if (param_2 == 0) {
      return -0x16;
    }
    if (*param_1 << 0x19 < 0) {
      if (piVar3[6] == 0) {
        iVar5 = -0xb;
        goto LAB_0c9f5764;
      }
    }
    else {
      FUN_0ca42720(piVar4);
      iVar1 = FUN_0ca42b98(iVar1 + 0x18);
      if (iVar1 < 0) {
        return iVar1;
      }
      FUN_0ca42594(piVar4);
      pcVar6 = *(code **)(*(int *)(iVar5 + 8) + 0x14);
    }
    iVar5 = (*pcVar6)(iVar5,param_1,param_2,param_3);
    goto LAB_0c9f5764;
  }
  if (piVar3[0x13] != piVar3[0x14]) {
    uVar2 = piVar3[8] - *(int *)(iVar1 + 0x3c);
    if ((0 < (int)uVar2) &&
       ((*(int *)(iVar1 + 0x34) == -1 || (*(int *)(iVar1 + 0x34) - ((uint)piVar3[5] >> 1) <= uVar2))
       )) {
      iVar5 = FUN_0c9f551c(piVar3,iVar1,param_2,param_3);
      goto LAB_0c9f5764;
    }
    if (*(char *)(iVar5 + 0x20) != '\0') {
      iVar5 = piVar3[2];
      if (param_2 != 0) {
        iVar5 = FUN_0ca42108(piVar3 + 0x11,iVar5 * (*(int *)(iVar1 + 0x28) + -1),param_2);
      }
      goto LAB_0c9f5764;
    }
  }
  iVar5 = -0x3d;
LAB_0c9f5764:
  FUN_0ca42720(piVar4);
  return iVar5;
}


