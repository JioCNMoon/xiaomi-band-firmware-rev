// FUN_0c404558 @ 0xc404558  (thumb)

int FUN_0c404558(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  undefined4 *unaff_r5;
  byte bVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  float fVar12;
  float unaff_s16;
  undefined8 uVar13;
  
  city_list_create(param_1,param_2,0x2c75e1c0);
  uVar13 = FUN_0c486028();
  *(undefined8 *)(unaff_r4 + 0x68) = uVar13;
  iVar10 = unaff_r5[3] - *(int *)(unaff_r4 + 0x14);
  if (iVar10 < 0) {
    city_list_create(3,0x2c75e0ff,0x2c75e1d6,0x57);
    iVar10 = 0;
  }
  iVar6 = unaff_r5[5] - *(int *)(unaff_r4 + 0x1c);
  *(int *)(unaff_r4 + 0x70) = iVar6;
  if (iVar6 < 0) {
    city_list_create(3,0x2c75e0ff,0x2c75e1e9,0x57);
    *(undefined4 *)(unaff_r4 + 0x70) = 0;
  }
  if ((int)((uint)(unaff_s16 < 0.5) << 0x1f) < 0) {
    iVar6 = 0x3f000000;
  }
  else {
    bVar1 = unaff_s16 < 2.0 == NAN(unaff_s16);
    iVar6 = (uint)(unaff_s16 != 2.0 && bVar1) * 0x40000000 +
            (uint)(unaff_s16 == 2.0 || !bVar1) * (int)unaff_s16;
  }
  iVar7 = *(int *)(unaff_r4 + 0xc4);
  fVar12 = 0.0;
  iVar3 = unaff_r4 + iVar7 * 4;
  *(int *)(iVar3 + 0x9c) = iVar6;
  *(int *)(iVar3 + 0x74) = iVar10;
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
    fVar12 = fVar12 + (float)piVar2[0xb];
    piVar2 = piVar2 + 1;
  }
  if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = ((float)(longlong)iVar3 / fVar12) * 60.0;
  }
  iVar4 = *(int *)(unaff_r4 + 0x2ac);
  *(float *)(unaff_r4 + 0x50) = fVar12;
  iVar3 = unaff_r4 + iVar4 * 4;
  *(int *)(iVar3 + 0x1bc) = iVar6;
  *(int *)(iVar3 + 0xcc) = iVar10;
  *(int *)(unaff_r4 + 0x2ac) = (iVar4 + 1) % 0x3c;
  iVar6 = *(int *)(unaff_r4 + 0x2b0);
  *(undefined4 **)(unaff_r4 + 0x2d4) = unaff_r5;
  iVar10 = iVar6;
  if (iVar6 < 0x3c) {
    iVar10 = iVar6 + 1;
  }
  if (iVar6 < 0x3c) {
    *(int *)(unaff_r4 + 0x2b0) = iVar10;
  }
  if (*(int *)(unaff_r4 + 0x40) < 5) {
    uVar13 = FUN_0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                          *(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x4c));
    *(undefined8 *)(unaff_r4 + 0x48) = uVar13;
    iVar10 = FUN_0c4865e4((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40140000);
    if (iVar10 != 0) {
      *(undefined4 *)(unaff_r4 + 0x40) = 5;
    }
  }
  iVar10 = (**(code **)(unaff_r4 + 0x2dc))(unaff_r4 + 0x30);
  uVar9 = *(undefined4 *)(unaff_r4 + 0x58);
  uVar11 = *(undefined4 *)(unaff_r4 + 0x5c);
  iVar6 = FUN_0c4865f8(uVar9,uVar11,0,0);
  if (iVar6 == 0) {
    iVar6 = FUN_0c4865d0(uVar9,uVar11,0,0);
    if ((iVar6 == 0) || (*(char *)(unaff_r4 + 0x2c4) == '\0')) goto LAB_0c4042c6;
  }
  else {
    if (*(char *)(unaff_r4 + 0x2c4) == '\0') {
      *(undefined1 *)(unaff_r4 + 0x2c4) = 1;
      uVar9 = unaff_r5[1];
      *(undefined4 *)(unaff_r4 + 0x2c8) = *unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x2cc) = uVar9;
      goto LAB_0c4042c6;
    }
    iVar6 = FUN_0c4865a8(uVar9,uVar11,0,0);
    if (iVar6 == 0) goto LAB_0c4042c6;
  }
  *(undefined1 *)(unaff_r4 + 0x2c4) = 0;
LAB_0c4042c6:
  FUN_0c48632c(*(undefined4 *)(unaff_r4 + 0x58),*(undefined4 *)(unaff_r4 + 0x5c),0,0x404e0000);
  iVar6 = FUN_0c486638();
  FUN_0c48632c(*(undefined4 *)(unaff_r4 + 0x60),*(undefined4 *)(unaff_r4 + 100),0,0x404e0000);
  iVar3 = FUN_0c486638();
  if (iVar6 == *(int *)(unaff_r4 + 0x2b4)) {
    iVar4 = *(int *)(unaff_r4 + 0x2b8) - iVar3;
    if (iVar4 != 0) {
      iVar4 = 1;
    }
  }
  else {
    iVar4 = 1;
  }
  if (iVar10 == 0) {
    bVar8 = 0;
  }
  else {
    bVar8 = *(byte *)(unaff_r4 + 700) ^ 1;
  }
  iVar7 = *(int *)(unaff_r4 + 0x2c0) + 1;
  *(int *)(unaff_r4 + 0x2c0) = iVar7;
  if ((iVar7 % 0x1e == 0) || (iVar4 != 0 || bVar8 != 0)) {
    for (iVar4 = 0; iVar4 < *(int *)(unaff_r4 + 0x2b0); iVar4 = iVar4 + 1) {
    }
    FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x50));
    FUN_0c486028(unaff_r5[7]);
    city_list_create(2,0x2c75e0ff,0x2c75e1fa,0x49);
    *(int *)(unaff_r4 + 0x2b4) = iVar6;
    *(int *)(unaff_r4 + 0x2b8) = iVar3;
    if (bVar8 != 0) {
      FUN_0c48632c((int)*(undefined8 *)(unaff_r4 + 0x58),
                   (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x58) >> 0x20),0,0x404e0000);
      city_list_create(2,0x2c75e0ff,0x2c75e24a,0x49);
    }
  }
  *(char *)(unaff_r4 + 700) = (char)iVar10;
  uVar9 = unaff_r5[1];
  uVar11 = unaff_r5[2];
  uVar5 = unaff_r5[3];
  *(undefined4 *)(unaff_r4 + 8) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar9;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar11;
  *(undefined4 *)(unaff_r4 + 0x14) = uVar5;
  uVar9 = unaff_r5[5];
  uVar11 = unaff_r5[6];
  uVar5 = unaff_r5[7];
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r5[4];
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar9;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar11;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar5;
  uVar9 = unaff_r5[9];
  *(undefined4 *)(unaff_r4 + 0x28) = unaff_r5[8];
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar9;
  return iVar10;
}


