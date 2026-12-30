// FUN_0c73f378 @ 0xc73f378  (thumb)

undefined4 FUN_0c73f378(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  
  if ((((*param_2 == '\0') && (param_2[1] == '\0')) && (param_2[2] == '\0')) &&
     (((param_2[3] == '\0' && (param_2[4] == '\0')) && (param_2[5] == '\0')))) {
    return 0;
  }
  if (((*param_1 == '\0') && (param_1[1] == '\0')) &&
     ((param_1[2] == '\0' &&
      (((param_1[3] == '\0' && (param_1[4] == '\0')) && (param_1[5] == '\0')))))) {
    return 0;
  }
  iVar1 = FUN_0c7376e0(param_1,param_1[6]);
  iVar2 = FUN_0c7376e0(param_2,param_2[6]);
  if ((iVar1 == iVar2) && (iVar3 = FUN_0c130b48(param_1,param_2,6), iVar3 == 0)) {
    return 1;
  }
  if (iVar1 == 2) {
    if (iVar2 == 3) {
      return 0;
    }
    iVar1 = *(int *)(*piRam2013bdb4 + 8);
    pcVar6 = param_1;
    if (iVar2 == 2) {
      while( true ) {
        if (iVar1 == 0) {
          return 0;
        }
        iVar2 = FUN_0c737688(param_1,iVar1);
        if ((iVar2 != 0) && (iVar2 = FUN_0c737688(param_2,iVar1), iVar2 != 0)) break;
        iVar1 = *(int *)(iVar1 + -8);
      }
      return 2;
    }
  }
  else {
    if (iVar2 != 2) {
      return 0;
    }
    pcVar6 = param_2;
    param_2 = param_1;
    if (iVar1 == 3) {
      return 0;
    }
  }
  iVar1 = *(int *)(*piRam2013bdb4 + 8);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0c130b48(iVar1 + 0x38,param_2,6);
    if (iVar2 == 0) {
      uVar5 = (uint)*(byte *)(iVar1 + 0x3e);
      uVar4 = (uint)(byte)param_2[6];
      if ((((uVar5 == uVar4) || (uVar5 + 2 == uVar4)) || (uVar4 == uVar5 - 2)) &&
         (iVar2 = FUN_0c737688(pcVar6,iVar1), iVar2 != 0)) {
        return 2;
      }
    }
    iVar1 = *(int *)(iVar1 + -8);
  } while( true );
}


