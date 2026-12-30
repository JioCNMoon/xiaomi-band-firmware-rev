// FUN_0c38ee50 @ 0xc38ee50  (thumb)

int * FUN_0c38ee50(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c689664(0xaa8);
  if (piVar1 != (int *)0x0) {
    Loopback_Command(piVar1,param_1);
    piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0xc));
  }
  return piVar1;
}


