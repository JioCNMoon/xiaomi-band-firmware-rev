// FUN_0c788710 @ 0xc788710  (thumb)

undefined4 FUN_0c788710(int param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  int iStack_34;
  undefined2 *puStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined2 *puStack_20;
  undefined2 *puStack_1c;
  
  func_0x0c4c8980(&uStack_3c,0,0x24);
  uStack_3c = 0x20001;
  auStack_38[0] = 1;
  iStack_34 = FUN_0c1306b4(*(undefined4 *)(param_1 + 0x18));
  if (iStack_34 == 0) {
    return 0x36b3;
  }
  piVar5 = *(int **)(param_2 + 6);
  if (piVar5 == (int *)0x0) {
LAB_0c788768:
    uStack_2c = (uint)*(byte *)((int)param_2 + 9);
    uStack_28 = *(undefined4 *)(param_2 + 2);
    uStack_24 = (uint)*param_2;
    iVar1 = getContext();
    if (iVar1 != 0) {
      iVar2 = func_0x0c4c85b0();
      puStack_20 = (undefined2 *)async_complete_screen_state_change(1,iVar2 + 2);
      if (puStack_20 == (undefined2 *)0x0) goto LAB_0c788884;
      *puStack_20 = (short)iVar2;
      func_0x0c4c8db0(puStack_20 + 1,iVar1,iVar2);
    }
    pcVar4 = *(char **)(param_1 + 0x14);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      iVar1 = func_0x0c4c85b0(pcVar4);
      puStack_1c = (undefined2 *)async_complete_screen_state_change(1,iVar1 + 2);
      if (puStack_1c == (undefined2 *)0x0) goto LAB_0c788884;
      *puStack_1c = (short)iVar1;
      func_0x0c4c8db0(puStack_1c + 1,pcVar4,iVar1);
    }
    iVar1 = FUN_0c70fcec(&uStack_54,0x2cda14d8,&uStack_3c);
    uVar3 = uStack_54;
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cc8626c,0x2cda1720,0xb5);
    }
    else {
      iVar1 = async_complete_screen_state_change(1,uStack_54);
      if (iVar1 == 0) goto LAB_0c788884;
      FUN_0c70f540(auStack_50,iVar1,uVar3);
      iVar2 = FUN_0c70fc74(auStack_50,0x2cda14d8,&uStack_3c);
      if (iVar2 != 0) {
        uVar3 = FUN_0c7885f4(param_1,iVar1,uStack_54);
        aod_alarm_cb(iVar1);
        if (iStack_34 != 0) {
          aod_alarm_cb();
        }
        if (puStack_30 != (undefined2 *)0x0) {
          aod_alarm_cb();
        }
        if (puStack_1c != (undefined2 *)0x0) {
          aod_alarm_cb();
        }
        if (puStack_20 != (undefined2 *)0x0) {
          aod_alarm_cb();
          return uVar3;
        }
        return uVar3;
      }
      aod_alarm_cb(iVar1);
    }
    if (iStack_34 != 0) {
      aod_alarm_cb();
    }
    if (puStack_30 != (undefined2 *)0x0) {
      aod_alarm_cb();
    }
    if (puStack_1c != (undefined2 *)0x0) {
      aod_alarm_cb();
    }
    if (puStack_20 != (undefined2 *)0x0) {
      aod_alarm_cb();
    }
  }
  else {
    puStack_30 = (undefined2 *)async_complete_screen_state_change(1,*piVar5 + 2);
    if (puStack_30 != (undefined2 *)0x0) {
      *puStack_30 = (short)*piVar5;
      func_0x0c4c8db0(puStack_30 + 1,piVar5 + 2,*piVar5);
      goto LAB_0c788768;
    }
LAB_0c788884:
    FUN_0c7885cc(auStack_38);
  }
  return 0x36b3;
}


