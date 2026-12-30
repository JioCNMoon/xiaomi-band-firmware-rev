// FUN_0c5ee1e0 @ 0xc5ee1e0  (thumb)

undefined4 FUN_0c5ee1e0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  
  if (param_1 == 0) {
    FUN_0c5ed29c(0x2cbfada4);
  }
  else {
    FUN_0c5ed29c(0x2cbfb0b8);
    iVar1 = report_screen_on_count_power_event(0x1000);
    if (iVar1 == 0) {
      FUN_0c5ed29c(0x2cbfb0cc);
    }
    else {
      func_0x0c4c8980(iVar1,0x41,0x1000);
      iVar2 = aKz(0x2cbfb0e0,0x2cb2cb70);
      if (iVar2 == 0) {
        FUN_0c5ed29c(0x2cbfb0f4,0x2cbfb0e0);
        aod_alarm_cb(iVar1);
      }
      else {
        uVar4 = 0;
        uVar5 = 0;
        while( true ) {
          uVar3 = 0xa00000 - uVar4;
          if (-(uint)(0xa00000 < uVar4) != uVar5 ||
              -(uint)(0xa00000 < uVar4) - uVar5 < (uint)(0x1000 < uVar3)) {
            uVar3 = 0x1000;
          }
          uVar7 = FUN_0c12b54c(iVar1,1,uVar3,iVar2);
          if (uVar3 != (uint)uVar7) break;
          bVar6 = CARRY4(uVar3,uVar4);
          uVar4 = uVar3 + uVar4;
          uVar5 = uVar5 + bVar6;
          if (uVar5 != 0 || uVar5 < (0x9fffff < uVar4)) {
            FUN_0c12aea0(iVar2);
            aod_alarm_cb(iVar1);
            FUN_0c5ed29c(0x2cbfb14c,0x2cbfb0e0);
            return 1;
          }
        }
        FUN_0c5ed29c(0x2cbfb114,(int)((ulonglong)uVar7 >> 0x20),uVar4,uVar5);
        FUN_0c12aea0(iVar2);
        aod_alarm_cb(iVar1);
      }
    }
  }
  return 0;
}


