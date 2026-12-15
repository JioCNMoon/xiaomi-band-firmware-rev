// FUN_0c99d5e0 @ 0xc99d5e0  (thumb)

int FUN_0c99d5e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [2];
  undefined2 uStack_48;
  undefined1 auStack_46 [22];
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  uRam2011e64c = param_2;
  uRam2011e650 = param_1;
  FUN_0c9945e0();
  if (cRam2011df04 == '\x01') {
    return 0;
  }
  iRam200ec110 = FUN_0c991c3c(0);
  if (iRam200ec110 != 0xffff) {
    iVar1 = FUN_0c9956dc();
    if (iVar1 == 0) {
      FUN_0c991dbc(iRam200ec110);
      iRam200ec110 = 0xffff;
    }
    else {
      iVar1 = FUN_0c9957e8();
      FUN_0c991a44(*(undefined4 *)(iVar1 + 4));
      FUN_0c9917e4(0x2011df04,0,0x2a4);
      FUN_0c9917e4(&iStack_58,0,8);
      FUN_0c9917e4(auStack_50,0);
      FUN_0c9917e4(0x2011defc,0,5);
      iVar1 = FUN_0c991804(0x2011e1a4,0);
      if (iVar1 != 0) {
        iVar2 = FUN_0c9957e8();
        FUN_0c991a9c(*(undefined4 *)(iVar2 + 4));
        FUN_0c995744();
        FUN_0c991dbc(iRam200ec110);
        iRam200ec110 = 0xffff;
        return iVar1;
      }
      pcRam2011df24 = (code *)0xc99d521;
      uRam2011e19f = 0;
      uRam2011df28 = 0xc99d541;
      cRam2011df04 = '\x01';
      iRam2011def4 = iVar1;
      iRam2011def4 = FUN_0c9917ac(0x6c);
      if (iRam2011def4 != 0) {
        FUN_0c9917e4(iRam2011def4,0,0x6c);
        FUN_0c99163c(0x2011df18,0x2ccf1b90);
        uRam2011df14 = 8;
        uStack_54 = uRam2011df18;
        auStack_50[0] = uRam2011df18;
        iStack_58 = iVar1;
        iVar1 = FUN_0c994b24(auStack_50);
        if (iVar1 == 0) {
          uStack_48 = 0x1c00;
          func_0x0cbbb0c0(auStack_46,0x2ccf1ba0);
          uStack_30 = 0x2011df04;
          uStack_2c = 200;
          iVar1 = FUN_0c991b88(0x2011df08,0xc991ea5,&uStack_48);
          if (iVar1 == 0) {
            iVar1 = FUN_0c9957e8();
            FUN_0c991a9c(*(undefined4 *)(iVar1 + 4));
            iVar1 = FUN_0c994d6c(0x2011e070,300,0xc992271,0);
            if (iVar1 == 0xd) {
              uRam2011ded8 = 0;
              uRam2011dedc = 0;
              uRam2011def0 = 0;
              uRam2011ded4 = 0x411;
              uRam2011df30 = 1;
              FUN_0c994f54(*(undefined4 *)(iRam2011e200 + 0x3c));
              return 0;
            }
          }
          FUN_0c994c80();
        }
      }
      iVar1 = FUN_0c9957e8();
      FUN_0c991a9c(*(undefined4 *)(iVar1 + 4));
      if (iRam2011def4 != 0) {
        FUN_0c9917bc();
        iRam2011def4 = 0;
      }
      (*pcRam2011df24)(0,1);
    }
  }
  return 0xff;
}


