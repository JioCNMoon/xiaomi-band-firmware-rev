//  @ 0xc4c0c90  (thumb)

undefined4 FUN_0c4c0c90(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  float afStack_88 [4];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float afStack_4c [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = iRam200ee210;
  pfVar4 = afStack_88;
  if (param_1 == 1) {
    if ((param_2 == (int *)0x0) || (*param_2 != 1)) {
      return 0xffffffff;
    }
    if (param_2[1] != 2) {
      func_0x0c4349c0(&fStack_58,0,0x38);
      if (iVar5 != 0) {
        func_0x0c4c11d8(iVar5,4,&fStack_58);
      }
      param_2[2] = (int)(fStack_58 * 1e+06);
      param_2[3] = (int)(fStack_54 * 1e+06);
      piVar7 = param_2 + 4;
      *piVar7 = (int)(fStack_50 * 1e+06);
      pfVar4 = afStack_4c;
      do {
        fVar8 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        piVar7 = piVar7 + 1;
        *piVar7 = (int)(fVar8 * 1e+06);
      } while (param_2 + 0xd != piVar7);
      return 1;
    }
    uStack_28 = 0;
    uStack_24 = 0;
    piVar7 = param_2 + 1;
    do {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      *pfVar4 = (float)(longlong)*piVar1 / 1e+06;
      pfVar4 = pfVar4 + 1;
    } while (param_2 + 0xd != piVar7);
    fStack_58 = afStack_88[0];
    fStack_54 = afStack_88[1];
    fStack_50 = afStack_88[2];
    afStack_4c[0] = afStack_88[3];
    afStack_4c[1] = (float)uStack_78;
    afStack_4c[2] = (float)uStack_74;
    afStack_4c[3] = (float)uStack_70;
    uStack_3c = uStack_6c;
    uStack_38 = uStack_68;
    uStack_34 = uStack_64;
    uStack_30 = uStack_60;
    uStack_2c = uStack_5c;
    if (iRam200ee210 == 0) {
      return 1;
    }
    uVar3 = 4;
    goto LAB_0c4c0d0e;
  }
  if (param_1 == 2) {
    if (param_2 == (int *)0x0) {
      return 0xffffffff;
    }
    if (*param_2 != 1) {
      return 0xffffffff;
    }
    if (param_2[1] != 2) {
      func_0x0c4349c0(&fStack_58,0,0x38);
      if (iVar5 != 0) {
        func_0x0c4c11d8(iVar5,1,&fStack_58);
      }
      param_2[2] = (int)(fStack_58 * 1e+06);
      param_2[3] = (int)(fStack_54 * 1e+06);
      param_2[4] = (int)(fStack_50 * 1e+06);
      func_0x0c4349c0(&fStack_58,0,0x38);
      if (iRam200ee210 != 0) {
        func_0x0c4c11d8(iRam200ee210,2,&fStack_58);
      }
      param_2[5] = (int)(fStack_58 * 1e+06);
      param_2[6] = (int)(fStack_54 * 1e+06);
      param_2[7] = (int)(fStack_50 * 1e+06);
      return 1;
    }
    func_0x0c4349c0(&fStack_58,0,0x38);
    if (iVar5 != 0) {
      func_0x0c4c11d8(iVar5,1,&fStack_58);
    }
    fStack_58 = (float)(longlong)param_2[2] / 1e+06;
    fStack_54 = (float)(longlong)param_2[3] / 1e+06;
    fStack_50 = (float)(longlong)param_2[4] / 1e+06;
    if (iRam200ee210 != 0) {
      func_0x0c4c11d4(iRam200ee210,1,&fStack_58);
    }
    func_0x0c4349c0(&fStack_58,0,0x38);
    if (iRam200ee210 != 0) {
      func_0x0c4c11d8(iRam200ee210,2,&fStack_58);
    }
    fStack_58 = (float)(longlong)param_2[5] / 1e+06;
    fStack_54 = (float)(longlong)param_2[6] / 1e+06;
    fStack_50 = (float)(longlong)param_2[7] / 1e+06;
  }
  else {
    if (param_1 != 3) {
      if (1 < param_1 - 4U) {
        return 1;
      }
      if (iRam200ee278 == 0) {
        func_0x0c4349c0(0x200ee218,0,0x60);
      }
      iRam200ee278 = 1;
      if (param_2 == (int *)0x0) goto LAB_0c4c0e1e;
      if (*param_2 != 1) {
        iRam200ee278 = 1;
        return 0xffffffff;
      }
      iVar5 = param_2[1];
      iVar6 = 0x200ee218;
      if (iVar5 == 0) {
        if (param_1 != 5) goto LAB_0c4c1138;
        iVar5 = -1;
LAB_0c4c0dc0:
        iRam200ee218 = param_2[3];
      }
      else {
        if (param_1 != 5) {
          if ((param_1 != 4) || (-1 < iVar5 << 0x1e)) goto LAB_0c4c0e1e;
LAB_0c4c1138:
          iRam200ee27c = param_2[2];
          goto LAB_0c4c0e1e;
        }
        if (iVar5 << 0x1c < 0) goto LAB_0c4c0dc0;
      }
      if (iVar5 << 0x1e < 0) {
        uVar3 = FUN_0c4c0c6c(param_2[4]);
        *(undefined4 *)(iVar6 + 0x18) = uVar3;
      }
      if (iVar5 << 0x1f < 0) {
        uVar3 = FUN_0c4c0c6c(param_2[5]);
        iVar2 = param_2[6];
        *(undefined4 *)(iVar6 + 4) = uVar3;
        uVar3 = FUN_0c4c0c6c(iVar2);
        iVar2 = param_2[7];
        *(undefined4 *)(iVar6 + 0x10) = uVar3;
        uVar3 = FUN_0c4c0c6c(iVar2);
        iVar2 = param_2[8];
        *(undefined4 *)(iVar6 + 8) = uVar3;
        uVar3 = FUN_0c4c0c6c(iVar2);
        *(undefined4 *)(iVar6 + 0x14) = uVar3;
        *(int *)(iVar6 + 0x2c) = param_2[9];
        *(int *)(iVar6 + 0x3c) = param_2[10];
      }
      if (iVar5 << 0x1d < 0) {
        uVar3 = FUN_0c4c0c6c(param_2[0xb]);
        iVar5 = param_2[0xc];
        *(undefined4 *)(iVar6 + 0x28) = uVar3;
        uVar3 = FUN_0c4c0c6c(iVar5);
        *(undefined4 *)(iVar6 + 0x38) = uVar3;
      }
LAB_0c4c0e1e:
      if (iRam200ee218 == 0) {
        iRam200ee218 = 0x32;
      }
      if ((fRam200ee21c < 0.0 == NAN(fRam200ee21c)) && (fRam200ee21c == 0.0)) {
        fRam200ee21c = 0.0026;
      }
      if ((fRam200ee228 < 0.0 == NAN(fRam200ee228)) && (fRam200ee228 == 0.0)) {
        fRam200ee228 = 0.15;
      }
      if ((fRam200ee230 < 0.0 == NAN(fRam200ee230)) && (fRam200ee230 == 0.0)) {
        fRam200ee230 = 16.38375;
      }
      if ((fRam200ee220 < 0.0 == NAN(fRam200ee220)) && (fRam200ee220 == 0.0)) {
        fRam200ee220 = 0.2;
      }
      if ((fRam200ee22c < 0.0 == NAN(fRam200ee22c)) && (fRam200ee22c == 0.0)) {
        fRam200ee22c = 20.0;
      }
      if ((fRam200ee240 < 0.0 == NAN(fRam200ee240)) && (fRam200ee240 == 0.0)) {
        fRam200ee240 = 6.0;
      }
      if ((fRam200ee250 < 0.0 == NAN(fRam200ee250)) && (fRam200ee250 == 0.0)) {
        fRam200ee250 = 3.0;
      }
      if (iRam200ee244 == 0) {
        iRam200ee244 = 1000;
      }
      if (iRam200ee254 == 0) {
        iRam200ee254 = 4000;
      }
      uRam200ee258 = (uint)(iRam200ee27c == 1);
      uRam200ee268 = uRam200ee214;
      if (iRam200ee210 == 0) {
        uRam200ee268 = uRam200ee214;
        return 1;
      }
      func_0x0c4c118c(iRam200ee210,0x200ee218);
      return 1;
    }
    if (param_2 == (int *)0x0) {
      return 0xffffffff;
    }
    if (*param_2 != 1) {
      return 0xffffffff;
    }
    piVar7 = param_2 + 1;
    if (*piVar7 != 2) {
      func_0x0c4349c0(&fStack_58,0,0x38);
      if (iVar5 != 0) {
        func_0x0c4c11d8(iVar5,2,&fStack_58);
      }
      pfVar4 = afStack_4c;
      do {
        fVar8 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        piVar7 = piVar7 + 1;
        *piVar7 = (int)(fVar8 * 1e+06);
      } while (param_2 + 10 != piVar7);
      return 1;
    }
    func_0x0c4349c0(&fStack_58,0,0x38);
    if (iVar5 != 0) {
      func_0x0c4c11d8(iVar5,2,&fStack_58);
    }
    pfVar4 = afStack_4c;
    do {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      *pfVar4 = (float)(longlong)*piVar1 / 1e+06;
      pfVar4 = pfVar4 + 1;
    } while (param_2 + 10 != piVar7);
  }
  if (iRam200ee210 == 0) {
    return 1;
  }
  uVar3 = 2;
LAB_0c4c0d0e:
  func_0x0c4c11d4(iRam200ee210,uVar3,&fStack_58);
  return 1;
}


