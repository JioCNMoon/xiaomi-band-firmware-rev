// FUN_0c38ede4 @ 0xc38ede4  (thumb)

int * FUN_0c38ede4(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c689664(0xd28);
  if (piVar1 != (int *)0x0) {
    Read_Flow_Control_Mode(piVar1,param_1);
    piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0xc));
  }
  return piVar1;
}


