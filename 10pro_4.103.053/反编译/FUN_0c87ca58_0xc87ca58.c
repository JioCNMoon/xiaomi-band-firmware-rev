// FUN_0c87ca58 @ 0xc87ca58  (thumb)

void FUN_0c87ca58(int param_1,undefined4 param_2)

{
  func_0x0c596d20(param_1,param_2,0);
  if (*(int *)(param_1 + 0x4c) != 0) {
    func_0x0c596b38();
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined2 *)(param_1 + 0x50) = 0;
  }
  *(byte *)(param_1 + 0x3e) = *(byte *)(param_1 + 0x3e) | 2;
  (*(code *)0x1c02b969)(param_1);
  return;
}


