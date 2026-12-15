// FUN_0cac5da0 @ 0xcac5da0  (thumb)

undefined4 FUN_0cac5da0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iRam2013b628 = 0;
  if (((param_1 == 0) || (param_2 != 0x60)) ||
     (iVar1 = func_0x0cbbb310(param_3,0x2ce194d9), iVar1 != 0)) {
    uVar2 = 6;
  }
  else {
    iRam2013b628 = FUN_0cac51c8(0xe8);
    func_0x0cbbb510(iRam2013b628,0,0xe8);
    FUN_0cac5b34(param_1,iRam2013b628 + 0xc);
    FUN_0cac5b5a(iRam2013b628 + 0xc,iRam2013b628 + 0x80);
    FUN_0cac5c7c(iRam2013b628 + 0xc,iRam2013b628 + 0x9c);
    FUN_0cac5cb4(iRam2013b628 + 0xc,iRam2013b628 + 0xbc);
    FUN_0cac5cfa(iRam2013b628 + 0xc0,iRam2013b628 + 0xc);
    FUN_0cac5d10(iRam2013b628 + 0xc4);
    FUN_0cac5d48(iRam2013b628 + 0xc,iRam2013b628 + 0xe4);
    uVar2 = 0;
  }
  return uVar2;
}


