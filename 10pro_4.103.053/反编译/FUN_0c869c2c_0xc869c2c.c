// FUN_0c869c2c @ 0xc869c2c  (thumb)

bool FUN_0c869c2c(void)

{
  int iVar1;
  
  if (sRam20116898 == 0) {
    return false;
  }
  iVar1 = FUN_0c869b94();
  if (iVar1 != 0) {
    return (*(ushort *)(iVar1 + 0x18) & 0x180) == 0x80;
  }
  return false;
}


