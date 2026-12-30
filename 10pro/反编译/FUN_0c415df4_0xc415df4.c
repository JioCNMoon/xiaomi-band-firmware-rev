// FUN_0c415df4 @ 0xc415df4  (thumb)

undefined4 FUN_0c415df4(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  FUN_0c130d20(6,0x2cb8ed34,0x2cb905e8,0x2cd1c448,param_1);
  uStack_24 = 1;
  iVar1 = async_complete_screen_state_change(1,0x14);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x2010df78;
    *(undefined4 **)(iVar1 + 0x10) = &uStack_24;
    if (param_1 == 0) {
      iVar2 = FUN_0c6751c4(iRam200e0bac + 0x58,0x29,iVar1);
    }
    else {
      iVar2 = FUN_0c6751c4(iRam200e0bac + 0x58,0x27,iVar1);
    }
    if (iVar2 < 0) {
      aod_alarm_cb(iVar1);
    }
    else {
      FUN_0c141fe0(0,&uStack_20);
      bVar3 = 0xffffffea < uStack_20;
      uStack_20 = uStack_20 + 0x15;
      iStack_1c = iStack_1c + (uint)bVar3;
      iVar2 = b7Ki(0x2010df78,&uStack_20);
      if (iVar2 < 0) {
        FUN_0c130d20(6,0x2cb8ed50,0x2cb905e8,0x2cd1c438,0x2c);
        aod_alarm_cb(iVar1);
      }
      else {
        aod_alarm_cb(iVar1);
        if (iVar2 == 0) {
          return uStack_24;
        }
      }
    }
  }
  return 1;
}


