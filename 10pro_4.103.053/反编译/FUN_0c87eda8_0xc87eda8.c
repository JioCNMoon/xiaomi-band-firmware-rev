// FUN_0c87eda8 @ 0xc87eda8  (thumb)

undefined4 FUN_0c87eda8(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x90) << 0x1f) < 0) {
    if (*(int *)(param_1 + 0x78) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) & 0xfe;
    return 1;
  }
  FUN_0ca4ef40(6,0,0x2ccc1834,0x2ccc173c,0x2cdfa39c);
  return 1;
}


