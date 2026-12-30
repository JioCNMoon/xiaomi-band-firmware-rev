// FUN_0c19015a @ 0xc19015a  (thumb)

int FUN_0c19015a(char *param_1,int param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined1 auStack_34 [16];
  
  pbVar6 = (byte *)*param_3;
  pbVar8 = pbVar6 + 1;
  *param_3 = pbVar8;
  uVar4 = (uint)*pbVar6;
  if (uVar4 == 0) {
    return -0x4f80;
  }
  if (param_4 - 1U < uVar4) {
    return -0x4f80;
  }
  pcVar9 = param_1 + 4;
  *param_3 = pbVar8 + uVar4;
  uVar1 = FUN_0c184a90(pcVar9);
  if (*(int *)(param_1 + 0x30) == 0) {
    return -0x4e80;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    if (uVar4 != uVar1) {
      return -0x4f80;
    }
    iVar2 = FUN_0c184aa4(param_2,pbVar8,uVar4);
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_0c1846e4(param_2 + 0xc);
    if ((*param_1 == '\t') && (iVar2 = FUN_0c184994(param_2,uVar4 * 8 + -1,0), iVar2 != 0)) {
      return iVar2;
    }
    iVar2 = FUN_0c184900(param_2 + 0x18,1);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*(int *)(param_1 + 0x30) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x3c) == 0) {
      return 0;
    }
    if (pbVar6[1] != 0) {
      return -0x4f80;
    }
  }
  else if (pbVar6[1] != 0) {
    uVar3 = uVar1 + 1;
    if (uVar4 < uVar3) {
      return -0x4f80;
    }
    iVar2 = FUN_0c184b3c(param_2,pbVar6 + 2,uVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_0c184900(param_2 + 0x18,1);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar7 = (uint)pbVar6[1];
    if (uVar7 == 4) {
      if (uVar4 != uVar1 * 2 + 1) {
        return -0x4f80;
      }
      iVar2 = FUN_0c184b3c(param_2 + 0xc,pbVar8 + uVar3,uVar1);
      return iVar2;
    }
    if (1 < uVar7 - 2) {
      return -0x4f80;
    }
    if (uVar4 != uVar3) {
      return -0x4f80;
    }
    iVar2 = FUN_0c184964(pcVar9,0);
    iVar5 = param_2 + 0xc;
    if (iVar2 != 1) {
      return -0x4e80;
    }
    iVar2 = FUN_0c184964(pcVar9,1);
    if (iVar2 != 1) {
      return -0x4e80;
    }
    FUN_0c1846cc(auStack_34);
    iVar2 = FUN_0c18e600(param_1,iVar5,param_2);
    if ((((iVar2 == 0) && (iVar2 = FUN_0c1853b4(auStack_34,pcVar9,1), iVar2 == 0)) &&
        (iVar2 = FUN_0c184d0c(auStack_34,2), iVar2 == 0)) &&
       ((iVar2 = FUN_0c186068(iVar5,iVar5,auStack_34,pcVar9,0), iVar2 == 0 &&
        (uVar4 = FUN_0c184964(iVar5), (uVar7 & 1) != uVar4)))) {
      iVar2 = FUN_0c185344(iVar5,pcVar9,iVar5);
    }
    FUN_0c1846e4(auStack_34);
    return iVar2;
  }
  if (uVar4 != 1) {
    return -0x4f80;
  }
  iVar2 = FUN_0c184900(param_2,1);
  if (iVar2 == 0) {
    iVar2 = FUN_0c184900(param_2 + 0xc,1);
    if (iVar2 == 0) {
      iVar2 = FUN_0c184900(param_2 + 0x18);
      return iVar2;
    }
    return iVar2;
  }
  return iVar2;
}


