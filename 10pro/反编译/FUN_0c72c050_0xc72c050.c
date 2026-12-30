// FUN_0c72c050 @ 0xc72c050  (thumb)

int FUN_0c72c050(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam2013bdac;
  if (piRam2013bdac != (int *)0x0) {
    do {
      if (*piVar1 == param_1) {
        return piVar1[1];
      }
      piVar1 = (int *)piVar1[-2];
    } while (piVar1 != (int *)0x0);
  }
  piVar1 = (int *)FUN_0c72ac14(8);
  FUN_0c72ac34(0x2013bdac,piVar1);
  iVar2 = iRam2013bda8;
  *piVar1 = param_1;
  piVar1[1] = iRam2013bda8;
  iRam2013bda8 = iRam2013bda8 + 1;
  return iVar2;
}


