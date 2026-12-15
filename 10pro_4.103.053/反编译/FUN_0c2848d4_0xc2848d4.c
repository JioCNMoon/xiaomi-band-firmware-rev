// FUN_0c2848d4 @ 0xc2848d4  (thumb)

undefined4 FUN_0c2848d4(int param_1)

{
  if (param_1 != 0) {
    FUN_0c280a18(param_1 + 0x18);
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0c2b47b0();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    FUN_0c278508(param_1 + 0x18,0xc284459);
    return 0;
  }
  return 0xffffffea;
}


