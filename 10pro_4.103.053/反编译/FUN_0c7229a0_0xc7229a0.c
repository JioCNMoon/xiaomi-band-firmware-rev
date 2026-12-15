// FUN_0c7229a0 @ 0xc7229a0  (thumb)

int * FUN_0c7229a0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(iRam2010bf0c + 0x5c);
  if ((int *)(iRam2010bf0c + 0x5c) == piVar2) {
LAB_0c7229c2:
    piVar2 = (int *)0x0;
  }
  else if (param_1 != 0) {
    iVar1 = 0;
    do {
      piVar2 = (int *)*piVar2;
      iVar1 = iVar1 + 1;
      if ((int *)(iRam2010bf0c + 0x5c) == piVar2) goto LAB_0c7229c2;
    } while (param_1 != iVar1);
  }
  return piVar2;
}


