// FUN_0c66509c @ 0xc66509c  (thumb)

undefined4 FUN_0c66509c(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc456cc,0x2cc57734,0x2cdcbd94);
  }
  else {
    iVar1 = FUN_0c914388(0x2cc59e70,0x2cc59e64,param_1,param_2);
    if (param_2 == iVar1) {
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cc45560,0x2cc57734,0x2cdcbd94);
  }
  return 0;
}


