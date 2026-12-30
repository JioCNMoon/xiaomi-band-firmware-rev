// FUN_0c9aa5a2 @ 0xc9aa5a2  (thumb)

void FUN_0c9aa5a2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0c9ac7cc(0x2cba7dc0,0,*(int *)(param_1 + 8),param_4,param_4);
    if (*(code **)(param_1 + 0x28) == (code *)0x0) {
      (*pcRam200eb66c)(param_1);
      return;
    }
    (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 8));
  }
  return;
}


