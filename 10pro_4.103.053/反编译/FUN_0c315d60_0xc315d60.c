// FUN_0c315d60 @ 0xc315d60  (thumb)

void FUN_0c315d60(int *param_1)

{
  *(undefined4 *)(*param_1 + 0x14) = 0x31;
                    /* WARNING: Could not recover jumptable at 0x0c315d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)();
  return;
}


