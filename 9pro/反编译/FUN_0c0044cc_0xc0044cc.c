// FUN_0c0044cc @ 0xc0044cc  (thumb)

undefined4 FUN_0c0044cc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_2 != 1) {
      if (param_2 == 2) {
        param_4 = 0x200819d4;
        param_2 = *(byte *)(param_1 + 0x200819d4) + 3;
      }
      else {
        param_2 = 4;
      }
    }
    FUN_0c002bc0(param_1,param_2,param_3,param_4,param_1,param_1,param_3);
    FUN_0c002fd0(param_1,0xffffffff);
    w11xx_check_dataready(2);
    uVar1 = 0;
  }
  return uVar1;
}


