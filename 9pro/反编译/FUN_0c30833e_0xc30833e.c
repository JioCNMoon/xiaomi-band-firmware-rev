// FUN_0c30833e @ 0xc30833e  (thumb)

void FUN_0c30833e(int param_1)

{
  if ((*(int *)(param_1 + 0xec) != 0) || (*(int *)(param_1 + 0x118) != 0)) {
    *(undefined4 *)(param_1 + 0xec) = 0;
    FUN_0c3082a4(param_1);
  }
  if (*(code **)(param_1 + 0x58) != (code *)0x0) {
    (**(code **)(param_1 + 0x58))(param_1);
  }
  return;
}


