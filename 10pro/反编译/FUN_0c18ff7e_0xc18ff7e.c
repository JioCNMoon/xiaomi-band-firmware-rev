// FUN_0c18ff7e @ 0xc18ff7e  (thumb)

int FUN_0c18ff7e(char *param_1,int param_2,byte *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 auStack_34 [16];
  
  pcVar5 = param_1 + 4;
  uVar1 = FUN_0c184a90(pcVar5);
  if (*(int *)(param_1 + 0x30) == 0) {
    return -0x4e80;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    if (param_4 != uVar1) {
      return -0x4f80;
    }
    iVar2 = FUN_0c184aa4(param_2,param_3,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_0c1846e4(param_2 + 0xc);
    if ((*param_1 == '\t') && (iVar2 = FUN_0c184994(param_2,param_4 * 8 + -1,0), iVar2 != 0)) {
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
  }
  if (*param_3 == 0) {
    if (param_4 == 1) {
      iVar2 = FUN_0c184900(param_2,1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c184900(param_2 + 0xc,1);
      if (iVar2 == 0) {
        iVar2 = FUN_0c184900(param_2 + 0x18);
        return iVar2;
      }
      return iVar2;
    }
  }
  else {
    uVar6 = uVar1 + 1;
    if (uVar6 <= param_4) {
      iVar2 = FUN_0c184b3c(param_2,param_3 + 1,uVar1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c184900(param_2 + 0x18,1);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar3 = (uint)*param_3;
      if (uVar3 == 4) {
        if (uVar1 * 2 + 1 == param_4) {
          iVar2 = FUN_0c184b3c(param_2 + 0xc,param_3 + uVar6,uVar1);
          return iVar2;
        }
      }
      else if ((uVar3 - 2 < 2) && (uVar6 == param_4)) {
        iVar2 = FUN_0c184964(pcVar5);
        iVar4 = param_2 + 0xc;
        if ((iVar2 == 1) && (iVar2 = FUN_0c184964(pcVar5,1), iVar2 == 1)) {
          FUN_0c1846cc(auStack_34);
          iVar2 = FUN_0c18e600(param_1,iVar4,param_2);
          if ((((iVar2 == 0) && (iVar2 = FUN_0c1853b4(auStack_34,pcVar5,1), iVar2 == 0)) &&
              (iVar2 = FUN_0c184d0c(auStack_34,2), iVar2 == 0)) &&
             ((iVar2 = FUN_0c186068(iVar4,iVar4,auStack_34,pcVar5,0), iVar2 == 0 &&
              (uVar1 = FUN_0c184964(iVar4), (uVar3 & 1) != uVar1)))) {
            iVar2 = FUN_0c185344(iVar4,pcVar5,iVar4);
          }
          FUN_0c1846e4(auStack_34);
          return iVar2;
        }
        return -0x4e80;
      }
    }
  }
  return -0x4f80;
}


