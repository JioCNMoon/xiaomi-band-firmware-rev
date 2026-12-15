// FUN_0c5f0c54 @ 0xc5f0c54  (thumb)

void FUN_0c5f0c54(int *param_1,undefined4 param_2)

{
  FUN_0ca4ef40(4,0,0x2cc42434,0x2cc422e8,0x2cc1c750);
  FUN_0c5ee0c8(param_1,param_2);
  if (*(char *)(param_1[5] + 0x14c) == '\x02') {
    if (*(code **)(*param_1 + 0x3c) != (code *)0xc5f0971) {
                    /* WARNING: Could not recover jumptable at 0x0c5f0ca8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x3c))(param_1);
      return;
    }
    if (param_1[2] != 0) {
      FUN_0ca47014();
      param_1[2] = 0;
      return;
    }
  }
  return;
}


