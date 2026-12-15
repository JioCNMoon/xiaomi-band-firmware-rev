// FUN_0c7cc3c0 @ 0xc7cc3c0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7cbcd4) */
/* WARNING: Removing unreachable block (ram,0x0c7cbe1c) */

void FUN_0c7cc3c0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0ca4ef40(6,0,0x2cc9f2d8,0x2cc9a444,0x2cde63c8);
  iVar1 = FUN_0c7cc768();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde63c8);
    return;
  }
  iVar1 = FUN_0c7bc0a8(param_1);
  if (iVar1 != 0) {
    func_0x0c596248(iVar1,0xa0,0xaa);
    FUN_0c7bc0c4(iVar1,0x2cc9b430);
    func_0x0c597290(iVar1,1,0x58,0x28);
    uVar2 = FUN_0ca41974(uRam2cdc3e40);
    FUN_0c7bc104(iVar1,uVar2);
    FUN_0c87552c(iVar1,0x21bd3a);
    func_0x0c5964b8(iVar1,1);
    func_0x0c595e50(iVar1,0xc7cbc2d,7,0);
    iVar1 = FUN_0c7bc0a8(param_1);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9f32c,0x2cc9a444,0x2cde63c8);
      return;
    }
    func_0x0c596248(iVar1,0xa0,0xaa);
    FUN_0c7bc0c4(iVar1,0x2cc9b45c);
    func_0x0c597290(iVar1,1,0x58,0x28);
    uVar2 = FUN_0ca41974(uRam2cdc3e3c);
    FUN_0c7bc104(iVar1,uVar2);
    FUN_0c87552c(iVar1,0x36d16f);
    func_0x0c596cf0(iVar1,1);
    func_0x0c595e50(iVar1,0xc7cbb85,7,0);
    iVar1 = FUN_0c7bc0a8(param_1);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9f34c,0x2cc9a444,0x2cde63c8);
    }
    else {
      func_0x0c596248(iVar1,0xa0,0xaa);
      FUN_0c7bc0c4(iVar1,0x2cc9b488);
      func_0x0c597290(iVar1,1,0x58,0x102);
      uVar2 = FUN_0ca41974(uRam2cdc3e34);
      FUN_0c7bc104(iVar1,uVar2);
      FUN_0c87552c(iVar1,0xfa4238);
      func_0x0c595e50(iVar1,0xc7cc265,1,0);
      func_0x0c595e50(iVar1,0xc7cc265,8,0);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9f310,0x2cc9a444,0x2cde63c8);
  return;
}


