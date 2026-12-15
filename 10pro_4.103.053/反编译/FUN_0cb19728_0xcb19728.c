// FUN_0cb19728 @ 0xcb19728  (thumb)

int * FUN_0cb19728(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      param_1 = (int *)0x0;
    }
    else if (param_1[2] == 0) {
      if ((4 < (uint)param_1[1]) &&
         (iVar1 = FUN_0ca4eea8(*param_1,0x2cbbcc84,3,4,param_4), iVar1 == 0)) {
        param_1[2] = 3;
      }
    }
    else {
      param_1 = (int *)0x0;
    }
  }
  return param_1;
}


