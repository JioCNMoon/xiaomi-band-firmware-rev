// FUN_0cadca24 @ 0xcadca24  (thumb)

void FUN_0cadca24(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  float *pfVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  func_0x0cbbb510(param_2 + 4,0,0x24,param_4,param_1,param_2);
  *(undefined1 *)(param_2 + 0x28) = 0xff;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined1 *)(param_2 + 1) = 8;
  if (*(char *)(param_4 + 2) == '\x01') {
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_3 + 0x14);
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_3 + 0x18);
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_3 + 0x20);
  }
  else if (*(char *)(param_4 + 2) != '\x03') {
    FUN_0c561638(4,0x2ce19eca,0x2ce19fdf,(int)cRam2ce47c6c,0x2ce19eca);
  }
  fVar11 = *(float *)(param_2 + 4);
  iVar5 = 1;
  iVar4 = 0;
  pfVar2 = (float *)(param_2 + 8);
  do {
    fVar10 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    if (fVar10 != fVar11 && fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) {
      iVar4 = iVar5;
    }
    iVar5 = iVar5 + 1;
    if (fVar10 != fVar11 && fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) {
      fVar11 = fVar10;
    }
  } while (iVar5 != 9);
  *(float *)(param_2 + 0x2c) = fVar11;
  *(char *)(param_2 + 0x28) = (char)iVar4;
  iVar4 = iRam2013e8cc;
  if ((int)((uint)(fVar11 < 0.001) << 0x1f) < 0) {
    *(undefined1 *)(param_2 + 1) = 8;
  }
  else if (*(char *)(param_4 + 2) == '\x01') {
    iVar5 = iRam2013e8cc;
    if (0 < iRam2013e8cc) {
      iRam2013e8cc = iRam2013e8cc + -1;
      iVar5 = 0xff;
    }
    uVar3 = (undefined1)iVar5;
    if (0 < iVar4) {
      *(undefined1 *)(param_2 + 0x28) = uVar3;
      uVar3 = 8;
    }
    if (0 < iVar4) {
      *(undefined1 *)(param_2 + 1) = uVar3;
    }
    if (0 < iVar4) {
      *(undefined4 *)(param_2 + 0x2c) = 0;
    }
    *(int *)(iRam2013e8c8 * 4 + 0x200ef470) = (int)*(char *)(param_2 + 0x28);
    iVar5 = iRam2013e8c8 + 1;
    bVar8 = SBORROW4(iVar5,2);
    bVar7 = iVar5 != 2;
    if (2 < iVar5) {
      iVar5 = 0;
    }
    if (bVar7 && iRam2013e8c8 + -1 < 0 == bVar8) {
      uRam2013e8c4 = 1;
    }
    iRam2013e8c8 = iVar5;
    if ((((iVar4 < 1) &&
         (FUN_0cadc974(param_2,0x200ef470,0x2013e8c4,0x2013e8cc), *(char *)(param_2 + 1) == '\b'))
        && (1 < *(byte *)(param_3 + 0x24))) && (param_1 != 0)) {
      pfVar6 = (float *)(param_1 + 0x157c);
      fVar11 = 0.0;
      pfVar2 = pfVar6;
      do {
        fVar10 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        fVar11 = fVar11 + fVar10;
      } while ((float *)(param_1 + 0x166c) != pfVar2);
      fVar10 = 0.0;
      do {
        fVar12 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        fVar12 = fVar12 - fVar11 / 60.0;
        fVar10 = fVar10 + fVar12 * fVar12;
      } while ((float *)(param_1 + 0x166c) != pfVar6);
      uVar1 = FUN_0ca9d35c(fVar10 / 60.0);
      uVar9 = FUN_0c561530(uVar1);
      fVar11 = (float)FUN_0ca9d9fc((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      if ((int)((uint)(fVar11 < 0.3) << 0x1f) < 0) {
        *(undefined1 *)(param_2 + 1) = 7;
      }
    }
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_2 + 1);
  }
  else {
    FUN_0c561638(4,0x2ce19eca,0x2ce1a014,(int)cRam2ce47c6c,0x2ce19eca,*(char *)(param_4 + 2));
  }
  return;
}


