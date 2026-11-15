//  @ 0xc41e0fa  (thumb)

int FUN_0c41e0fa(int param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    func_0x0c06b0e8(3,0x2c76a74c,0x2c69dc67,0x2c76b2b8);
  }
  else {
    uVar2 = (uint)(*(int *)(param_1 + 4) << 4) >> 8;
    iVar1 = func_0x0c07112c(uVar2);
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c74aaef,0x2c69dc67,0x2c76b2b8);
      return 0;
    }
    uVar2 = func_0x0c1e07ce(unaff_r5 + 8,unaff_r6 + -8,iVar1,uVar2);
    if (uVar2 == (uint)(*(int *)(unaff_r5 + 4) << 4) >> 8) {
      return iVar1;
    }
    func_0x0c06b0e8(3,0x2c76a77d,0x2c69dc67,0x2c76b2b8);
    func_0x0c070790(iVar1);
  }
  return 0;
}


