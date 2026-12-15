// FUN_0cb2e308 @ 0xcb2e308  (thumb)

int FUN_0cb2e308(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = func_0x0cbbb1f8();
  iVar2 = FUN_0cb367f8(8,param_1,uVar1);
  if (iVar2 != 0) {
    func_0x0cbbb510(0x2014b814,0,0x100);
    if (uVar1 < 0x101) {
      FUN_0cb2a138(0x2cd17960,0x2cbbff2c,0x2cd17684,0x2ce961d4,0x6b);
      func_0x0cbbb0c0(0x2014b814,param_1);
      iVar2 = 0;
    }
    else {
      FUN_0cb2a138(0x2cd17924,0x2cd11cc8,0x2cd17684,0x2ce961d4,0x68);
      iVar2 = 1;
    }
  }
  return iVar2;
}


