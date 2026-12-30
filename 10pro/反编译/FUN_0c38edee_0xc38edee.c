// FUN_0c38edee @ 0xc38edee  (thumb)

int * FUN_0c38edee(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c689664();
  if (piVar1 != (int *)0x0) {
    Read_Flow_Control_Mode();
    piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0xc));
  }
  return piVar1;
}


