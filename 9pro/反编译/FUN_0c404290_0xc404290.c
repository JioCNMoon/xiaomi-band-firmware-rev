//  @ 0xc404290  (thumb)

int FUN_0c404290(int param_1,uint *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  undefined4 uVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 3) == '\0') {
    uVar4 = param_2[1];
    uVar6 = param_2[2];
    uVar10 = param_2[3];
    *(uint *)(param_1 + 8) = *param_2;
    *(uint *)(param_1 + 0xc) = uVar4;
    *(uint *)(param_1 + 0x10) = uVar6;
    *(uint *)(param_1 + 0x14) = uVar10;
    uVar4 = param_2[5];
    uVar6 = param_2[6];
    uVar10 = param_2[7];
    *(uint *)(param_1 + 0x18) = param_2[4];
    *(uint *)(param_1 + 0x1c) = uVar4;
    *(uint *)(param_1 + 0x20) = uVar6;
    *(uint *)(param_1 + 0x24) = uVar10;
    uVar4 = param_2[9];
    *(uint *)(param_1 + 0x28) = param_2[8];
    *(uint *)(param_1 + 0x2c) = uVar4;
    *(undefined1 *)(param_1 + 3) = 1;
    iVar20 = 0;
    goto LAB_0c4042c6;
  }
  if (*(char *)((int)param_2 + 9) != '\0') {
    bVar8 = *(char *)((int)param_2 + 9) - 0x1e;
    bVar9 = bVar8;
    if (0xb4 < bVar8) {
      bVar9 = 0xd2;
    }
    if (0xb4 < bVar8) {
      *(byte *)((int)param_2 + 9) = bVar9;
    }
  }
  uVar6 = *param_2;
  uVar12 = param_2[1];
  uVar4 = *(uint *)(param_1 + 8);
  uVar10 = *(uint *)(param_1 + 0xc);
  if (uVar12 < uVar10 || uVar10 - uVar12 < (uint)(uVar6 <= uVar4)) {
    func_0x0c18b3e0(4,0x2c75e0ff,0x2c75e189,0x45,0x2c75e0ff);
LAB_0c404386:
    fVar24 = 1.0;
  }
  else {
    fVar24 = (float)func_0x0c4868f8(uVar6 - uVar4,(uVar12 - uVar10) - (uint)(uVar6 < uVar4),param_3,
                                    (uVar10 - uVar12) - (uint)(uVar6 > uVar4));
    func_0x0c486028();
    if (fVar24 != 10.0 && fVar24 < 10.0 == NAN(fVar24)) {
      func_0x0c18b3e0(4,0x2c75e0ff,0x2c75e1a0,0x45,0x2c75e0ff);
      goto LAB_0c404386;
    }
    if (fVar24 != 2.0 && fVar24 < 2.0 == NAN(fVar24)) {
      func_0x0c18b3e0(3,0x2c75e0ff,0x2c75e1c0,0x57,0x2c75e0ff);
    }
  }
  uVar26 = func_0x0c486028(fVar24);
  *(undefined8 *)(param_1 + 0x68) = uVar26;
  iVar20 = param_2[3] - *(int *)(param_1 + 0x14);
  if (iVar20 < 0) {
    func_0x0c18b3e0(3,0x2c75e0ff,0x2c75e1d6,0x57,0x2c75e0ff,iVar20);
    iVar20 = 0;
  }
  iVar2 = param_2[5] - *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x70) = iVar2;
  if (iVar2 < 0) {
    func_0x0c18b3e0(3,0x2c75e0ff,0x2c75e1e9,0x57,0x2c75e0ff,iVar2);
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if ((int)((uint)(fVar24 < 0.5) << 0x1f) < 0) {
    iVar2 = 0x3f000000;
  }
  else {
    bVar1 = fVar24 < 2.0 == NAN(fVar24);
    iVar2 = (uint)(fVar24 != 2.0 && bVar1) * 0x40000000 +
            (uint)(fVar24 == 2.0 || !bVar1) * (int)fVar24;
  }
  iVar11 = *(int *)(param_1 + 0xc4);
  fVar24 = 0.0;
  iVar3 = param_1 + iVar11 * 4;
  *(int *)(iVar3 + 0x9c) = iVar2;
  *(int *)(iVar3 + 0x74) = iVar20;
  iVar7 = 0;
  *(int *)(param_1 + 0xc4) = (iVar11 + 1) % 10;
  iVar11 = *(int *)(param_1 + 200);
  iVar3 = iVar11;
  if (iVar11 < 10) {
    iVar3 = iVar11 + 1;
  }
  if (iVar11 < 10) {
    *(int *)(param_1 + 200) = iVar3;
  }
  iVar3 = 0;
  piVar5 = (int *)(param_1 + 0x70);
  for (; iVar7 < *(int *)(param_1 + 200); iVar7 = iVar7 + 1) {
    iVar3 = iVar3 + piVar5[1];
    fVar24 = fVar24 + (float)piVar5[0xb];
    piVar5 = piVar5 + 1;
  }
  if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
    fVar24 = 0.0;
  }
  else {
    fVar24 = ((float)(longlong)iVar3 / fVar24) * 60.0;
  }
  iVar7 = *(int *)(param_1 + 0x2ac);
  *(float *)(param_1 + 0x50) = fVar24;
  iVar3 = param_1 + iVar7 * 4;
  *(int *)(iVar3 + 0x1bc) = iVar2;
  *(int *)(iVar3 + 0xcc) = iVar20;
  *(int *)(param_1 + 0x2ac) = (iVar7 + 1) % 0x3c;
  iVar2 = *(int *)(param_1 + 0x2b0);
  *(uint **)(param_1 + 0x2d4) = param_2;
  iVar20 = iVar2;
  if (iVar2 < 0x3c) {
    iVar20 = iVar2 + 1;
  }
  if (iVar2 < 0x3c) {
    *(int *)(param_1 + 0x2b0) = iVar20;
  }
  if (*(int *)(param_1 + 0x40) < 5) {
    uVar26 = func_0x0c485d6c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),
                             *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
    *(undefined8 *)(param_1 + 0x48) = uVar26;
    iVar20 = func_0x0c4865e4((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40140000);
    if (iVar20 != 0) {
      *(undefined4 *)(param_1 + 0x40) = 5;
    }
  }
  iVar20 = (**(code **)(param_1 + 0x2dc))(param_1 + 0x30);
  uVar18 = *(undefined4 *)(param_1 + 0x58);
  uVar21 = *(undefined4 *)(param_1 + 0x5c);
  iVar2 = func_0x0c4865f8(uVar18,uVar21,0,0);
  if (iVar2 == 0) {
    iVar2 = func_0x0c4865d0(uVar18,uVar21,0,0);
    if ((iVar2 == 0) || (*(char *)(param_1 + 0x2c4) == '\0')) goto LAB_0c4042c6;
  }
  else {
    if (*(char *)(param_1 + 0x2c4) == '\0') {
      *(undefined1 *)(param_1 + 0x2c4) = 1;
      uVar4 = param_2[1];
      *(uint *)(param_1 + 0x2c8) = *param_2;
      *(uint *)(param_1 + 0x2cc) = uVar4;
      goto LAB_0c4042c6;
    }
    iVar2 = func_0x0c4865a8(uVar18,uVar21,0,0);
    if (iVar2 == 0) goto LAB_0c4042c6;
  }
  *(undefined1 *)(param_1 + 0x2c4) = 0;
LAB_0c4042c6:
  func_0x0c48632c(*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),0,0x404e0000);
  iVar2 = func_0x0c486638();
  func_0x0c48632c(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),0,0x404e0000);
  iVar3 = func_0x0c486638();
  if (iVar2 == *(int *)(param_1 + 0x2b4)) {
    iVar7 = *(int *)(param_1 + 0x2b8) - iVar3;
    if (iVar7 != 0) {
      iVar7 = 1;
    }
  }
  else {
    iVar7 = 1;
  }
  if (iVar20 == 0) {
    bVar9 = 0;
  }
  else {
    bVar9 = *(byte *)(param_1 + 700) ^ 1;
  }
  iVar11 = *(int *)(param_1 + 0x2c0) + 1;
  *(int *)(param_1 + 0x2c0) = iVar11;
  if ((iVar11 % 0x1e == 0) || (iVar7 != 0 || bVar9 != 0)) {
    fVar24 = 0.0;
    iVar11 = 0;
    piVar5 = (int *)(param_1 + 200);
    iVar7 = iVar11;
    for (; iVar11 < *(int *)(param_1 + 0x2b0); iVar11 = iVar11 + 1) {
      fVar24 = fVar24 + (float)piVar5[0x3d];
      iVar7 = iVar7 + piVar5[1];
      piVar5 = piVar5 + 1;
    }
    if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
      iVar7 = 0;
    }
    else {
      iVar7 = (int)(((float)(longlong)iVar7 / fVar24) * 60.0 + 0.5);
    }
    uVar26 = func_0x0c486028(*(undefined4 *)(param_1 + 0x50));
    uVar4 = (uint)*(byte *)((int)param_2 + 0x22);
    uVar6 = (uint)*(byte *)((int)param_2 + 0x21);
    uVar10 = (uint)(byte)param_2[8];
    uVar27 = func_0x0c486028(param_2[7]);
    uVar12 = (uint)(byte)param_2[6];
    uVar13 = param_2[5];
    uVar14 = (uint)*(byte *)(param_1 + 0x2d8);
    func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e1fa,0x49,0x2c75e0ff,uVar14,*(undefined4 *)(param_1 + 0x2e0),
                    iVar2,iVar3,iVar20,*param_2,param_2[1],(char)param_2[2],
                    *(undefined1 *)((int)param_2 + 9),param_2[3],(int)(char)param_2[4],uVar13,uVar12
                    ,uVar27,uVar10,uVar6,uVar4,iVar7,uVar26);
    *(int *)(param_1 + 0x2b4) = iVar2;
    *(int *)(param_1 + 0x2b8) = iVar3;
    if (bVar9 != 0) {
      uVar17 = *(uint *)(param_1 + 0x2c8);
      uVar19 = *(uint *)(param_1 + 0x2cc);
      uVar15 = *param_2;
      uVar16 = param_2[1];
      uVar22 = uVar17;
      uVar23 = uVar19;
      if (uVar17 != 0 || uVar19 != 0) {
        if (uVar19 < uVar16 || uVar16 - uVar19 < (uint)(uVar17 <= uVar15)) {
          uVar22 = uVar15 - uVar17;
          uVar23 = (uVar16 - uVar19) - (uint)(uVar15 < uVar17);
        }
        else {
          uVar22 = 0;
          uVar23 = 0;
        }
      }
      uVar25 = *(undefined8 *)(param_1 + 0x58);
      uVar28 = func_0x0c48632c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x404e0000);
      func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e24a,0x49,0x2c75e0ff,uVar14,uVar17,uVar19,uVar15,uVar16,
                      uVar22,uVar23,uVar25,uVar28,uVar13,uVar12,uVar27,uVar10,uVar6,uVar4,iVar7,
                      uVar26);
    }
  }
  *(char *)(param_1 + 700) = (char)iVar20;
  uVar4 = param_2[1];
  uVar6 = param_2[2];
  uVar10 = param_2[3];
  *(uint *)(param_1 + 8) = *param_2;
  *(uint *)(param_1 + 0xc) = uVar4;
  *(uint *)(param_1 + 0x10) = uVar6;
  *(uint *)(param_1 + 0x14) = uVar10;
  uVar4 = param_2[5];
  uVar6 = param_2[6];
  uVar10 = param_2[7];
  *(uint *)(param_1 + 0x18) = param_2[4];
  *(uint *)(param_1 + 0x1c) = uVar4;
  *(uint *)(param_1 + 0x20) = uVar6;
  *(uint *)(param_1 + 0x24) = uVar10;
  uVar4 = param_2[9];
  *(uint *)(param_1 + 0x28) = param_2[8];
  *(uint *)(param_1 + 0x2c) = uVar4;
  return iVar20;
}


