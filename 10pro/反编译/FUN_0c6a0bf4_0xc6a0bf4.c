// FUN_0c6a0bf4 @ 0xc6a0bf4  (thumb)

int FUN_0c6a0bf4(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_r3;
  int iVar7;
  int unaff_r4;
  undefined4 *unaff_r5;
  byte bVar8;
  undefined4 unaff_r8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  float unaff_s16;
  int iVar12;
  undefined8 uVar13;
  
  in_r3 = in_r3 - *(int *)(unaff_r4 + 0x1c);
  *(int *)(unaff_r4 + 0x70) = in_r3;
  if (in_r3 < 0) {
    FUN_0c36f218(3,0x2ccd0d68,0x2ccd0e38,(int)cRam2cd5489b);
    *(undefined4 *)(unaff_r4 + 0x70) = 0;
  }
  if ((int)((uint)(unaff_s16 < 0.5) << 0x1f) < 0) {
    iVar12 = 0x3f000000;
  }
  else {
    bVar1 = unaff_s16 < 2.0 == NAN(unaff_s16);
    iVar12 = (uint)(unaff_s16 != 2.0 && bVar1) * 0x40000000 +
             (uint)(unaff_s16 == 2.0 || !bVar1) * (int)unaff_s16;
  }
  iVar7 = *(int *)(unaff_r4 + 0xc4);
  fVar11 = 0.0;
  iVar3 = unaff_r4 + iVar7 * 4;
  *(int *)(iVar3 + 0x9c) = iVar12;
  *(undefined4 *)(iVar3 + 0x74) = unaff_r8;
  iVar4 = 0;
  *(int *)(unaff_r4 + 0xc4) = (iVar7 + 1) % 10;
  iVar7 = *(int *)(unaff_r4 + 200);
  iVar3 = iVar7;
  if (iVar7 < 10) {
    iVar3 = iVar7 + 1;
  }
  if (iVar7 < 10) {
    *(int *)(unaff_r4 + 200) = iVar3;
  }
  iVar3 = 0;
  piVar2 = (int *)(unaff_r4 + 0x70);
  for (; iVar4 < *(int *)(unaff_r4 + 200); iVar4 = iVar4 + 1) {
    iVar3 = iVar3 + piVar2[1];
    fVar11 = fVar11 + (float)piVar2[0xb];
    piVar2 = piVar2 + 1;
  }
  if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
    fVar11 = 0.0;
  }
  else {
    fVar11 = ((float)(longlong)iVar3 / fVar11) * 60.0;
  }
  iVar4 = *(int *)(unaff_r4 + 0x2ac);
  *(float *)(unaff_r4 + 0x50) = fVar11;
  iVar3 = unaff_r4 + iVar4 * 4;
  *(int *)(iVar3 + 0x1bc) = iVar12;
  *(undefined4 *)(iVar3 + 0xcc) = unaff_r8;
  *(int *)(unaff_r4 + 0x2ac) = (iVar4 + 1) % 0x3c;
  iVar3 = *(int *)(unaff_r4 + 0x2b0);
  *(undefined4 **)(unaff_r4 + 0x2d4) = unaff_r5;
  iVar12 = iVar3;
  if (iVar3 < 0x3c) {
    iVar12 = iVar3 + 1;
  }
  if (iVar3 < 0x3c) {
    *(int *)(unaff_r4 + 0x2b0) = iVar12;
  }
  if (*(int *)(unaff_r4 + 0x40) < 5) {
    uVar13 = fusion_center_subscribe_all();
    *(undefined8 *)(unaff_r4 + 0x48) = uVar13;
    iVar12 = FUN_0c67e3b8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40140000);
    if (iVar12 != 0) {
      *(undefined4 *)(unaff_r4 + 0x40) = 5;
    }
  }
  iVar12 = (**(code **)(unaff_r4 + 0x2dc))(unaff_r4 + 0x30);
  uVar9 = *(undefined4 *)(unaff_r4 + 0x58);
  uVar10 = *(undefined4 *)(unaff_r4 + 0x5c);
  iVar3 = FUN_0c67e3cc(uVar9,uVar10,0,0);
  if (iVar3 == 0) {
    iVar3 = FUN_0c67e3a4(uVar9,uVar10,0,0);
    if ((iVar3 != 0) && (*(char *)(unaff_r4 + 0x2c4) != '\0')) {
      *(undefined1 *)(unaff_r4 + 0x2c4) = 0;
    }
  }
  else if (*(char *)(unaff_r4 + 0x2c4) == '\0') {
    *(undefined1 *)(unaff_r4 + 0x2c4) = 1;
    uVar9 = unaff_r5[1];
    *(undefined4 *)(unaff_r4 + 0x2c8) = *unaff_r5;
    *(undefined4 *)(unaff_r4 + 0x2cc) = uVar9;
  }
  _fusion_center_update_image
            (*(undefined4 *)(unaff_r4 + 0x58),*(undefined4 *)(unaff_r4 + 0x5c),0,0x404e0000);
  iVar3 = FUN_0c67e40c();
  _fusion_center_update_image
            (*(undefined4 *)(unaff_r4 + 0x60),*(undefined4 *)(unaff_r4 + 100),0,0x404e0000);
  iVar4 = FUN_0c67e40c();
  if (*(int *)(unaff_r4 + 0x2b4) == iVar3) {
    iVar7 = *(int *)(unaff_r4 + 0x2b8) - iVar4;
    if (iVar7 != 0) {
      iVar7 = 1;
    }
  }
  else {
    iVar7 = 1;
  }
  if (iVar12 == 0) {
    bVar8 = 0;
  }
  else {
    bVar8 = *(byte *)(unaff_r4 + 700) ^ 1;
  }
  iVar5 = *(int *)(unaff_r4 + 0x2c0) + 1;
  *(int *)(unaff_r4 + 0x2c0) = iVar5;
  if ((iVar5 == (iVar5 / 0x1e) * 0x1e) || (iVar7 != 0 || bVar8 != 0)) {
    for (iVar7 = 0; iVar7 < *(int *)(unaff_r4 + 0x2b0); iVar7 = iVar7 + 1) {
    }
    iVar7 = (int)cRam2cd5489a;
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x50));
    FUN_0c67ddfc(unaff_r5[7]);
    FUN_0c36f218(2,0x2ccd0d68,0x2ccd0e49,iVar7);
    *(int *)(unaff_r4 + 0x2b4) = iVar3;
    *(int *)(unaff_r4 + 0x2b8) = iVar4;
    if (bVar8 != 0) {
      _fusion_center_update_image
                ((int)*(undefined8 *)(unaff_r4 + 0x58),
                 (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x58) >> 0x20),0,0x404e0000);
      FUN_0c36f218(2,0x2ccd0d68,0x2ccd0e99,iVar7);
    }
  }
  *(char *)(unaff_r4 + 700) = (char)iVar12;
  uVar9 = unaff_r5[1];
  uVar10 = unaff_r5[2];
  uVar6 = unaff_r5[3];
  *(undefined4 *)(unaff_r4 + 8) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar9;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar10;
  *(undefined4 *)(unaff_r4 + 0x14) = uVar6;
  uVar9 = unaff_r5[5];
  uVar10 = unaff_r5[6];
  uVar6 = unaff_r5[7];
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r5[4];
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar9;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar10;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar6;
  uVar9 = unaff_r5[9];
  *(undefined4 *)(unaff_r4 + 0x28) = unaff_r5[8];
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar9;
  return iVar12;
}


