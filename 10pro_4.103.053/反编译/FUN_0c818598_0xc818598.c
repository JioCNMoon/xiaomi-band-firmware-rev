// FUN_0c818598 @ 0xc818598  (thumb)

void FUN_0c818598(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    param_1 = 1;
  }
  uRam20115166 = 0;
  uRam20115165 = 0;
  FUN_0c81bf58(1,param_1);
  iVar1 = FUN_0c81e0f4();
  if (*(int *)(iVar1 + 4) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c8185c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iVar1 + 4) + 0x2c))();
    return;
  }
  return;
}


