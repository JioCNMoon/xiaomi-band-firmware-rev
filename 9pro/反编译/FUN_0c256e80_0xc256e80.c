// FUN_0c256e80 @ 0xc256e80  (thumb)

uint FUN_0c256e80(void)

{
  uint uVar1;
  
  uVar1 = uRam200cd6ec;
  if (uRam200cd6ec != 0) {
    uVar1 = (uint)*(byte *)(uRam200cd6ec + 1);
  }
  return uVar1;
}


