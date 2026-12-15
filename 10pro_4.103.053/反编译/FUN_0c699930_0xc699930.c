// FUN_0c699930 @ 0xc699930  (thumb)

uint FUN_0c699930(void)

{
  uint uVar1;
  
  uVar1 = uRam20108b40;
  if (uRam20108b40 != 0) {
    if (*(char *)(uRam20108b40 + 0xd7) == '\x01') {
      uVar1 = (uint)*(byte *)(uRam20108b40 + 0xd8);
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


