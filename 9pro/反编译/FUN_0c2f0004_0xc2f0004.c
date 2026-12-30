// FUN_0c2f0004 @ 0xc2f0004  (thumb)

void FUN_0c2f0004(int param_1)

{
  uRam200d1a4c = *(undefined4 *)(param_1 + 4);
  FUN_0c06b0e8(7,0x2c6edb72,uRam200d1a4c,*(undefined1 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc)
               ,*(undefined4 *)(param_1 + 0x14));
  if (*(int *)(param_1 + 0x14) == 1) {
    FUN_0c2efff0();
  }
  return;
}


