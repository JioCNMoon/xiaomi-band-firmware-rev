//  @ 0xc21091c  (thumb)

void FUN_0c21091c(void)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if ((iRam200ba2a0 == 0) || (*(int *)(iRam200ba2a0 + 0x18) == 0)) {
    func_0x0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c6991e8);
  }
  else if (sRam200b9726 < 99) {
    func_0x0c066740(&uStack_28,0x18);
    uStack_20 = uRam200ba078;
    uStack_28 = uRam200ba070;
    uStack_24 = uRam200ba074;
    FUN_0c20ffb8();
    if (cRam200b9724 == '\0') {
      func_0x0c1bafe2(*(undefined4 *)(iRam200ba2a0 + 0x1c),2,0,0x38);
      func_0x0c1c303a(*(undefined4 *)(iRam200ba2a0 + 0x1c),0xff277af7,0);
      func_0x0c1bbaba(*(undefined4 *)(iRam200ba2a0 + 0x18),1);
      FUN_0c2107f8(&uStack_28);
      cRam200b9724 = '\x01';
    }
    else {
      FUN_0c2107f8(&uStack_28);
    }
    func_0x0c3c2c24(*(undefined4 *)(iRam200ba2a0 + 0x18));
    func_0x0c3c1ff2(*(undefined4 *)(iRam200ba2a0 + 0x18));
    if (0x62 < sRam200b9726) {
      func_0x0c3bda96(*(undefined4 *)(iRam200ba2a0 + 0xc),0x2c697c12);
      func_0x0c1bef54(*(undefined4 *)(iRam200ba2a0 + 0xc),0x80);
    }
    FUN_0c21083c();
  }
  else {
    func_0x0c06b0e8(3,0x2c697c5c,0x2c697b8a,0x2c6991e8,(int)sRam200b9726);
  }
  return;
}


