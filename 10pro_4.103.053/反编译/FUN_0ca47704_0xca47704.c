// FUN_0ca47704 @ 0xca47704  (thumb)

uint FUN_0ca47704(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  FUN_0ca47e70(param_4);
  uVar1 = FUN_0ca4773c(param_1,param_3 * param_2,param_4);
  if ((int)uVar1 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = uVar1 / param_2;
  }
  FUN_0ca47e80(param_4);
  return uVar1;
}


