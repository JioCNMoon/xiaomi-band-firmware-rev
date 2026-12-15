// FUN_0c85f6d4 @ 0xc85f6d4  (thumb)

undefined4 FUN_0c85f6d4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined2 uStack_b6;
  undefined1 uStack_b4;
  undefined2 uStack_b2;
  undefined4 uStack_b0;
  
  func_0x0c596e18(&uStack_c0,0,0xa8);
  uStack_c0 = 0x80009;
  uVar2 = param_1;
  FUN_0ca4ef40(6,0,0x2ccbf47c,0x2cc56d34,0x2cdf89d8,9,param_1);
  uStack_b8 = 1;
  uStack_b6 = 0x50;
  uStack_b4 = 1;
  uStack_b2 = 0x50;
  uStack_b0 = 0;
  uStack_bc = param_1;
  iVar1 = FUN_0c862528(&uStack_c0);
  if (-1 < iVar1) {
    return 1;
  }
  FUN_0ca4ef40(3,0,0x2ccbf454,0x2cc56d34,0x2cdf89d8,iVar1,uVar2);
  return 0;
}


