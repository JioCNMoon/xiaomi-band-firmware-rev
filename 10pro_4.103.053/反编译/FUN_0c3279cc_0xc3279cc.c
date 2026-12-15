// FUN_0c3279cc @ 0xc3279cc  (thumb)

void FUN_0c3279cc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(undefined4 *)(param_2 + 0xb8) = param_4;
    *(undefined4 *)(param_2 + 0xb4) = param_3;
    *(undefined1 *)(param_2 + 0xbc) = param_5;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x100;
    return;
  }
  return;
}


