// FUN_0c328cb0 @ 0xc328cb0  (thumb)

void FUN_0c328cb0(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *piRam200d513c;
  piVar1 = *(int **)(iVar2 + 0x18);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      if ((param_3 != 0) && (param_1 != 0)) {
        piVar1 = (int *)FUN_0c30e954(8);
        FUN_0c30e976(iVar2 + 0x18,piVar1);
        *piVar1 = param_1;
        *(char *)(piVar1 + 1) = (char)param_2;
      }
      return;
    }
    if ((*(byte *)(piVar1 + 1) == param_2) && (*piVar1 == param_1)) break;
    piVar1 = (int *)piVar1[-1];
  }
  if (param_3 != 0) {
    return;
  }
  FUN_0c30ea04(iVar2 + 0x18,piVar1);
  FUN_0c070790(piVar1 + -1);
  return;
}


