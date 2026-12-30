// FUN_0c04323e @ 0xc04323e  (thumb)

undefined4 FUN_0c04323e(int param_1,undefined1 param_2)

{
  **(undefined1 **)(param_1 + 0x98) = param_2;
  if (-1 < (int)(*(uint *)(param_1 + 0x14) << 0x1d)) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 4;
    FUN_0c2f8da8();
  }
  return 0;
}


