// FUN_0c9e4160 @ 0xc9e4160  (thumb)

void FUN_0c9e4160(void)

{
  int iVar1;
  
  iVar1 = FUN_0c9e1be4(uRam20140a38);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccb8d28,0x2ccb8a5c,0x2cdc0ad4);
  }
  else {
    iVar1 = FUN_0c12a8bc(iRam20140a3c + 0x100,0x60,0x2cb417c4,iVar1);
    if (iVar1 < 1) {
      FUN_0c130d20(3,0x2ccb8cc4,0x2ccb8a5c,0x2cdc0ad4,iVar1);
    }
    else {
      FUN_0c130d20(4,0x2ccb8d00,0x2ccb8a5c,0x2cdc0ad4,iRam20140a3c + 0x100);
      iVar1 = FUN_0c9e5318(iRam20140a3c + 0x100,3,1,0,0,0);
      if (iVar1 == 0) {
        FUN_0c130d20(4,0x2ccb8d48,0x2ccb8a5c,0x2cdc0af8);
        uRam20140a48 = 1;
        FUN_0c9e1dbc(uRam20140a38,0);
        return;
      }
    }
  }
  FUN_0c130d20(4,0x2ccb8d78,0x2ccb8a5c,0x2cdc0af8);
  return;
}


