// FUN_0c857a84 @ 0xc857a84  (thumb)

void FUN_0c857a84(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_28;
  
  if (param_1 == 0) {
    uVar1 = 0x2cc52434;
  }
  else {
    if (*(int *)(param_1 + 4) != 0) {
      uVar1 = func_0x0c595bb0();
      func_0x0c596248(uVar1,0x150,0xb0);
      func_0x0c597290(uVar1,9,0);
      func_0x0c5964d0(uVar1,0xffffff,0);
      func_0x0c596f60(uVar1,0xff,0);
      func_0x0c597238(uVar1,0);
      func_0x0c597288(uVar1,0);
      func_0x0c5964b8(uVar1,0x10);
      uVar2 = func_0x0c597740(uVar1);
      func_0x0c596248(uVar2,0x13b,0x9c);
      func_0x0c5975f0(uVar2,2);
      func_0x0c597290(uVar2,9,2,0);
      uStack_28 = uStack_28 & 0xff000000;
      func_0x0c596f28(uVar2,uStack_28);
      func_0x0c595fd8(uVar2,0xffffff);
      func_0x0c595ec8(uVar2,param_2);
      iVar3 = FUN_0c88eb6c(uVar1,0xf);
      func_0x0c597748(uVar1);
      if (iVar3 != 0) {
        *(int *)(param_1 + 0x10) = iVar3;
        uVar1 = func_0x0c5965a8(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0xc) = uVar1;
        func_0x0c5963e8(uVar1,iVar3);
        func_0x0c596300(uVar1,900);
        func_0x0c597238(uVar1,0x14,0);
        func_0x0c597290(uVar1,9,0,0xfffffffc);
        func_0x0c596cf0(uVar1,2);
        (*(code *)0x2c6c0d)(uVar1,&UNK_0c857f31,7,param_1);
        return;
      }
      FUN_0ca4ef40(3,0,0x2ccbdc24,0x2ccbe0f8,0x2cdf61d0);
      return;
    }
    uVar1 = 0x2ccbdc14;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf61d0,uVar1);
  return;
}


