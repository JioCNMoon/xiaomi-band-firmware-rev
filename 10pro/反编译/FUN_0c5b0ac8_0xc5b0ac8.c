// FUN_0c5b0ac8 @ 0xc5b0ac8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5b0ac8(void)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar5;
  undefined4 uVar6;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      uVar6 = *(undefined4 *)(unaff_r7 + 4);
LAB_0c5b0b08:
      aod_alarm_cb(uVar6);
      FUN_0c12aea0();
      return;
    }
    puVar4 = *(ushort **)(unaff_r9 + unaff_r5 * 8);
    uVar1 = *puVar4;
    uVar5 = (uint)uVar1;
    puVar2 = (ushort *)report_screen_on_count_power_event(uVar5 + 2);
    *puVar2 = uVar1;
    func_0x0c4c8db0(puVar2 + 1,puVar4 + 1,uVar5);
    iVar3 = FUN_0c5b13e4(0,puVar2 + 1,uVar5,1);
    if (iVar3 == 0) {
      uVar6 = *(undefined4 *)(unaff_r7 + 4);
      aod_alarm_cb(puVar2);
      goto LAB_0c5b0b08;
    }
    uVar6 = func_0x0c4c85b0();
    FUN_0c12b54c(iVar3,uVar6,1);
    FUN_0c12b54c(_FUN_0c5b0b4c,1);
    aod_alarm_cb(iVar3);
    unaff_r5 = unaff_r5 + 1;
    aod_alarm_cb(puVar2);
    in_ZR = unaff_r8 == unaff_r5;
  } while( true );
}


