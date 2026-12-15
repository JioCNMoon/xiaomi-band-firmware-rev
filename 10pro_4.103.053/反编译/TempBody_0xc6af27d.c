// TempBody @ 0xc6af27d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TempBody(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(_LAB_0c6af2b4 + 0x1c) + 0x58))(_LAB_0c6af2b8);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x44), iVar1 != 0)) {
    if (param_1 != 0) {
      *(undefined4 *)(iVar1 + 0x3c) = 0;
    }
    if ((*(int *)(iVar1 + 0x30) != 0) && (*(code **)(iVar1 + 0x40) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6af2ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x40))
                (*(int *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x34),*(undefined1 *)(iVar1 + 0x38))
      ;
      return;
    }
  }
  return;
}


