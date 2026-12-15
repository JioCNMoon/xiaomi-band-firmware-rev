// FUN_0c81243c @ 0xc81243c  (thumb)

void FUN_0c81243c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2ccad390,0x2ccac298,0x2cdeb44c);
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c812462. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x30))();
      return;
    }
  }
  return;
}


