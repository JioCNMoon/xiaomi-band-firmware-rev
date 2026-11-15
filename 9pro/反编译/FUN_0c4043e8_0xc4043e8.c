//  @ 0xc4043e8  (thumb)

int FUN_0c4043e8(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r4;
  undefined4 *unaff_r5;
  byte bVar8;
  undefined4 uVar9;
  undefined4 unaff_r9;
  undefined4 uVar10;
  char in_NG;
  float fVar11;
  undefined8 in_d7;
  float unaff_s16;
  int iVar12;
  undefined8 uVar13;
  
  if (in_NG == '\0') {
    bVar1 = unaff_s16 < 2.0 == NAN(unaff_s16);
    iVar12 = (uint)(unaff_s16 != 2.0 && bVar1) * 0x40000000 +
             (uint)(unaff_s16 == 2.0 || !bVar1) * (int)unaff_s16;
  }
  else {
    iVar12 = (int)((ulonglong)in_d7 >> 0x20);
  }
  iVar7 = *(int *)(unaff_r4 + 0xc4);
  fVar11 = 0.0;
  iVar3 = unaff_r4 + iVar7 * 4;
  *(int *)(iVar3 + 0x9c) = iVar12;
  *(undefined4 *)(iVar3 + 0x74) = unaff_r9;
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
  *(undefined4 *)(iVar3 + 0xcc) = unaff_r9;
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
    uVar13 = func_0x0c485d6c();
    *(undefined8 *)(unaff_r4 + 0x48) = uVar13;
    iVar12 = func_0x0c4865e4((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40140000);
    if (iVar12 != 0) {
      *(undefined4 *)(unaff_r4 + 0x40) = 5;
    }
  }
  iVar12 = (**(code **)(unaff_r4 + 0x2dc))();
  uVar9 = *(undefined4 *)(unaff_r4 + 0x58);
  uVar10 = *(undefined4 *)(unaff_r4 + 0x5c);
  iVar3 = func_0x0c4865f8(uVar9,uVar10,0,0);
  if (iVar3 == 0) {
    iVar3 = func_0x0c4865d0(uVar9,uVar10,0,0);
    if ((iVar3 == 0) || (*(char *)(unaff_r4 + 0x2c4) == '\0')) goto LAB_0c4042c6;
  }
  else {
    if (*(char *)(unaff_r4 + 0x2c4) == '\0') {
      *(undefined1 *)(unaff_r4 + 0x2c4) = 1;
      uVar9 = unaff_r5[1];
      *(undefined4 *)(unaff_r4 + 0x2c8) = *unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x2cc) = uVar9;
      goto LAB_0c4042c6;
    }
    iVar3 = func_0x0c4865a8(uVar9,uVar10,0,0);
    if (iVar3 == 0) goto LAB_0c4042c6;
  }
  *(undefined1 *)(unaff_r4 + 0x2c4) = 0;
LAB_0c4042c6:
  func_0x0c48632c(*(undefined4 *)(unaff_r4 + 0x58),*(undefined4 *)(unaff_r4 + 0x5c),0,0x404e0000);
  iVar3 = func_0x0c486638();
  func_0x0c48632c(*(undefined4 *)(unaff_r4 + 0x60),*(undefined4 *)(unaff_r4 + 100),0,0x404e0000);
  iVar4 = func_0x0c486638();
  if (iVar3 == *(int *)(unaff_r4 + 0x2b4)) {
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
  if ((iVar5 % 0x1e == 0) || (iVar7 != 0 || bVar8 != 0)) {
    for (iVar7 = 0; iVar7 < *(int *)(unaff_r4 + 0x2b0); iVar7 = iVar7 + 1) {
    }
    func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x50));
    func_0x0c486028(unaff_r5[7]);
    func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e1fa,0x49);
    *(int *)(unaff_r4 + 0x2b4) = iVar3;
    *(int *)(unaff_r4 + 0x2b8) = iVar4;
    if (bVar8 != 0) {
      func_0x0c48632c((int)*(undefined8 *)(unaff_r4 + 0x58),
                      (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x58) >> 0x20),0,0x404e0000);
      func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e24a,0x49);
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


