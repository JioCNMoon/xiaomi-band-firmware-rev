// backpress @ 0xc9c6a1c  (thumb)

undefined4 backpress(uint param_1)

{
  if (param_1 < 0x1f) {
    return *(undefined4 *)(param_1 * 4 + 0x2cdbd418);
  }
  FUN_0c130d20(3,0x2cbbf670,0x2cb8991c,0x2cdbd2ac,param_1);
  return 0x2cb48214;
}


