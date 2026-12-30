// FUN_0c73793c @ 0xc73793c  (thumb)

int * FUN_0c73793c(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*piRam2013bdb4 + 0x14);
  while ((piVar1 != (int *)0x0 &&
         ((((char)piVar1[3] != -0x3e || (*piVar1 != param_1)) ||
          (-1 < (int)((uint)*(byte *)((int)piVar1 + 0x29) << 0x19)))))) {
    piVar1 = (int *)piVar1[-1];
  }
  return piVar1;
}


