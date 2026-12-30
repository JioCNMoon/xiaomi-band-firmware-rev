// FUN_0c4436d2 @ 0xc4436d2  (thumb)

void FUN_0c4436d2(int param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = func_0x0c4c8310();
  iVar2 = *(int *)(iVar2 + 0x1c);
  if (iVar2 + 0x150 < 0 == SCARRY4(iVar2,0x150)) {
    sVar1 = *(short *)(param_1 + 8);
    if (sVar1 == 0xb) {
      if (iVar2 == 0) {
        if (iRam2010fe50 != 0) {
          iVar2 = func_0x0c4c81c0(iRam2010fe50,1);
          if ((iVar2 != 0) && (iVar2 = func_0x0c4c81c0(iRam2010fe64,1), iVar2 == 0)) {
            func_0x0c4c91b0(iRam2010fe50,1);
            func_0x0c4c8960(iRam2010fe64,1);
          }
          if ((iRam2010fe50 != 0) && (iRam2010fe68 != 0)) {
            FUN_0c99fb74();
            iRam2010fe68 = 0;
          }
        }
        FUN_0c130d20(6,0x2cb96ab4,0x2cc853e0,0x2cd1edd8);
        FUN_0c442c70(0x2cb96ad0);
        cRam2010fe35 = '\x01';
      }
      else if (iVar2 == -0x150) {
        if (iRam2010fe50 != 0) {
          iVar2 = func_0x0c4c81c0(iRam2010fe50,1);
          if ((iVar2 != 0) && (iVar2 = func_0x0c4c81c0(iRam2010fe64,1), iVar2 == 0)) {
            func_0x0c4c91b0(iRam2010fe50,1);
            func_0x0c4c8960(iRam2010fe64,1);
          }
          if ((iRam2010fe50 != 0) && (iRam2010fe68 != 0)) {
            FUN_0c99fb74();
            iRam2010fe68 = 0;
          }
        }
        if (cRam2010fe35 != '\0') {
          FUN_0c442cb0();
          cRam2010fe35 = '\0';
        }
        FUN_0c130d20(6,0x2cb96af4,0x2cc853e0,0x2cd1edd8);
      }
    }
    else if (sVar1 == 0x14) {
      func_0x0c4c88b8(3,0x2cb96b28,0x4d9,0x2cd1edc4,0x2cb96b70);
    }
    else if (sVar1 == 9) {
      if (iVar2 == 0) {
        if (iRam2010fe50 == 0) {
          return;
        }
        if (iRam2010fe68 != 0) {
          FUN_0c99fb74(iRam2010fe68);
          iRam2010fe68 = 0;
        }
      }
      else {
        if (iVar2 != -0x150) {
          return;
        }
        if (iRam2010fe50 == 0) {
          return;
        }
        if (iRam2010fe68 != 0) {
          FUN_0c99fb74(iRam2010fe68);
          iRam2010fe68 = 0;
        }
      }
      iRam2010fe68 = FUN_0c99fb18(iRam2010fe50,0xf);
      iVar2 = iRam2010fe64;
      if (iRam2010fe64 == 0) {
        FUN_0c99fb74(iRam2010fe68,iRam2010fe68);
        iRam2010fe68 = iVar2;
      }
      else {
        func_0x0c4c7fa0(iRam2010fe64);
        if ((((iRam2010fe50 != 0) && (iRam2010fe68 != 0)) &&
            (iVar2 = func_0x0c4c81c0(iRam2010fe50,1), iVar2 == 0)) &&
           (iVar2 = func_0x0c4c81c0(iRam2010fe64,1), iVar2 != 0)) {
          func_0x0c4c91b0(iRam2010fe64,1);
          func_0x0c4c8960(iRam2010fe50,1);
        }
      }
    }
  }
  return;
}


