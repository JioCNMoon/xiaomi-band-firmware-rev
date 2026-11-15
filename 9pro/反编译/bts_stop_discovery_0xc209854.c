// bts_stop_discovery @ 0xc209854  (thumb)

void bts_stop_discovery(void)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  int iVar1;
  uint uVar2;
  
  func_0x0c2eee14();
  func_0x0c1c13ec();
  func_0x0c1c303a();
  func_0x0c1baf58();
  get_connect_state();
  if (*(char *)*unaff_r5 == '\0') {
    func_0x0c0645e0(0x2c6988aa);
  }
  vibrate_custom_timer_cb();
  func_0x0c1bc8b8();
  func_0x0c1bc880();
  func_0x0c03b094(0,unaff_r7 + 2);
  uVar2 = unaff_r7[2];
  iVar1 = unaff_r7[3];
  unaff_r7[0x12] = uVar2;
  unaff_r7[0x13] = iVar1;
  func_0x0c0712d4(unaff_r7 + 0x12,unaff_r7 + 0x1d);
  unaff_r7[6] = unaff_r5[3];
  unaff_r7[7] = 0;
  func_0x0c0712d4(unaff_r7 + 6,unaff_r7 + 0x12);
  *unaff_r7 = unaff_r5[4];
  unaff_r7[1] = 0;
  func_0x0c0712d4();
  if (-iVar1 < (int)(uint)((uint)unaff_r5[4] < uVar2)) {
    func_0x0c2eee14();
  }
  if (0x8f < (short)((*(short *)(unaff_r4 + 0x1a) + 1) - *(short *)(unaff_r4 + 0x16))) {
    get_connect_state();
    func_0x0c1baf58();
  }
  return;
}


