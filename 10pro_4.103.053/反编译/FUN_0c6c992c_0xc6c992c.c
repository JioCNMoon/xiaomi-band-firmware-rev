// FUN_0c6c992c @ 0xc6c992c  (thumb)

void FUN_0c6c992c(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c597408();
  if ((((piVar1 != (int *)0x0) && ((char)piVar1[0xc] != '\0')) && (*piVar1 != 0)) &&
     (iVar2 = FUN_0c6cf5b0(piVar1[2]), iVar2 != 0)) {
    FUN_0ca4ef40(6,0,0x2cc6d0b4,0x2cc6cf4c,0x2cdd1efc);
                    /* WARNING: Could not recover jumptable at 0x0c6c996a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x1c))();
    return;
  }
  return;
}


