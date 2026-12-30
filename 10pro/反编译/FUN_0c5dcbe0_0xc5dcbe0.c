// FUN_0c5dcbe0 @ 0xc5dcbe0  (thumb)

void FUN_0c5dcbe0(void)

{
  int iVar1;
  
  func_0x0c4c8980(0x20123e18);
  iVar1 = *(int *)(iRam20123df8 + 0x18);
  if (*(char *)(iVar1 + 0xc) != '\x01') {
    FUN_0c5d62f8(iRam20123df8,0x200ddbfc,4,1);
    *(undefined1 *)(iVar1 + 0xc) = 1;
    return;
  }
  return;
}


