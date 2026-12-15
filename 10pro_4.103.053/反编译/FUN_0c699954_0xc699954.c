// FUN_0c699954 @ 0xc699954  (thumb)

uint FUN_0c699954(void)

{
  uint uVar1;
  
  uVar1 = uRam20108b40;
  if (uRam20108b40 != 0) {
    if (*(char *)(uRam20108b40 + 0xd9) == '\x01') {
      uVar1 = (uint)*(byte *)(uRam20108b40 + 0xda);
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


