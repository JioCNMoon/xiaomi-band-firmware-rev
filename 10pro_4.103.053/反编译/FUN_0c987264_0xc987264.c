// FUN_0c987264 @ 0xc987264  (thumb)

int * FUN_0c987264(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_0ca57fd4(0xc);
    if (piVar1 != (int *)0x0) {
      piVar1[2] = param_2;
      FUN_0c2799f4(param_1 + 0xd4);
      piVar2 = *(int **)(param_1 + 0xd0);
      *piVar1 = param_1 + 0xcc;
      piVar1[1] = (int)piVar2;
      *piVar2 = (int)piVar1;
      *(int **)(param_1 + 0xd0) = piVar1;
      FUN_0c279a10(param_1 + 0xd4);
      return piVar1;
    }
    FUN_0ca4ef40(3,0,0x2ccf04c0);
  }
  return (int *)0x0;
}


