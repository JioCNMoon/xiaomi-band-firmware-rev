// FUN_0c5f2fc0 @ 0xc5f2fc0  (thumb)

uint FUN_0c5f2fc0(int param_1,byte *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uStack_30;
  
  iVar7 = iRam20124c80;
  uVar6 = uRam20124acc;
  uVar5 = uRam20124ac8;
  uVar4 = uRam20124abc;
  uVar3 = uRam20124ab8;
  uVar2 = uRam20124aac;
  uVar1 = uRam20124aa8;
  if (iRam20124c80 < 0) {
    FUN_0c130d20(3,0x2cbfd964,0x2cbfc1cc);
    return 0;
  }
  if (param_1 == 0x1000000) {
    uStack_30 = 0x400000004;
    uRam20124a24 = 4;
    iVar7 = FUN_0c22982c(iRam20124c80,0xa86,&uStack_30);
    if (-1 < iVar7) {
LAB_0c5f3266:
      return (uint)(iVar7 != 0);
    }
    FUN_0c5ed29c(0x2cbfd840);
  }
  else if (param_1 < 0x1000001) {
    if (param_1 == 0x1000) {
      FUN_0c135d0c(10000);
      uRam20124a24 = 0x13;
      uStack_30 = 0x1300000004;
      iVar7 = FUN_0c22982c(iVar7,0xa86,&uStack_30);
      if (-1 < iVar7) {
        FUN_0c5ed29c(0x2cbfda0c);
        if (iVar7 == 0) {
          return 0;
        }
        return 1;
      }
      FUN_0c5ed29c(0x2cbfda20);
    }
    else if (param_1 < 0x1001) {
      if (param_1 == 0x20) {
        FUN_0c135d0c(10000);
        uRam20124a24 = 0x19;
        uStack_30 = 0x1900000004;
        uVar8 = FUN_0c22982c(iVar7,0xa86,&uStack_30);
        FUN_0c135d0c(4000000);
        if ((cRam20124bca == '\x15') && (cRam20124bcd == '1')) {
          if (uVar8 != 0) {
            uVar8 = 1;
          }
          FUN_0c5ed29c(0x2cbfdbe8,0x15,uRam20124bcb,uRam20124bcc,0x31);
          FUN_0c5ed29c(0x2cbfdc04);
          return uVar8;
        }
        FUN_0c5ed29c(0x2cbfdbe8,cRam20124bca,uRam20124bcb,uRam20124bcc,cRam20124bcd);
        FUN_0c5ed29c(0x2cbfdc18);
        if (uVar8 == 0) {
          return 0;
        }
        return 1;
      }
      if (param_1 == 0x400) {
        FUN_0c135d0c(10000);
        uRam20124a24 = 0x14;
        uStack_30 = 0x1400000004;
        iVar7 = FUN_0c22982c(iVar7,0xa86,&uStack_30);
        if (-1 < iVar7) {
          FUN_0c5ed29c(0x2cbfda38);
          if (iVar7 == 0) {
            return 0;
          }
          return 1;
        }
        FUN_0c5ed29c(0x2cbfda4c);
      }
      else if (param_1 == -0x80000000) {
        FUN_0c135d0c(10000);
        uVar8 = (uint)*param_2;
        FUN_0c130d20(1,0x2cbfd97c,uVar8);
        if (uVar8 - 0x31 < 2) {
          if (uVar8 == 0x31) {
            uRam20124a24 = 0x17;
          }
          else {
            uRam20124a24 = 0x18;
          }
          uStack_30 = CONCAT44(uRam20124a24,4);
          iVar7 = FUN_0c22982c(iVar7,0xa86,&uStack_30);
          if (-1 < iVar7) {
            FUN_0c5ed29c(0x2cbfdb84);
            if (iVar7 == 0) {
              return 0;
            }
            return 1;
          }
          FUN_0c5ed29c(0x2cbfdb9c);
        }
        else {
          FUN_0c130d20(3,0x2cbfdbbc,0x2cbfc1cc);
        }
      }
    }
    else if (param_1 == 0x8000) {
      uVar8 = (uint)*param_2;
      FUN_0c130d20(1,0x2cbfd97c,uVar8);
      uRam20124ac0 = 0;
      uRam20124ac4 = 0;
      uRam20124ac8 = 0;
      uRam20124acc = 0;
      uRam20124ab0 = 0;
      uRam20124ab4 = 0;
      uRam20124ab8 = 0;
      uRam20124abc = 0;
      uRam20124aa0 = 0;
      uRam20124aa4 = 0;
      uRam20124aa8 = 0;
      uRam20124aac = 0;
      if (uVar8 - 0x31 < 2) {
        if (uVar8 == 0x31) {
          uRam20124a24 = 3;
        }
        else {
          uRam20124a24 = 0x11;
        }
        uStack_30 = CONCAT44(uRam20124a24,4);
        iVar7 = FUN_0c22982c(iVar7,0xa86,&uStack_30);
        if (-1 < iVar7) {
          FUN_0c5ed29c(0x2cbfd994);
          if (iVar7 == 0) {
            return 0;
          }
          return 1;
        }
        FUN_0c5ed29c(0x2cbfd9a8);
      }
      else {
        FUN_0c130d20(3,0x2cbfd9c4,0x2cbfc1cc);
      }
    }
    else if (param_1 == 0x40000) {
      FUN_0c135d0c(10000);
      if (*param_2 == 0x30) {
        uRam20124a24 = 7;
        uRam20124cac = uRam20124cac & 0xfffbffff;
      }
      else {
        uRam20124a24 = 6;
        uRam20124cac = uRam20124cac | 0x40000;
      }
      uStack_30 = CONCAT44(uRam20124a24,4);
      iVar7 = FUN_0c22982c(iVar7,0xa86,&uStack_30);
      if (-1 < iVar7) {
        FUN_0c5ed29c(0x2cbfd9e8);
        if (iVar7 == 0) {
          return 0;
        }
        return 1;
      }
      FUN_0c5ed29c(0x2cbfd9f8);
    }
  }
  else if (param_1 == 0x10000000) {
    FUN_0c67ddfc(uRam20124ac0);
    FUN_0c5ed29c(0x2cbfdad0,uVar6,uVar5);
  }
  else if (param_1 < 0x10000001) {
    if (param_1 == 0x4000000) {
      FUN_0c135d0c(10000);
      uRam20124a24 = 0x16;
      uStack_30 = 0x1600000004;
      iVar7 = FUN_0c22982c(iVar7,0xa86,&uStack_30);
      if (-1 < iVar7) {
        FUN_0c5ed29c(0x2cbfda8c);
        if (iVar7 == 0) {
          return 0;
        }
        return 1;
      }
      FUN_0c5ed29c(0x2cbfdaa0);
    }
    else if (param_1 == 0x8000000) {
      uStack_30 = 0x1000000004;
      uRam20124a24 = 0x10;
      iVar7 = FUN_0c22982c(iRam20124c80,0xa86,&uStack_30);
      if (-1 < iVar7) goto LAB_0c5f3266;
      FUN_0c5ed29c(0x2cbfdab8);
    }
    else if (param_1 == 0x2000000) {
      FUN_0c135d0c(10000);
      uRam20124a24 = 0x15;
      uStack_30 = 0x1500000004;
      iVar7 = FUN_0c22982c(iVar7,0xa86,&uStack_30);
      if (-1 < iVar7) {
        FUN_0c5ed29c(0x2cbfda60);
        if (iVar7 == 0) {
          return 0;
        }
        return 1;
      }
      FUN_0c5ed29c(0x2cbfda74);
    }
  }
  else if (param_1 == 0x20000000) {
    FUN_0c67ddfc(uRam20124ab0);
    FUN_0c5ed29c(0x2cbfdb0c,uVar4,uVar3);
  }
  else if (param_1 == 0x40000000) {
    FUN_0c67ddfc(uRam20124aa0);
    FUN_0c5ed29c(0x2cbfdb48,uVar2,uVar1);
  }
  return 1;
}


