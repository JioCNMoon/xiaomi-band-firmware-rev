// jEj @ 0xc0b92a4  (thumb)

void jEj(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x54) << 0x1b)) {
      FUN_0c0adae4();
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) & 0xef;
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_0c078744(param_1);
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_0c078744();
    }
  }
  return;
}


