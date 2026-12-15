// FUN_0c69990c @ 0xc69990c  (thumb)

uint FUN_0c69990c(void)

{
  uint uVar1;
  
  uVar1 = uRam20108b40;
  if (uRam20108b40 != 0) {
    if (*(char *)(uRam20108b40 + 0xd4) == '\x01') {
      uVar1 = (uint)*(byte *)(uRam20108b40 + 0xd5);
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


