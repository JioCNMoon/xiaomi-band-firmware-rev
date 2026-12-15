// FUN_0c993718 @ 0xc993718  (thumb)

uint FUN_0c993718(void)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_14;
  
  uStack_14 = 0x10020;
  if (uRam2011def0 != 0) {
    return uRam2011def0;
  }
  uRam2011e1a0 = 1;
  cVar1 = FUN_0c993e54(4,&uStack_14);
  if (cVar1 != '\0') {
    return uRam2011def0;
  }
  iVar2 = iRam2011df1c + (uint)uRam2011df20;
  uRam2011def0 = (uint)*(byte *)(iVar2 + -2) << 8 | (uint)*(byte *)(iVar2 + -3) << 0x10 |
                 (uint)*(byte *)(iVar2 + -1);
  return uRam2011def0;
}


