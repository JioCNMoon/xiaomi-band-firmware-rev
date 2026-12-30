// FUN_0c014278 @ 0xc014278  (thumb)

undefined4 FUN_0c014278(int param_1,undefined1 *param_2)

{
  if (param_1 == 0) {
    return 3;
  }
  if (*(byte *)(param_1 + 0x78c) != 0) {
    *param_2 = *(undefined1 *)((*(byte *)(param_1 + 0x78c) - 1) * 0xc + param_1 + 0x790);
    return 0;
  }
  return 1;
}


