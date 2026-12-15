// FUN_0c656de0 @ 0xc656de0  (thumb)

undefined4 FUN_0c656de0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  undefined2 uStack_b2;
  undefined1 uStack_b0;
  undefined1 uStack_af;
  
  func_0x0c596e18(&uStack_c0,0,0xa8);
  uStack_c0 = 0x50005;
  uVar2 = param_2;
  uVar3 = param_3;
  FUN_0ca4ef40(6,0,0x2ccbf4bc,0x2cc56d34,0x2cdf890c,5,param_2,param_3);
  iStack_bc = iRam201166a4;
  iRam201166a4 = iRam201166a4 + 1;
  iVar1 = iRam201166a4;
  if (param_2 < 0xd) {
    iVar1 = 0;
  }
  uStack_b0 = (undefined1)param_2;
  if (param_2 < 0xd) {
    uStack_af = (undefined1)iVar1;
  }
  uStack_b2 = 5;
  uStack_b4 = 2;
  uStack_b8 = param_3;
  iVar1 = FUN_0c862528(&uStack_c0);
  if (-1 < iVar1) {
    return 1;
  }
  FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34,0x2cdf890c,iVar1,uVar2,uVar3);
  return 0;
}


