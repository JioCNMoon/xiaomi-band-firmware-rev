// FUN_0c7114c4 @ 0xc7114c4  (thumb)

void FUN_0c7114c4(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x48) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7114cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x48) + 0x1c))(param_2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc7b4b4,0x2cdd6360,0x2cc7b4bc);
  return;
}


