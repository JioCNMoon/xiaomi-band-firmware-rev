// FUN_0c477824 @ 0xc477824  (thumb)

void FUN_0c477824(undefined4 *param_1,int param_2)

{
  if (-1 < *(int *)(param_2 + 0x14) << 0x1e) {
    if (((code *)param_1[0x58] != (code *)0x0) && (*(int *)(param_2 + 4) != 0)) {
      (*(code *)param_1[0x58])();
    }
    *(undefined4 *)(param_2 + 4) = 0;
    FUN_0c477752(*param_1,param_2);
  }
  return;
}


