// FUN_0c0fff1c @ 0xc0fff1c  (thumb)

byte FUN_0c0fff1c(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = FUN_0c0ffbb0();
  bVar1 = *(byte *)(iVar3 + 8);
  if (bVar1 == 1) {
    bVar2 = 0;
  }
  else {
    bVar2 = bVar1 & 0xf;
    if ((bVar1 & 0xf) != 0) {
      bVar2 = 1;
    }
  }
  return bVar2;
}


