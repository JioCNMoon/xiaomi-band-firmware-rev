// FUN_0c924b94 @ 0xc924b94  (thumb)

uint FUN_0c924b94(uint param_1)

{
  uint uVar1;
  ushort *puVar2;
  
  puVar2 = *(ushort **)((param_1 * 0x5dfbbbaa >> 0x18) * 4 + 0x2ce09840);
  if (puVar2 == (ushort *)0x0) {
    return 0;
  }
  if (*puVar2 == param_1) {
    uVar1 = *(uint *)(puVar2 + 2) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


