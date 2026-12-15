// FUN_0ca13fd8 @ 0xca13fd8  (thumb)

undefined4 FUN_0ca13fd8(int *param_1,uint param_2)

{
  if ((int)(param_2 << 0x16) >> 0x16 == -1) {
    param_2 = param_2 + 1;
  }
  *param_1 = (param_2 & 0x3ff) + *param_1 + 4;
  return 0;
}


