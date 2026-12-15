// FUN_0c6e28ec @ 0xc6e28ec  (thumb)

uint FUN_0c6e28ec(void)

{
  byte bVar1;
  uint uVar2;
  
  if (iRam2010988c != 0) {
    FUN_0ca4584c(iRam2010988c + 0x3e28);
    bVar1 = *(byte *)(iRam2010988c + 0x3e24);
    FUN_0ca458a8(iRam2010988c + 0x3e28);
    return (uint)bVar1;
  }
  uVar2 = FUN_0c9141f0(0x2cc7350c,0x2cc73504);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  return uVar2;
}


