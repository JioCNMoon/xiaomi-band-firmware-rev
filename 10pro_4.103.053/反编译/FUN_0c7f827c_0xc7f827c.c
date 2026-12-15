// FUN_0c7f827c @ 0xc7f827c  (thumb)

void FUN_0c7f827c(int param_1)

{
  char cVar1;
  int iVar2;
  uint extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar4 = *(int *)(param_1 + 0x114);
  if (iVar4 == 0) {
    return;
  }
  iVar2 = FUN_0c7ef74c();
  fVar13 = *(float *)(iVar4 + 0xc);
  fVar12 = (float)(longlong)*(int *)(iVar2 + 0x4a8);
  if ((((fVar13 < fVar12 == (NAN(fVar13) || NAN(fVar12))) ||
       (fVar11 = (float)(longlong)*(int *)(iVar2 + 0x4ac), fVar13 <= fVar11)) ||
      (fVar9 = *(float *)(iVar4 + 0x10), fVar12 <= fVar9)) ||
     (fVar11 < fVar9 == (NAN(fVar11) || NAN(fVar9)))) {
    if (cRam20113d80 != '\0') {
      return;
    }
    cRam20113d80 = 1;
    FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0x10));
    FUN_0ca9d35c(fVar13);
    FUN_0ca4ef40(4,0,0x2cca80ec,0x2cc85440,0x2cde9ce0);
    iVar4 = iRam20113d4c;
    if (iRam20113d4c == 0) {
      iVar4 = FUN_0c5f5674(0x2cde97e8,0);
      iRam20113d4c = iVar4;
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cca7448,0x2cc85440);
        FUN_0ca4ef40(3,0,0x2cca7468,0x2cc85440);
        return;
      }
      *(undefined4 *)(iVar4 + 0x1c) = 0xc7f49c5;
      *(undefined4 *)(iVar4 + 0x20) = 0xc7f49b5;
      *(undefined4 *)(iVar4 + 0x24) = 0xc7f49a5;
      *(undefined4 *)(iVar4 + 0x28) = 0xc7f4995;
      *(undefined4 *)(iVar4 + 0x2c) = 0xc7f4985;
      *(undefined4 *)(iVar4 + 0x30) = 0xc7f4975;
      *(undefined4 *)(iVar4 + 0x34) = 0xc7f4965;
      *(undefined4 *)(iVar4 + 0x38) = 0xc7f4955;
      *(undefined4 *)(iVar4 + 0x3c) = 0xc7f4945;
      *(undefined4 *)(iVar4 + 0x40) = 0xc7f4935;
      *(undefined4 *)(iVar4 + 0x44) = 0xc7f4925;
      *(undefined4 *)(iVar4 + 0x48) = 0xc7f4915;
      *(undefined4 *)(iVar4 + 0x4c) = 0xc7f4905;
      *(undefined4 *)(iVar4 + 0x50) = 0xc7f48f5;
      *(undefined4 *)(iVar4 + 0x54) = 0xc7f48e5;
      *(undefined4 *)(iVar4 + 0x58) = 0xc7f48d5;
    }
    FUN_0c5f5820(iVar4,0x11,&stack0xffffffe8);
    return;
  }
  uVar10 = *(undefined4 *)(iVar4 + 8);
  uRam200e7b58 = uVar10;
  fRam200e7b5c = fVar9;
  fRam200e7b60 = fVar13;
  if (iRam20113e10 == 1) {
    iRam20113e14 = FUN_0ca4fa14(&iStack_48);
    iRam20113e14 = iRam20113e14 - iRam20113e18;
    fVar13 = *(float *)(iVar4 + 0xc);
    fVar9 = *(float *)(iVar4 + 0x10);
    uVar10 = *(undefined4 *)(iVar4 + 8);
  }
  FUN_0c7f79e4(fVar13,fVar9,uVar10);
  FUN_0c7f8e88(*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 8)
               ,iRam20113e10,iRam20113e14);
  uVar14 = *(undefined4 *)(iVar4 + 8);
  uVar7 = *(undefined4 *)(iVar4 + 0x10);
  uVar10 = *(undefined4 *)(iVar4 + 0xc);
  iVar4 = FUN_0c7ef74c();
  fVar12 = (float)FUN_0c7ef760(uVar10,uVar7,uVar14);
  uVar15 = FUN_0ca9d35c(fVar12);
  uVar19 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar2 = *(int *)(iVar4 + 0x40);
  uVar16 = FUN_0ca9d35c(uVar14);
  uVar17 = FUN_0ca9d35c(uVar7);
  FUN_0ca9d35c(uVar10);
  uVar18 = extraout_r1;
  FUN_0ca4ef40(6,0,0x2cca8130,0x2cc85440,0x2cde9ccc);
  if (iRam20113e0c < 1) {
    return;
  }
  if (uRam20113d90._1_1_ == '\0') {
LAB_0c7f83b6:
    if (iRam20113e0c == 1) goto LAB_0c7f84f6;
LAB_0c7f8444:
    if (uRam20113db0._1_1_ == '\0') {
LAB_0c7f846a:
      if (iRam20113e0c == 2) goto LAB_0c7f84f6;
    }
    else {
      iVar5 = *(int *)(iVar4 + iRam20113dac * 0x110 + 0x54);
      fVar13 = (float)(longlong)(iVar5 - iVar2);
      if (-1 < (int)((uint)(fVar12 < fVar13) << 0x1f)) goto LAB_0c7f846a;
      uVar17 = FUN_0ca9d35c(fVar13);
      uVar18 = uVar19;
      FUN_0ca4ef40(6,0,0x2cca8170,0x2cc85440,0x2cde9ccc,iVar5,uVar15,uVar17);
      uRam20113db8 = 1;
      uRam20113db0 = 0;
      uRam20113dbc = 0;
      if (iRam20113e0c < 3) goto LAB_0c7f84f0;
    }
    if (uRam20113dd0._1_1_ == '\0') {
LAB_0c7f8496:
      if (iRam20113e0c == 3) goto LAB_0c7f84f6;
    }
    else {
      iVar5 = *(int *)(iVar4 + iRam20113dcc * 0x110 + 0x54);
      fVar13 = (float)(longlong)(iVar5 - iVar2);
      if (-1 < (int)((uint)(fVar12 < fVar13) << 0x1f)) goto LAB_0c7f8496;
      uVar17 = FUN_0ca9d35c(fVar13);
      uVar18 = uVar19;
      FUN_0ca4ef40(6,0,0x2cca8170,0x2cc85440,0x2cde9ccc,iVar5,uVar15,uVar17);
      uRam20113dd8 = 1;
      uRam20113dd0 = 0;
      uRam20113ddc = 0;
      if (iRam20113e0c < 4) goto LAB_0c7f84f0;
    }
    if (uRam20113df0._1_1_ == '\0') goto LAB_0c7f84f6;
    iVar5 = *(int *)(iVar4 + iRam20113dec * 0x110 + 0x54);
    fVar13 = (float)(longlong)(iVar5 - iVar2);
    if (-1 < (int)((uint)(fVar12 < fVar13) << 0x1f)) goto LAB_0c7f84f6;
    uVar17 = FUN_0ca9d35c(fVar13);
    FUN_0ca4ef40(6,0,0x2cca8170,0x2cc85440,0x2cde9ccc,iVar5,uVar15,uVar17);
    uRam20113df8 = 1;
    uRam20113dfc = 0;
    uRam20113df0 = 0;
    uVar18 = uVar19;
  }
  else {
    iVar5 = *(int *)(iVar4 + iRam20113d8c * 0x110 + 0x54);
    fVar13 = (float)(longlong)(iVar5 - iVar2);
    if (fVar13 == fVar12 || fVar13 < fVar12 != (NAN(fVar13) || NAN(fVar12))) goto LAB_0c7f83b6;
    uVar17 = FUN_0ca9d35c(fVar13);
    uVar18 = uVar19;
    FUN_0ca4ef40(6,0,0x2cca8170,0x2cc85440,0x2cde9ccc,iVar5,uVar15,uVar17,uVar16);
    uRam20113d98 = 1;
    uRam20113d90 = 0;
    uRam20113d9c = 0;
    if (1 < iRam20113e0c) goto LAB_0c7f8444;
  }
LAB_0c7f84f0:
  if (iRam20113e0c < 1) {
    return;
  }
LAB_0c7f84f6:
  uVar15 = CONCAT44(uRam20113e28._4_4_,(undefined4)uRam20113e28);
  iVar6 = 0;
  iVar5 = 0x20113d94;
  iVar2 = iRam20113e0c;
  do {
    if (*(char *)(iVar5 + -4) == '\0') {
      cVar1 = *(char *)(iVar4 + *(int *)(iVar5 + -8) * 0x110 + 0x5c);
      if (cVar1 == '\0') {
        if (iRam20113e10 != 1) goto LAB_0c7f852e;
      }
      else if ((iRam20113e10 == 1) && (*(int *)(iVar4 + 0x44) <= iRam20113e14)) {
LAB_0c7f852e:
        iVar8 = iVar4 + *(int *)(iVar5 + -8) * 0x110;
        iVar3 = *(int *)(iVar8 + 0x54);
        if (fVar12 < (float)(longlong)iVar3 == (NAN(fVar12) || NAN((float)(longlong)iVar3))) {
          uRam20113e28 = uVar15;
          FUN_0ca4ef40(6,0,0x2cca81a8,0x2cc85440,0x2cde9ccc,iVar3,cVar1,uVar18,uVar17);
          *(undefined4 *)(iVar5 + 0xc) = 0;
          *(undefined4 *)(iVar5 + 0x10) = 0;
          *(undefined4 *)(iVar5 + 8) = 0;
          *(undefined2 *)(iVar5 + -4) = 1;
          *(undefined4 *)(iVar5 + 4) = 1;
          *(undefined4 *)(iVar5 + 0x14) = 0;
          if (*(char *)(iVar8 + 0x5c) == '\0') {
            iStack_48 = *(int *)(iVar8 + 0x58);
            iStack_44 = iStack_48 >> 0x1f;
          }
          else {
            iStack_48 = 0;
            iStack_44 = 0;
          }
          uStack_34 = 0;
          uStack_3c = 0xc7f7f15;
          iStack_40 = iVar5;
          uStack_38 = uStack_34;
          uVar15 = FUN_0c8ed49c(&iStack_48);
          uVar19 = (uint)((ulonglong)uVar15 >> 0x20);
          iVar2 = iRam20113e0c;
          if (uVar19 == 0 && (5 < (uint)uVar15) <= uVar19) {
            uRam20113e28 = uVar15;
            FUN_0ca4ef40(3,0,0x2cca8018,0x2cc85440,0x2cde9cb8,iVar3,uVar15);
            iVar2 = iRam20113e0c;
            uVar18 = uVar19;
            uVar15 = uRam20113e28;
          }
        }
      }
    }
    uRam20113e28._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
    uRam20113e28._0_4_ = (undefined4)uVar15;
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x20;
    if (iVar2 <= iVar6) {
      return;
    }
  } while( true );
}


