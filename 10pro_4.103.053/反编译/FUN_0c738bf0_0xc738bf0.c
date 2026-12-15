// FUN_0c738bf0 @ 0xc738bf0  (thumb)

void FUN_0c738bf0(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0c8d9024(1);
    FUN_0c8d91f0(0);
  }
  else {
    if (param_2 != 1) {
      return;
    }
    FUN_0c8d9024(0);
    FUN_0c8d91f0(1);
  }
  (*(code *)0x1c065829)(param_1 + 0x68,param_2);
  return;
}


