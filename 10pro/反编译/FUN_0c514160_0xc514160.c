// FUN_0c514160 @ 0xc514160  (thumb)

void FUN_0c514160(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x54) != 0) {
      func_0x0c4c8d00(*(int *)(param_1 + 0x54),param_1);
      if (param_2 == 0) {
        codec_hw_open();
      }
      else {
        FUN_0c513e2c(*(undefined4 *)(param_1 + 0x54));
      }
      FUN_0c513dd8(*(undefined4 *)(param_1 + 0x54),param_2);
    }
    return;
  }
  return;
}


