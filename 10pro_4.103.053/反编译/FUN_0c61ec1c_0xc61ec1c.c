// FUN_0c61ec1c @ 0xc61ec1c  (thumb)

void FUN_0c61ec1c(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    (**(code **)(*piVar1 + 0x40))();
                    /* WARNING: Could not recover jumptable at 0x0c61ec36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x18))();
    return;
  }
  return;
}


