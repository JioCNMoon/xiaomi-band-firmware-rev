// FUN_0c69a4c8 @ 0xc69a4c8  (thumb)

void FUN_0c69a4c8(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 200) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c69a4dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 200) + 0x38))(param_2);
    return;
  }
  return;
}


