// FUN_0c760348 @ 0xc760348  (thumb)

uint FUN_0c760348(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  char acStack_118 [260];
  
  func_0x0c596e18(acStack_118,0,0xff);
  if (param_1 << 0x1a < 0) {
    uVar1 = FUN_0c914eb8();
    if (uVar1 != 0) {
      return uVar1;
    }
    iVar2 = FUN_0c54c588(0x2cc8a4e4,acStack_118,0x2ccef414);
    FUN_0ca4ef40(6,0,0x2cc8a4f8,0x2cbe2cf8,0x2cddb65c,0x2cc8a4e4,iVar2,acStack_118);
    if (iVar2 < 1) {
      return 0;
    }
    if (acStack_118[0] == '\0') {
      return 0;
    }
    iVar2 = func_0x0c597140(acStack_118,0x2cbe8ca4);
  }
  else {
    FUN_0c54c588(param_2,acStack_118,0x2ccef414);
    FUN_0ca4ef40(6,0,0x2cc8a4bc,0x2cbe2cf8,0x2cddb65c,param_2,acStack_118);
    iVar2 = func_0x0c597140(acStack_118,0x2cbe8ca4);
  }
  if ((iVar2 != 0) && (iVar2 = func_0x0c597140(acStack_118,0x2cbbcebc), iVar2 != 0)) {
    iVar2 = func_0x0c597140(acStack_118,0x2cd1b4a0);
    return (uint)(iVar2 == 0);
  }
  return 1;
}


