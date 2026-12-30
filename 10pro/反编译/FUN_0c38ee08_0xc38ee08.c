// FUN_0c38ee08 @ 0xc38ee08  (thumb)

int * FUN_0c38ee08(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c689664(0x8d8);
  if (piVar1 != (int *)0x0) {
    Write_Current_IAC_LAP(piVar1,param_1);
    piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0xc));
  }
  return piVar1;
}


