// FUN_0c60588c @ 0xc60588c  (thumb)

void FUN_0c60588c(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc47694,0x2cc454b0,0x2cdc5980);
  if (iRam20105310 == 0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc5980);
  }
  else {
    if (param_2 != 0) {
      func_0x0c5966b0(param_2,0);
    }
    uRam2010530c = 0;
    iVar1 = iRam20105310;
    if (*(int *)(iRam20105310 + 0x20) != 0) {
      func_0x0c596ec8();
      iVar1 = iRam20105310;
      *(undefined4 *)(iRam20105310 + 0x20) = 0;
    }
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined1 *)(iVar1 + 0xc) = 0;
    if (*(int *)(iVar1 + 0x1c) != 0) {
      FUN_0c8a6348();
      iVar1 = iRam20105310;
      *(undefined4 *)(iRam20105310 + 0x1c) = 0;
    }
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0x10))();
    FUN_0c5fc91c(*(undefined4 *)(iRam20105310 + 0x2c));
    if (iRam20105310 != 0) {
      func_0x0c596b38();
    }
    iRam20105310 = 0;
  }
  return;
}


