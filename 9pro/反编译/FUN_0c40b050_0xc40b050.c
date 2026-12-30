// FUN_0c40b050 @ 0xc40b050  (thumb)

void FUN_0c40b050(ushort *param_1)

{
  param_1[0x10] = 0;
  param_1[0x11] = 0x3f80;
  *(float *)(param_1 + 0xc) = 1.0 / *(float *)(param_1 + 4);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_1 + 2);
  (*(code *)0x27674d)(*(undefined4 *)(param_1 + 0xe),0,(uint)*param_1 << 2);
  return;
}


