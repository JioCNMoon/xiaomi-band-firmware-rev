// FUN_0c4a2d78 @ 0xc4a2d78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4a2d78(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2cbac5a8,0x2cba5818,0x2cd2523c);
  if (iRam20112d8c != 0) {
    iVar3 = *(int *)(iRam200d33ac + 4);
    iVar1 = iRam200d33ac;
    while( true ) {
      iVar4 = iVar3;
      if (iVar1 == 0x200d33a8) {
        FUN_0c130d20(3,0x2cbac9d8,0x2cba5818,0x2cd2523c);
        return;
      }
      if (*(char *)(iVar1 + 8) == '\x01') break;
      iVar3 = *(int *)(iVar4 + 4);
      iVar1 = iVar4;
    }
    uVar2 = FUN_0c125c38(0x2cbac9f4);
    iVar3 = FUN_0c12a8bc(0,0,uVar2,iVar1 + 0xf);
    iVar4 = report_screen_on_count_power_event(iVar3 + 1);
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2cb988bc,0x2cba5818,0x2cd2523c);
    }
    else {
      uVar2 = FUN_0c125c38(0x2cbac9f4);
      FUN_0c12a8bc(iVar4,iVar3 + 1,uVar2,iVar1 + 0xf);
      if (iRam20112d88 != 0) {
        func_0x0c4c8de8();
      }
      iRam20112d88 = FUN_0c9a7244(iRam20112d8c);
      func_0x0c4c8960(uRam20112d90,1);
      func_0x0c4c8960(uRam20112d84,1);
      func_0x0c4c91b0(iRam20112d88,1);
      iVar3 = __lookupSetter__(iRam20112d88,_FUN_0c4a2ef4);
      puStack_34 = &UNK_0c564585;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_30 = FUN_0c125c38(0x2cbaca08);
      iRam20112d50 = iVar1;
      uVar2 = FUN_0c125c38(uRam2cd1a650);
      FUN_0c40a130(iVar3,1,0x2cb974dc,uVar2,iVar4,&puStack_34,1);
      uVar2 = Keyboard(0x2010cf28);
      func_0x0c4c8e78(iVar3,uVar2,0xa0000);
      uVar2 = Keyboard(0x2010cf04);
      func_0x0c4c8e78(iVar3,uVar2,0xb0000);
      func_0x0c4c8ef0(*(undefined4 *)(iVar3 + 0x68),*(undefined4 *)(iVar3 + 0x48),0xe,0,0xe);
      aod_alarm_cb(iVar4);
      uRam20112d64 = 1;
    }
  }
  return;
}


