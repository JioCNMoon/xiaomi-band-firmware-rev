//  @ 0xc1c524a  (thumb)

void FUN_0c1c524a(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint unaff_r4;
  ushort *unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  undefined4 uVar17;
  uint unaff_r9;
  bool bVar18;
  bool bVar19;
  
  uVar11 = (uint)*(short *)(param_2 + 4);
  unaff_r7[5] = uVar11;
  if (uVar11 == 0) {
    return;
  }
  if (unaff_r9 == unaff_r4) {
    return;
  }
  uVar12 = uVar11;
  if ((int)unaff_r7[9] < (int)uVar11) {
    uVar12 = (uint)(short)unaff_r7[9];
  }
  if ((int)unaff_r7[9] < (int)uVar11) {
    unaff_r7[5] = uVar12;
  }
  long_label(unaff_r7 + 0x25);
  *(byte *)((int)unaff_r7 + 0x96) = (byte)(((uint)*(byte *)(unaff_r7[4] + 0x11) << 0x1e) >> 0x1e);
  uVar11 = *(uint *)(unaff_r7[4] + 0xc);
  uVar1 = *(undefined1 *)(unaff_r7[4] + 0x10);
  if (uVar11 == 0) {
    *(undefined1 *)((int)unaff_r7 + 0x97) = uVar1;
    unaff_r7[0x26] = *(uint *)unaff_r7[4];
  }
  else {
    unaff_r7[0x2c] = uVar11;
    *(undefined1 *)((int)unaff_r7 + 0x97) = 0;
    *(undefined1 *)(unaff_r7 + 0x2f) = uVar1;
  }
  uVar2 = *unaff_r5;
  uVar3 = unaff_r5[1];
  *(ushort *)(unaff_r7 + 0xd) = uVar2 - (short)unaff_r7[9];
  *(ushort *)((int)unaff_r7 + 0x36) = uVar3 - (short)unaff_r7[9];
  sVar10 = (short)unaff_r7[9] + -1;
  *(ushort *)(unaff_r7 + 0xe) = uVar2 + sVar10;
  *(ushort *)((int)unaff_r7 + 0x3a) = uVar3 + sVar10;
  FUN_0c1ba580(unaff_r7 + 0xb,unaff_r7 + 0xd);
  sVar10 = *(short *)(unaff_r7[4] + 4);
  sVar9 = (short)unaff_r7[0xc] - sVar10;
  sVar4 = (short)unaff_r7[0xb] + sVar10;
  *(short *)(unaff_r7 + 0xc) = sVar9;
  sVar8 = *(short *)((int)unaff_r7 + 0x2e) + sVar10;
  sVar10 = *(short *)((int)unaff_r7 + 0x32) - sVar10;
  *(short *)(unaff_r7 + 0xb) = sVar4;
  *(short *)((int)unaff_r7 + 0x2e) = sVar8;
  *(short *)((int)unaff_r7 + 0x32) = sVar10;
  if (((short)((sVar9 + 1) - sVar4) < 1) || ((short)((sVar10 + 1) - sVar8) < 1)) {
    unaff_r7[2] = 0;
    unaff_r7[3] = 0xffffffff;
  }
  else {
    FUN_0c1c4b88(unaff_r7 + 0x19,unaff_r7 + 0xb,0x7fff,1);
    uVar11 = FUN_0c1c191c(unaff_r7 + 0x19,0);
    unaff_r7[3] = uVar11;
    unaff_r7[2] = 1;
  }
  FUN_0c1c4b88(unaff_r7 + 0x13,unaff_r7 + 0xd,0x7fff,0);
  uVar5 = FUN_0c1c191c(unaff_r7 + 0x13,0);
  if ((unaff_r9 + 0x168 == unaff_r4) || (unaff_r9 == unaff_r4 + 0x168)) {
    *(undefined2 *)(unaff_r7 + 0x25) = 0x7fff;
    inquire_list_num();
    render_devices_list(uVar5);
    if (unaff_r7[3] != 0xffffffff) {
      render_devices_list(unaff_r7[3]);
    }
    render_sport_list_item(unaff_r7 + 0x13);
    if (unaff_r7[2] == 0) {
      return;
    }
    render_sport_list_item(unaff_r7 + 0x19);
    return;
  }
  for (; 0x167 < unaff_r9; unaff_r9 = unaff_r9 - 0x168 & 0xffff) {
  }
  for (; 0x167 < unaff_r4; unaff_r4 = unaff_r4 - 0x168 & 0xffff) {
  }
  sVar4 = (short)unaff_r9;
  iVar13 = (int)sVar4;
  sVar10 = (short)unaff_r4;
  iVar14 = (int)sVar10;
  FUN_0c1c3724(unaff_r7 + 0x39,(int)(short)*unaff_r5,(int)(short)unaff_r5[1]);
  uVar6 = FUN_0c1c191c(unaff_r7 + 0x39,0);
  if (unaff_r9 < unaff_r4) {
    iVar15 = 0x168 - (unaff_r4 - unaff_r9);
  }
  else {
    iVar15 = unaff_r9 - unaff_r4;
  }
  uVar17 = *(undefined4 *)(unaff_r6 + 0xc);
  if ((iVar15 < 0x3d) || (unaff_r7[9] < 0xb)) {
    inquire_list_num();
    goto LAB_0c1c56ea;
  }
  unaff_r7[8] = (int)(short)unaff_r7[9];
  unaff_r7[6] = unaff_r9 / 0x5a;
  unaff_r7[7] = unaff_r4 / 0x5a;
  if (unaff_r9 < 0x5a) {
    iVar15 = func_0x0c1d8000(iVar13);
    uVar11 = unaff_r7[5];
    uVar12 = unaff_r7[8];
    uVar3 = unaff_r5[1];
    unaff_r7[1] = uVar12 - uVar11;
    iVar7 = func_0x0c1d8000((int)(short)(sVar4 + 0x5a));
    uVar2 = *unaff_r5;
    sVar9 = uVar3 + (short)((int)((uVar12 - uVar11) * iVar15) >> 0xf);
    sVar8 = uVar2 + (short)((int)(unaff_r7[8] * iVar7) >> 0xf);
    if ((unaff_r4 < 0x5a) && (unaff_r9 < unaff_r4)) {
      *(short *)(unaff_r7 + 0x20) = sVar8;
      *unaff_r7 = (uint)uVar2;
      *(short *)((int)unaff_r7 + 0x7e) = sVar9;
      iVar15 = func_0x0c1d8000(iVar14);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar3 + (short)((int)(unaff_r7[8] * iVar15) >> 0xf);
      iVar15 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(short *)(unaff_r7 + 0x1f) = (short)*unaff_r7 + (short)((int)(iVar15 * unaff_r7[1]) >> 0xf);
    }
    else {
      *(ushort *)(unaff_r7 + 0x1f) = *unaff_r5;
      *(short *)(unaff_r7 + 0x20) = sVar8;
      *(ushort *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + uVar3;
      *(short *)((int)unaff_r7 + 0x7e) = sVar9;
      iVar15 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar17);
      if (iVar15 != 0) {
        *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
        inquire_list_num();
      }
      if (0x59 < unaff_r4) goto LAB_0c1c54e0;
LAB_0c1c585c:
      uVar2 = *unaff_r5;
      uVar3 = unaff_r5[1];
      *(ushort *)(unaff_r7 + 0x20) = (short)unaff_r7[9] + uVar2;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar3;
      iVar15 = func_0x0c1d8000(iVar14);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar3 + (short)((int)(unaff_r7[8] * iVar15) >> 0xf);
      iVar15 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) =
           uVar2 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar15) >> 0xf);
    }
LAB_0c1c54be:
    iVar15 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar17);
    if (iVar15 != 0) {
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
  }
  else {
    if (unaff_r4 < 0x5a) goto LAB_0c1c585c;
    if ((unaff_r7[6] == unaff_r7[7]) && (unaff_r4 < unaff_r9)) {
LAB_0c1c58f8:
      uVar2 = *unaff_r5;
      uVar3 = unaff_r5[1];
      *(ushort *)(unaff_r7 + 0x1f) = uVar2;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar3;
      *(ushort *)(unaff_r7 + 0x20) = uVar2 + (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar3 + (short)unaff_r7[9];
      goto LAB_0c1c54be;
    }
    if (unaff_r7[6] == 2) {
      if (unaff_r7[7] == 1) goto LAB_0c1c58f8;
    }
    else if ((unaff_r7[6] == 3) && ((unaff_r7[7] - 1 & 0xffff) < 2)) goto LAB_0c1c58f8;
  }
LAB_0c1c54e0:
  uVar11 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = uVar17;
  if (uVar11 == 1) {
    iVar15 = func_0x0c1d8000(iVar13);
    uVar3 = unaff_r5[1];
    uVar2 = unaff_r5[1];
    uVar11 = unaff_r7[5];
    unaff_r7[1] = (int)(short)(uVar3 + (short)((int)(iVar15 * unaff_r7[8]) >> 0xf));
    uVar12 = unaff_r7[8];
    *unaff_r7 = (int)(short)uVar2;
    iVar15 = func_0x0c1d8000((int)(short)(sVar4 + 0x5a));
    uVar2 = *unaff_r5;
    sVar8 = uVar2 + (short)((int)(iVar15 * (uVar12 - uVar11)) >> 0xf);
    uVar16 = unaff_r7[1];
    if ((unaff_r7[7] == 1) && (unaff_r9 < unaff_r4)) {
      unaff_r7[1] = (uint)uVar2;
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar16;
      *(short *)(unaff_r7 + 0x20) = sVar8;
      iVar15 = func_0x0c1d8000(iVar14);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar3 + (short)((int)((uVar12 - uVar11) * iVar15) >> 0xf);
      iVar15 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1] + (short)((int)(unaff_r7[8] * iVar15) >> 0xf)
      ;
    }
    else {
      *(short *)((int)unaff_r7 + 0x7e) = (short)*unaff_r7;
      *(ushort *)(unaff_r7 + 0x1f) = uVar2 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar16;
      *(short *)(unaff_r7 + 0x20) = sVar8;
      iVar15 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar17);
      if (iVar15 != 0) {
        *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
        inquire_list_num();
      }
      if (unaff_r7[7] != 1) goto LAB_0c1c5594;
LAB_0c1c5934:
      uVar2 = *unaff_r5;
      uVar3 = unaff_r5[1];
      *(ushort *)(unaff_r7 + 0x20) = uVar2 - 1;
      *(ushort *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + uVar3;
      iVar15 = func_0x0c1d8000(iVar14);
      *(ushort *)((int)unaff_r7 + 0x7e) =
           uVar3 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar15) >> 0xf);
      iVar15 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) = uVar2 + (short)((int)(unaff_r7[8] * iVar15) >> 0xf);
    }
LAB_0c1c5572:
    iVar15 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar17);
    if (iVar15 != 0) {
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
  }
  else {
    if (unaff_r7[7] == 1) goto LAB_0c1c5934;
    if ((unaff_r7[6] == unaff_r7[7]) && (unaff_r4 < unaff_r9)) {
LAB_0c1c59da:
      uVar2 = *unaff_r5;
      *(ushort *)(unaff_r7 + 0x1f) = uVar2 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x20) = uVar2 - 1;
      uVar2 = unaff_r5[1];
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2;
      *(ushort *)((int)unaff_r7 + 0x82) = uVar2 + (short)unaff_r7[9];
      goto LAB_0c1c5572;
    }
    if (unaff_r9 < 0x5a) {
      if ((unaff_r7[7] - 2 & 0xffff) < 2) goto LAB_0c1c59da;
    }
    else if ((unaff_r7[6] == 3) && (unaff_r7[7] == 2)) goto LAB_0c1c59da;
  }
LAB_0c1c5594:
  uVar11 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = uVar17;
  if (uVar11 == 2) {
    iVar15 = func_0x0c1d8000((int)(short)(sVar4 + 0x5a));
    uVar2 = *unaff_r5;
    unaff_r7[1] = (int)(short)(uVar2 + (short)((int)(unaff_r7[8] * iVar15) >> 0xf));
    iVar15 = func_0x0c1d8000(iVar13);
    uVar3 = unaff_r5[1];
    sVar8 = uVar3 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar15) >> 0xf);
    uVar11 = unaff_r7[1];
    if ((unaff_r7[7] == 2) && (unaff_r9 < unaff_r4)) {
      *(short *)((int)unaff_r7 + 0x82) = sVar8;
      unaff_r7[1] = unaff_r7[8] - unaff_r7[5];
      *(short *)(unaff_r7 + 0x1f) = (short)uVar11;
      iVar15 = func_0x0c1d8000(iVar14);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar3 + (short)((int)(unaff_r7[8] * iVar15) >> 0xf);
      iVar15 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = uVar2 + (short)((int)(unaff_r7[1] * iVar15) >> 0xf);
    }
    else {
      *(short *)(unaff_r7 + 0x1f) = (short)uVar11;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar3 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = sVar8;
      *(ushort *)(unaff_r7 + 0x20) = uVar2 - 1;
      iVar15 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar17);
      if (iVar15 != 0) {
        *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
        inquire_list_num();
      }
      if (unaff_r7[7] != 2) goto LAB_0c1c563e;
LAB_0c1c5a14:
      uVar2 = *unaff_r5;
      uVar3 = unaff_r5[1];
      *(ushort *)(unaff_r7 + 0x1f) = uVar2 - (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar3 - 1;
      iVar15 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) =
           uVar2 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar15) >> 0xf);
      iVar15 = func_0x0c1d8000(iVar14);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar3 + (short)((int)(unaff_r7[8] * iVar15) >> 0xf);
    }
LAB_0c1c561c:
    iVar15 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar17);
    if (iVar15 != 0) {
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
  }
  else {
    if (unaff_r7[7] == 2) goto LAB_0c1c5a14;
    if ((unaff_r7[6] == unaff_r7[7]) && (unaff_r4 < unaff_r9)) {
LAB_0c1c5abe:
      uVar2 = *unaff_r5;
      *(ushort *)(unaff_r7 + 0x1f) = uVar2 - (short)unaff_r7[9];
      uVar3 = unaff_r5[1];
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar3 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x20) = uVar2 - 1;
      *(ushort *)((int)unaff_r7 + 0x82) = uVar3 - 1;
      goto LAB_0c1c561c;
    }
    if (unaff_r9 < 0x5a) {
      if (unaff_r7[7] == 3) goto LAB_0c1c5abe;
    }
    else if ((unaff_r7[6] == 1) && ((int)((9U >> (unaff_r7[7] & 0xff)) << 0x1f) < 0))
    goto LAB_0c1c5abe;
  }
LAB_0c1c563e:
  uVar11 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = uVar17;
  if (uVar11 == 3) {
    unaff_r7[6] = unaff_r7[8] - unaff_r7[5];
    iVar15 = func_0x0c1d8000((int)(short)(sVar4 + 0x5a));
    uVar2 = *unaff_r5;
    unaff_r7[1] = (int)(short)(uVar2 + (short)((int)(iVar15 * unaff_r7[6]) >> 0xf));
    iVar15 = func_0x0c1d8000(iVar13);
    uVar3 = unaff_r5[1];
    sVar4 = uVar3 + (short)((int)(unaff_r7[8] * iVar15) >> 0xf);
    if ((unaff_r7[7] == 3) && (unaff_r9 < unaff_r4)) {
      *(short *)((int)unaff_r7 + 0x7e) = sVar4;
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
      iVar15 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = uVar2 + (short)((int)(unaff_r7[8] * iVar15) >> 0xf);
      iVar15 = func_0x0c1d8000(iVar14);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar3 + (short)((int)(unaff_r7[6] * iVar15) >> 0xf);
      goto LAB_0c1c56c4;
    }
    *(ushort *)((int)unaff_r7 + 0x82) = uVar3 - 1;
    *(short *)((int)unaff_r7 + 0x7e) = sVar4;
    *(ushort *)(unaff_r7 + 0x20) = uVar2 + (short)unaff_r7[9];
    *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
    iVar15 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar17);
    if (iVar15 != 0) {
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
    if (unaff_r7[7] == 3) goto LAB_0c1c5afc;
  }
  else {
    if (unaff_r7[7] == 3) {
LAB_0c1c5afc:
      uVar2 = unaff_r5[1];
      uVar3 = *unaff_r5;
      *(ushort *)(unaff_r7 + 0x1f) = uVar3;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 - (short)unaff_r7[9];
      iVar15 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = uVar3 + (short)((int)(unaff_r7[8] * iVar15) >> 0xf);
      iVar15 = func_0x0c1d8000(iVar14);
      *(ushort *)((int)unaff_r7 + 0x82) =
           uVar2 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar15) >> 0xf);
    }
    else {
      if ((unaff_r7[6] != unaff_r7[7]) || (unaff_r9 <= unaff_r4)) {
        if (unaff_r7[6] == 2) {
          bVar19 = 0xb2 < unaff_r4;
          bVar18 = unaff_r4 == 0xb3;
        }
        else {
          if (unaff_r7[6] != 1) goto LAB_0c1c56e6;
          bVar19 = 0x58 < unaff_r4;
          bVar18 = unaff_r4 == 0x59;
        }
        if (bVar19 && !bVar18) goto LAB_0c1c56e6;
      }
      uVar2 = unaff_r5[1];
      uVar3 = *unaff_r5;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x1f) = uVar3;
      *(ushort *)(unaff_r7 + 0x20) = uVar3 + (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar2 - 1;
    }
LAB_0c1c56c4:
    iVar15 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar17);
    if (iVar15 != 0) {
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
  }
LAB_0c1c56e6:
  *(undefined4 *)(unaff_r6 + 0xc) = uVar17;
LAB_0c1c56ea:
  render_sport_list_item(unaff_r7 + 0x39);
  render_sport_list_item(unaff_r7 + 0x13);
  if (unaff_r7[2] != 0) {
    render_sport_list_item(unaff_r7 + 0x19);
  }
  render_devices_list(uVar6);
  render_devices_list(uVar5);
  if (unaff_r7[3] != 0xffffffff) {
    render_devices_list(unaff_r7[3]);
  }
  if ((int)((uint)*(byte *)(unaff_r7[4] + 0x11) << 0x1d) < 0) {
    uVar11 = unaff_r7[9];
    uVar12 = unaff_r7[5];
    on_notification_create(iVar13,(int)(short)uVar11,(char)uVar12,unaff_r7 + 0x11);
    uVar2 = *unaff_r5;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + uVar2;
    *(ushort *)(unaff_r7 + 0x12) = uVar2 + (short)unaff_r7[0x12];
    uVar2 = unaff_r5[1];
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar2;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar2 + *(short *)((int)unaff_r7 + 0x4a);
    iVar13 = func_0x0c1d7a44(unaff_r7 + 0xf,uVar17,unaff_r7 + 0x11);
    if (iVar13 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar5 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0xf;
      inquire_list_num();
      render_devices_list(uVar5);
      render_sport_list_item(unaff_r7 + 0x1f);
    }
    on_notification_create(iVar14,(int)(short)uVar11,(char)uVar12,unaff_r7 + 0x11);
    uVar2 = *unaff_r5;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + uVar2;
    *(ushort *)(unaff_r7 + 0x12) = uVar2 + (short)unaff_r7[0x12];
    uVar2 = unaff_r5[1];
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar2;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar2 + *(short *)((int)unaff_r7 + 0x4a);
    iVar13 = func_0x0c1d7a44(unaff_r7 + 0xf,uVar17,unaff_r7 + 0x11);
    if (iVar13 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar5 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0xf;
      inquire_list_num();
      render_devices_list(uVar5);
      render_sport_list_item(unaff_r7 + 0x1f);
    }
    *(undefined4 *)(unaff_r6 + 0xc) = uVar17;
  }
  return;
}


