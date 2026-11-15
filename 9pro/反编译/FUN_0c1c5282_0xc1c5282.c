//  @ 0xc1c5282  (thumb)

void FUN_0c1c5282(undefined4 param_1,undefined4 param_2,uint param_3,undefined1 param_4)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint unaff_r4;
  ushort *unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  undefined4 uVar16;
  uint unaff_r9;
  bool bVar17;
  bool bVar18;
  
  if (param_3 == 0) {
    *(undefined1 *)((int)unaff_r7 + 0x97) = param_4;
    unaff_r7[0x26] = *(uint *)unaff_r7[4];
  }
  else {
    unaff_r7[0x2c] = param_3;
    *(undefined1 *)((int)unaff_r7 + 0x97) = 0;
    *(undefined1 *)(unaff_r7 + 0x2f) = param_4;
  }
  uVar1 = *unaff_r5;
  uVar2 = unaff_r5[1];
  *(ushort *)(unaff_r7 + 0xd) = uVar1 - (short)unaff_r7[9];
  *(ushort *)((int)unaff_r7 + 0x36) = uVar2 - (short)unaff_r7[9];
  sVar10 = (short)unaff_r7[9] + -1;
  *(ushort *)(unaff_r7 + 0xe) = uVar1 + sVar10;
  *(ushort *)((int)unaff_r7 + 0x3a) = uVar2 + sVar10;
  FUN_0c1ba580(unaff_r7 + 0xb,unaff_r7 + 0xd);
  sVar10 = *(short *)(unaff_r7[4] + 4);
  sVar9 = (short)unaff_r7[0xc] - sVar10;
  sVar3 = (short)unaff_r7[0xb] + sVar10;
  *(short *)(unaff_r7 + 0xc) = sVar9;
  sVar8 = *(short *)((int)unaff_r7 + 0x2e) + sVar10;
  sVar10 = *(short *)((int)unaff_r7 + 0x32) - sVar10;
  *(short *)(unaff_r7 + 0xb) = sVar3;
  *(short *)((int)unaff_r7 + 0x2e) = sVar8;
  *(short *)((int)unaff_r7 + 0x32) = sVar10;
  if (((short)((sVar9 + 1) - sVar3) < 1) || ((short)((sVar10 + 1) - sVar8) < 1)) {
    unaff_r7[2] = 0;
    unaff_r7[3] = 0xffffffff;
  }
  else {
    FUN_0c1c4b88(unaff_r7 + 0x19,unaff_r7 + 0xb,0x7fff,1);
    uVar4 = FUN_0c1c191c(unaff_r7 + 0x19,0);
    unaff_r7[3] = uVar4;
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
  sVar3 = (short)unaff_r9;
  iVar11 = (int)sVar3;
  sVar10 = (short)unaff_r4;
  iVar12 = (int)sVar10;
  FUN_0c1c3724(unaff_r7 + 0x39,(int)(short)*unaff_r5,(int)(short)unaff_r5[1]);
  uVar6 = FUN_0c1c191c(unaff_r7 + 0x39,0);
  if (unaff_r9 < unaff_r4) {
    iVar13 = 0x168 - (unaff_r4 - unaff_r9);
  }
  else {
    iVar13 = unaff_r9 - unaff_r4;
  }
  uVar16 = *(undefined4 *)(unaff_r6 + 0xc);
  if ((iVar13 < 0x3d) || (unaff_r7[9] < 0xb)) {
    inquire_list_num();
    goto LAB_0c1c56ea;
  }
  unaff_r7[8] = (int)(short)unaff_r7[9];
  unaff_r7[6] = unaff_r9 / 0x5a;
  unaff_r7[7] = unaff_r4 / 0x5a;
  if (unaff_r9 < 0x5a) {
    iVar13 = func_0x0c1d8000(iVar11);
    uVar4 = unaff_r7[5];
    uVar14 = unaff_r7[8];
    uVar2 = unaff_r5[1];
    unaff_r7[1] = uVar14 - uVar4;
    iVar7 = func_0x0c1d8000((int)(short)(sVar3 + 0x5a));
    uVar1 = *unaff_r5;
    sVar9 = uVar2 + (short)((int)((uVar14 - uVar4) * iVar13) >> 0xf);
    sVar8 = uVar1 + (short)((int)(unaff_r7[8] * iVar7) >> 0xf);
    if ((unaff_r4 < 0x5a) && (unaff_r9 < unaff_r4)) {
      *(short *)(unaff_r7 + 0x20) = sVar8;
      *unaff_r7 = (uint)uVar1;
      *(short *)((int)unaff_r7 + 0x7e) = sVar9;
      iVar13 = func_0x0c1d8000(iVar12);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar2 + (short)((int)(unaff_r7[8] * iVar13) >> 0xf);
      iVar13 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(short *)(unaff_r7 + 0x1f) = (short)*unaff_r7 + (short)((int)(iVar13 * unaff_r7[1]) >> 0xf);
    }
    else {
      *(ushort *)(unaff_r7 + 0x1f) = *unaff_r5;
      *(short *)(unaff_r7 + 0x20) = sVar8;
      *(ushort *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + uVar2;
      *(short *)((int)unaff_r7 + 0x7e) = sVar9;
      iVar13 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar16);
      if (iVar13 != 0) {
        *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
        inquire_list_num();
      }
      if (0x59 < unaff_r4) goto LAB_0c1c54e0;
LAB_0c1c585c:
      uVar1 = *unaff_r5;
      uVar2 = unaff_r5[1];
      *(ushort *)(unaff_r7 + 0x20) = (short)unaff_r7[9] + uVar1;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2;
      iVar13 = func_0x0c1d8000(iVar12);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar2 + (short)((int)(unaff_r7[8] * iVar13) >> 0xf);
      iVar13 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) =
           uVar1 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar13) >> 0xf);
    }
LAB_0c1c54be:
    iVar13 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar16);
    if (iVar13 != 0) {
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
  }
  else {
    if (unaff_r4 < 0x5a) goto LAB_0c1c585c;
    if ((unaff_r7[6] == unaff_r7[7]) && (unaff_r4 < unaff_r9)) {
LAB_0c1c58f8:
      uVar1 = *unaff_r5;
      uVar2 = unaff_r5[1];
      *(ushort *)(unaff_r7 + 0x1f) = uVar1;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2;
      *(ushort *)(unaff_r7 + 0x20) = uVar1 + (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar2 + (short)unaff_r7[9];
      goto LAB_0c1c54be;
    }
    if (unaff_r7[6] == 2) {
      if (unaff_r7[7] == 1) goto LAB_0c1c58f8;
    }
    else if ((unaff_r7[6] == 3) && ((unaff_r7[7] - 1 & 0xffff) < 2)) goto LAB_0c1c58f8;
  }
LAB_0c1c54e0:
  uVar4 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = uVar16;
  if (uVar4 == 1) {
    iVar13 = func_0x0c1d8000(iVar11);
    uVar2 = unaff_r5[1];
    uVar1 = unaff_r5[1];
    uVar4 = unaff_r7[5];
    unaff_r7[1] = (int)(short)(uVar2 + (short)((int)(iVar13 * unaff_r7[8]) >> 0xf));
    uVar14 = unaff_r7[8];
    *unaff_r7 = (int)(short)uVar1;
    iVar13 = func_0x0c1d8000((int)(short)(sVar3 + 0x5a));
    uVar1 = *unaff_r5;
    sVar8 = uVar1 + (short)((int)(iVar13 * (uVar14 - uVar4)) >> 0xf);
    uVar15 = unaff_r7[1];
    if ((unaff_r7[7] == 1) && (unaff_r9 < unaff_r4)) {
      unaff_r7[1] = (uint)uVar1;
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar15;
      *(short *)(unaff_r7 + 0x20) = sVar8;
      iVar13 = func_0x0c1d8000(iVar12);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 + (short)((int)((uVar14 - uVar4) * iVar13) >> 0xf);
      iVar13 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1] + (short)((int)(unaff_r7[8] * iVar13) >> 0xf)
      ;
    }
    else {
      *(short *)((int)unaff_r7 + 0x7e) = (short)*unaff_r7;
      *(ushort *)(unaff_r7 + 0x1f) = uVar1 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar15;
      *(short *)(unaff_r7 + 0x20) = sVar8;
      iVar13 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar16);
      if (iVar13 != 0) {
        *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
        inquire_list_num();
      }
      if (unaff_r7[7] != 1) goto LAB_0c1c5594;
LAB_0c1c5934:
      uVar1 = *unaff_r5;
      uVar2 = unaff_r5[1];
      *(ushort *)(unaff_r7 + 0x20) = uVar1 - 1;
      *(ushort *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + uVar2;
      iVar13 = func_0x0c1d8000(iVar12);
      *(ushort *)((int)unaff_r7 + 0x7e) =
           uVar2 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar13) >> 0xf);
      iVar13 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) = uVar1 + (short)((int)(unaff_r7[8] * iVar13) >> 0xf);
    }
LAB_0c1c5572:
    iVar13 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar16);
    if (iVar13 != 0) {
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
  }
  else {
    if (unaff_r7[7] == 1) goto LAB_0c1c5934;
    if ((unaff_r7[6] == unaff_r7[7]) && (unaff_r4 < unaff_r9)) {
LAB_0c1c59da:
      uVar1 = *unaff_r5;
      *(ushort *)(unaff_r7 + 0x1f) = uVar1 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x20) = uVar1 - 1;
      uVar1 = unaff_r5[1];
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar1;
      *(ushort *)((int)unaff_r7 + 0x82) = uVar1 + (short)unaff_r7[9];
      goto LAB_0c1c5572;
    }
    if (unaff_r9 < 0x5a) {
      if ((unaff_r7[7] - 2 & 0xffff) < 2) goto LAB_0c1c59da;
    }
    else if ((unaff_r7[6] == 3) && (unaff_r7[7] == 2)) goto LAB_0c1c59da;
  }
LAB_0c1c5594:
  uVar4 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = uVar16;
  if (uVar4 == 2) {
    iVar13 = func_0x0c1d8000((int)(short)(sVar3 + 0x5a));
    uVar1 = *unaff_r5;
    unaff_r7[1] = (int)(short)(uVar1 + (short)((int)(unaff_r7[8] * iVar13) >> 0xf));
    iVar13 = func_0x0c1d8000(iVar11);
    uVar2 = unaff_r5[1];
    sVar8 = uVar2 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar13) >> 0xf);
    uVar4 = unaff_r7[1];
    if ((unaff_r7[7] == 2) && (unaff_r9 < unaff_r4)) {
      *(short *)((int)unaff_r7 + 0x82) = sVar8;
      unaff_r7[1] = unaff_r7[8] - unaff_r7[5];
      *(short *)(unaff_r7 + 0x1f) = (short)uVar4;
      iVar13 = func_0x0c1d8000(iVar12);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 + (short)((int)(unaff_r7[8] * iVar13) >> 0xf);
      iVar13 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = uVar1 + (short)((int)(unaff_r7[1] * iVar13) >> 0xf);
    }
    else {
      *(short *)(unaff_r7 + 0x1f) = (short)uVar4;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = sVar8;
      *(ushort *)(unaff_r7 + 0x20) = uVar1 - 1;
      iVar13 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar16);
      if (iVar13 != 0) {
        *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
        inquire_list_num();
      }
      if (unaff_r7[7] != 2) goto LAB_0c1c563e;
LAB_0c1c5a14:
      uVar1 = *unaff_r5;
      uVar2 = unaff_r5[1];
      *(ushort *)(unaff_r7 + 0x1f) = uVar1 - (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar2 - 1;
      iVar13 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) =
           uVar1 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar13) >> 0xf);
      iVar13 = func_0x0c1d8000(iVar12);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 + (short)((int)(unaff_r7[8] * iVar13) >> 0xf);
    }
LAB_0c1c561c:
    iVar13 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar16);
    if (iVar13 != 0) {
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
  }
  else {
    if (unaff_r7[7] == 2) goto LAB_0c1c5a14;
    if ((unaff_r7[6] == unaff_r7[7]) && (unaff_r4 < unaff_r9)) {
LAB_0c1c5abe:
      uVar1 = *unaff_r5;
      *(ushort *)(unaff_r7 + 0x1f) = uVar1 - (short)unaff_r7[9];
      uVar2 = unaff_r5[1];
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x20) = uVar1 - 1;
      *(ushort *)((int)unaff_r7 + 0x82) = uVar2 - 1;
      goto LAB_0c1c561c;
    }
    if (unaff_r9 < 0x5a) {
      if (unaff_r7[7] == 3) goto LAB_0c1c5abe;
    }
    else if ((unaff_r7[6] == 1) && ((int)((9U >> (unaff_r7[7] & 0xff)) << 0x1f) < 0))
    goto LAB_0c1c5abe;
  }
LAB_0c1c563e:
  uVar4 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = uVar16;
  if (uVar4 == 3) {
    unaff_r7[6] = unaff_r7[8] - unaff_r7[5];
    iVar13 = func_0x0c1d8000((int)(short)(sVar3 + 0x5a));
    uVar1 = *unaff_r5;
    unaff_r7[1] = (int)(short)(uVar1 + (short)((int)(iVar13 * unaff_r7[6]) >> 0xf));
    iVar13 = func_0x0c1d8000(iVar11);
    uVar2 = unaff_r5[1];
    sVar3 = uVar2 + (short)((int)(unaff_r7[8] * iVar13) >> 0xf);
    if ((unaff_r7[7] == 3) && (unaff_r9 < unaff_r4)) {
      *(short *)((int)unaff_r7 + 0x7e) = sVar3;
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
      iVar13 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = uVar1 + (short)((int)(unaff_r7[8] * iVar13) >> 0xf);
      iVar13 = func_0x0c1d8000(iVar12);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar2 + (short)((int)(unaff_r7[6] * iVar13) >> 0xf);
      goto LAB_0c1c56c4;
    }
    *(ushort *)((int)unaff_r7 + 0x82) = uVar2 - 1;
    *(short *)((int)unaff_r7 + 0x7e) = sVar3;
    *(ushort *)(unaff_r7 + 0x20) = uVar1 + (short)unaff_r7[9];
    *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
    iVar13 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar16);
    if (iVar13 != 0) {
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
    if (unaff_r7[7] == 3) goto LAB_0c1c5afc;
  }
  else {
    if (unaff_r7[7] == 3) {
LAB_0c1c5afc:
      uVar1 = unaff_r5[1];
      uVar2 = *unaff_r5;
      *(ushort *)(unaff_r7 + 0x1f) = uVar2;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar1 - (short)unaff_r7[9];
      iVar13 = func_0x0c1d8000((int)(short)(sVar10 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = uVar2 + (short)((int)(unaff_r7[8] * iVar13) >> 0xf);
      iVar13 = func_0x0c1d8000(iVar12);
      *(ushort *)((int)unaff_r7 + 0x82) =
           uVar1 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar13) >> 0xf);
    }
    else {
      if ((unaff_r7[6] != unaff_r7[7]) || (unaff_r9 <= unaff_r4)) {
        if (unaff_r7[6] == 2) {
          bVar18 = 0xb2 < unaff_r4;
          bVar17 = unaff_r4 == 0xb3;
        }
        else {
          if (unaff_r7[6] != 1) goto LAB_0c1c56e6;
          bVar18 = 0x58 < unaff_r4;
          bVar17 = unaff_r4 == 0x59;
        }
        if (bVar18 && !bVar17) goto LAB_0c1c56e6;
      }
      uVar1 = unaff_r5[1];
      uVar2 = *unaff_r5;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar1 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x1f) = uVar2;
      *(ushort *)(unaff_r7 + 0x20) = uVar2 + (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar1 - 1;
    }
LAB_0c1c56c4:
    iVar13 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar16);
    if (iVar13 != 0) {
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
  }
LAB_0c1c56e6:
  *(undefined4 *)(unaff_r6 + 0xc) = uVar16;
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
    uVar4 = unaff_r7[9];
    uVar14 = unaff_r7[5];
    on_notification_create(iVar11,(int)(short)uVar4,(char)uVar14,unaff_r7 + 0x11);
    uVar1 = *unaff_r5;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + uVar1;
    *(ushort *)(unaff_r7 + 0x12) = uVar1 + (short)unaff_r7[0x12];
    uVar1 = unaff_r5[1];
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar1;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar1 + *(short *)((int)unaff_r7 + 0x4a);
    iVar11 = func_0x0c1d7a44(unaff_r7 + 0xf,uVar16,unaff_r7 + 0x11);
    if (iVar11 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar5 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0xf;
      inquire_list_num();
      render_devices_list(uVar5);
      render_sport_list_item(unaff_r7 + 0x1f);
    }
    on_notification_create(iVar12,(int)(short)uVar4,(char)uVar14,unaff_r7 + 0x11);
    uVar1 = *unaff_r5;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + uVar1;
    *(ushort *)(unaff_r7 + 0x12) = uVar1 + (short)unaff_r7[0x12];
    uVar1 = unaff_r5[1];
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar1;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar1 + *(short *)((int)unaff_r7 + 0x4a);
    iVar11 = func_0x0c1d7a44(unaff_r7 + 0xf,uVar16,unaff_r7 + 0x11);
    if (iVar11 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar5 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0xf;
      inquire_list_num();
      render_devices_list(uVar5);
      render_sport_list_item(unaff_r7 + 0x1f);
    }
    *(undefined4 *)(unaff_r6 + 0xc) = uVar16;
  }
  return;
}


