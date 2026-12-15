// FUN_0c7f50f4 @ 0xc7f50f4  (thumb)

void FUN_0c7f50f4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == 1) {
    iVar2 = FUN_0c7f010c();
                    /* WARNING: Could not recover jumptable at 0x0c7f5132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 4))();
    return;
  }
  if (param_1 != 2) {
    if (param_1 == 0) {
      FUN_0c7f49d4();
      puVar1 = (undefined4 *)FUN_0c7f010c();
                    /* WARNING: Could not recover jumptable at 0x0c7f5116. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar1)();
      return;
    }
    FUN_0ca4ef40(3,0,0x2cca74d8,0x2cc85440,0x2cde9730,param_1);
    return;
  }
  iVar2 = FUN_0c7f010c();
                    /* WARNING: Could not recover jumptable at 0x0c7f5124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 8))();
  return;
}


