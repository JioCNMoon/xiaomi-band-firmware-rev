// Receive_Synchronization_Train @ 0xc38ee50  (FUN_0c3a2658)

int * Receive_Synchronization_Train(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c689664(0xaa8);
  if (piVar1 != (int *)0x0) {
    Loopback_Command(piVar1,param_1);
    piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0xc));
  }
  return piVar1;
}


