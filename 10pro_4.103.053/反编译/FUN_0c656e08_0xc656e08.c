// FUN_0c656e08 @ 0xc656e08  (thumb)

undefined4
FUN_0c656e08(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined2 uStack_ba;
  undefined2 uStack_b8;
  undefined1 uStack_b6;
  undefined1 uStack_b5;
  undefined1 uStack_b3;
  byte bStack_b2;
  
  uVar3 = (uint)param_5;
  func_0x0c596e18(&uStack_c8,0,0xa8);
  uStack_c8 = 0x50005;
  iVar4 = param_2;
  uVar5 = param_3;
  uVar6 = param_4;
  FUN_0ca4ef40(6,0,0x2ccbf50c,0x2cc56d34,0x2cdf897c,5,param_2,param_3,param_4,uVar3);
  uStack_bc = 3;
  uStack_ba = 6;
  iStack_c4 = iRam201166a4;
  iRam201166a4 = iRam201166a4 + 1;
  uVar1 = (undefined1)param_2;
  uStack_c0 = param_3;
  if (param_2 == 0) {
    uStack_b6 = (undefined1)param_4;
    uStack_b8 = 0x100;
    uStack_b5 = uVar1;
    uStack_b3 = uVar1;
  }
  else if (param_2 == 1) {
    uStack_b8 = 1;
    bStack_b2 = param_5;
    uStack_b5 = 0;
    uStack_b3 = uVar1;
    iVar2 = FUN_0c862528(&uStack_c8);
    goto joined_r0x0c85f918;
  }
  iVar2 = FUN_0c862528(&uStack_c8);
joined_r0x0c85f918:
  if (-1 < iVar2) {
    return 1;
  }
  FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34,0x2cdf897c,iVar2,iVar4,uVar5,uVar6,uVar3);
  return 0;
}


