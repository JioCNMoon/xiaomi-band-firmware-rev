// FUN_0c9e22bc @ 0xc9e22bc  (thumb)

uint FUN_0c9e22bc(int param_1)

{
  uint uVar1;
  
  if (((*(undefined1 **)(param_1 + 0xb4))[0x58] != '\0') && (*(byte *)(param_1 + 3) != 0)) {
    return (uint)*(byte *)(param_1 + 3);
  }
  uVar1 = FUN_0c9dfbf0(**(undefined1 **)(param_1 + 0xb4));
  return ((uVar1 ^ 0x20) << 0x1a) >> 0x1f;
}


