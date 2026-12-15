// FUN_0c1b9988 @ 0xc1b9988  (thumb)

undefined4 FUN_0c1b9988(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c1a0208(param_1,1,param_3,param_4,param_4);
  iVar1 = FUN_0c1a0058(param_1,1,0x2cbbdfac);
  if (iVar1 == 0) {
    FUN_0c19e0bc(param_1);
    return 1;
  }
  if (*(int *)(iVar1 + 4) != 0) {
    FUN_0c19e154(param_1,0x2ccd7ec8);
    return 1;
  }
  FUN_0c19e154(param_1,0x2cbbdfb4);
  return 1;
}


