// FUN_0c660994 @ 0xc660994  (thumb)

undefined2 FUN_0c660994(uint param_1)

{
  if ((param_1 & 1) != 0) {
    return 0;
  }
  if (3 < *(byte *)(param_1 - 4)) {
    return 0;
  }
  return *(undefined2 *)((uint)*(byte *)(param_1 - 4) * 0x10 + 0x201279f4);
}


