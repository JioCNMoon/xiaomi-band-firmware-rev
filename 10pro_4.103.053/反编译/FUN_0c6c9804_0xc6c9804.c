// FUN_0c6c9804 @ 0xc6c9804  (thumb)

void FUN_0c6c9804(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c597408();
  if (((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 6) != '\0')) && (*piVar1 != 0)) {
    iVar2 = (**(code **)(iRam200eb21c + 4))((short)piVar1[1]);
    if (iVar2 != 0) {
      FUN_0ca4ef40(6,0,0x2cc6d068,0x2cc6cf4c,0x2cdd1e60,(short)piVar1[1]);
                    /* WARNING: Could not recover jumptable at 0x0c6c9846. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x14))(*piVar1,(short)piVar1[1]);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc6d040,0x2cc6cf4c,0x2cdd1e60,(short)piVar1[1]);
  }
  return;
}


