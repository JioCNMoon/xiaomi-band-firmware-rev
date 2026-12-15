// FUN_0c7cfa44 @ 0xc7cfa44  (thumb)

void FUN_0c7cfa44(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    piVar2 = (int *)func_0x0c597408(param_1);
    if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c7cfa70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0xc))(*piVar2,3);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc91f4c,0x2cde6798);
  }
  return;
}


