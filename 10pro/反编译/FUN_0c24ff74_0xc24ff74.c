// FUN_0c24ff74 @ 0xc24ff74  (thumb)

int FUN_0c24ff74(int *param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  
  piVar2 = (int *)param_1[2];
  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0) {
    *param_4 = '\x01';
    return 0;
  }
  pcVar4 = param_4;
  if (param_2 == 0) {
    while (iVar1 = (**(code **)(*(int *)param_1[1] + 0x10))
                             ((int *)param_1[1],0,param_3,param_4,pcVar4), iVar1 == 0) {
      if (*param_4 == '\0') {
        return 0;
      }
      *param_4 = '\0';
      if (*piVar2 != 0) goto LAB_0c250082;
      iVar1 = FUN_0c239a6c(param_1[1]);
      if ((iVar1 != 0) && (2 < *(byte *)(param_1[3] + 0x30e))) {
        return 7;
      }
      iVar1 = FUN_0c2369c0(param_1,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      *piVar2 = param_1[1];
    }
  }
  else {
    if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
      FUN_0c23f8c4(param_2,param_1,0x2cbe2870);
    }
    while (iVar1 = (**(code **)(*(int *)param_1[1] + 0x10))
                             ((int *)param_1[1],param_2,param_3,param_4), iVar1 == 0) {
      if (*param_4 == '\0') {
        return 0;
      }
      *param_4 = '\0';
      if (*piVar2 != 0) {
LAB_0c250082:
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
        *param_4 = '\x01';
        return 0;
      }
      iVar1 = FUN_0c239a6c(param_1[1]);
      if (iVar1 == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = (uint)*(byte *)(param_1[3] + 0x30e);
        if (2 < uVar3) {
          if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_2,0x2cb43d78,uVar3);
          }
          return 7;
        }
      }
      if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) &&
         ((*(int *)(*param_1 + 8) < 1 ||
          (FUN_0c23f8c4(param_2,param_1,0x2cb43d54),
          (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)))) {
        iVar1 = uVar3 - 1;
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        FUN_0c23f820(param_2,0x2cb43d2c,iVar1);
      }
      iVar1 = FUN_0c2369c0(param_1,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      *piVar2 = param_1[1];
    }
  }
  return iVar1;
}


