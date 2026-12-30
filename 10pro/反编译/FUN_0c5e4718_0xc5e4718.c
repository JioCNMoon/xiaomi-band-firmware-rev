// FUN_0c5e4718 @ 0xc5e4718  (thumb)

void FUN_0c5e4718(void)

{
  int iVar1;
  uint uVar2;
  
  if (cRam201244a4 != '\0') {
    uVar2 = (uint)bRam201244a5;
    if (uVar2 != 0) {
      uVar2 = 1;
    }
    uRam20124491 = (undefined1)uVar2;
    FUN_0c130d20(6,0x2cbf8f14,0x2cbf71b0,0x2cd4301c,uVar2);
    iVar1 = FUN_0c5e14b0();
    if (iVar1 == 4) {
      FUN_0c5e45d8();
    }
    else {
      FUN_0c130d20(4,0x2cbf8e9c,0x2cbf71b0,0x2cd42ff4,uVar2);
    }
    cRam201244a4 = '\0';
  }
  uRam201243ed = 0;
  return;
}


