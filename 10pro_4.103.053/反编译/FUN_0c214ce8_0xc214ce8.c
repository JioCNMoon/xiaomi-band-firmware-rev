// FUN_0c214ce8 @ 0xc214ce8  (thumb)

void FUN_0c214ce8(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if ((0xfffffff4 < (uint)param_2[1]) &&
     (iVar1 = *(int *)*param_2 + -1, *(int *)*param_2 = iVar1, iVar1 < 1)) {
    FUN_0c2149a4();
  }
                    /* WARNING: Could not recover jumptable at 0x0c214d12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 4))(param_1 + 0x10,param_2);
  return;
}


