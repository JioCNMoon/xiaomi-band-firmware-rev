// FUN_0c861f00 @ 0xc861f00  (thumb)

undefined4 FUN_0c861f00(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  byte bStack_b0;
  undefined4 uStack_18;
  
  iVar3 = func_0x0c597140(param_1,0x2cc527fc);
  if (iVar3 == 0) {
    func_0x0c596e18(&uStack_c8,0,0xa8);
    uVar5 = 8;
    uVar6 = 0x2cc527fc;
    uStack_c8 = 0x50005;
    iVar7 = iVar3;
    FUN_0ca4ef40(6,0,0x2ccbf53c,0x2cc56d34,0x2cdf88f0,5,8,0x2cc527fc,0,0);
    uStack_bc = CONCAT22(10,(undefined2)uStack_bc);
    uStack_bc = CONCAT31(uStack_bc._1_3_,7);
    uStack_c0 = 0x2cc527fc;
    iStack_c4 = iRam201166a4;
    iRam201166a4 = iRam201166a4 + 1;
    uStack_b8 = CONCAT22(uStack_b8._2_2_,8);
    uStack_b4 = 0;
    iVar2 = FUN_0c862528(&uStack_c8);
    if (-1 < iVar2) {
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34,0x2cdf88f0,iVar2,uVar5,uVar6,iVar3,iVar7);
    return 0;
  }
  iVar3 = FUN_0c85fd14(0x200eadc0,param_1);
  if (iVar3 == 0) {
    uStack_18 = 0x2cdf8c8c;
    FUN_0ca4ef40(3,0,0x2ccbfb50,0x2cc56d34);
  }
  else {
    bVar1 = *(byte *)(iVar3 + 0x10a);
    uVar4 = (uint)bVar1;
    iStack_c4 = param_1;
    uStack_b8 = param_1;
    if (uVar4 == 2) {
      func_0x0c596e18(&uStack_c0,0,0xa8);
      uStack_c8 = 1;
      uStack_c0 = 0x50005;
      FUN_0ca4ef40(6,0,0x2ccbf4bc,0x2cc56d34,0x2cdf8944,5);
      bStack_b0 = 1;
      uStack_b4 = CONCAT31(uStack_b4._1_3_,5);
      uStack_bc = iRam201166a4;
      uStack_b4 = CONCAT22(9,(undefined2)uStack_b4);
      iRam201166a4 = iRam201166a4 + 1;
      iVar3 = FUN_0c862528(&uStack_c0);
      if (-1 < iVar3) {
        return 1;
      }
      FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34,0x2cdf8944,iVar3);
      return 0;
    }
    if (uVar4 == 4) {
      func_0x0c596e18(&uStack_c0,0,0xa8);
      uStack_c8 = 1;
      uStack_c0 = 0x50005;
      FUN_0ca4ef40(6,0,0x2ccbf4bc,0x2cc56d34,0x2cdf8928,5);
      uStack_bc = iRam201166a4;
      iRam201166a4 = iRam201166a4 + 1;
      bStack_b0 = 1;
      uStack_b4 = CONCAT31(uStack_b4._1_3_,4);
      uStack_b4 = CONCAT22(8,(undefined2)uStack_b4);
      iVar3 = FUN_0c862528(&uStack_c0);
      if (-1 < iVar3) {
        return 1;
      }
      FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34,0x2cdf8928,iVar3);
      return 0;
    }
    if (uVar4 == 1) {
      func_0x0c596e18(&uStack_c0,0,0xa8);
      uStack_c0 = 0x50005;
      uStack_c8 = uVar4;
      FUN_0ca4ef40(6,0,0x2ccbf4bc,0x2cc56d34,0x2cdf8960,5);
      uStack_bc = iRam201166a4;
      iRam201166a4 = iRam201166a4 + 1;
      uStack_b4 = CONCAT31(uStack_b4._1_3_,6);
      uStack_b4 = CONCAT22(7,(undefined2)uStack_b4);
      bStack_b0 = bVar1;
      iVar3 = FUN_0c862528(&uStack_c0);
      if (-1 < iVar3) {
        return 1;
      }
      FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34,0x2cdf8960,iVar3);
      return 0;
    }
    uStack_18 = 0x2cdf8c8c;
    FUN_0ca4ef40(3,0,0x2ccbfb6c,0x2cc56d34);
  }
  return 0;
}


