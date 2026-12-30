// FUN_0c433fae @ 0xc433fae  (thumb)

void FUN_0c433fae(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x60) = *param_2;
  *(undefined4 *)(param_1 + 100) = param_2[1];
  *(undefined4 *)(param_1 + 0x68) = param_2[2];
  FUN_0c1f79c0();
  return;
}


