// FUN_0c3270c4 @ 0xc3270c4  (thumb)

int * FUN_0c3270c4(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = piRam200d52f8;
  while ((piVar1 != (int *)0x0 &&
         (((piVar1[1] != param_2 || (*piVar1 != param_3)) ||
          (*(ushort *)(piVar1[3] + 0xe) != param_1))))) {
    piVar1 = (int *)piVar1[-1];
  }
  return piVar1;
}


