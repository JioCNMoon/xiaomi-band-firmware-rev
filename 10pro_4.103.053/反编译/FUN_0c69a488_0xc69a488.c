// FUN_0c69a488 @ 0xc69a488  (thumb)

void FUN_0c69a488(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 200) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c69a49c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 200) + 0x30))(param_2);
    return;
  }
  return;
}


