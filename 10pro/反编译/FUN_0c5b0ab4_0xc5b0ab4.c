// FUN_0c5b0ab4 @ 0xc5b0ab4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5b0ab4(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int unaff_r4;
  ushort *puVar2;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  ushort *unaff_r10;
  uint uVar3;
  undefined4 uVar4;
  
  do {
    FUN_0c12b54c(param_1,param_2);
    aod_alarm_cb(unaff_r4);
    unaff_r5 = unaff_r5 + 1;
    aod_alarm_cb(unaff_r10);
    if (unaff_r8 == unaff_r5) {
      uVar4 = *(undefined4 *)(unaff_r7 + 4);
LAB_0c5b0b08:
      aod_alarm_cb(uVar4);
      FUN_0c12aea0();
      return;
    }
    puVar2 = *(ushort **)(unaff_r9 + unaff_r5 * 8);
    uVar1 = *puVar2;
    uVar3 = (uint)uVar1;
    unaff_r10 = (ushort *)report_screen_on_count_power_event(uVar3 + 2);
    *unaff_r10 = uVar1;
    func_0x0c4c8db0(unaff_r10 + 1,puVar2 + 1,uVar3);
    unaff_r4 = FUN_0c5b13e4(0,unaff_r10 + 1,uVar3,1);
    if (unaff_r4 == 0) {
      uVar4 = *(undefined4 *)(unaff_r7 + 4);
      aod_alarm_cb(unaff_r10);
      goto LAB_0c5b0b08;
    }
    uVar4 = func_0x0c4c85b0();
    FUN_0c12b54c(unaff_r4,uVar4,1);
    param_2 = 1;
    param_1 = _FUN_0c5b0b4c;
  } while( true );
}


