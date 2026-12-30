// FUN_0c314ec6 @ 0xc314ec6  (thumb)

void FUN_0c314ec6(int param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = *(byte *)(param_1 + 0x121);
  cVar1 = *param_2;
  bVar3 = bVar2 & 7;
  if ((cVar1 != '\0') && ((bVar2 & 0x80) != 0)) {
    bVar3 = (byte)(((uint)bVar2 << 0x1a) >> 0x1d);
  }
  *(byte *)(param_1 + 0x121) = bVar3;
  if (cVar1 == '\0') {
    FUN_0c314450();
  }
  return;
}


