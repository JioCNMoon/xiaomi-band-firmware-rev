//  @ 0xc40453a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c404562) */

int FUN_0c40453a(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 uVar12;
  
  uVar12 = func_0x0c486028(0x3f800000);
  *(undefined8 *)(unaff_r4 + 0x68) = uVar12;
  iVar9 = unaff_r5[3] - *(int *)(unaff_r4 + 0x14);
  if (iVar9 < 0) {
    func_0x0c18b3e0(3,0x2c75e0ff,0x2c75e1d6,0x57);
    iVar9 = 0;
  }
  iVar5 = unaff_r5[5] - *(int *)(unaff_r4 + 0x1c);
  *(int *)(unaff_r4 + 0x70) = iVar5;
  if (iVar5 < 0) {
    func_0x0c18b3e0(3,0x2c75e0ff,0x2c75e1e9,0x57);
    *(undefined4 *)(unaff_r4 + 0x70) = 0;
  }
  iVar6 = *(int *)(unaff_r4 + 0xc4);
  fVar11 = 0.0;
  iVar5 = unaff_r4 + iVar6 * 4;
  *(undefined4 *)(iVar5 + 0x9c) = 0x3f800000;
  *(int *)(iVar5 + 0x74) = iVar9;
  iVar2 = 0;
  *(int *)(unaff_r4 + 0xc4) = (iVar6 + 1) % 10;
  iVar6 = *(int *)(unaff_r4 + 200);
  iVar5 = iVar6;
  if (iVar6 < 10) {
    iVar5 = iVar6 + 1;
  }
  if (iVar6 < 10) {
    *(int *)(unaff_r4 + 200) = iVar5;
  }
  iVar5 = 0;
  piVar1 = (int *)(unaff_r4 + 0x70);
  for (; iVar2 < *(int *)(unaff_r4 + 200); iVar2 = iVar2 + 1) {
    iVar5 = iVar5 + piVar1[1];
    fVar11 = fVar11 + (float)piVar1[0xb];
    piVar1 = piVar1 + 1;
  }
  if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
    fVar11 = 0.0;
  }
  else {
    fVar11 = ((float)(longlong)iVar5 / fVar11) * 60.0;
  }
  iVar2 = *(int *)(unaff_r4 + 0x2ac);
  *(float *)(unaff_r4 + 0x50) = fVar11;
  iVar5 = unaff_r4 + iVar2 * 4;
  *(undefined4 *)(iVar5 + 0x1bc) = 0x3f800000;
  *(int *)(iVar5 + 0xcc) = iVar9;
  *(int *)(unaff_r4 + 0x2ac) = (iVar2 + 1) % 0x3c;
  iVar5 = *(int *)(unaff_r4 + 0x2b0);
  *(undefined4 **)(unaff_r4 + 0x2d4) = unaff_r5;
  iVar9 = iVar5;
  if (iVar5 < 0x3c) {
    iVar9 = iVar5 + 1;
  }
  if (iVar5 < 0x3c) {
    *(int *)(unaff_r4 + 0x2b0) = iVar9;
  }
  if (*(int *)(unaff_r4 + 0x40) < 5) {
    uVar12 = func_0x0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                             *(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x4c));
    *(undefined8 *)(unaff_r4 + 0x48) = uVar12;
    iVar9 = func_0x0c4865e4((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40140000);
    if (iVar9 != 0) {
      *(undefined4 *)(unaff_r4 + 0x40) = 5;
    }
  }
  iVar9 = (**(code **)(unaff_r4 + 0x2dc))(unaff_r4 + 0x30);
  uVar8 = *(undefined4 *)(unaff_r4 + 0x58);
  uVar10 = *(undefined4 *)(unaff_r4 + 0x5c);
  iVar5 = func_0x0c4865f8(uVar8,uVar10,0,0);
  if (iVar5 == 0) {
    iVar5 = func_0x0c4865d0(uVar8,uVar10,0,0);
    if ((iVar5 == 0) || (*(char *)(unaff_r4 + 0x2c4) == '\0')) goto LAB_0c4042c6;
  }
  else {
    if (*(char *)(unaff_r4 + 0x2c4) == '\0') {
      *(undefined1 *)(unaff_r4 + 0x2c4) = 1;
      uVar8 = unaff_r5[1];
      *(undefined4 *)(unaff_r4 + 0x2c8) = *unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x2cc) = uVar8;
      goto LAB_0c4042c6;
    }
    iVar5 = func_0x0c4865a8(uVar8,uVar10,0,0);
    if (iVar5 == 0) goto LAB_0c4042c6;
  }
  *(undefined1 *)(unaff_r4 + 0x2c4) = 0;
LAB_0c4042c6:
  func_0x0c48632c(*(undefined4 *)(unaff_r4 + 0x58),*(undefined4 *)(unaff_r4 + 0x5c),0,0x404e0000);
  iVar5 = func_0x0c486638();
  func_0x0c48632c(*(undefined4 *)(unaff_r4 + 0x60),*(undefined4 *)(unaff_r4 + 100),0,0x404e0000);
  iVar2 = func_0x0c486638();
  if (iVar5 == *(int *)(unaff_r4 + 0x2b4)) {
    iVar6 = *(int *)(unaff_r4 + 0x2b8) - iVar2;
    if (iVar6 != 0) {
      iVar6 = 1;
    }
  }
  else {
    iVar6 = 1;
  }
  if (iVar9 == 0) {
    bVar7 = 0;
  }
  else {
    bVar7 = *(byte *)(unaff_r4 + 700) ^ 1;
  }
  iVar3 = *(int *)(unaff_r4 + 0x2c0) + 1;
  *(int *)(unaff_r4 + 0x2c0) = iVar3;
  if ((iVar3 % 0x1e == 0) || (iVar6 != 0 || bVar7 != 0)) {
    for (iVar6 = 0; iVar6 < *(int *)(unaff_r4 + 0x2b0); iVar6 = iVar6 + 1) {
    }
    func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x50));
    func_0x0c486028(unaff_r5[7]);
    func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e1fa,0x49);
    *(int *)(unaff_r4 + 0x2b4) = iVar5;
    *(int *)(unaff_r4 + 0x2b8) = iVar2;
    if (bVar7 != 0) {
      func_0x0c48632c((int)*(undefined8 *)(unaff_r4 + 0x58),
                      (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x58) >> 0x20),0,0x404e0000);
      func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e24a,0x49);
    }
  }
  *(char *)(unaff_r4 + 700) = (char)iVar9;
  uVar8 = unaff_r5[1];
  uVar10 = unaff_r5[2];
  uVar4 = unaff_r5[3];
  *(undefined4 *)(unaff_r4 + 8) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar10;
  *(undefined4 *)(unaff_r4 + 0x14) = uVar4;
  uVar8 = unaff_r5[5];
  uVar10 = unaff_r5[6];
  uVar4 = unaff_r5[7];
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r5[4];
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar10;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar4;
  uVar8 = unaff_r5[9];
  *(undefined4 *)(unaff_r4 + 0x28) = unaff_r5[8];
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar8;
  return iVar9;
}


