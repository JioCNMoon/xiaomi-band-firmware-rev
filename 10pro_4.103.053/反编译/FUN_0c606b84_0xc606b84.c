// FUN_0c606b84 @ 0xc606b84  (thumb)

void FUN_0c606b84(undefined4 param_1,undefined4 param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = (uint)param_3;
  *(uint *)(iRam20105310 + 0x14) = uVar3;
  FUN_0ca4ef40(6,0,0x2cc4775c,0x2cc454b0,0x2cdc596c,uVar3);
  iVar1 = iRam20105310;
  if (iRam20105310 == 0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc596c,uVar3);
  }
  else {
    if (*(int *)(iRam20105310 + 0x1c) == 0) {
      uVar4 = FUN_0c8a620c(0x20000006,0x2cc47784);
      *(undefined4 *)(iVar1 + 0x1c) = uVar4;
    }
    *(undefined4 *)(iRam20105310 + 0x18) = param_2;
    func_0x0c595e50(param_2,0xc605925,9,0);
    func_0x0c595e50(param_2,0xc605925,0xd,0);
    func_0x0c595e50(param_2,0xc605925,7,0);
    if (iRam20105310 != 0) {
      if (*(int *)(iRam20105310 + 0x1c) != 0) {
        FUN_0c8a6450(*(int *)(iRam20105310 + 0x1c),10000);
      }
      FUN_0c605c2c();
      iVar1 = iRam20105310;
      uVar4 = func_0x0c596ed8(0xc605f55,1000,0);
      iVar2 = iRam20105310;
      *(undefined4 *)(iVar1 + 0x20) = uVar4;
      (*(code *)0x1c065045)(*(undefined4 *)(iVar2 + 0x20),1);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc595c);
  }
  return;
}


