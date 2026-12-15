// FUN_0c7cbcbc @ 0xc7cbcbc  (thumb)

void FUN_0c7cbcbc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc9f2d8,0x2cc9a444,0x2cde63c8);
    iVar1 = FUN_0c7cc768();
  }
  else {
    *param_2 = param_1;
    FUN_0ca4ef40(6,0,0x2cc9f2f4,0x2cc9a444,0x2cde63c8);
    iVar1 = FUN_0c7cc768();
  }
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde63c8);
    return;
  }
  iVar2 = FUN_0c7bc0a8(param_1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9f310,0x2cc9a444,0x2cde63c8);
    return;
  }
  func_0x0c596248(iVar2,0xa0,0xaa);
  FUN_0c7bc0c4(iVar2,0x2cc9b430);
  func_0x0c597290(iVar2,1,0x58,0x28);
  uVar3 = FUN_0ca41974(uRam2cdc3e40);
  FUN_0c7bc104(iVar2,uVar3);
  FUN_0c87552c(iVar2,0x21bd3a);
  func_0x0c5964b8(iVar2,1);
  func_0x0c595e50(iVar2,0xc7cbc2d,7,0);
  iVar4 = FUN_0c7bc0a8(param_1);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9f32c,0x2cc9a444,0x2cde63c8);
    return;
  }
  func_0x0c596248(iVar4,0xa0,0xaa);
  FUN_0c7bc0c4(iVar4,0x2cc9b45c);
  func_0x0c597290(iVar4,1,0x58,0x28);
  uVar3 = FUN_0ca41974(uRam2cdc3e3c);
  FUN_0c7bc104(iVar4,uVar3);
  FUN_0c87552c(iVar4,0x36d16f);
  func_0x0c596cf0(iVar4,1);
  func_0x0c595e50(iVar4,0xc7cbb85,7,0);
  iVar5 = FUN_0c7bc0a8(param_1);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9f34c,0x2cc9a444,0x2cde63c8);
  }
  else {
    func_0x0c596248(iVar5,0xa0,0xaa);
    FUN_0c7bc0c4(iVar5,0x2cc9b488);
    func_0x0c597290(iVar5,1,0x58,0x102);
    uVar3 = FUN_0ca41974(uRam2cdc3e34);
    FUN_0c7bc104(iVar5,uVar3);
    FUN_0c87552c(iVar5,0xfa4238);
    func_0x0c595e50(iVar5,&UNK_0c7cc265,1,0);
    func_0x0c595e50(iVar5,&UNK_0c7cc265,8,0);
    if (param_2 != (undefined4 *)0x0) {
      *(int *)(iVar1 + 0x3c) = iVar2;
      *(int *)(iVar1 + 0x40) = iVar4;
      *(int *)(iVar1 + 0x44) = iVar5;
    }
  }
  return;
}


