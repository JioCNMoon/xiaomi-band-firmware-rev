// FUN_0c285e88 @ 0xc285e88  (thumb)

void FUN_0c285e88(void)

{
  int iVar1;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  FUN_0c1bbaba();
  FUN_0c1bbaba(*unaff_r9,1);
  FUN_0c1bbaba(*unaff_r8,1);
  FUN_0c1bbaba(uRam200cdfcc,1);
  FUN_0c1bbaba(uRam200ce044,1);
  FUN_0c1bbaba(uRam200cdfd4,1);
  FUN_0c1bbaba(uRam200ce04c,1);
  FUN_0c1c309a(*unaff_r10,0x12,0);
  FUN_0c1c309a(*unaff_r10,0x12,0x20000);
  push_cqueue(*unaff_r11,0);
  push_cqueue(*unaff_r11,0x20000);
  FUN_0c1c309a(uRam200ce048,0x13,0);
  FUN_0c1c309a(uRam200ce048,0x13,0x20000);
  push_cqueue(*unaff_r9,0);
  push_cqueue(*unaff_r9,0x20000);
  FUN_0c1c309a(*unaff_r8,0x12,0);
  FUN_0c1c309a(*unaff_r8,0x12,0x20000);
  push_cqueue(uRam200cdfcc,0);
  push_cqueue(uRam200cdfcc,0x20000);
  FUN_0c1c309a(uRam200ce044,0x13,0);
  FUN_0c1c309a(uRam200ce044,0x13,0x20000);
  push_cqueue(uRam200cdfd4,0);
  push_cqueue(uRam200cdfd4,0x20000);
  FUN_0c1c309a(uRam200ce04c,0x12,0);
  FUN_0c1c309a(uRam200ce04c,0x12,0x20000);
  FUN_0c1dbc78(*unaff_r10,0,7);
  FUN_0c1dbc38(*unaff_r10,7,0);
  FUN_0c1dd05c(*unaff_r11,0,9);
  FUN_0c1dca2a(*unaff_r11,9);
  FUN_0c1dbc78(uRam200ce048,0,0x12);
  FUN_0c1dbc38(uRam200ce048,0x12,0);
  FUN_0c1dd05c(*unaff_r9,0,9);
  FUN_0c1dca2a(*unaff_r9,9);
  FUN_0c1dbc78(*unaff_r8,0,0xe);
  FUN_0c1dbc38(*unaff_r8,0xe,0);
  FUN_0c1dd05c(uRam200cdfcc,0,9);
  FUN_0c1dca2a(uRam200cdfcc,9);
  FUN_0c1dbc78(uRam200ce044,0,0x12);
  FUN_0c1dbc38(uRam200ce044,0x12,0);
  FUN_0c1dd05c(uRam200cdfd4,0,9);
  FUN_0c1dca2a(uRam200cdfd4,9);
  FUN_0c1dbc78(uRam200ce04c,0,7);
  FUN_0c1dbc38(uRam200ce04c,*(ushort *)(unaff_r7 + 4) - 0x5d,0);
  iVar1 = iRam200cdcf4;
  if (99 < iRam200cdcf4) {
    iVar1 = 100;
  }
  FUN_0c068300(unaff_r7 + 0x18,0x2c6e3392,iVar1);
  FUN_0c06b0e8(6,0x2c6c1fb4,0x2c6be865,0x2c6c39d0);
  if (iRam200cdcf4 < 100) {
    FUN_0c1bba44(uRam200ce0cc,1);
  }
  else {
    FUN_0c1bbaba();
    if (cRam200ce13c == '\0') {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined1 *)(unaff_r7 + 0xc) = 0xb;
      FUN_0c06b0e8(6,0x2c6c1fe8,0x2c6b1b91,0x2c6c39d0);
      FUN_0c3ddc68(unaff_r7 + 0xc);
    }
    else {
      cRam200ce13c = '\0';
      FUN_0c06b0e8(6,0x2c6c201c,0x2c6bf787,0x2c6c39d0);
    }
  }
  vibrate_custom_timer_cb(uRam200ce0dc,unaff_r7 + 0x18);
  return;
}


