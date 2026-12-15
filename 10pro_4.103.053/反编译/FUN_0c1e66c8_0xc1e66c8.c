// FUN_0c1e66c8 @ 0xc1e66c8  (thumb)

void FUN_0c1e66c8(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_158 [4];
  undefined1 auStack_154 [68];
  undefined1 auStack_110 [128];
  undefined1 auStack_90 [128];
  
  if ((-1 < param_2) && (param_3 << 0x1f < 0)) {
    uVar2 = *param_1;
    func_0x0c596e18(auStack_110,0,0x7f);
    func_0x0c596e18(auStack_90,0,0x7f);
    iVar1 = FUN_0c54c1bc(uVar2,auStack_110,auStack_90,0x7f);
    if (-1 < iVar1) {
      iVar1 = FUN_0c1e64dc();
      if (iVar1 != 0) {
        func_0x0c596e18(auStack_158,0,0x48);
        auStack_158[0] = 2;
        func_0x0c595e30(auStack_154,0x200fe480,0x42);
        FUN_0c1de988(auStack_158,0x48);
      }
      FUN_0ca4ef40(6,0,0x2cbcfb00,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a118,bRam200fe480 & 1,
                   (int)cRam200fe481,0x200fe482);
    }
    return;
  }
  return;
}


