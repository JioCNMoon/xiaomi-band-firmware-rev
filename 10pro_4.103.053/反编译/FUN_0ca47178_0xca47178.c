// FUN_0ca47178 @ 0xca47178  (thumb)

uint FUN_0ca47178(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  FUN_0ca47e70(param_4);
  uVar1 = FUN_0ca471b0(param_1,param_3 * param_2,param_4);
  if ((int)uVar1 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = uVar1 / param_2;
  }
  FUN_0ca47e80(param_4);
  return uVar1;
}


