//  @ 0xc2c8e90  (thumb)

void FUN_0c2c8e90(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uStack_19;
  
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6dcb6c);
  if (param_3 == (int *)0x0) {
    func_0x0c06b0e8(6,0x2c6daeda,0x2c6526b4,0x2c6dcb6c);
    uStack_19 = 0;
    func_0x0c11f9fc(0x200bd12c,0x17,&uStack_19);
    iRam200d0050 = 0;
  }
  else {
    iRam200d0050 = *param_3;
  }
  if (param_2 == 0) {
    uVar3 = 0x2c77eb99;
    uVar2 = 0x2c63b1de;
  }
  else {
    iVar1 = FUN_0c2c8dfc(0x200cffac);
    if (-1 < iVar1) {
      func_0x0c06b0e8(6,0x2c6daf1d,0x2c6526b4,0x2c6dcb6c,iRam200d0050,uRam200cffac);
      uRam200cffbf = 0;
      uRam200cffbe = 0;
      uRam200cffbc = 0;
      iRam200d0048 = param_2;
      func_0x0c06b470(0);
      func_0x0c2c53f0();
      iRam200d00d8 = func_0x0c3be8b4(iRam200d0048);
      *(undefined1 *)(iRam200d00d8 + 0x5b) = 1;
      func_0x0c3bea8c();
      func_0x0c1c2f4a(iRam200d00d8,0xff,0);
      func_0x0c42bff8();
      func_0x0c3be6bc(iRam200d00d8,0);
      func_0x0c3bf400(iRam200d00d8);
      uRam200cffe8 = func_0x0c3b4534(0x2bfffa,&UNK_0c345235,0,0);
      uRam200cffe0 = func_0x0c3b4534(0x2bffff,&UNK_0c349d59,0,0);
      if (0x12 < iRam200d0050) {
        if (iRam200d0054 == 0) {
          iRam200d0054 = func_0x0c071170(0x58);
          func_0x0c09993c(uRam200c8d8c,iRam200d0054);
        }
        func_0x0c099a74(iRam200d0054,&UNK_0c3449a5,9000,0,0,0);
      }
      uRam200cffec = func_0x0c3b4534(0x2bfffe,&UNK_0c347c71,0);
      uRam200cfff0 = func_0x0c3b4534(0x2bffef,&UNK_0c349fbd,0);
      func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6dcb6c);
      return;
    }
    uVar3 = 0x2c6daefb;
    uVar2 = 0x2c68ae73;
  }
  func_0x0c06b0e8(3,uVar2,0x2c6526b4,0x2c6dcb6c,uVar3);
  return;
}


