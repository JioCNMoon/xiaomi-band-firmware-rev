// FUN_0c9b77fc @ 0xc9b77fc  (thumb)

void FUN_0c9b77fc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = *(uint *)(param_1 + 0x24);
  if (uVar5 != 0) {
    uVar6 = 0;
    iVar3 = *(int *)(param_1 + 0x20);
    do {
      iVar1 = *(int *)(iVar3 + uVar6 * 4);
      while (iVar1 != 0) {
        aod_alarm_cb();
        *(undefined4 *)(*(int *)(param_1 + 0x20) + uVar6 * 4) = 0;
        uVar5 = *(uint *)(param_1 + 0x24);
        uVar6 = uVar6 + 1;
        if (uVar5 <= uVar6) goto LAB_0c9b7836;
        iVar3 = *(int *)(param_1 + 0x20);
        iVar1 = *(int *)(iVar3 + uVar6 * 4);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
  }
LAB_0c9b7836:
  if (*(int *)(param_1 + 0x2c) != 0) {
    uVar5 = 0;
    iVar3 = *(int *)(param_1 + 0x28);
    do {
      iVar1 = uVar5 * 0x10;
      iVar2 = *(int *)(iVar3 + iVar1);
      iVar4 = iVar3 + uVar5 * 0x10;
      while( true ) {
        if (iVar2 != 0) {
          aod_alarm_cb();
          *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1) = 0;
          iVar3 = *(int *)(param_1 + 0x28);
          iVar4 = iVar3 + iVar1;
        }
        if (*(int *)(iVar4 + 4) != 0) {
          aod_alarm_cb();
          *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 + 4) = 0;
          iVar3 = *(int *)(param_1 + 0x28);
          iVar4 = iVar3 + iVar1;
        }
        if (*(int *)(iVar4 + 8) == 0) break;
        aod_alarm_cb();
        uVar5 = uVar5 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 + 8) = 0;
        if (*(uint *)(param_1 + 0x2c) <= uVar5) goto LAB_0c9b789c;
        iVar3 = *(int *)(param_1 + 0x28);
        iVar1 = uVar5 * 0x10;
        iVar2 = *(int *)(iVar3 + iVar1);
        iVar4 = iVar3 + uVar5 * 0x10;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x2c));
  }
LAB_0c9b789c:
  if (*(int *)(param_1 + 0x34) != 0) {
    uVar5 = 0;
    iVar3 = *(int *)(param_1 + 0x30);
    do {
      iVar1 = uVar5 * 0x10;
      iVar2 = *(int *)(iVar3 + iVar1);
      iVar4 = iVar3 + uVar5 * 0x10;
      while( true ) {
        if (iVar2 != 0) {
          aod_alarm_cb();
          *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar1) = 0;
          iVar3 = *(int *)(param_1 + 0x30);
          iVar4 = iVar3 + iVar1;
        }
        if (*(int *)(iVar4 + 4) != 0) {
          aod_alarm_cb();
          *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar1 + 4) = 0;
          iVar3 = *(int *)(param_1 + 0x30);
          iVar4 = iVar3 + iVar1;
        }
        if (*(int *)(iVar4 + 8) == 0) break;
        aod_alarm_cb();
        uVar5 = uVar5 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar1 + 8) = 0;
        if (*(uint *)(param_1 + 0x34) <= uVar5) goto LAB_0c9b7902;
        iVar3 = *(int *)(param_1 + 0x30);
        iVar1 = uVar5 * 0x10;
        iVar2 = *(int *)(iVar3 + iVar1);
        iVar4 = iVar3 + uVar5 * 0x10;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x34));
  }
LAB_0c9b7902:
  if (*(int *)(param_1 + 0x20) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if ((*(int *)(param_1 + 0x78) != 0) && (FUN_0c9b7778(), *(int *)(param_1 + 0x78) != 0)) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  iVar3 = *(int *)(param_1 + 0x80);
  if ((iVar3 != 0) && (*(int *)(param_1 + 0x7c) != 0)) {
    uVar5 = 0;
    do {
      iVar3 = iVar3 + uVar5 * 0x10;
      if (*(int *)(iVar3 + 4) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(iVar3 + 4) = 0;
      }
      if (*(int *)(iVar3 + 0xc) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(iVar3 + 0xc) = 0;
      }
      uVar5 = uVar5 + 1;
      iVar3 = *(int *)(param_1 + 0x80);
    } while (uVar5 < *(uint *)(param_1 + 0x7c));
    if (iVar3 != 0) {
      aod_alarm_cb();
    }
  }
  aod_alarm_cb(param_1);
  return;
}


