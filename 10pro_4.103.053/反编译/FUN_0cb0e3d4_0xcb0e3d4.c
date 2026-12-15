// FUN_0cb0e3d4 @ 0xcb0e3d4  (thumb)

void FUN_0cb0e3d4(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x1e0) = 0;
    *(undefined1 *)(param_1 + 0x1e4) = 0;
    FUN_0c561498(param_1,0,0x20);
    FUN_0c561498(param_1 + 0xe0,0,0xc0);
    FUN_0c561498(param_1 + 0x1a0,0,0x40);
    (*(code *)0x2767f5)(param_1 + 0xa0,0,0x40);
    return;
  }
  FUN_0c561638(4,0x2cd115e0,0x2cd115c4,(int)cRam2ce47c6c,0x2cd115e0);
  return;
}


