// FUN_0c9e2294 @ 0xc9e2294  (thumb)

uint FUN_0c9e2294(int param_1)

{
  int iVar1;
  
  if (((*(undefined1 **)(param_1 + 0xb4))[0x58] != '\0') && (*(byte *)(param_1 + 3) != 0)) {
    return (uint)*(byte *)(param_1 + 3);
  }
  iVar1 = FUN_0c9dfbf0(**(undefined1 **)(param_1 + 0xb4));
  return (uint)(iVar1 << 0x18) >> 0x1f;
}


