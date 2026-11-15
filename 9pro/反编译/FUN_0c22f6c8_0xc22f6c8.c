//  @ 0xc22f6c8  (thumb)

void FUN_0c22f6c8(int param_1)

{
  int iVar1;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined *puStack_20;
  
  func_0x0c06b0e8(3,0x2c6a1b9f,0x2c6b1b91,0x2c6a494b,param_1);
  func_0x0c4349c0(auStack_28,0,0x18);
  uStack_2c = 6;
  puStack_20 = &UNK_0c2b4e9d;
  if (param_1 == 0) {
    iRam200cb770 = 0;
    iRam200cb774 = 0;
    iRam200cb764 = param_1;
    iRam200cb768 = param_1;
    func_0x0c2eeeb0(6);
  }
  else {
    iVar1 = func_0x0c3db6d4();
    if (iVar1 == 0) {
      return;
    }
    if ((cRam200bd3aa == '\0') && (iRam200cb770 != 0 || iRam200cb774 != 0)) {
      func_0x0c2eeeb0(6);
      func_0x0c46aa64(&uStack_2c);
      if (cRam200cb952 != '\0') {
        return;
      }
      func_0x0c3c8980(&UNK_0c2b24a5);
      cRam200cb952 = 1;
      return;
    }
    iRam200cb770 = 0;
    iRam200cb774 = 0;
    iRam200cb764 = 0;
    iRam200cb768 = 0;
    func_0x0c2eeeb0(6);
  }
  if (cRam200cb952 != '\0') {
    func_0x0c3c89b0(&UNK_0c2b24a5);
    cRam200cb952 = '\0';
  }
  return;
}


