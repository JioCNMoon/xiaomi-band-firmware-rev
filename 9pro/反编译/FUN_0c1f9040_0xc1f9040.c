//  @ 0xc1f9040  (thumb)

void FUN_0c1f9040(void)

{
  undefined4 uVar1;
  int unaff_r5;
  undefined4 *unaff_r9;
  
  func_0x0c1bc8b8();
  func_0x0c0645e0(0x2c689911);
  func_0x0c3bdb78();
  func_0x0c1c1158();
  iRam200c9984 = unaff_r5;
  if ((unaff_r5 == 7) || (unaff_r5 == 0xb)) {
    uVar1 = 0x2c68e494;
  }
  else if (unaff_r5 << 0x1f < 0) {
    uVar1 = 0x2c68e2df;
  }
  else if (unaff_r5 << 0x1e < 0) {
    uVar1 = 0x2c68e312;
  }
  else if (unaff_r5 << 0x1d < 0) {
    uVar1 = 0x2c68e34e;
  }
  else {
    if (-1 < unaff_r5 << 0x1c) goto LAB_0c1f9086;
    uVar1 = 0x2c68e381;
  }
  func_0x0c0645e0(uVar1);
  vibrate_custom_timer_cb();
LAB_0c1f9086:
  func_0x0c1bc8b8();
  func_0x0c1bc8b8();
  func_0x0c1bc8b8();
  if ((iRam200c9984 == 7) || (iRam200c9984 == 0xb)) {
    func_0x0c1bba44(*unaff_r9,0x10);
    func_0x0c1bea14(*unaff_r9,0xc);
  }
  return;
}


