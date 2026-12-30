// FUN_0c504794 @ 0xc504794  (thumb)

void FUN_0c504794(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0c9fe6fc(0x2cbc0034,0x2cbc0024);
  if (iVar2 != 0x98) {
    FUN_0c130d20(4,0x2cbc0054,0x2cb7aa24,0x2cd2c1d4,iVar2,0x98);
    FUN_0c9fe9b4(0x2cbc0034,0x2cbc0024);
    return;
  }
  cVar1 = FUN_0c9fe910(0x2cbc0034,0x2cbc0024,0x200d81b8,0x98);
  if (cVar1 != '\0') {
    cRam200d824d = 1;
    return;
  }
  FUN_0c130d20(6,0x2cb95a30,0x2cb8629c,0x2cd2c1d4);
  cRam200d824d = cVar1;
  return;
}


