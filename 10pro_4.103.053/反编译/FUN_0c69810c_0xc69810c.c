// FUN_0c69810c @ 0xc69810c  (thumb)

undefined4 FUN_0c69810c(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc456cc,0x2cc65e90,0x2cdceea4);
  }
  else {
    iVar1 = FUN_0c914388(0x2cc649b0,0x2cc649a0,param_1,param_2);
    if (param_2 == iVar1) {
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cc45560,0x2cc65e90,0x2cdceea4);
  }
  return 0;
}


