// FUN_0c4d74dc @ 0xc4d74dc  (thumb)

undefined4 * FUN_0c4d74dc(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar6 = param_1[0x10];
  *param_1 = 0x2cdb486c;
  if (iVar6 != 0) {
    piVar4 = (int *)param_1[0x11];
    if (piVar4 == (int *)0x0) {
      FUN_0ca47fd4();
      uRamd1462a00 = 0x2cdb48e8;
      uRamd1462a8c = 0x2cdb48fc;
      FUN_0c4d74dc(0xd1462a08);
      FUN_0c9b2558(0xd1462a00,0x2cdb48d0);
      FUN_0c9b2284(0xd1462a8c);
      return (undefined4 *)0xd1462a00;
    }
    if ((int)(param_1[0x1f] << 0x1b) < 0) {
      if (param_1[6] != param_1[5]) {
        iVar1 = FUN_0c4d6d08(param_1,0xffffffff);
        if (iVar1 == -1) goto LAB_0c4d7556;
        piVar4 = (int *)param_1[0x11];
      }
      while( true ) {
        iVar1 = (**(code **)(*piVar4 + 0x14))
                          (piVar4,param_1 + 0x12,param_1[8],param_1[0xd] + param_1[8],&iStack_38);
        iVar5 = iStack_38 - param_1[8];
        iVar2 = FUN_0ca47704(param_1[8],1,iVar5,param_1[0x10]);
        if (iVar5 != iVar2) break;
        if (iVar1 != 1) {
          if (iVar1 != 2) {
            FUN_0ca47870(param_1[0x10]);
          }
          break;
        }
        piVar4 = (int *)param_1[0x11];
      }
    }
    else if ((int)(param_1[0x1f] << 0x1c) < 0) {
      iStack_38 = param_1[0x18];
      uStack_34 = param_1[0x19];
      uStack_30 = param_1[0x1a];
      uStack_2c = param_1[0x1b];
      uStack_28 = param_1[0x1c];
      uStack_24 = param_1[0x1d];
      if (*(char *)((int)param_1 + 0x82) == '\0') {
        iVar1 = (**(code **)(*piVar4 + 0x18))(piVar4);
        iVar2 = param_1[10] - param_1[9];
        if (0 < iVar1) {
          iVar2 = iVar1 * (param_1[4] - param_1[3]) + iVar2;
          iVar1 = param_1[0x10];
          goto LAB_0c4d7608;
        }
        if (param_1[3] == param_1[4]) {
          iVar1 = param_1[0x10];
          goto LAB_0c4d7608;
        }
        iVar1 = (**(code **)(*(int *)param_1[0x11] + 0x20))
                          ((int *)param_1[0x11],&iStack_38,param_1[8],param_1[9],
                           param_1[3] - param_1[2]);
        iVar1 = FUN_0ca47358(param_1[0x10],-(((param_1[9] - param_1[8]) - iVar1) + iVar2),1);
        if (iVar1 != 0) goto LAB_0c4d7556;
        param_1[0x12] = iStack_38;
        param_1[0x13] = uStack_34;
        param_1[0x14] = uStack_30;
        param_1[0x15] = uStack_2c;
        param_1[0x16] = uStack_28;
        param_1[0x17] = uStack_24;
      }
      else {
        iVar2 = param_1[4] - param_1[3];
        iVar1 = iVar6;
LAB_0c4d7608:
        iVar1 = FUN_0ca47358(iVar1,-iVar2,1);
        if (iVar1 != 0) goto LAB_0c4d7556;
      }
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[9] = param_1[8];
      param_1[10] = param_1[8];
      param_1[4] = 0;
      param_1[0x1f] = 0;
    }
LAB_0c4d7556:
    FUN_0ca47014(iVar6);
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[0x10] = 0;
    if ((*(char *)(param_1 + 0x20) != '\0') && (param_1[8] != 0)) {
      FUN_0c9c1eb8();
    }
    if ((*(char *)((int)param_1 + 0x81) != '\0') && (param_1[0xe] != 0)) {
      FUN_0c9c1eb8();
    }
    param_1[8] = param_1 + 0xb;
    param_1[0xd] = 8;
    *(undefined1 *)(param_1 + 0x20) = 0;
    if (*(char *)((int)param_1 + 0x82) != '\0') {
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *(undefined1 *)((int)param_1 + 0x81) = 0;
      goto LAB_0c4d75ca;
    }
    param_1[0xf] = 8;
    uVar3 = FUN_0c9c1e90();
    param_1[0xe] = uVar3;
    *(undefined1 *)((int)param_1 + 0x81) = 1;
  }
  if ((*(char *)(param_1 + 0x20) != '\0') && (param_1[8] != 0)) {
    FUN_0c9c1eb8();
  }
  if ((*(char *)((int)param_1 + 0x81) != '\0') && (param_1[0xe] != 0)) {
    FUN_0c9c1eb8();
  }
LAB_0c4d75ca:
  FUN_0c9b240c(param_1);
  return param_1;
}


