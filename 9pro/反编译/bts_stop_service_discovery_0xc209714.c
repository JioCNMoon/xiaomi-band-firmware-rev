// bts_stop_service_discovery @ 0xc209714  (thumb)

void bts_stop_service_discovery(void)

{
  int unaff_r4;
  uint uVar1;
  uint *unaff_r7;
  int unaff_r8;
  uint uVar2;
  
  func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c695705);
  if (*(char *)(unaff_r4 + 0x14) == '\0') {
    func_0x0c03b094(0,unaff_r7 + 2);
    uVar2 = unaff_r7[2];
    uVar1 = unaff_r7[3];
    *unaff_r7 = uVar2;
    unaff_r7[1] = uVar1;
    func_0x0c0712d4();
    *unaff_r7 = *(uint *)(unaff_r4 + 0xc);
    unaff_r7[1] = 0;
    func_0x0c0712d4();
    *unaff_r7 = *(uint *)(unaff_r4 + 0x10);
    unaff_r7[1] = 0;
    func_0x0c0712d4();
    if ((((((unaff_r7[0x22] == unaff_r7[0x2d]) && (unaff_r7[0x23] == unaff_r7[0x2e])) &&
          (unaff_r7[0x24] == unaff_r7[0x2f])) ||
         ((int)(uint)(*(uint *)(unaff_r4 + 0xc) < uVar2) <= (int)-uVar1)) ||
        ((((unaff_r7[0x2d] == unaff_r7[0x17] && (unaff_r7[0x18] == unaff_r7[0x2e])) &&
          (unaff_r7[0x19] == unaff_r7[0x2f])) ||
         ((int)(uint)(uVar2 < *(uint *)(unaff_r4 + 0x10)) <= (int)uVar1)))) &&
       (((int)(uint)(uVar2 < *(uint *)(unaff_r4 + 0xc)) <= (int)uVar1 && (unaff_r8 != 0)))) {
      func_0x0c06b0e8(3,0x2c695621,0x2c695608,0x2c696ab4);
      goto LAB_0c209220;
    }
  }
  func_0x0c1c303a();
LAB_0c209220:
  vibrate_custom_timer_cb();
  get_connect_state();
  func_0x0c1bafe2();
  return;
}


