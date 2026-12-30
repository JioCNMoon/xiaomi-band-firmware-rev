// FUN_0c43c2e4 @ 0xc43c2e4  (thumb)

void FUN_0c43c2e4(void)

{
  int iVar1;
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cb94fb8,0x2cb94ac8,0x2cd1e708,in_r3);
  iVar1 = FUN_0c43ae58();
  if (iVar1 == 1) {
    if (iRam2010f9a8 != 0) {
      FUN_0c9b2c70(iRam2010f9a8,0x5265bf6);
      FUN_0c9b2b6c(iRam2010f9a8,0);
    }
  }
  else {
    iRam2010f9a8 = FUN_0c9b2a54(0x2cb94f74);
    if (iRam2010f9a8 == 0) {
      FUN_0c130d20(3,0x2cb94fdc,0x2cb94ac8,0x2cd1e708,in_r3);
    }
  }
  FUN_0c130d20(6,0x2cb94ffc,0x2cb94ac8,0x2cd1e708,in_r3);
  return;
}


