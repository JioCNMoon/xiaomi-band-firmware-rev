// FUN_0c25f978 @ 0xc25f978  (thumb)

int * FUN_0c25f978(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)((int)param_1 + 5);
  piVar2 = (int *)((int)piVar1 + *param_1 * 0x12);
  while( true ) {
    if (piVar1 == piVar2) {
      return (int *)0x0;
    }
    if (*piVar1 == param_2) break;
    piVar1 = (int *)((int)piVar1 + 0x12);
  }
  return piVar1;
}


