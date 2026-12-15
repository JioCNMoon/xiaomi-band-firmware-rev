// FUN_0c6c89b4 @ 0xc6c89b4  (thumb)

void FUN_0c6c89b4(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x78) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6c89c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x78) + 0x20))(param_2);
    return;
  }
  return;
}


