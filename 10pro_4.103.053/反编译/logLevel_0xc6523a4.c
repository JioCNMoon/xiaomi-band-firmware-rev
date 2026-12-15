// logLevel @ 0xc6523a4  (thumb)

uint logLevel(void)

{
  uint uVar1;
  
  uVar1 = uRam20106c24;
  if ((uRam20106c24 != 0) && (uVar1 = *(uint *)(uRam20106c24 + 0x2c) & 0xffff00, uVar1 != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}


