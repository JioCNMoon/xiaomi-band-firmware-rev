// FUN_0c813bf8 @ 0xc813bf8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c813bf8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2ccad840,0x2ccac298,_FUN_0c813c24);
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c813c1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x30))();
      return;
    }
  }
  return;
}


