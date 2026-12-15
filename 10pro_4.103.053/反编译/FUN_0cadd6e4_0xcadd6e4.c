// FUN_0cadd6e4 @ 0xcadd6e4  (thumb)

int FUN_0cadd6e4(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 extraout_s11;
  undefined4 extraout_s12;
  undefined4 extraout_s13;
  int iStack_40;
  int iStack_3c;
  
  iVar9 = param_1;
  if (param_1 != 0) {
    iVar9 = param_2 + 0x11c;
    FUN_0cadd0f8();
    FUN_0cade4b4(param_2 + 8,iVar9);
    FUN_0cacd070(iVar9,3);
    uVar2 = FUN_0cadd488(0x41700000,param_1,param_1 + 0x9ec,200);
    *(undefined4 *)(param_1 + 0x3a4c) = uVar2;
    uVar2 = FUN_0cadd22c(0x40400000,param_1,param_1 + 0x102c,200);
    *(undefined4 *)(param_1 + 0x3aa0) = uVar2;
    fVar10 = (float)FUN_0cacd1dc(*(undefined4 *)(param_2 + 0x448),200);
    fVar11 = (float)FUN_0cacd1dc(*(undefined4 *)(param_2 + 0x44c),200);
    fVar12 = (float)FUN_0cacd1dc(*(undefined4 *)(param_2 + 0x450),200);
    if ((-1 < (int)((uint)(fVar10 < fVar11) << 0x1f)) ||
       (fVar11 == fVar12 || fVar11 < fVar12 != (NAN(fVar11) || NAN(fVar12)))) {
      *(undefined4 *)(param_2 + 0x124) = 0;
    }
    iStack_40 = 0;
    FUN_0cadd014(*(undefined4 *)(param_2 + 0x45c),1,param_2 + 0x13f0,&iStack_40);
    FUN_0c561488(param_1 + 0x3ad4,param_1 + 0x3ad8,0x24);
    *(uint *)(param_1 + 0x3af8) = (uint)(1 < iStack_40);
    iVar5 = 0;
    piVar3 = (int *)(param_1 + 0x3ad0);
    do {
      piVar3 = piVar3 + 1;
      iVar5 = iVar5 + *piVar3;
    } while (piVar3 != (int *)(param_1 + 0x3af8));
    iVar6 = iVar5;
    if (iVar5 < 1) {
      iVar6 = 0;
    }
    if (iVar5 < 1) {
      *(int *)(param_2 + 0x124) = iVar6;
    }
    iStack_3c = 0;
    FUN_0cadd014(*(undefined4 *)(param_2 + 0x454),3,param_2 + 0x1710,&iStack_3c);
    FUN_0c561488(param_1 + 0x3aac,param_1 + 0x3ab0,0x24);
    *(uint *)(param_1 + 0x3ad0) = (uint)(1 < iStack_3c);
    iVar5 = 0;
    piVar3 = (int *)(param_1 + 0x3aa8);
    do {
      piVar3 = piVar3 + 1;
      iVar5 = iVar5 + *piVar3;
    } while (piVar3 != (int *)(param_1 + 0x3ad0));
    fVar10 = 0.0;
    pfVar7 = *(float **)(param_2 + 0x45c);
    if (iVar5 < 1) {
      *(undefined4 *)(param_2 + 0x120) = 0;
    }
    pfVar8 = pfVar7 + 200;
    do {
      fVar11 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      fVar10 = fVar10 + fVar11;
    } while (pfVar7 != pfVar8);
    uVar2 = FUN_0ca9d35c(fVar10);
    uVar16 = FUN_0c561550(uVar2);
    iVar5 = FUN_0ca9d92c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40690000);
    if (iVar5 != 0) {
      *(undefined4 *)(param_2 + 0x124) = 0;
    }
    fVar10 = 0.0;
    pfVar8 = *(float **)(param_2 + 0x454);
    pfVar7 = pfVar8 + 200;
    do {
      fVar11 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      fVar10 = fVar10 + fVar11;
    } while (pfVar8 != pfVar7);
    fVar10 = (float)FUN_0c56156c(fVar10);
    iVar5 = 0;
    if (fVar10 != 600.0 && fVar10 < 600.0 == NAN(fVar10)) {
      *(undefined4 *)(param_2 + 0x120) = 0;
    }
    pfVar7 = (float *)(param_2 + 0x23b0);
    pfVar8 = (float *)(param_2 + 0x2390);
    do {
      fVar10 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      if ((int)((uint)(fVar10 < 2.0) << 0x1f) < 0) {
        iVar5 = iVar5 + 1;
      }
    } while (pfVar8 != pfVar7);
    if (*(char *)(param_3 + 1) == '\0') {
      if (iVar5 == 0) {
        *(undefined4 *)(param_2 + 0x120) = 0;
        *(undefined4 *)(param_2 + 0x124) = 0;
      }
      uVar2 = FUN_0cacd1dc(*(undefined4 *)(param_2 + 0x450),0x32);
      uVar13 = FUN_0cacd1dc(*(int *)(param_2 + 0x450) + 200,0x32);
      uVar14 = FUN_0cacd1dc(*(int *)(param_2 + 0x450) + 400,0x32);
      uVar15 = FUN_0cacd1dc(*(int *)(param_2 + 0x450) + 600,0x32);
      if ('\a' < *(char *)(param_2 + 5)) {
        FUN_0c561488((float *)(param_2 + 0x2390),param_2 + 0x23a0,0x10);
        *(undefined1 *)(param_2 + 5) = 4;
      }
      cVar1 = *(char *)(param_2 + 5);
      iVar5 = param_2 + cVar1 * 4;
      *(undefined4 *)(iVar5 + 0x2398) = uVar14;
      *(undefined4 *)(iVar5 + 0x239c) = uVar15;
      *(undefined4 *)(iVar5 + 0x2390) = uVar2;
      *(undefined4 *)(iVar5 + 0x2394) = uVar13;
      *(char *)(param_2 + 5) = cVar1 + '\x04';
      FUN_0c561488(pfVar7,param_2 + 0x23b4,0x4c);
      FUN_0c561488((float *)(param_2 + 0x2400),param_2 + 0x2404,0x4c);
      FUN_0c561488(param_2 + 0x2450,param_2 + 0x2454,0x4c);
      FUN_0c561488(param_2 + 0x24a0,param_2 + 0x24a4,0x4c);
      FUN_0c561488(param_2 + 0x24f0,param_2 + 0x24f4,0x4c);
      FUN_0c561488(param_2 + 0x2540,param_2 + 0x2544,0x4c);
      uVar2 = FUN_0cacd1dc(*(int *)(param_2 + 0x448) + 0x50);
      uVar13 = FUN_0cacd1dc(*(int *)(param_2 + 0x44c) + 0x50);
      FUN_0cacd1dc(*(int *)(param_2 + 0x450) + 0x50);
      FUN_0cadcfec(*(int *)(param_2 + 0x448) + 0x50);
      FUN_0cadcfec(*(int *)(param_2 + 0x44c) + extraout_r1);
      uVar14 = FUN_0cadcfec(*(int *)(param_2 + 0x450) + extraout_r1_00);
      *(undefined4 *)(param_2 + 0x23fc) = uVar2;
      *(undefined4 *)(param_2 + 0x244c) = uVar13;
      *(undefined4 *)(param_2 + 0x249c) = extraout_s11;
      *(undefined4 *)(param_2 + 0x24ec) = extraout_s12;
      *(undefined4 *)(param_2 + 0x253c) = extraout_s13;
      *(undefined4 *)(param_2 + 0x258c) = uVar14;
      bVar4 = false;
      *(undefined4 *)(param_1 + 0x2a74) = 0;
      do {
        pfVar8 = pfVar7 + 1;
        if (((((((int)((uint)(*pfVar7 < 2.0) << 0x1f) < 0) &&
               ((int)((uint)(pfVar7[0x14] < 2.0) << 0x1f) < 0)) &&
              ((int)((uint)(pfVar7[0x28] < 2.0) << 0x1f) < 0)) &&
             ((fVar10 = pfVar7[0x3c], fVar10 != -5.0 && fVar10 < -5.0 == NAN(fVar10) &&
              ((int)((uint)(fVar10 < 5.0) << 0x1f) < 0)))) &&
            ((fVar10 = pfVar7[0x50], fVar10 != -7.0 && fVar10 < -7.0 == NAN(fVar10) &&
             (((int)((uint)(fVar10 < 9.0) << 0x1f) < 0 &&
              (fVar10 = pfVar7[100], fVar10 != 4.0 && fVar10 < 4.0 == NAN(fVar10))))))) &&
           ((int)((uint)(fVar10 < 12.0) << 0x1f) < 0)) {
          bVar4 = true;
        }
        pfVar7 = pfVar8;
      } while (pfVar8 != (float *)(param_2 + 0x2400));
      if (!bVar4) {
        *(undefined4 *)(param_2 + 0x120) = 0;
        *(undefined4 *)(param_2 + 0x124) = 0;
      }
    }
    fVar10 = (float)FUN_0cacd150(*(undefined4 *)(param_2 + 0x44c),200);
    fVar11 = (float)FUN_0cacd178(*(undefined4 *)(param_2 + 0x44c),200);
    iVar5 = (uint)(fVar10 - fVar11 < 40.0) << 0x1f;
    fVar10 = 0.0;
    pfVar7 = *(float **)(param_2 + 0x448);
    if (iVar5 < 0) {
      *(undefined4 *)(param_2 + 0x120) = 0;
    }
    if (iVar5 < 0) {
      *(undefined4 *)(param_2 + 0x124) = 0;
    }
    pfVar8 = pfVar7 + 200;
    do {
      fVar11 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      fVar10 = fVar10 + fVar11;
    } while (pfVar8 != pfVar7);
    fVar10 = (float)FUN_0c56156c(fVar10);
    if (fVar10 != 2000.0 && fVar10 < 2000.0 == NAN(fVar10)) {
      *(undefined4 *)(param_2 + 0x120) = 0;
    }
    if (fVar10 != 2000.0 && fVar10 < 2000.0 == NAN(fVar10)) {
      *(undefined4 *)(param_2 + 0x124) = 0;
    }
    FUN_0cacd070(iVar9,3);
  }
  return iVar9;
}


