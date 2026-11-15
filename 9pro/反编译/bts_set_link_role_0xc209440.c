// bts_set_link_role @ 0xc209440  (thumb)

void bts_set_link_role(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int in_r3;
  int unaff_r4;
  uint *unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  char in_ZR;
  
  if ((in_ZR == '\0') && (in_r3 != 0x11)) {
    uVar4 = func_0x0c0645e0(0x2c692ecb);
    uVar6 = unaff_r7[0x21];
  }
  else {
    uVar4 = func_0x0c0645e0(0x2c6955fe);
    uVar6 = unaff_r7[0x20];
  }
  func_0x0c068350(unaff_r7 + 0x2a,0x18,uVar4,uVar6);
  cVar1 = *unaff_r9;
  if ((int)unaff_r7[0x16] < 0xc) {
    if (unaff_r7[0x16] == 0) {
      if ((cVar1 == '\t') || (cVar1 == '\x11')) {
        func_0x0c0645e0(0x2c6955fe);
      }
      else {
        func_0x0c0645e0(0x2c692ecb);
      }
    }
    else if ((cVar1 == '\t') || (cVar1 == '\x11')) {
      func_0x0c0645e0(0x2c6955fe);
    }
    else {
      func_0x0c0645e0(0x2c692ecb);
    }
  }
  else if ((cVar1 == '\t') || (cVar1 == '\x11')) {
    func_0x0c0645e0(0x2c6955eb);
  }
  else {
    func_0x0c0645e0(0x2c692eba);
  }
  func_0x0c068350();
  uVar6 = unaff_r7[0x22];
  uVar5 = unaff_r7[0x23];
  if (((uVar6 == unaff_r7[0x17]) && (uVar5 == unaff_r7[0x18])) && (unaff_r7[0x24] == unaff_r7[0x19])
     ) {
    if (((unaff_r8 == 0) && (uVar6 == unaff_r7[0xc])) &&
       ((unaff_r7[0xd] == uVar5 && (unaff_r7[0x24] == unaff_r7[0xe])))) {
      uVar4 = func_0x0c0645e0(0x2c695697);
      func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c68410e,uVar4);
      iVar2 = func_0x0c434888(unaff_r7 + 0x36);
      iVar3 = func_0x0c434888(unaff_r7 + 0x36);
      func_0x0c068350((int)unaff_r7 + iVar2 + 0xd8,0x40 - iVar3,0x2c6959be,unaff_r7 + 0x2a);
    }
    else {
      if ((*unaff_r9 == '\t') || (*unaff_r9 == '\x11')) {
        iVar2 = func_0x0c434888(unaff_r7 + 0x36);
        iVar3 = func_0x0c434888(unaff_r7 + 0x36);
        uVar6 = unaff_r7[0x22];
      }
      else {
        iVar2 = func_0x0c434888(unaff_r7 + 0x36);
        iVar3 = func_0x0c434888(unaff_r7 + 0x36);
        uVar6 = unaff_r7[0x23] + 1;
      }
      func_0x0c068350((int)unaff_r7 + iVar2 + 0xd8,0x40 - iVar3,0x2c6956bd,uVar6);
    }
  }
  else {
    if ((*unaff_r9 != '\t') && (*unaff_r9 != '\x11')) {
      uVar6 = uVar5 + 1;
    }
    func_0x0c068350(unaff_r7 + 0x36,0x40,0x2c6956cd,uVar6);
  }
  if (*(char *)(unaff_r4 + 0x14) == '\0') {
    func_0x0c03b094(0,unaff_r7 + 2);
    uVar5 = unaff_r7[2];
    uVar6 = unaff_r7[3];
    *unaff_r7 = uVar5;
    unaff_r7[1] = uVar6;
    func_0x0c0712d4();
    *unaff_r7 = *(uint *)(unaff_r4 + 0xc);
    unaff_r7[1] = 0;
    func_0x0c0712d4();
    *unaff_r7 = *(uint *)(unaff_r4 + 0x10);
    unaff_r7[1] = 0;
    func_0x0c0712d4();
    if (((((((unaff_r7[0x22] == unaff_r7[0x2d]) && (unaff_r7[0x23] == unaff_r7[0x2e])) &&
           (unaff_r7[0x24] == unaff_r7[0x2f])) ||
          ((int)(uint)(*(uint *)(unaff_r4 + 0xc) < uVar5) <= (int)-uVar6)) ||
         (((unaff_r7[0x2d] == unaff_r7[0x17] && (unaff_r7[0x18] == unaff_r7[0x2e])) &&
          (unaff_r7[0x19] == unaff_r7[0x2f])))) ||
        ((int)(uint)(uVar5 < *(uint *)(unaff_r4 + 0x10)) <= (int)uVar6)) &&
       (((int)(uint)(uVar5 < *(uint *)(unaff_r4 + 0xc)) <= (int)uVar6 && (unaff_r8 != 0)))) {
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


