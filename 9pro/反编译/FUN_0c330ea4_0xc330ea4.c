// FUN_0c330ea4 @ 0xc330ea4  (thumb)

void FUN_0c330ea4(byte *param_1,uint param_2)

{
  if ((param_2 & 3) == 3) {
    *param_1 = *param_1 & 0xfe;
  }
  if ((param_2 & 0xc) == 0xc) {
    *param_1 = *param_1 & 0xfd;
  }
  if ((int)(param_2 << 0x1b) < 0) {
    *param_1 = *param_1 & 0xfb;
  }
  return;
}


