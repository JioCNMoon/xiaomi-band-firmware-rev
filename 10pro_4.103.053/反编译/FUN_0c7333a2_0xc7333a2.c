// FUN_0c7333a2 @ 0xc7333a2  (thumb)

void FUN_0c7333a2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(iRam200eb21c + 0x10))(param_2);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7333ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eb228)();
    return;
  }
  return;
}


