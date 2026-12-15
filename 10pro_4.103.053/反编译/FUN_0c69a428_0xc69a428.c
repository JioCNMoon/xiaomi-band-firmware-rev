// FUN_0c69a428 @ 0xc69a428  (thumb)

void FUN_0c69a428(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 200) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c69a43e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 200) + 0x40))(param_2,param_3);
    return;
  }
  return;
}


