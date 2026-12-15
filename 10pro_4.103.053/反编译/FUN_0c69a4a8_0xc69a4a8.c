// FUN_0c69a4a8 @ 0xc69a4a8  (thumb)

void FUN_0c69a4a8(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 200) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c69a4bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 200) + 0x34))(param_2);
    return;
  }
  return;
}


