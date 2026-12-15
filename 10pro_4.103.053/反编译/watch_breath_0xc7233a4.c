// watch_breath @ 0xc7233a4  (thumb)

void watch_breath(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0xc);
  if ((((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x26) != '\0')) && (*piVar2 != 0)) &&
     (iVar1 = func_0x0c596428(param_2), iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7233ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x14))(*piVar2,0);
    return;
  }
  return;
}


