//  @ 0xc11101c  (thumb)

uint FUN_0c11101c(void)

{
  uint uVar1;
  undefined1 *unaff_r5;
  
  uRam200bbd18 = 0x1f;
  uVar1 = func_0x0c116790();
  if (uVar1 == 0) {
    FUN_0c110210(uRam200bb7e8,12000);
    uVar1 = (uint)bRam200bbc30;
    if (uVar1 == 0) {
      uRam200bbd18 = 1;
      uVar1 = func_0x0c44e440();
      if (uVar1 == 0) {
        FUN_0c110210(uRam200bb7ec,12000);
        FUN_0c110fd8(0x200bb7ec);
        FUN_0c110fd8(0x200bb7e8);
        FUN_0c110fd8(0x200bb7f0);
        FUN_0c110fd8(0x200bb7f8);
        FUN_0c110fd8(0x200bb7fc);
        func_0x0c11bb30();
        *unaff_r5 = 0;
        uRam200bbbe6 = 0;
        uRam200bbc32 = 0;
        uRam200bbc14 = 0;
      }
      else {
        func_0x0c06b0e8(3,0x2c64d887,uVar1);
      }
    }
  }
  return uVar1;
}


