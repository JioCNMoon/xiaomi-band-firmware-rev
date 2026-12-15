// FUN_0c388e28 @ 0xc388e28  (thumb)

void FUN_0c388e28(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x18))();
  (**(code **)(*piVar1 + 0x14))(piVar1,0);
  (**(code **)(*param_1 + 0x1c))(param_1,piVar1);
  piVar1 = (int *)(**(code **)(*param_1 + 0x18))(param_1);
  if (param_1[8] != 0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,*(undefined4 *)(param_1[8] + 0x18));
  }
                    /* WARNING: Could not recover jumptable at 0x0c388e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1c))(param_1,piVar1);
  return;
}


