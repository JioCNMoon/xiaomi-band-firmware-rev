// FUN_0c992824 @ 0xc992824  (thumb)

undefined4 FUN_0c992824(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam2011df04 != '\x03') {
    iVar1 = FUN_0c9957e8();
    FUN_0c991a44(*(undefined4 *)(iVar1 + 4));
    if (cRam2011e1aa != '\0') {
      cRam2011e1aa = '\0';
    }
    cRam2011df04 = 2;
    if (*(int *)(iRam2011e200 + 0x38) == 0) {
      uVar2 = 0xff;
    }
    else {
      uRam2011de9c = 0x412;
      uRam2011dea0 = 0;
      uRam2011dea4 = 0;
      FUN_0c994f54(*(undefined4 *)(iRam2011e200 + 0x3c));
      FUN_0c9918a4(uRam2011e1a4);
      FUN_0c994db4();
      FUN_0c994dd0();
      if (iRam200ec110 != 0) {
        FUN_0c991d50();
        FUN_0c991dbc(iRam200ec110);
        iRam200ec110 = 0;
      }
      uVar2 = FUN_0c994c80();
      FUN_0c991c08(uRam2011df08);
      FUN_0c9916d8(0x2011df18);
      uRam2011df18 = 0;
      FUN_0c9919bc(0x2011e1a4);
      FUN_0c9917e4(0x2011df04,0,0x2a4);
      if (iRam2011def4 != 0) {
        FUN_0c9917bc();
        iRam2011def4 = 0;
      }
    }
    cRam2011df04 = 3;
    iVar1 = FUN_0c9957e8();
    FUN_0c991a9c(*(undefined4 *)(iVar1 + 4));
    FUN_0c995744();
    return uVar2;
  }
  return 0;
}


