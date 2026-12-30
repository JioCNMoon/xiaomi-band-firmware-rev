// FUN_0c78897c @ 0xc78897c  (thumb)

undefined4 FUN_0c78897c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  func_0x0c4c8980(&uStack_3c,0,0x24);
  uStack_3c = 0x50004;
  uStack_38 = param_2;
  iVar1 = FUN_0c70fcec(&uStack_54,0x2cda14d8,&uStack_3c);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cc8626c,0x2cda16b4,0x158);
  }
  else {
    FUN_0c130d20(6,0x2cc86298,0x2cda16b4,0x15c,uStack_54,param_2);
    uVar3 = uStack_54;
    iVar1 = async_complete_screen_state_change(1,uStack_54);
    if (iVar1 != 0) {
      FUN_0c70f540(auStack_50,iVar1,uVar3);
      iVar2 = FUN_0c70fc74(auStack_50,0x2cda14d8,&uStack_3c);
      if (iVar2 != 0) {
        uVar3 = FUN_0c7885f4(param_1,iVar1,uStack_54);
        aod_alarm_cb(iVar1);
        return uVar3;
      }
      aod_alarm_cb(iVar1);
    }
  }
  return 0x36b3;
}


