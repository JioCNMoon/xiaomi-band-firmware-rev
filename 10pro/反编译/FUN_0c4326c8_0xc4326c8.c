// FUN_0c4326c8 @ 0xc4326c8  (thumb)

void FUN_0c4326c8(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  
  uVar2 = func_0x0c4c8ce8();
  if (unaff_r4 == 7) {
    bt_send_next_file(uVar2,unaff_r7 + 4);
    if (*(byte *)(unaff_r7 + 7) - 1 < 0x1f) {
      func_0x0c4c8980(unaff_r7 + 0xc,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x10) = 0x450004;
      pcVar1 = pcRam200eb6e4;
      *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
      (*pcVar1)(unaff_r7 + 0xc);
      dfx_uploader_check_charging_interval_ok();
      return;
    }
  }
  return;
}


