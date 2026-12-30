// on_bts_gattc_write_result_cb @ 0xc212dfe  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_bts_gattc_write_result_cb(void)

{
  int *piVar1;
  int unaff_r7;
  char in_ZR;
  
  piVar1 = _FUN_0c212e4c;
  if (in_ZR != '\0') {
    FUN_0c2eeeb0(0x260000);
    if (*piVar1 != 0) {
      FUN_0c06b0e8(6,0x2c697d19,0x2c7ad4c0,0x2c6996a9);
      FUN_0c3cca88(*piVar1);
    }
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined1 *)(unaff_r7 + 4) = 3;
    FUN_0c3ddc68(unaff_r7 + 4);
    FUN_0c20f378();
    FUN_0c3dceac(0x2c699998);
    FUN_0c3dceac(0x2c6999d0);
  }
  return;
}


