//  @ 0xc2004a0  (thumb)

void FUN_0c2004a0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  byte *unaff_r4;
  uint auStack_18 [3];
  
  puVar1 = &stack0x000002c8;
  if (param_3 == 0) {
    register0x00000054 = (BADSPACEBASE *)auStack_18;
    func_0x0c06b0e8(4,0x2c64244f,0x2c68a8b2,0x2c694671);
    if (iRam200c9d30 == 0) {
      func_0x0c06b0e8(3,0x2c691e9c,0x2c68a8b2,0x2c694671);
      return;
    }
    func_0x0c1c2cf2();
    unaff_r4 = (byte *)0x200bd455;
    FUN_0c200394(iRam200c9d30);
    auStack_18[0] = (uint)bRam200bd455;
    puVar1 = (undefined1 *)0x4;
    param_3 = 0x2c68a8b2;
    param_4 = 0x2c694671;
  }
  func_0x0c06b0e8(puVar1,0x2c68f34c,param_3,param_4);
  if (*unaff_r4 != 0) {
    *unaff_r4 = 0;
  }
  *(uint *)register0x00000054 = (uint)*unaff_r4;
  func_0x0c06b0e8(4,0x2c68f34c,0x2c68a8b2,0x2c694671);
  if (*unaff_r4 == 0) {
    *unaff_r4 = 1;
    func_0x0c2cd8f4();
  }
  if (iRam200c9ccc != 0) {
    func_0x0c1d8698();
    iRam200c9ccc = 0;
  }
  iRam200c9ccc = FUN_0c1da288(&UNK_0c284461,8000,0);
  return;
}


