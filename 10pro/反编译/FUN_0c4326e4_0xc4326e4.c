// FUN_0c4326e4 @ 0xc4326e4  (thumb)

void FUN_0c4326e4(void)

{
  code *pcVar1;
  undefined4 unaff_r5;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    func_0x0c4c8980(unaff_r7 + 0xc,0,0x2c);
    *(undefined4 *)(unaff_r7 + 0x10) = 0x450004;
    pcVar1 = pcRam200eb6e4;
    *(undefined4 *)(unaff_r7 + 0x18) = unaff_r5;
    (*pcVar1)(unaff_r7 + 0xc);
    dfx_uploader_check_charging_interval_ok();
    return;
  }
  return;
}


