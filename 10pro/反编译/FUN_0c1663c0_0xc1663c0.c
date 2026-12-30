// FUN_0c1663c0 @ 0xc1663c0  (thumb)

undefined4 FUN_0c1663c0(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iStack_1c;
  
  iStack_1c = param_4;
  FUN_0c3220e4();
  FUN_0c166180();
  iStack_1c = 0;
  uVar1 = func_0x0c4c8818();
  uVar2 = FUN_0c172218();
  iVar4 = iRam200fe19c;
  if (param_1 == 0) {
    param_1 = uVar2;
  }
  if ((0xff < param_1) || (iRam200fe19c != 0)) {
    FUN_0c172280();
    iVar3 = FUN_0c172294(param_1);
    if ((iVar3 == 0) && (iVar4 == 0)) {
      iVar4 = FUN_0c1722c4(param_1);
      if (iVar4 != 0) {
        FUN_0c1653f8();
      }
    }
    else {
      iVar3 = FUN_0c1722ac(param_1);
      if (((iVar3 == 0) && (iVar3 = FUN_0c1722b8(param_1), iVar3 == 0)) && (iVar4 == 0)) {
        iVar4 = FUN_0c1722c4(param_1);
        if (iVar4 == 0) {
          uRam200c8e80 = 0xffffffea;
        }
        else {
          func_0x0c4c83c0(0xa93,0x2cccd935,0x2ccd455d,0,param_1);
          func_0x0c4c83c0(0xa90,0x2cccd953);
          uRam200c8e80 = 0xffffff83;
        }
      }
      else {
        FUN_0c0ef91c(0x200c8d0c);
        func_0x0c4c7b58(0);
        uRam200fe148 = 0;
        FUN_0c0ef9bc(0x200c8d0c,0xffffffff);
        if (cRam200c8e5c != cRam200c8e5d) {
          FUN_0c130d20(2,0x2cccd91a);
        }
        FUN_0c12a2e8(uRam200c8e84,&iStack_1c);
        if (iStack_1c < 2) {
          FUN_0c1470d0(uRam200c8e84);
        }
        if (iRam200c8e54 < 1) {
          if (0 < iRam200c8e4c) {
            uRam200c8e38 = 0;
            if (iRam200c8e4c == 2) {
              uRam200c8e2c = uRam200c8e3c;
              uRam200c8e30 = uRam200c8e40;
              uRam200c8e34 = uRam200c8e44;
              uRam200c8e38 = (undefined1)uRam200c8e48;
            }
            iRam200c8e4c = iRam200c8e4c + -1;
          }
        }
        else {
          iRam200c8e54 = 0;
        }
        uRam200c8c35 = 1;
        if (0 < iRam200c8e60) {
          iRam200c8e60 = iRam200c8e60 + -1;
        }
        uRam200c8e80 = 0;
      }
      iVar4 = FUN_0c1722c4(param_1);
      if (iVar4 != 0) {
        FUN_0c1653f8();
      }
      if (pcRam200c8e88 != (code *)0x0) {
        (*pcRam200c8e88)(uRam200c8e80);
      }
    }
  }
  func_0x0c4c8bb0(uVar1);
  return 0;
}


