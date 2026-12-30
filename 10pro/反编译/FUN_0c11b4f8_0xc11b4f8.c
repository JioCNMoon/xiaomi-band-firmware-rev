// FUN_0c11b4f8 @ 0xc11b4f8  (thumb)

byte * FUN_0c11b4f8(void)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)FUN_0c1186c8();
  if ((pbVar2 != (byte *)0x0) &&
     (bVar1 = *pbVar2, pbVar2 = (byte *)(bVar1 & 0x20), (bVar1 & 0x20) != 0)) {
    pbVar2 = (byte *)FUN_0c11b36c();
    return pbVar2;
  }
  return pbVar2;
}


