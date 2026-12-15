// FUN_0c8a34fc @ 0xc8a34fc  (thumb)

undefined4 FUN_0c8a34fc(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((param_1 != 0) && (0 < param_2)) {
    uVar1 = func_0x0c595bb0(0);
    uVar2 = func_0x0c595bb0();
    func_0x0c597388();
    func_0x0c5964b8(uVar2,0x10);
    func_0x0c595b40(uVar2,0);
    func_0x0c596248(uVar2,param_2,param_2);
    func_0x0c597290(uVar2,9,0);
    uVar3 = func_0x0c5965a8(uVar2);
    func_0x0c5963e8(uVar3,param_1);
    func_0x0c5974f0(uVar3);
    iVar4 = func_0x0c596de8(uVar3);
    if (iVar4 < 1) {
      FUN_0ca4ef40(3,0,0x2ccc2f08,0x2ccc2e70,0x2cdfafa8,param_1);
      uVar2 = 0;
    }
    else {
      func_0x0c597708(uVar3,(param_2 * 0xff) / iVar4 & 0xffff);
      func_0x0c597290(uVar3,9,0);
      uVar2 = FUN_0c88eb6c(uVar2,param_3);
    }
    func_0x0c597748(uVar1);
    return uVar2;
  }
  FUN_0ca4ef40(3,0,0x2ccc2ee4,0x2ccc2e70,0x2cdfafa8);
  return 0;
}


