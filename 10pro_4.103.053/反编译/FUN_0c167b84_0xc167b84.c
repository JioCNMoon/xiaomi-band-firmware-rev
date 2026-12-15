// FUN_0c167b84 @ 0xc167b84  (thumb)

void FUN_0c167b84(byte *param_1,undefined4 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0;
  if ((param_1 != (byte *)0x0) && ((*param_1 & 0xfd) == 1)) {
    *param_2 = *(undefined4 *)(param_1 + 0x50);
    param_2[1] = *(undefined4 *)(param_1 + 0x54);
  }
  return;
}


