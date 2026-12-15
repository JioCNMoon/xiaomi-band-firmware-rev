// FUN_0c536a20 @ 0xc536a20  (thumb)

undefined4 FUN_0c536a20(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((iRam20104008 != 0) && (piVar1 = *(int **)(iRam20104008 + 0x18), piVar1 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c536a3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_1);
    return uVar2;
  }
  return 0x2cc2a290;
}


