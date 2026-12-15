// FUN_0c870cb4 @ 0xc870cb4  (thumb)

int * FUN_0c870cb4(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    if (param_2 == 0) {
      FUN_0ca4ef40(4,0,0x2ccc1214,0x2cc4b99c,0x2cdf9e00);
      return (int *)param_1[1];
    }
    iVar1 = func_0x0c597430(*param_1,(param_1[1] + 1) * 0x78);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc4b99c,0x2cdf9e00);
      piVar2 = (int *)param_1[1];
    }
    else {
      func_0x0c595e30(iVar1 + param_1[1] * 0x78,param_2,0x78);
      *param_1 = iVar1;
      piVar2 = (int *)(param_1[1] + 1);
      param_1[1] = (int)piVar2;
    }
  }
  return piVar2;
}


