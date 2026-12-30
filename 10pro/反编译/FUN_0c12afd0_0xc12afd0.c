// FUN_0c12afd0 @ 0xc12afd0  (thumb)

uint FUN_0c12afd0(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  FUN_0c12bc68(param_4);
  uVar1 = FUN_0c12b008(param_1,param_3 * param_2,param_4);
  if ((int)uVar1 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = uVar1 / param_2;
  }
  Kthread(param_4);
  return uVar1;
}


