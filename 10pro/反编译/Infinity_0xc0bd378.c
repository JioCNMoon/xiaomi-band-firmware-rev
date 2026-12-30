// Infinity @ 0xc0bd378  (thumb)

void Infinity(int param_1,undefined4 param_2)

{
  *(short *)(param_1 + 0x34) = (short)param_2;
  *(char *)(param_1 + 0x36) = (char)((uint)param_2 >> 0x10);
  FUN_0c078744();
  return;
}


