// FUN_0c7113ac @ 0xc7113ac  (thumb)

void FUN_0c7113ac(int param_1)

{
  if (*(int *)(param_1 + 0x48) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7113b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x48) + 0x38))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc7b4b4,0x2cdd63f4,0x2cc7b4bc);
  return;
}


