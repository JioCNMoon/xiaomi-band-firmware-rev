// FUN_0c5fc5f4 @ 0xc5fc5f4  (thumb)

void FUN_0c5fc5f4(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  cRam00000020 = ((byte)param_1 ^ bRam000000cc) + cRam00000020;
  bRam000000cc = 1;
  return;
}


