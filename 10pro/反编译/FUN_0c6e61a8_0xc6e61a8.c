// FUN_0c6e61a8 @ 0xc6e61a8  (thumb)

int FUN_0c6e61a8(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  float *pfVar3;
  int extraout_r1;
  int extraout_r1_00;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined4 extraout_s11;
  undefined4 extraout_s12;
  undefined4 extraout_s13;
  int iStack_40;
  int aiStack_3c [2];
  
  if (param_1 == 0) {
    return 0;
  }
  iVar10 = param_2 + 0x11c;
  FUN_0c6e5ab4();
  FUN_0c6e7044(param_2 + 8,iVar10);
  FUN_0c695b4c(iVar10,3);
  uVar2 = FUN_0c6e5ec8(0x41700000,param_1,param_1 + 0x9ec,200);
  *(undefined4 *)(param_1 + 0xa57c) = uVar2;
  uVar2 = FUN_0c6e5be8(0x40400000,param_1,param_1 + 0x102c,200);
  *(undefined4 *)(param_1 + 0x96b4) = uVar2;
  fVar11 = (float)FUN_0c695cb8(*(undefined4 *)(param_2 + 0x448),200);
  fVar12 = (float)FUN_0c695cb8(*(undefined4 *)(param_2 + 0x44c),200);
  fVar13 = (float)FUN_0c695cb8(*(undefined4 *)(param_2 + 0x450),200);
  if ((-1 < (int)((uint)(fVar11 < fVar12) << 0x1f)) ||
     (fVar12 == fVar13 || fVar12 < fVar13 != (NAN(fVar12) || NAN(fVar13)))) {
    *(undefined4 *)(param_2 + 0x124) = 0;
  }
  iStack_40 = 0;
  FUN_0c6e5a18(*(undefined4 *)(param_2 + 0x45c),1,param_2 + 0x13f0,&iStack_40);
  bthci_receive(param_1 + 0x963c,param_1 + 0x9640,0x24);
  *(uint *)(param_1 + 0x9660) = (uint)(1 < iStack_40);
  iVar4 = 0;
  piVar8 = (int *)(param_1 + 0x9638);
  do {
    piVar8 = piVar8 + 1;
    iVar4 = iVar4 + *piVar8;
  } while (piVar8 != (int *)(param_1 + 0x9660));
  iVar5 = iVar4;
  if (iVar4 < 1) {
    iVar5 = 0;
  }
  if (iVar4 < 1) {
    *(int *)(param_2 + 0x124) = iVar5;
  }
  aiStack_3c[0] = 0;
  FUN_0c6e5a18(*(undefined4 *)(param_2 + 0x454),3,param_2 + 0x1710,aiStack_3c);
  bthci_receive(param_1 + 0x9614,param_1 + 0x9618,0x24);
  *(uint *)(param_1 + 0x9638) = (uint)(1 < aiStack_3c[0]);
  iVar4 = 0;
  piVar8 = (int *)(param_1 + 0x9610);
  do {
    piVar8 = piVar8 + 1;
    iVar4 = iVar4 + *piVar8;
  } while (piVar8 != (int *)(param_1 + 0x9638));
  fVar11 = 0.0;
  pfVar6 = *(float **)(param_2 + 0x45c);
  if (iVar4 < 1) {
    *(undefined4 *)(param_2 + 0x120) = 0;
  }
  pfVar7 = pfVar6 + 200;
  do {
    fVar12 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    fVar11 = fVar11 + fVar12;
  } while (pfVar6 != pfVar7);
  uVar2 = FUN_0c67ddfc(fVar11);
  uVar17 = FUN_0c36f158(uVar2);
  iVar4 = FUN_0c67e3cc((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40690000);
  if (iVar4 != 0) {
    *(undefined4 *)(param_2 + 0x124) = 0;
  }
  fVar11 = 0.0;
  pfVar7 = *(float **)(param_2 + 0x454);
  pfVar6 = pfVar7 + 200;
  do {
    fVar12 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    fVar11 = fVar11 + fVar12;
  } while (pfVar7 != pfVar6);
  fVar11 = (float)FUN_0c36f174(fVar11);
  pfVar6 = (float *)(param_2 + 0x2390);
  iVar4 = 0;
  if (fVar11 != 600.0 && fVar11 < 600.0 == NAN(fVar11)) {
    *(undefined4 *)(param_2 + 0x120) = 0;
  }
  pfVar7 = (float *)(param_2 + 0x23b0);
  pfVar3 = pfVar6;
  do {
    fVar11 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    if ((int)((uint)(fVar11 < 2.0) << 0x1f) < 0) {
      iVar4 = iVar4 + 1;
    }
  } while (pfVar3 != pfVar7);
  if (*(char *)(param_3 + 1) == '\0') {
    if (iVar4 == 0) {
      *(undefined4 *)(param_2 + 0x120) = 0;
      *(undefined4 *)(param_2 + 0x124) = 0;
    }
    uVar2 = FUN_0c695cb8(*(undefined4 *)(param_2 + 0x450),0x32);
    uVar14 = FUN_0c695cb8(*(int *)(param_2 + 0x450) + 200,0x32);
    uVar15 = FUN_0c695cb8(*(int *)(param_2 + 0x450) + 400,0x32);
    uVar16 = FUN_0c695cb8(*(int *)(param_2 + 0x450) + 600,0x32);
    if ('\a' < *(char *)(param_2 + 5)) {
      bthci_receive(pfVar6,param_2 + 0x23a0,0x10);
      *(undefined1 *)(param_2 + 5) = 4;
    }
    cVar1 = *(char *)(param_2 + 5);
    iVar4 = param_2 + cVar1 * 4;
    *(undefined4 *)(iVar4 + 0x2398) = uVar15;
    *(undefined4 *)(iVar4 + 0x239c) = uVar16;
    *(undefined4 *)(iVar4 + 0x2390) = uVar2;
    *(undefined4 *)(iVar4 + 0x2394) = uVar14;
    *(char *)(param_2 + 5) = cVar1 + '\x04';
    bthci_receive(pfVar7,param_2 + 0x23b4,0x4c);
    bthci_receive((float *)(param_2 + 0x2400),param_2 + 0x2404,0x4c);
    bthci_receive(param_2 + 0x2450,param_2 + 0x2454,0x4c);
    bthci_receive(param_2 + 0x24a0,param_2 + 0x24a4,0x4c);
    bthci_receive(param_2 + 0x24f0,param_2 + 0x24f4,0x4c);
    bthci_receive(param_2 + 0x2540,param_2 + 0x2544,0x4c);
    uVar2 = FUN_0c695cb8(*(int *)(param_2 + 0x448) + 0x50);
    uVar14 = FUN_0c695cb8(*(int *)(param_2 + 0x44c) + 0x50);
    FUN_0c695cb8(*(int *)(param_2 + 0x450) + 0x50);
    FUN_0c6e59f0(*(int *)(param_2 + 0x448) + 0x50);
    FUN_0c6e59f0(*(int *)(param_2 + 0x44c) + extraout_r1);
    uVar15 = FUN_0c6e59f0(*(int *)(param_2 + 0x450) + extraout_r1_00);
    *(undefined4 *)(param_2 + 0x23fc) = uVar2;
    *(undefined4 *)(param_2 + 0x244c) = uVar14;
    *(undefined4 *)(param_2 + 0x249c) = extraout_s11;
    *(undefined4 *)(param_2 + 0x24ec) = extraout_s12;
    *(undefined4 *)(param_2 + 0x253c) = extraout_s13;
    *(undefined4 *)(param_2 + 0x258c) = uVar15;
    *(undefined4 *)(param_1 + 0x94b0) = 0;
    pfVar6 = (float *)0x0;
    do {
      pfVar3 = pfVar7 + 1;
      if (((((((int)((uint)(*pfVar7 < 3.0) << 0x1f) < 0) &&
             ((int)((uint)(pfVar7[0x14] < 3.0) << 0x1f) < 0)) &&
            ((int)((uint)(pfVar7[0x28] < 3.0) << 0x1f) < 0)) &&
           ((fVar11 = pfVar7[0x3c], fVar11 != -5.0 && fVar11 < -5.0 == NAN(fVar11) &&
            ((int)((uint)(fVar11 < 5.0) << 0x1f) < 0)))) &&
          ((fVar11 = pfVar7[0x50], fVar11 != -7.0 && fVar11 < -7.0 == NAN(fVar11) &&
           (((int)((uint)(fVar11 < 9.0) << 0x1f) < 0 &&
            (fVar11 = pfVar7[100], fVar11 != 4.0 && fVar11 < 4.0 == NAN(fVar11))))))) &&
         ((int)((uint)(fVar11 < 12.0) << 0x1f) < 0)) {
        pfVar6 = (float *)0x1;
      }
      pfVar7 = pfVar3;
    } while (pfVar3 != (float *)(param_2 + 0x2400));
    if (pfVar6 == (float *)0x0) {
      *(undefined4 *)(param_2 + 0x120) = 0;
      *(undefined4 *)(param_2 + 0x124) = 0;
    }
  }
  fVar11 = (float)FUN_0c695c2c(*(undefined4 *)(param_2 + 0x44c),200);
  fVar12 = (float)FUN_0c695c54(*(undefined4 *)(param_2 + 0x44c),200);
  iVar4 = FUN_0c695b4c(iVar10,3);
  if (iVar4 == 2) {
    fVar13 = 40.0;
  }
  else {
    if (iVar4 != 1) goto LAB_0c6e6600;
    fVar13 = 30.0;
  }
  if ((int)((uint)(fVar11 - fVar12 < fVar13) << 0x1f) < 0) {
    *(undefined4 *)(param_2 + 0x120) = 0;
    *(undefined4 *)(param_2 + 0x124) = 0;
  }
LAB_0c6e6600:
  bthci_receive(param_1 + 0x95c4,param_1 + 0x95c8,0x24);
  fVar11 = (float)FUN_0c695c2c(*(undefined4 *)(param_2 + 0x44c),200);
  iVar4 = (uint)(fVar11 < 5.0) << 0x1f;
  if (-1 < iVar4) {
    pfVar6 = (float *)0x1;
  }
  if (iVar4 < 0) {
    pfVar6 = (float *)0x0;
  }
  iVar4 = 0;
  *(float **)(param_1 + 0x95e8) = pfVar6;
  piVar8 = (int *)(param_1 + 0x95c0);
  piVar9 = (int *)(param_1 + 0x95e8);
  do {
    piVar8 = piVar8 + 1;
    iVar4 = iVar4 + *piVar8;
  } while (piVar8 != piVar9);
  if (iVar4 < 1) {
    *(undefined4 *)(param_2 + 0x124) = 0;
  }
  bthci_receive(param_1 + 0x95ec,param_1 + 0x95f0,0x24);
  fVar11 = (float)FUN_0c695c2c(*(undefined4 *)(param_2 + 0x454),200);
  fVar12 = (float)FUN_0c695c2c(*(undefined4 *)(param_2 + 0x45c),200);
  *(uint *)(param_1 + 0x9610) =
       (uint)(fVar11 == fVar12 || fVar11 < fVar12 != (NAN(fVar11) || NAN(fVar12)));
  iVar4 = 0;
  do {
    piVar9 = piVar9 + 1;
    iVar4 = iVar4 + *piVar9;
  } while (piVar9 != (int *)(param_1 + 0x9610));
  fVar11 = 0.0;
  pfVar6 = *(float **)(param_2 + 0x448);
  if (iVar4 < 1) {
    *(undefined4 *)(param_2 + 0x124) = 0;
  }
  pfVar7 = pfVar6 + 200;
  do {
    fVar12 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    fVar11 = fVar11 + fVar12;
  } while (pfVar7 != pfVar6);
  fVar11 = (float)FUN_0c36f174(fVar11);
  if (fVar11 != 3000.0 && fVar11 < 3000.0 == NAN(fVar11)) {
    *(undefined4 *)(param_2 + 0x120) = 0;
  }
  if (fVar11 != 3000.0 && fVar11 < 3000.0 == NAN(fVar11)) {
    *(undefined4 *)(param_2 + 0x124) = 0;
  }
  FUN_0c695b4c(iVar10,3);
  return iVar10;
}


