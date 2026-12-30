// FUN_0c7888a0 @ 0xc7888a0  (thumb)

undefined4 FUN_0c7888a0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 *puStack_34;
  
  func_0x0c4c8980(&uStack_3c,0,0x24);
  uStack_3c = 0x40003;
  uStack_38 = param_2;
  if (param_3 != (int *)0x0) {
    iVar3 = *param_3;
    puStack_34 = (undefined2 *)async_complete_screen_state_change(1,iVar3 + 2);
    if (puStack_34 == (undefined2 *)0x0) {
      return 0x36b3;
    }
    *puStack_34 = (short)iVar3;
    func_0x0c4c8db0(puStack_34 + 1,param_3 + 2,iVar3);
  }
  iVar3 = FUN_0c70fcec(&uStack_54,0x2cda14d8,&uStack_3c);
  uVar2 = uStack_54;
  if (iVar3 == 0) {
    FUN_0c130d20(4,0x2cc8626c,0x2cda16d8,0x12d);
  }
  else {
    iVar3 = async_complete_screen_state_change(1,uStack_54);
    if (iVar3 != 0) {
      FUN_0c70f540(auStack_50,iVar3,uVar2);
      iVar1 = FUN_0c70fc74(auStack_50,0x2cda14d8,&uStack_3c);
      if (iVar1 != 0) {
        uVar2 = FUN_0c7885f4(param_1,iVar3,uStack_54);
        aod_alarm_cb(iVar3);
        if (puStack_34 != (undefined2 *)0x0) {
          aod_alarm_cb();
        }
        return uVar2;
      }
      aod_alarm_cb(iVar3);
    }
  }
  if (puStack_34 != (undefined2 *)0x0) {
    aod_alarm_cb();
  }
  return 0x36b3;
}


