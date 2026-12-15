// FUN_0c924bd0 @ 0xc924bd0  (thumb)

undefined1 FUN_0c924bd0(uint param_1)

{
  ushort *puVar1;
  
  puVar1 = *(ushort **)((param_1 * 0x5dfbbbaa >> 0x18) * 4 + 0x2ce09840);
  if ((puVar1 != (ushort *)0x0) && (*puVar1 == param_1)) {
    if ((*(uint *)(puVar1 + 2) & 1) != 0) {
      return *(undefined1 *)((int)puVar1 + 7);
    }
    return 0;
  }
  return 0;
}


