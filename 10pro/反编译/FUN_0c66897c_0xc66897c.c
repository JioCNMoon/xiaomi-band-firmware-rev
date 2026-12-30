// FUN_0c66897c @ 0xc66897c  (thumb)

void FUN_0c66897c(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  *(undefined1 *)(param_2 + 8) = param_4;
  *(byte *)(param_2 + 9) = (*(byte *)(param_1 + 0x14) & 1) << 1 | *(byte *)(param_1 + 0x12) & 1;
  *(undefined1 *)(param_2 + 10) = *(undefined1 *)(param_1 + 0x15);
  return;
}


