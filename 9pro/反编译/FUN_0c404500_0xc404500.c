//  @ 0xc404500  (thumb)

int FUN_0c404500(void)

{
  bool bVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int unaff_r4;
  undefined4 *unaff_r5;
  byte bVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  
  fVar2 = (float)func_0x0c4868f8();
  func_0x0c486028();
  if (fVar2 == 10.0 || fVar2 < 10.0 != NAN(fVar2)) {
    if (fVar2 != 2.0 && fVar2 < 2.0 == NAN(fVar2)) {
      func_0x0c18b3e0(3,0x2c75e0ff,0x2c75e1c0,0x57);
    }
  }
  else {
    func_0x0c18b3e0(4,0x2c75e0ff,0x2c75e1a0,0x45);
    fVar2 = 1.0;
  }
  uVar13 = func_0x0c486028(fVar2);
  *(undefined8 *)(unaff_r4 + 0x68) = uVar13;
  iVar11 = unaff_r5[3] - *(int *)(unaff_r4 + 0x14);
  if (iVar11 < 0) {
    func_0x0c18b3e0(3,0x2c75e0ff,0x2c75e1d6,0x57);
    iVar11 = 0;
  }
  iVar7 = unaff_r5[5] - *(int *)(unaff_r4 + 0x1c);
  *(int *)(unaff_r4 + 0x70) = iVar7;
  if (iVar7 < 0) {
    func_0x0c18b3e0(3,0x2c75e0ff,0x2c75e1e9,0x57);
    *(undefined4 *)(unaff_r4 + 0x70) = 0;
  }
  if ((int)((uint)(fVar2 < 0.5) << 0x1f) < 0) {
    iVar7 = 0x3f000000;
  }
  else {
    bVar1 = fVar2 < 2.0 == NAN(fVar2);
    iVar7 = (uint)(fVar2 != 2.0 && bVar1) * 0x40000000 + (uint)(fVar2 == 2.0 || !bVar1) * (int)fVar2
    ;
  }
  iVar8 = *(int *)(unaff_r4 + 0xc4);
  fVar2 = 0.0;
  iVar4 = unaff_r4 + iVar8 * 4;
  *(int *)(iVar4 + 0x9c) = iVar7;
  *(int *)(iVar4 + 0x74) = iVar11;
  iVar5 = 0;
  *(int *)(unaff_r4 + 0xc4) = (iVar8 + 1) % 10;
  iVar8 = *(int *)(unaff_r4 + 200);
  iVar4 = iVar8;
  if (iVar8 < 10) {
    iVar4 = iVar8 + 1;
  }
  if (iVar8 < 10) {
    *(int *)(unaff_r4 + 200) = iVar4;
  }
  iVar4 = 0;
  piVar3 = (int *)(unaff_r4 + 0x70);
  for (; iVar5 < *(int *)(unaff_r4 + 200); iVar5 = iVar5 + 1) {
    iVar4 = iVar4 + piVar3[1];
    fVar2 = fVar2 + (float)piVar3[0xb];
    piVar3 = piVar3 + 1;
  }
  if (fVar2 == 0.0 || fVar2 < 0.0 != NAN(fVar2)) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = ((float)(longlong)iVar4 / fVar2) * 60.0;
  }
  iVar5 = *(int *)(unaff_r4 + 0x2ac);
  *(float *)(unaff_r4 + 0x50) = fVar2;
  iVar4 = unaff_r4 + iVar5 * 4;
  *(int *)(iVar4 + 0x1bc) = iVar7;
  *(int *)(iVar4 + 0xcc) = iVar11;
  *(int *)(unaff_r4 + 0x2ac) = (iVar5 + 1) % 0x3c;
  iVar7 = *(int *)(unaff_r4 + 0x2b0);
  *(undefined4 **)(unaff_r4 + 0x2d4) = unaff_r5;
  iVar11 = iVar7;
  if (iVar7 < 0x3c) {
    iVar11 = iVar7 + 1;
  }
  if (iVar7 < 0x3c) {
    *(int *)(unaff_r4 + 0x2b0) = iVar11;
  }
  if (*(int *)(unaff_r4 + 0x40) < 5) {
    uVar13 = func_0x0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                             *(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x4c));
    *(undefined8 *)(unaff_r4 + 0x48) = uVar13;
    iVar11 = func_0x0c4865e4((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40140000);
    if (iVar11 != 0) {
      *(undefined4 *)(unaff_r4 + 0x40) = 5;
    }
  }
  iVar11 = (**(code **)(unaff_r4 + 0x2dc))(unaff_r4 + 0x30);
  uVar10 = *(undefined4 *)(unaff_r4 + 0x58);
  uVar12 = *(undefined4 *)(unaff_r4 + 0x5c);
  iVar7 = func_0x0c4865f8(uVar10,uVar12,0,0);
  if (iVar7 == 0) {
    iVar7 = func_0x0c4865d0(uVar10,uVar12,0,0);
    if ((iVar7 == 0) || (*(char *)(unaff_r4 + 0x2c4) == '\0')) goto LAB_0c4042c6;
  }
  else {
    if (*(char *)(unaff_r4 + 0x2c4) == '\0') {
      *(undefined1 *)(unaff_r4 + 0x2c4) = 1;
      uVar10 = unaff_r5[1];
      *(undefined4 *)(unaff_r4 + 0x2c8) = *unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x2cc) = uVar10;
      goto LAB_0c4042c6;
    }
    iVar7 = func_0x0c4865a8(uVar10,uVar12,0,0);
    if (iVar7 == 0) goto LAB_0c4042c6;
  }
  *(undefined1 *)(unaff_r4 + 0x2c4) = 0;
LAB_0c4042c6:
  func_0x0c48632c(*(undefined4 *)(unaff_r4 + 0x58),*(undefined4 *)(unaff_r4 + 0x5c),0,0x404e0000);
  iVar7 = func_0x0c486638();
  func_0x0c48632c(*(undefined4 *)(unaff_r4 + 0x60),*(undefined4 *)(unaff_r4 + 100),0,0x404e0000);
  iVar4 = func_0x0c486638();
  if (iVar7 == *(int *)(unaff_r4 + 0x2b4)) {
    iVar5 = *(int *)(unaff_r4 + 0x2b8) - iVar4;
    if (iVar5 != 0) {
      iVar5 = 1;
    }
  }
  else {
    iVar5 = 1;
  }
  if (iVar11 == 0) {
    bVar9 = 0;
  }
  else {
    bVar9 = *(byte *)(unaff_r4 + 700) ^ 1;
  }
  iVar8 = *(int *)(unaff_r4 + 0x2c0) + 1;
  *(int *)(unaff_r4 + 0x2c0) = iVar8;
  if ((iVar8 % 0x1e == 0) || (iVar5 != 0 || bVar9 != 0)) {
    for (iVar5 = 0; iVar5 < *(int *)(unaff_r4 + 0x2b0); iVar5 = iVar5 + 1) {
    }
    func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x50));
    func_0x0c486028(unaff_r5[7]);
    func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e1fa,0x49);
    *(int *)(unaff_r4 + 0x2b4) = iVar7;
    *(int *)(unaff_r4 + 0x2b8) = iVar4;
    if (bVar9 != 0) {
      func_0x0c48632c((int)*(undefined8 *)(unaff_r4 + 0x58),
                      (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x58) >> 0x20),0,0x404e0000);
      func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e24a,0x49);
    }
  }
  *(char *)(unaff_r4 + 700) = (char)iVar11;
  uVar10 = unaff_r5[1];
  uVar12 = unaff_r5[2];
  uVar6 = unaff_r5[3];
  *(undefined4 *)(unaff_r4 + 8) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar10;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar12;
  *(undefined4 *)(unaff_r4 + 0x14) = uVar6;
  uVar10 = unaff_r5[5];
  uVar12 = unaff_r5[6];
  uVar6 = unaff_r5[7];
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r5[4];
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar10;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar12;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar6;
  uVar10 = unaff_r5[9];
  *(undefined4 *)(unaff_r4 + 0x28) = unaff_r5[8];
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar10;
  return iVar11;
}


