// FUN_0c5fab48 @ 0xc5fab48  (thumb)

undefined4 FUN_0c5fab48(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc456cc,0x2cc454b0,0x2cdc477c);
  }
  else {
    iVar1 = FUN_0c914388(0x2cc45540,0x2cc45530,param_1,param_2);
    if (param_2 == iVar1) {
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cc45560,0x2cc454b0,0x2cdc477c);
  }
  return 0;
}


