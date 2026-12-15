// FUN_0c704760 @ 0xc704760  (thumb)

void FUN_0c704760(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = FUN_0c7045c8();
    *(int *)(param_1 + 0x34) = iVar1;
    if (iVar1 == 0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c704772. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x2c))();
  return;
}


