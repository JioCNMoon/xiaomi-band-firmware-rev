// FUN_0c19f844 @ 0xc19f844  (thumb)

int * FUN_0c19f844(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*param_2 < 1) {
    iVar1 = FUN_0ca47c08(param_2[1]);
    if (iVar1 != 0) {
      return (int *)0x0;
    }
    iVar1 = FUN_0ca47178(param_2 + 2,1,0x40,param_2[1],param_4);
    *param_3 = iVar1;
  }
  else {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return param_2 + 2;
}


