// FUN_0c16a536 @ 0xc16a536  (thumb)

void FUN_0c16a536(int param_1,uint param_2)

{
  if (*(char *)(param_1 + 0x1c) != '\0') {
    param_2 = (param_2 & 0xff) << 8 | param_2 >> 8 & 0xff;
  }
  FUN_0c14abd6(param_1 + 4,param_2);
  return;
}


