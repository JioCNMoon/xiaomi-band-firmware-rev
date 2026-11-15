//  @ 0xc1f90d8  (thumb)

void thunk_FUN_0c1f8fe0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int unaff_r5;
  undefined4 *unaff_r9;
  int unaff_r11;
  
  func_0x0c0645e0();
  vibrate_custom_timer_cb();
  get_connect_state();
  func_0x0c1bc8b8();
  uVar1 = func_0x0c3bda64(*unaff_r9);
  func_0x0c1baf58(uVar1,0xf0,0x60);
  func_0x0c3bdaba(uVar1,0xff222222);
  func_0x0c1c309a(uVar1,0x32,0);
  func_0x0c2eee14(uVar1,0x200ba28c,0xff,0);
  func_0x0c1bc8b8(uVar1);
  uVar2 = func_0x0c0645e0(0x2c689911);
  func_0x0c3bdb78(uVar1,uVar2);
  if (unaff_r11 == 0) {
    puVar3 = &UNK_0c277829;
  }
  else {
    puVar3 = &UNK_0c2777a1;
  }
  func_0x0c1c1158(uVar1,puVar3,7);
  iRam200c9984 = unaff_r5;
  if ((unaff_r5 == 7) || (unaff_r5 == 0xb)) {
    uVar2 = 0x2c68e494;
  }
  else if (unaff_r5 << 0x1f < 0) {
    uVar2 = 0x2c68e2df;
  }
  else if (unaff_r5 << 0x1e < 0) {
    uVar2 = 0x2c68e312;
  }
  else if (unaff_r5 << 0x1d < 0) {
    uVar2 = 0x2c68e34e;
  }
  else {
    if (-1 < unaff_r5 << 0x1c) goto LAB_0c1f9086;
    uVar2 = 0x2c68e381;
  }
  func_0x0c0645e0(uVar2);
  vibrate_custom_timer_cb();
LAB_0c1f9086:
  func_0x0c1bc8b8();
  func_0x0c1bc8b8();
  func_0x0c1bc8b8(uVar1);
  if ((iRam200c9984 == 7) || (iRam200c9984 == 0xb)) {
    func_0x0c1bba44(*unaff_r9,0x10);
    func_0x0c1bea14(*unaff_r9,0xc);
  }
  return;
}


