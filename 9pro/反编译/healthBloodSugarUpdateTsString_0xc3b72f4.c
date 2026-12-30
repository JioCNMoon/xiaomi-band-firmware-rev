// healthBloodSugarUpdateTsString @ 0xc3b72f4  (thumb)

void healthBloodSugarUpdateTsString(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = algo_sport_counter();
  piVar2 = (int *)FUN_0c07112c((iVar1 + 1) * 4);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar1;
  }
  return;
}


