// FUN_0c33f908 @ 0xc33f908  (thumb)

int FUN_0c33f908(void)

{
  int iVar1;
  
  if ((-1 < iRam20101c20 << 0x1f) && (iVar1 = FUN_0c9ca63c(), iVar1 != 0)) {
    iVar1 = FUN_0c9c1e5c(0x1c);
    if (iVar1 != 0) {
      FUN_0c33bd0c(iVar1,0xc33e459);
    }
    iRam20101c28 = iRam20101c28 + 1;
    iRam20101c24 = iVar1;
    FUN_0c9ca6a0(0x20101c20);
    return iRam20101c24;
  }
  return iRam20101c24;
}


