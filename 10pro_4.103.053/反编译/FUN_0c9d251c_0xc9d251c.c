// FUN_0c9d251c @ 0xc9d251c  (thumb)

undefined4 FUN_0c9d251c(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r6;
  
  FUN_0c9d2210();
  uVar1 = func_0x0cbbb2f8();
  uVar2 = FUN_0c9dea1c();
  iVar4 = iRam20127104;
  if (param_1 == 0) {
    param_1 = uVar2;
  }
  if ((0xff < param_1) || (iRam20127104 != 0)) {
    FUN_0c9dea84();
    iVar3 = FUN_0c9dea98(param_1);
    if ((iVar3 == 0) && (iVar4 == 0)) {
      iVar4 = FUN_0c9deac8(param_1);
      if (iVar4 != 0) {
        FUN_0c9d12e8();
      }
    }
    else {
      iVar3 = FUN_0c9deab0(param_1);
      if (iVar3 == 0) goto LAB_0c9d25b0;
      do {
        iVar4 = 0x200ecb38;
        FUN_0c9ff3cc(0x200ecb38);
        func_0x0cbbb0b8(0);
        uRam20127098 = 0;
        FUN_0c9ff4d0(0x200ecb38,0xffffffff);
        if ((int)cRam200ecc88 != (int)cRam200ecc89) {
          FUN_0ca4ef40(2,0,0x2ce16697,(int)cRam200ecc88,(int)cRam200ecc89);
        }
        if (1 < *piRam200eccb0) goto LAB_0c9d25f0;
        iVar3 = *piRam200eccb0;
        if (-1 < piRam200eccb0[1] << 0x1d) {
          if (iVar3 < 0) {
LAB_0c9d25ec:
            FUN_0ca67ffc();
          }
          else if (iVar3 != 0x7fffffff) {
            ExclusiveAccess(piRam200eccb0);
            iVar4 = *piRam200eccb0;
            if (iVar4 == iVar3) {
              *piRam200eccb0 = iVar3 + 1;
              unaff_r6 = 0;
            }
            if (iVar4 != iVar3 || unaff_r6 != 0) goto LAB_0c9d25ec;
          }
LAB_0c9d25f0:
          if (iRam200ecc80 < 1) {
            if (0 < iRam200ecc78) {
              uRam200ecc64 = 0;
              if (iRam200ecc78 == 2) {
                uRam200ecc58 = uRam200ecc68;
                uRam200ecc5c = uRam200ecc6c;
                uRam200ecc60 = uRam200ecc70;
                uRam200ecc64 = (undefined1)uRam200ecc74;
              }
              iRam200ecc78 = iRam200ecc78 + -1;
            }
          }
          else {
            iRam200ecc80 = 0;
          }
          uRam200eca51 = 1;
          if (0 < iRam200ecc8c) {
            iRam200ecc8c = iRam200ecc8c + -1;
          }
          uRam200eccac = 0;
          goto LAB_0c9d2618;
        }
        FUN_0ca3dfe4(0x2ce14262,0x2a5,0);
LAB_0c9d25b0:
        iVar3 = FUN_0c9deabc(param_1);
      } while ((iVar3 != 0) || (iVar4 != 0));
      iVar4 = FUN_0c9deac8(param_1);
      if (iVar4 == 0) {
        uRam200eccac = 0xffffffea;
      }
      else {
        func_0x0cbbadf0(0xa93,0x2ce166b2,0x2ce1dc2f,0,param_1);
        func_0x0cbbadf0(0xa90,0x2ce166d0);
        uRam200eccac = 0xffffff83;
      }
LAB_0c9d2618:
      iVar4 = FUN_0c9deac8(param_1);
      if (iVar4 != 0) {
        FUN_0c9d12e8();
      }
      if (pcRam200eccb4 != (code *)0x0) {
        (*pcRam200eccb4)(uRam200eccac);
      }
    }
  }
  func_0x0cbbae18(uVar1);
  return 0;
}


