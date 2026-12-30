// FUN_0c515828 @ 0xc515828  (thumb)

void FUN_0c515828(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam201181c0;
  uRam20118180 = 0;
  uRam20118181 = 0;
  iVar2 = iRam201181c0;
  FUN_0c130d20(6,0x2cbc3a14,0x2cb8858c,0x2cd2d09c,iRam201181c0);
  if (iVar1 - 0xbU < 10) {
    cRam20118110 = '\x01';
  }
  else if (iVar1 - 6U < 5) {
    cRam20118110 = '\x02';
  }
  else {
    cRam20118110 = (iVar1 - 1U < 5) << 2;
  }
  FUN_0c130d20(6,0x2cbc3a30,0x2cb8858c,0x2cd2d0c4,iVar2);
  return;
}


