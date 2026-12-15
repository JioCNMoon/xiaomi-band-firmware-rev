// FUN_0c869c32 @ 0xc869c32  (thumb)

bool FUN_0c869c32(void)

{
  int iVar1;
  
  iVar1 = FUN_0c869b94();
  if (iVar1 != 0) {
    return (*(ushort *)(iVar1 + 0x18) & 0x180) == 0x80;
  }
  return false;
}


