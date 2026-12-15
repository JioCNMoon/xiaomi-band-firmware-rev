// FUN_0c61fac0 @ 0xc61fac0  (thumb)

void FUN_0c61fac0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(iRam200eb21c + 0x58))(0x2cc4cab4);
  if (((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 0x44), piVar2 != (int *)0x0)) &&
     (iVar1 = *piVar2, iVar1 != 0)) {
    if ((char)piVar2[0xb] == '\x02') {
      (**(code **)(iVar1 + 0x10))();
      (**(code **)(*piVar2 + 0x14))(*piVar2,2,0);
      iVar1 = *piVar2;
    }
    (**(code **)(iVar1 + 0x40))();
                    /* WARNING: Could not recover jumptable at 0x0c61faee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x18))();
    return;
  }
  return;
}


