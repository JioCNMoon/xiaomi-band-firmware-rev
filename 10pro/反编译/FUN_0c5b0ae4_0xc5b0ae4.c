// FUN_0c5b0ae4 @ 0xc5b0ae4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5b0ae4(ushort *param_1,ushort *param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r11;
  undefined4 uVar4;
  
  do {
    func_0x0c4c8db0(unaff_r4,param_2,param_3);
    iVar2 = FUN_0c5b13e4(0,unaff_r4,unaff_r11,1);
    if (iVar2 == 0) {
      uVar4 = *(undefined4 *)(unaff_r7 + 4);
      aod_alarm_cb(param_1);
LAB_0c5b0b08:
      aod_alarm_cb(uVar4);
      FUN_0c12aea0();
      return;
    }
    uVar4 = func_0x0c4c85b0();
    FUN_0c12b54c(iVar2,uVar4,1);
    FUN_0c12b54c(_FUN_0c5b0b4c,1);
    aod_alarm_cb(iVar2);
    unaff_r5 = unaff_r5 + 1;
    aod_alarm_cb(param_1);
    if (unaff_r8 == unaff_r5) {
      uVar4 = *(undefined4 *)(unaff_r7 + 4);
      goto LAB_0c5b0b08;
    }
    puVar3 = *(ushort **)(unaff_r9 + unaff_r5 * 8);
    param_2 = puVar3 + 1;
    uVar1 = *puVar3;
    param_3 = (uint)uVar1;
    param_1 = (ushort *)report_screen_on_count_power_event(param_3 + 2);
    unaff_r4 = param_1 + 1;
    *param_1 = uVar1;
    unaff_r11 = param_3;
  } while( true );
}


