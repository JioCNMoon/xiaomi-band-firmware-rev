// FUN_0c44abc2 @ 0xc44abc2  (thumb)

void FUN_0c44abc2(int param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = func_0x0c4c8310();
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x1c), iVar2 < 0x151)) {
    sVar1 = *(short *)(param_1 + 8);
    if (sVar1 == 0xb) {
      if (iVar2 == 0) {
        if (iRam201100e0 != 0) {
          iVar2 = func_0x0c4c81c0(iRam201100e0,1);
          if ((iVar2 != 0) && (iVar2 = func_0x0c4c81c0(iRam201100cc,1), iVar2 == 0)) {
            func_0x0c4c91b0(iRam201100e0,1);
            func_0x0c4c8960(iRam201100cc,1);
          }
          if ((iRam201100e0 != 0) && (iRam201100d0 != 0)) {
            FUN_0c99fb74();
            iRam201100d0 = 0;
          }
        }
        FUN_0c7a0608(&UNK_0c50a49d,0);
      }
      else if ((iVar2 == 0x150) && (iRam201100e0 != 0)) {
        iVar2 = func_0x0c4c81c0(iRam201100e0,1);
        if ((iVar2 != 0) && (iVar2 = func_0x0c4c81c0(iRam201100cc,1), iVar2 == 0)) {
          func_0x0c4c91b0(iRam201100e0,1);
          func_0x0c4c8960(iRam201100cc,1);
        }
        if ((iRam201100e0 != 0) && (iRam201100d0 != 0)) {
          FUN_0c99fb74();
          iRam201100d0 = 0;
        }
      }
    }
    else if (sVar1 == 0x14) {
      func_0x0c4c88b8(3,0x2cb98364,0x1ee,0x2cd1f384,0x2cb96b70);
    }
    else if (sVar1 == 9) {
      if (iRam201100d8 != 0) {
        FUN_0c130d20(6,0x2cb98348,0x2cbcd0f4,0x2cd1f398);
        func_0x0c4c8c08(iRam201100d8);
        iRam201100d8 = 0;
      }
      if (iVar2 == 0) {
        FUN_0c44aaa8();
        if (iRam201100e0 == 0) {
          return;
        }
        if (iRam201100d0 != 0) {
          FUN_0c99fb74(iRam201100d0);
          iRam201100d0 = 0;
        }
      }
      else {
        if (iVar2 != 0x150) {
          return;
        }
        FUN_0c44aaa8();
        if (cRam201100c8 == '\0') {
          if ((((iRam201100e0 != 0) && (iRam201100d0 != 0)) &&
              (iVar2 = func_0x0c4c81c0(iRam201100e0,1), iVar2 == 0)) &&
             (iVar2 = func_0x0c4c81c0(iRam201100cc,1), iVar2 != 0)) {
            func_0x0c4c91b0(iRam201100cc,1);
            func_0x0c4c8960(iRam201100e0,1);
          }
          cRam201100c8 = 1;
          return;
        }
        if (iRam201100e0 == 0) {
          return;
        }
        if (iRam201100d0 != 0) {
          FUN_0c99fb74(iRam201100d0);
          iRam201100d0 = 0;
        }
      }
      iRam201100d0 = FUN_0c99fb18(iRam201100e0,0xf);
      iVar2 = iRam201100cc;
      if (iRam201100cc == 0) {
        FUN_0c99fb74(iRam201100d0,iRam201100d0);
        iRam201100d0 = iVar2;
      }
      else {
        func_0x0c4c7fa0(iRam201100cc);
        if (((iRam201100e0 != 0) && (iRam201100d0 != 0)) &&
           ((iVar2 = func_0x0c4c81c0(iRam201100e0,1), iVar2 == 0 &&
            (iVar2 = func_0x0c4c81c0(iRam201100cc,1), iVar2 != 0)))) {
          func_0x0c4c91b0(iRam201100cc,1);
          func_0x0c4c8960(iRam201100e0,1);
        }
      }
    }
  }
  return;
}


