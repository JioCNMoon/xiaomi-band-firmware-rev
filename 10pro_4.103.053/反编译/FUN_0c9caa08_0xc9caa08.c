// FUN_0c9caa08 @ 0xc9caa08  (thumb)

void FUN_0c9caa08(int param_1,uint param_2)

{
  if (param_2 < 2) {
    param_2 = 2;
  }
  *(uint *)(iRam201200c8 + param_1 * 0x20) = param_2 - 1;
  return;
}


