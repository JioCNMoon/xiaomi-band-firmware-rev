// FUN_0c285284 @ 0xc285284  (thumb)

void FUN_0c285284(void)

{
  int iVar1;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  FUN_0c1bba44();
  FUN_0c1bba44(*unaff_r6,1);
  FUN_0c1bba44(*unaff_r5,1);
  FUN_0c1bba44(uRam200ce04c,1);
  FUN_0c1c309a(*unaff_r10,0x12,0);
  FUN_0c1c309a(*unaff_r10,0x12,0x20000);
  FUN_0c1dbc78(*unaff_r10,0,7);
  FUN_0c1dbc38(*unaff_r10,*(undefined2 *)(unaff_r7 + 4),0);
  FUN_0c1c2f3a(*unaff_r10,0xff330b09,0);
  FUN_0c1c301a(*unaff_r11,0xff330b09,0);
  FUN_0c1c2f3a(uRam200ce048,0xff330b09,0);
  FUN_0c1c301a(uRam200cdfd0,0xff330b09,0);
  FUN_0c1c2f3a(*unaff_r9,0xff330b09,0);
  FUN_0c1c301a(*unaff_r8,0xff330b09,0);
  FUN_0c1c2f3a(*unaff_r6,0xff330b09,0);
  FUN_0c1c301a(*unaff_r5,0xff330b09,0);
  FUN_0c1c2f3a(uRam200ce04c,0xff330b09,0);
  FUN_0c1c2f3a(*unaff_r10,0xffff352f,0x20000);
  FUN_0c281bec(2);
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


