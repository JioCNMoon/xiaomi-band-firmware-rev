// read_rssi @ 0xc20c584  (thumb)

void read_rssi(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  uint uVar3;
  uint *unaff_r7;
  int unaff_r8;
  uint uVar4;
  
  func_0x0c068350();
  iVar1 = func_0x0c434888(unaff_r7 + 0x36);
  iVar2 = func_0x0c434888(unaff_r7 + 0x36);
  func_0x0c068350((int)unaff_r7 + iVar1 + 0xd8,0x40 - iVar2,0x2c6959be,unaff_r7 + 0x2a);
  if (*(char *)(unaff_r4 + 0x14) == '\0') {
    func_0x0c03b094(0,unaff_r7 + 2);
    uVar4 = unaff_r7[2];
    uVar3 = unaff_r7[3];
    *unaff_r7 = uVar4;
    unaff_r7[1] = uVar3;
    func_0x0c0712d4();
    *unaff_r7 = *(uint *)(unaff_r4 + 0xc);
    unaff_r7[1] = 0;
    func_0x0c0712d4();
    *unaff_r7 = *(uint *)(unaff_r4 + 0x10);
    unaff_r7[1] = 0;
    func_0x0c0712d4();
    if ((((((unaff_r7[0x22] == unaff_r7[0x2d]) && (unaff_r7[0x23] == unaff_r7[0x2e])) &&
          (unaff_r7[0x24] == unaff_r7[0x2f])) ||
         ((int)(uint)(*(uint *)(unaff_r4 + 0xc) < uVar4) <= (int)-uVar3)) ||
        ((((unaff_r7[0x2d] == unaff_r7[0x17] && (unaff_r7[0x18] == unaff_r7[0x2e])) &&
          (unaff_r7[0x19] == unaff_r7[0x2f])) ||
         ((int)(uint)(uVar4 < *(uint *)(unaff_r4 + 0x10)) <= (int)uVar3)))) &&
       (((int)(uint)(uVar4 < *(uint *)(unaff_r4 + 0xc)) <= (int)uVar3 && (unaff_r8 != 0)))) {
      func_0x0c06b0e8(3,0x2c695621,0x2c69902c,0x2c696779);
      goto LAB_0c20c3da;
    }
  }
  func_0x0c1c303a();
LAB_0c20c3da:
  vibrate_custom_timer_cb();
  get_connect_state();
  func_0x0c1bafe2();
  return;
}


