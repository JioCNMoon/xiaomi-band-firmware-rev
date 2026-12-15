// FUN_0c859ac8 @ 0xc859ac8  (thumb)

undefined4 FUN_0c859ac8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_28;
  
  if (iRam20116644 == 0) {
    uVar3 = 0x2ccbe24c;
  }
  else {
    if (*(int *)(iRam20116644 + 8) != 0) {
      uVar3 = func_0x0c595bb0();
      func_0x0c596248(uVar3,0x150,0xb0);
      func_0x0c5964d0(uVar3,0xffffff,0);
      func_0x0c596f60(uVar3,0xff,0);
      func_0x0c597238(uVar3,0);
      func_0x0c597288(uVar3,0);
      func_0x0c5964b8(uVar3,0x10);
      uVar4 = func_0x0c597740(uVar3);
      func_0x0c596248(uVar4,0x13b,0x9c);
      func_0x0c5975f0(uVar4,2);
      func_0x0c597290(uVar4,9,2,0);
      uStack_28 = uStack_28 & 0xff000000;
      func_0x0c596f28(uVar4,uStack_28);
      func_0x0c595fd8(uVar4,0xffffff);
      func_0x0c595ec8(uVar4,param_1);
      iVar2 = iRam20116644;
      uVar4 = FUN_0c88eb6c(uVar3,0xf);
      *(undefined4 *)(iVar2 + 0x18) = uVar4;
      func_0x0c597748(uVar3);
      if (*(int *)(iRam20116644 + 0x18) == 0) {
        FUN_0ca4ef40(3,0,0x2ccbdc24,0x2ccbe0f8,0x2cdf64c8);
        return 0;
      }
      uVar3 = func_0x0c5965a8(*(undefined4 *)(iRam20116644 + 8));
      puVar1 = (undefined4 *)(iRam20116644 + 0x18);
      *(undefined4 *)(iRam20116644 + 0x14) = uVar3;
      func_0x0c5963e8(uVar3,*puVar1);
      func_0x0c596300(uVar3,900);
      func_0x0c597238(uVar3,0x14,0);
      func_0x0c597290(uVar3,9,0,0x18);
      return uVar3;
    }
    uVar3 = 0x2ccbe268;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf64c8,uVar3);
  return 0;
}


