// FUN_0c7a3268 @ 0xc7a3268  (thumb)

void FUN_0c7a3268(void)

{
  int iVar1;
  undefined8 uVar2;
  
  if (cRam201115ad != '\0') {
    iVar1 = FUN_0c8fadf4();
    iVar1 = iVar1 - iRam20111578;
    cRam201115ad = '\0';
    FUN_0ca4ef40(6,0,0x2cc9935c,0x2cc966e4,0x2cde3248,uRam20111540,uRam20111544,uRam20111548,
                 uRam2011154c,uRam20111550);
    uVar2 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0x28,5,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),iVar1,0x20111540,5);
  }
  return;
}


