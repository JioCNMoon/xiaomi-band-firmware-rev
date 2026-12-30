// FUN_0c09e050 @ 0xc09e050  (thumb)

void FUN_0c09e050(byte *param_1,undefined4 *param_2)

{
  if (param_1 == (byte *)0x0) {
    *param_2 = 0;
    param_2[1] = 0;
    return;
  }
  if ((*param_1 & 0xfd) != 1) {
    *param_2 = 0xffffffff;
    param_2[1] = 0xffffffff;
    return;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x38);
  param_2[1] = *(undefined4 *)(param_1 + 0x3c);
  return;
}


