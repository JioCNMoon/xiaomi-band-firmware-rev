// FUN_0c985708 @ 0xc985708  (thumb)

int * FUN_0c985708(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    if (param_2 == 0) {
      FUN_0c130d20(4,0x2ccaab0c,0x2cb9e628,0x2cdb9b44);
      return (int *)param_1[1];
    }
    iVar1 = func_0x0ca00f98(*param_1,param_1[1] * 0x58 + 0x58);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb99c54,0x2cb9e628,0x2cdb9b44);
      piVar2 = (int *)param_1[1];
    }
    else {
      func_0x0ca01220(param_1[1] * 0x58 + iVar1,param_2,0x58);
      *param_1 = iVar1;
      piVar2 = (int *)(param_1[1] + 1);
      param_1[1] = (int)piVar2;
    }
  }
  return piVar2;
}


