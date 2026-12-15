// FUN_0c547d1c @ 0xc547d1c  (thumb)

int FUN_0c547d1c(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0ca58054(param_2 * 3 + 1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2d02c,0x2cdbbb88,0x17a);
    iVar2 = -0xc;
  }
  else {
    iVar2 = FUN_0ca71390(iVar1,param_2 * 3,param_4,param_1,param_2);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2d048,0x2cdbbb88,0x17f,iVar2);
      FUN_0ca57f88(iVar1);
      return iVar2;
    }
    iVar2 = 0;
    *param_3 = iVar1;
  }
  return iVar2;
}


