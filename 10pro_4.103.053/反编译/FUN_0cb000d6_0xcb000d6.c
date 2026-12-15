// FUN_0cb000d6 @ 0xcb000d6  (thumb)

undefined1
FUN_0cb000d6(int *param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,float param_7,float param_8,float param_9,int param_10,int *param_11,
            uint param_12,undefined4 param_13,undefined4 param_14,undefined4 param_15,
            undefined4 param_16)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  ushort uVar5;
  undefined4 extraout_r1;
  short sVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  char cVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  
  if (param_1 == (int *)0x0) {
    return 2;
  }
  uVar7 = (uint)param_3 | param_4;
  piVar8 = param_1;
  if (uVar7 != 0) {
    uVar7 = param_12 + ((int *)0xffffffd7 < param_11);
    if ((uVar7 <= param_4 && (uint)(param_3 <= param_11 + 10) <= uVar7 - param_4) ||
       (uVar7 = param_4 + ((int *)0xffffffd7 < param_3),
       uVar7 <= param_12 && (uint)(param_11 <= param_3 + 10) <= uVar7 - param_12)) {
      *(short *)*param_1 = *(short *)*param_1 + 1;
    }
    piVar8 = (int *)(param_1[0x12] + 0x8c);
    uVar7 = param_1[0x13] + (uint)(0xffffff73 < (uint)param_1[0x12]);
    bVar1 = uVar7 <= param_4;
    bVar2 = (uint)(param_3 <= piVar8) <= uVar7 - param_4;
    iVar4 = (uVar7 - param_4) - (uint)(param_3 > piVar8);
    if (bVar1 && bVar2) {
      iVar4 = *param_1;
      piVar8 = (int *)(uint)*(ushort *)(iVar4 + 2);
    }
    sVar6 = (short)piVar8;
    if (bVar1 && bVar2) {
      sVar6 = sVar6 + 1;
    }
    if (bVar1 && bVar2) {
      *(short *)(iVar4 + 2) = sVar6;
    }
    piVar8 = (int *)param_1[0x12];
    uVar9 = param_1[0x13];
    bVar1 = (uint)(piVar8 <= param_3) <= param_4 - uVar9;
    uVar7 = (param_4 - uVar9) - (uint)(piVar8 > param_3);
    if (param_4 <= uVar9 && bVar1) {
      piVar8 = (int *)*param_1;
      uVar7 = *(ushort *)(piVar8 + 1) + 1;
    }
    if (param_4 <= uVar9 && bVar1) {
      *(short *)(piVar8 + 1) = (short)uVar7;
    }
    fVar17 = (float)param_1[0xc];
    fVar16 = fVar17 + 1e+06;
    if ((param_7 != fVar16 && param_7 < fVar16 == (NAN(param_7) || NAN(fVar16))) ||
       (fVar16 = param_7 + 1e+06,
       fVar17 != fVar16 && fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16)))) {
      piVar8 = (int *)*param_1;
      uVar7 = *(ushort *)((int)piVar8 + 6) + 1;
      *(short *)((int)piVar8 + 6) = (short)uVar7;
    }
    fVar17 = (float)param_1[0xd];
    fVar16 = fVar17 + 1e+06;
    if ((param_8 != fVar16 && param_8 < fVar16 == (NAN(param_8) || NAN(fVar16))) ||
       (fVar16 = param_8 + 1e+06,
       fVar17 != fVar16 && fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16)))) {
      piVar8 = (int *)*param_1;
      uVar7 = *(ushort *)(piVar8 + 2) + 1;
      *(short *)(piVar8 + 2) = (short)uVar7;
    }
    fVar17 = (float)param_1[0xe];
    fVar16 = fVar17 + 1e+06;
    if ((param_9 != fVar16 && param_9 < fVar16 == (NAN(param_9) || NAN(fVar16))) ||
       (fVar16 = param_9 + 1e+06,
       fVar17 != fVar16 && fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16)))) {
      piVar8 = (int *)*param_1;
      uVar7 = *(ushort *)((int)piVar8 + 10) + 1;
      *(short *)((int)piVar8 + 10) = (short)uVar7;
    }
  }
  sVar6 = (short)uVar7;
  iVar4 = (uint)(param_7 < 50.0) << 0x1f;
  iVar13 = (uint)(param_8 < 50.0) << 0x1f;
  if (iVar4 < 0) {
    piVar8 = (int *)*param_1;
    sVar6 = (short)piVar8[3] + 1;
  }
  if (iVar4 < 0) {
    *(short *)(piVar8 + 3) = sVar6;
  }
  iVar4 = (uint)(param_9 < 50.0) << 0x1f;
  if (iVar13 < 0) {
    piVar8 = (int *)*param_1;
    sVar6 = *(short *)((int)piVar8 + 0xe) + 1;
  }
  if (iVar13 < 0) {
    *(short *)((int)piVar8 + 0xe) = sVar6;
  }
  if (iVar4 < 0) {
    piVar8 = (int *)*param_1;
    sVar6 = (short)piVar8[4] + 1;
  }
  if (iVar4 < 0) {
    *(short *)(piVar8 + 4) = sVar6;
  }
  uVar7 = param_12;
  piVar8 = param_11;
  if (param_3 != (int *)0x0 || param_4 != 0) {
    uVar7 = param_4;
    piVar8 = param_3;
  }
  param_1[0xc] = (int)param_7;
  param_1[0xd] = (int)param_8;
  param_1[0xe] = (int)param_9;
  param_1[0x12] = (int)piVar8;
  param_1[0x13] = uVar7;
  param_5 = param_3;
  param_6 = param_4;
  FUN_0cb00e7c(param_1,param_8,param_3,param_4,param_7,param_8,param_9,param_10,param_11,param_12,
               param_13,param_14,param_15,param_16);
  FUN_0cb00bc0(param_1,extraout_r1,param_3,param_4);
  uVar7 = param_1[0x10];
  iVar4 = 15000;
  iVar13 = 0;
  param_1[0x10] = uVar7 + 1;
  param_1[0x11] = param_1[0x11] + (uint)(0xfffffffe < uVar7);
  FUN_0ca9dd58();
  if (iVar4 == 0 && iVar13 == 0) {
    param_11 = (int *)param_1[0x1a];
    param_12 = param_1[0x1b];
    uVar5 = *(ushort *)((int)param_1 + 0x72);
    if (*(ushort *)((int)param_1 + 0x72) < *(ushort *)(param_1 + 0x1c)) {
      uVar5 = *(ushort *)(param_1 + 0x1c);
    }
    if (uVar5 < *(ushort *)(param_1 + 0x1d)) {
      uVar5 = *(ushort *)(param_1 + 0x1d);
    }
    if (uVar5 != 0) {
      uVar12 = *(ushort *)((int)param_1 + 0x76);
      if (*(ushort *)((int)param_1 + 0x76) < uVar5) {
        uVar12 = uVar5;
      }
      uVar5 = 0x4ec;
      if (uVar12 < 0x4ed) {
        uVar5 = uVar12;
      }
    }
    cVar11 = (char)param_1[5];
    if (cVar11 != '\0') {
      cVar11 = '\x01';
    }
    FUN_0cb012b4(param_1,uVar5,param_11,param_12,cVar11);
    iVar4 = (int)cRam2ce47c6c;
    uVar7 = (uint)*(ushort *)((int)param_1 + 0x76);
    uVar9 = (uint)*(ushort *)(param_1 + 0x1d);
    uVar14 = (uint)*(ushort *)((int)param_1 + 0x72);
    uVar15 = (uint)*(ushort *)(param_1 + 0x1c);
    FUN_0c561638(4,0x2ce1aa38,0x2ce1adbd,iVar4,0x2ce1aa38,param_8,param_1[0x12],param_1[0x13],
                 param_11,param_12,uVar15,uVar14,uVar9,uVar7);
    FUN_0c561498(param_1 + 0x1f,0,0x6270);
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    cVar11 = (char)param_1[5];
    if (cVar11 != '\0') {
      cVar11 = '\x01';
    }
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    FUN_0cb012e0(param_1,1,param_11,param_12,cVar11);
    param_9 = (float)param_1[0x12];
    param_10 = param_1[0x13];
    FUN_0c561638(4,0x2ce1aa38,0x2ce1ae0c,iVar4,0x2ce1aa38,param_8,param_9,param_10,param_11,param_12
                 ,uVar15,uVar14,uVar9,uVar7);
    FUN_0c561498(*param_1,0,0x16);
  }
  if (*(char *)((int)param_1 + 0x1b) != '\0') {
    param_1[0x18] = param_1[0x18] + 1;
  }
  cVar11 = cRam2ce47c6c;
  if (((char)param_1[5] == '\0') && (*(char *)((int)param_1 + 0x15) != '\x03')) {
    uVar7 = param_1[0x16];
    if (((uint)(param_1[0x12] - uVar7 < 0x371591) <=
         -((param_1[0x13] - param_1[0x17]) - (uint)((uint)param_1[0x12] < uVar7))) &&
       (uVar7 != 0 || param_1[0x17] != 0)) {
      iVar4 = (int)cRam2ce47c6c;
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa3c,iVar4,0x2ce1aa38,*(undefined1 *)((int)param_1 + 0x1a),
                   param_9,param_10,param_11,param_12);
      if (*(char *)((int)param_1 + 0x1a) != '\0') {
        (*(code *)param_1[9])(2);
        *(undefined1 *)((int)param_1 + 0x1a) = 0;
      }
      uVar7 = (uint)*(byte *)((int)param_1 + 0x1a);
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa58,iVar4,0x2ce1aa38,uVar7);
      *(undefined1 *)(param_1 + 6) = 1;
      uVar3 = *(undefined1 *)((int)param_1 + 0x1a);
      iVar4 = param_1[0x12];
      iVar13 = param_1[0x13];
      uVar10 = 0x2ce1ae34;
      goto LAB_0cb003d2;
    }
  }
  if ((uint)param_1[0x18] < 90000) {
    if (*(char *)((int)param_1 + 0x17) == '\0') {
      return 0;
    }
    *(undefined1 *)((int)param_1 + 0x17) = 0;
    return 5;
  }
  iVar4 = (int)cRam2ce47c6c;
  FUN_0c561638(4,0x2ce1aa38,0x2ce1aa3c,iVar4,0x2ce1aa38,*(undefined1 *)((int)param_1 + 0x1a),param_9
               ,param_10,param_11,param_12);
  if (*(char *)((int)param_1 + 0x1a) != '\0') {
    (*(code *)param_1[9])(2);
    *(undefined1 *)((int)param_1 + 0x1a) = 0;
  }
  uVar7 = (uint)*(byte *)((int)param_1 + 0x1a);
  FUN_0c561638(4,0x2ce1aa38,0x2ce1aa58,iVar4,0x2ce1aa38,uVar7);
  *(undefined1 *)(param_1 + 6) = 1;
  uVar3 = *(undefined1 *)((int)param_1 + 0x1a);
  iVar4 = param_1[0x12];
  iVar13 = param_1[0x13];
  uVar10 = 0x2ce1ae85;
LAB_0cb003d2:
  FUN_0c561638(4,0x2ce1aa38,uVar10,(int)cVar11,0x2ce1aa38,uVar7,iVar4,iVar13,uVar3,1);
  return 4;
}


