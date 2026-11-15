//  @ 0xc433fae  (thumb)

void FUN_0c433fae(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x60) = *param_2;
  *(undefined4 *)(param_1 + 100) = param_2[1];
  *(undefined4 *)(param_1 + 0x68) = param_2[2];
  func_0x0c1f79c0();
  return;
}


