// bts_connect_bt_link @ 0xc209364  (thumb)

void bts_connect_bt_link(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  uint *unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  
  func_0x0c068350();
  uVar5 = unaff_r7[0x22];
  uVar4 = unaff_r7[0x23];
  if (((uVar5 == unaff_r7[0x17]) && (uVar4 == unaff_r7[0x18])) && (unaff_r7[0x24] == unaff_r7[0x19])
     ) {
    if (((unaff_r8 == 0) && (uVar5 == unaff_r7[0xc])) &&
       ((unaff_r7[0xd] == uVar4 && (unaff_r7[0x24] == unaff_r7[0xe])))) {
      uVar1 = func_0x0c0645e0(0x2c695697);
      func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c68410e,uVar1);
      iVar2 = func_0x0c434888(unaff_r7 + 0x36);
      iVar3 = func_0x0c434888(unaff_r7 + 0x36);
      func_0x0c068350((int)unaff_r7 + iVar2 + 0xd8,0x40 - iVar3,0x2c6959be,unaff_r7 + 0x2a);
    }
    else {
      if ((*unaff_r9 == '\t') || (*unaff_r9 == '\x11')) {
        iVar2 = func_0x0c434888(unaff_r7 + 0x36);
        iVar3 = func_0x0c434888(unaff_r7 + 0x36);
        uVar5 = unaff_r7[0x22];
      }
      else {
        iVar2 = func_0x0c434888(unaff_r7 + 0x36);
        iVar3 = func_0x0c434888(unaff_r7 + 0x36);
        uVar5 = unaff_r7[0x23] + 1;
      }
      func_0x0c068350((int)unaff_r7 + iVar2 + 0xd8,0x40 - iVar3,0x2c6956bd,uVar5);
    }
  }
  else {
    if ((*unaff_r9 != '\t') && (*unaff_r9 != '\x11')) {
      uVar5 = uVar4 + 1;
    }
    func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c6956cd,uVar5);
  }
  if (*(char *)(unaff_r4 + 0x14) == '\0') {
    func_0x0c03b094(0,unaff_r7 + 2);
    uVar4 = unaff_r7[2];
    uVar5 = unaff_r7[3];
    *unaff_r7 = uVar4;
    unaff_r7[1] = uVar5;
    func_0x0c0712d4();
    *unaff_r7 = *(uint *)(unaff_r4 + 0xc);
    unaff_r7[1] = 0;
    func_0x0c0712d4();
    *unaff_r7 = *(uint *)(unaff_r4 + 0x10);
    unaff_r7[1] = 0;
    func_0x0c0712d4();
    if (((((((unaff_r7[0x22] == unaff_r7[0x2d]) && (unaff_r7[0x23] == unaff_r7[0x2e])) &&
           (unaff_r7[0x24] == unaff_r7[0x2f])) ||
          ((int)(uint)(*(uint *)(unaff_r4 + 0xc) < uVar4) <= (int)-uVar5)) ||
         (((unaff_r7[0x2d] == unaff_r7[0x17] && (unaff_r7[0x18] == unaff_r7[0x2e])) &&
          (unaff_r7[0x19] == unaff_r7[0x2f])))) ||
        ((int)(uint)(uVar4 < *(uint *)(unaff_r4 + 0x10)) <= (int)uVar5)) &&
       (((int)(uint)(uVar4 < *(uint *)(unaff_r4 + 0xc)) <= (int)uVar5 && (unaff_r8 != 0)))) {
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


