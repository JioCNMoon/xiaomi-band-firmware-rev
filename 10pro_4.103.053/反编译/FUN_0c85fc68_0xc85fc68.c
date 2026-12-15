// FUN_0c85fc68 @ 0xc85fc68  (thumb)

undefined4 FUN_0c85fc68(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  undefined2 uStack_b2;
  undefined1 uStack_b0;
  
  func_0x0c596e18(&uStack_c0,0,0xa8);
  uStack_c0 = 0x50005;
  uVar2 = param_1;
  uVar3 = param_2;
  FUN_0ca4ef40(6,0,0x2ccbf4bc,0x2cc56d34,0x2cdf88d4,5,param_1,param_2);
  iStack_bc = iRam201166a4;
  iRam201166a4 = iRam201166a4 + 1;
  uStack_b0 = (undefined1)param_1;
  uStack_b4 = 8;
  uStack_b2 = 0xb;
  uStack_b8 = param_2;
  iVar1 = FUN_0c862528(&uStack_c0);
  if (-1 < iVar1) {
    return 1;
  }
  FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34,0x2cdf88d4,iVar1,uVar2,uVar3);
  return 0;
}


