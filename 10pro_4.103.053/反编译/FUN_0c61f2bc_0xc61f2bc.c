// FUN_0c61f2bc @ 0xc61f2bc  (thumb)

void FUN_0c61f2bc(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (iVar2 = *piVar1, iVar2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c61f2d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x44))(iVar2,1);
    return;
  }
  return;
}


