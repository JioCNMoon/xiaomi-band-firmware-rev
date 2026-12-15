// FUN_0c85f898 @ 0xc85f898  (thumb)

undefined4 FUN_0c85f898(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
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
  undefined1 uStack_b2;
  
  func_0x0c596e18(&uStack_c8,0,0xa8);
  uStack_c8 = 0x50005;
  iVar3 = param_1;
  uVar4 = param_2;
  uVar5 = param_3;
  uVar6 = param_4;
  FUN_0ca4ef40(6,0,0x2ccbf50c,0x2cc56d34,0x2cdf897c,5,param_1,param_2,param_3,param_4);
  uStack_bc = 3;
  uStack_ba = 6;
  iStack_c4 = iRam201166a4;
  iRam201166a4 = iRam201166a4 + 1;
  uVar1 = (undefined1)param_1;
  uStack_c0 = param_2;
  if (param_1 == 0) {
    uStack_b6 = (undefined1)param_3;
    uStack_b8 = 0x100;
    uStack_b5 = uVar1;
    uStack_b3 = uVar1;
  }
  else if (param_1 == 1) {
    uStack_b8 = 1;
    uStack_b2 = (undefined1)param_4;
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
  FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34,0x2cdf897c,iVar2,iVar3,uVar4,uVar5,uVar6);
  return 0;
}


