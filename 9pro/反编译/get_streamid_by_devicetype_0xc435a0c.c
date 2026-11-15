// get_streamid_by_devicetype @ 0xc435a0c  (thumb)

void get_streamid_by_devicetype(void)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c06b0e8(6,0x2c76e047,0x2c63be27,0x2c76fcce);
  if (iRam200ca774 == 0) {
    func_0x0c06b0e8(3,0x2c76e060,0x2c63be27,0x2c76fcce);
  }
  else {
    if (iRam200ca54c == 0) {
      iRam200ca54c = func_0x0c3cbc10(0x2c76e07b);
      func_0x0c3ccd04(iRam200ca54c,2);
      func_0x0c3cbc80(iRam200ca54c,30000);
      func_0x0c3cbcc4(iRam200ca54c,2);
      func_0x0c3cbd10(iRam200ca54c,2);
      func_0x0c3ccd94(iRam200ca54c,0xcc);
      if (cRam200ca4ed == '\0') {
        func_0x0c3cc9fc(iRam200ca54c);
      }
    }
    else {
      func_0x0c06b0e8(4,0x2c76e085,0x2c63be27,0x2c76fcce);
    }
    uRam200ca4ec = cRam200ca77c == '\0';
    if (!(bool)uRam200ca4ec) {
      cRam200ca77c = '\0';
    }
    iRam200ca4e8 = func_0x0c3be8b4(iRam200ca774);
    *(undefined1 *)(iRam200ca4e8 + 0x5b) = 0;
    func_0x0c3bea8c(iRam200ca4e8,0);
    func_0x0c3beb90(iRam200ca4e8,3);
    puRam200df698 = &UNK_0c2853a9;
    iRam200df6ac = iRam200ca4e8;
    puRam200df69c = &UNK_0c2810a5;
    puRam200df6a0 = &UNK_0c2810e9;
    func_0x0c3be8d0();
    puRam200df634 = &UNK_0c28502d;
    iRam200df648 = iRam200ca4e8;
    puRam200df638 = &UNK_0c280fe9;
    puRam200df63c = &UNK_0c281039;
    func_0x0c3be8d0();
    puRam200df6b8 = &UNK_0c282c75;
    iRam200df6cc = iRam200ca4e8;
    puRam200df6bc = &UNK_0c280ee1;
    puRam200df6c0 = &UNK_0c280f31;
    func_0x0c3be8d0();
    func_0x0c3bf400(iRam200ca4e8);
    iVar1 = func_0x0c3be964(iRam200ca4e8);
    func_0x0c1bafe2(iVar1,5,0,0xfffffffb);
    *(undefined4 *)(iVar1 + 0x24) = 0xe000e;
    func_0x0c3c844c(iVar1);
    func_0x0c3c857e(iVar1,0);
    func_0x0c1c1158(iRam200ca4e8,&UNK_0c2852f9,0,0);
    if (cRam200ca4ed == '\0') {
      uVar2 = 2;
    }
    else {
      cRam200ca4ed = '\0';
      func_0x0c3bff20(iRam200ca4e8,2,0);
      uVar2 = 3;
    }
    func_0x0c1bea14(iRam200ca4e8,uVar2);
  }
  return;
}


