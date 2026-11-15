//  @ 0xc28549c  (thumb)

void FUN_0c28549c(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  uint unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  func_0x0c434f00(*unaff_r11,0x20000);
  func_0x0c1dbc78(*unaff_r10,0,7);
  func_0x0c1dbc38(*unaff_r10,7,0);
  func_0x0c1dd05c(*unaff_r11,0,9);
  func_0x0c1dca2a(*unaff_r11,(int)(short)((short)unaff_r9 + -7));
  if (unaff_r9 < 0xb) {
    FUN_0c281bec(2);
    func_0x0c1c2f3a(*unaff_r10,0xffff352f,0x20000);
    func_0x0c1c301a(*unaff_r11,0xffff352f,0x20000);
  }
  else {
    FUN_0c281bec(1);
    func_0x0c1c2f3a(*unaff_r10,0xffffd600,0x20000);
    func_0x0c1c301a(*unaff_r11,0xffffd600,0x20000);
    func_0x0c1c2f3a(*unaff_r10,0xff332b00,0);
    func_0x0c1c301a(*unaff_r11,0xff332b00,0);
    func_0x0c1c2f3a(uRam200ce048,0xff332b00,0);
    func_0x0c1c301a(uRam200cdfd0,0xff332b00,0);
    func_0x0c1c2f3a(uRam200ce040,0xff332b00,0);
    func_0x0c1c301a(*unaff_r8,0xff332b00,0);
    func_0x0c1c2f3a(*unaff_r6,0xff332b00,0);
    func_0x0c1c301a(*unaff_r5,0xff332b00,0);
    func_0x0c1c2f3a(*unaff_r4,0xff332b00,0);
  }
  iVar1 = iRam200cdcf4;
  if (99 < iRam200cdcf4) {
    iVar1 = 100;
  }
  func_0x0c068300(unaff_r7 + 0x18,0x2c6e3392,iVar1);
  func_0x0c06b0e8(6,0x2c6c1fb4,0x2c6be865,0x2c6c39d0);
  if (iRam200cdcf4 < 100) {
    func_0x0c1bba44(uRam200ce0cc,1);
  }
  else {
    func_0x0c1bbaba();
    if (cRam200ce13c == '\0') {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined1 *)(unaff_r7 + 0xc) = 0xb;
      func_0x0c06b0e8(6,0x2c6c1fe8,0x2c6b1b91,0x2c6c39d0);
      func_0x0c3ddc68(unaff_r7 + 0xc);
    }
    else {
      cRam200ce13c = '\0';
      func_0x0c06b0e8(6,0x2c6c201c,0x2c6bf787,0x2c6c39d0);
    }
  }
  func_0x0c1e3e08(uRam200ce0dc,unaff_r7 + 0x18);
  return;
}


