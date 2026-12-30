// FUN_0c330eae @ 0xc330eae  (thumb)

void FUN_0c330eae(byte *param_1,uint param_2,undefined4 param_3,byte param_4)

{
  char in_ZR;
  
  if (in_ZR != '\0') {
    *param_1 = param_4 & 0xfe;
  }
  if ((param_2 & 0xc) == 0xc) {
    *param_1 = *param_1 & 0xfd;
  }
  if ((int)(param_2 << 0x1b) < 0) {
    *param_1 = *param_1 & 0xfb;
  }
  return;
}


