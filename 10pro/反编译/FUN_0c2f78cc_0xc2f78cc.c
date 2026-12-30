// FUN_0c2f78cc @ 0xc2f78cc  (thumb)

void FUN_0c2f78cc(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xc0) = *param_2;
    *(undefined2 *)(param_1 + 0xc4) = *(undefined2 *)(param_2 + 1);
    return;
  }
  FUN_0c2e8f40(param_1 + 0xc0);
  return;
}


