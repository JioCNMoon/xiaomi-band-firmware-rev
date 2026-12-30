// btdrv_regop_temperature_calib_get_initial_val @ 0xc480408  (thumb)

void btdrv_regop_temperature_calib_get_initial_val(void)

{
  int iVar1;
  int iVar2;
  
  if (cRam200bc964 != '\x03') {
    FUN_0c476708(*(undefined4 *)(iRam200bcc08 + 4));
    if (cRam200bcd38 != '\0') {
      cRam200bcd38 = '\0';
    }
    cRam200bc964 = 2;
    if (*(int *)(iRam200bcd7c + 0x38) != 0) {
      uRam200e27a0 = 0x412;
      uRam200e27a4 = 0;
      uRam200e27a8 = 0;
      FUN_0c44e7b0();
      FUN_0c10fcfc(uRam200bcc04);
      draw_media_main_page();
      iVar2 = iRam200bcd7c;
      iVar1 = iRam200a1998;
      *(undefined1 *)(iRam200bcd7c + 0x24) = 0;
      uRam200a19d4 = 0;
      *(undefined1 *)(iVar2 + 0x25) = 0;
      if (iVar1 != 0) {
        FUN_0c111f94();
        FUN_0c1121a4(iRam200a1998);
        iRam200a1998 = 0;
      }
      FUN_0c4803b4();
      FUN_0c1111ec(0x200bc978);
      uRam200bc978 = 0;
      btdrv_regop_tx_power_dig_comp(uRam200bc968);
      FUN_0c110ddc(0x200bcc04);
      func_0x0c4349c0(0x200bc964,0,0x2a4);
      if (iRam200bbd1c != 0) {
        FUN_0c07bbb2();
        iRam200bbd1c = 0;
      }
    }
    cRam200bc964 = '\x03';
    FUN_0c480378(*(undefined4 *)(iRam200bcc08 + 4));
    FUN_0c110dfc();
  }
  return;
}


