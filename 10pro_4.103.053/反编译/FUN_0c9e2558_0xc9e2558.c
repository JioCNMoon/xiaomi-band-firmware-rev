// FUN_0c9e2558 @ 0xc9e2558  (thumb)

uint FUN_0c9e2558(int param_1)

{
  uint uVar1;
  
  if (((*(undefined1 **)(param_1 + 0xb4))[0x58] != '\0') && (*(byte *)(param_1 + 3) != 0)) {
    return (uint)*(byte *)(param_1 + 3);
  }
  uVar1 = FUN_0c9dfbf0(**(undefined1 **)(param_1 + 0xb4));
  return ((uVar1 ^ 0x10) << 0x1b) >> 0x1f;
}


