// FUN_0c9af338 @ 0xc9af338  (thumb)

void FUN_0c9af338(void)

{
  int iVar1;
  
  if ((cRam2013f168 == '\0') &&
     (iVar1 = FUN_0c2265f8(uRam2013f148,0x2013f16c,0x2ccf2f44,&UNK_0ca6f055), -1 < iVar1)) {
    cRam2013f168 = 1;
    uRam2013f218 = FUN_0c9e4a84();
    iVar1 = Cmd();
    if (iVar1 == 0) {
      uRam2013f220 = FUN_0c404014();
    }
    else {
      uRam2013f220 = 500;
    }
    uRam2013f228 = 0;
    uRam2013f238 = 0;
    uRam2013f230 = 0;
    FUN_0c130d20(6,0x2ccad1ec,0x2ccadd1c,0x2cdbba48);
    return;
  }
  return;
}


