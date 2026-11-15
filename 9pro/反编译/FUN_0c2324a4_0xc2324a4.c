//  @ 0xc2324a4  (thumb)

void FUN_0c2324a4(int param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = uRam200cbb48;
  if (((((param_2 != param_1) && (param_2 == 2)) && (param_1 != 1)) && (param_3 == 5)) &&
     (((iRam200cb990 == 0 || (iRam200cb768 != iRam200cb990)) &&
      ((cRam200cb8e8 != '\0' &&
       ((iVar2 = func_0x0c41d874(0x2c6a2f79,0),
        uVar1 = CONCAT44(uRam200cbb48._4_4_,(undefined4)uRam200cbb48), iVar2 != 0 &&
        (uVar1 = CONCAT44(uRam200cbb48._4_4_,(undefined4)uRam200cbb48), cRam200cb8e0 == '\0'))))))))
  {
    func_0x0c06b0e8(6,0x2c6a2f8e,0x2c6b1b91,0x2c6a496e);
    cRam200cb8e0 = '\x01';
    iRam200cb990 = iRam200cb768;
    iVar2 = func_0x0c3db6d4();
    uVar1 = CONCAT44(uRam200cbb48._4_4_,(undefined4)uRam200cbb48);
    if (iVar2 != 0) {
      FUN_0c22899c(0);
      if (iRam200cae6c != 0) {
        func_0x0c1c2ca0(iRam200cae6c,0,0);
        uRam200cbb48 = func_0x0c06b470(0);
        func_0x0c03b094(4,0x200cbb20);
      }
      func_0x0c06b0e8(6,0x2c6a2fa9,0x2c6b1b91,0x2c6a46b0);
      func_0x0c099a74(0x200c95b8,&UNK_0c2aed79,5000,0,5000,0);
      uVar1 = uRam200cbb48;
    }
  }
  uRam200cbb48._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cbb48._0_4_ = (undefined4)uVar1;
  return;
}


