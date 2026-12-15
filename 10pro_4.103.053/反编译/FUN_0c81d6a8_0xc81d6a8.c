// FUN_0c81d6a8 @ 0xc81d6a8  (thumb)

void FUN_0c81d6a8(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    *(undefined1 *)((int)piVar1 + 5) = 1;
    (**(code **)(*piVar1 + 0x30))();
    (**(code **)(*piVar1 + 0x18))();
                    /* WARNING: Could not recover jumptable at 0x0c81d6d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x60))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccafae0,0x2ccc1534,0x2cdec440);
  return;
}


