// FUN_0c14aab4 @ 0xc14aab4  (thumb)

void FUN_0c14aab4(undefined4 param_1,undefined4 param_2,float param_3,int param_4)

{
  if (0.0 < param_3) {
    *(undefined4 *)(param_4 + 0xe0) = param_1;
    *(undefined4 *)(param_4 + 0xe4) = param_2;
    *(float *)(param_4 + 0xe8) = param_3;
    *(undefined1 *)(param_4 + 4) = 2;
    *(undefined1 *)(param_4 + 0x7c) = 1;
    return;
  }
  func_0x0c19604c(param_3);
  FUN_0c175ce8(3,0x2cbdafc4,0x26f,0x2cd81548,0x2cbdb03c);
  return;
}


