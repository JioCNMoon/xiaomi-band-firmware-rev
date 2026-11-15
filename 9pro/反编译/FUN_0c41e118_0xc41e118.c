//  @ 0xc41e118  (thumb)

int FUN_0c41e118(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  iVar1 = func_0x0c07112c();
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c74aaef,0x2c69dc67,0x2c76b2b8);
  }
  else {
    uVar2 = func_0x0c1e07ce(unaff_r5 + 8,unaff_r6 + -8,iVar1,*(undefined4 *)(unaff_r7 + 4));
    if (uVar2 != (uint)(*(int *)(unaff_r5 + 4) << 4) >> 8) {
      func_0x0c06b0e8(3,0x2c76a77d,0x2c69dc67,0x2c76b2b8);
      func_0x0c070790(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


