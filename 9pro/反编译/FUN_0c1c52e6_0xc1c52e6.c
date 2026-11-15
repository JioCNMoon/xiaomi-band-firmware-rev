//  @ 0xc1c52e6  (thumb)

void FUN_0c1c52e6(undefined2 param_1,short param_2,short param_3,short param_4)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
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
  
  *(undefined2 *)(unaff_r7 + 0xb) = param_1;
  *(short *)((int)unaff_r7 + 0x2e) = param_2;
  *(short *)((int)unaff_r7 + 0x32) = param_4;
  if ((param_3 < 1) || ((short)((param_4 + 1) - param_2) < 1)) {
    unaff_r7[2] = 0;
    unaff_r7[3] = 0xffffffff;
  }
  else {
    FUN_0c1c4b88(unaff_r7 + 0x19,unaff_r7 + 0xb,0x7fff,1);
    uVar7 = FUN_0c1c191c(unaff_r7 + 0x19,0);
    unaff_r7[3] = uVar7;
    unaff_r7[2] = 1;
  }
  FUN_0c1c4b88(unaff_r7 + 0x13,unaff_r7 + 0xd,0x7fff,0);
  uVar8 = FUN_0c1c191c(unaff_r7 + 0x13,0);
  if ((unaff_r9 + 0x168 == unaff_r4) || (unaff_r9 == unaff_r4 + 0x168)) {
    *(undefined2 *)(unaff_r7 + 0x25) = 0x7fff;
    inquire_list_num();
    render_devices_list(uVar8);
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
  sVar5 = (short)unaff_r9;
  iVar11 = (int)sVar5;
  sVar3 = (short)unaff_r4;
  iVar12 = (int)sVar3;
  FUN_0c1c3724(unaff_r7 + 0x39,(int)(short)*unaff_r5,(int)(short)unaff_r5[1]);
  uVar9 = FUN_0c1c191c(unaff_r7 + 0x39,0);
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
    uVar7 = unaff_r7[5];
    uVar14 = unaff_r7[8];
    uVar2 = unaff_r5[1];
    unaff_r7[1] = uVar14 - uVar7;
    iVar10 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
    uVar1 = *unaff_r5;
    sVar6 = uVar2 + (short)((int)((uVar14 - uVar7) * iVar13) >> 0xf);
    sVar4 = uVar1 + (short)((int)(unaff_r7[8] * iVar10) >> 0xf);
    if ((unaff_r4 < 0x5a) && (unaff_r9 < unaff_r4)) {
      *(short *)(unaff_r7 + 0x20) = sVar4;
      *unaff_r7 = (uint)uVar1;
      *(short *)((int)unaff_r7 + 0x7e) = sVar6;
      iVar13 = func_0x0c1d8000(iVar12);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar2 + (short)((int)(unaff_r7[8] * iVar13) >> 0xf);
      iVar13 = func_0x0c1d8000((int)(short)(sVar3 + 0x5a));
      *(short *)(unaff_r7 + 0x1f) = (short)*unaff_r7 + (short)((int)(iVar13 * unaff_r7[1]) >> 0xf);
    }
    else {
      *(ushort *)(unaff_r7 + 0x1f) = *unaff_r5;
      *(short *)(unaff_r7 + 0x20) = sVar4;
      *(ushort *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + uVar2;
      *(short *)((int)unaff_r7 + 0x7e) = sVar6;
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
      iVar13 = func_0x0c1d8000((int)(short)(sVar3 + 0x5a));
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
  uVar7 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = uVar16;
  if (uVar7 == 1) {
    iVar13 = func_0x0c1d8000(iVar11);
    uVar2 = unaff_r5[1];
    uVar1 = unaff_r5[1];
    uVar7 = unaff_r7[5];
    unaff_r7[1] = (int)(short)(uVar2 + (short)((int)(iVar13 * unaff_r7[8]) >> 0xf));
    uVar14 = unaff_r7[8];
    *unaff_r7 = (int)(short)uVar1;
    iVar13 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
    uVar1 = *unaff_r5;
    sVar4 = uVar1 + (short)((int)(iVar13 * (uVar14 - uVar7)) >> 0xf);
    uVar15 = unaff_r7[1];
    if ((unaff_r7[7] == 1) && (unaff_r9 < unaff_r4)) {
      unaff_r7[1] = (uint)uVar1;
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar15;
      *(short *)(unaff_r7 + 0x20) = sVar4;
      iVar13 = func_0x0c1d8000(iVar12);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 + (short)((int)((uVar14 - uVar7) * iVar13) >> 0xf);
      iVar13 = func_0x0c1d8000((int)(short)(sVar3 + 0x5a));
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1] + (short)((int)(unaff_r7[8] * iVar13) >> 0xf)
      ;
    }
    else {
      *(short *)((int)unaff_r7 + 0x7e) = (short)*unaff_r7;
      *(ushort *)(unaff_r7 + 0x1f) = uVar1 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar15;
      *(short *)(unaff_r7 + 0x20) = sVar4;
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
      iVar13 = func_0x0c1d8000((int)(short)(sVar3 + 0x5a));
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
  uVar7 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = uVar16;
  if (uVar7 == 2) {
    iVar13 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
    uVar1 = *unaff_r5;
    unaff_r7[1] = (int)(short)(uVar1 + (short)((int)(unaff_r7[8] * iVar13) >> 0xf));
    iVar13 = func_0x0c1d8000(iVar11);
    uVar2 = unaff_r5[1];
    sVar4 = uVar2 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar13) >> 0xf);
    uVar7 = unaff_r7[1];
    if ((unaff_r7[7] == 2) && (unaff_r9 < unaff_r4)) {
      *(short *)((int)unaff_r7 + 0x82) = sVar4;
      unaff_r7[1] = unaff_r7[8] - unaff_r7[5];
      *(short *)(unaff_r7 + 0x1f) = (short)uVar7;
      iVar13 = func_0x0c1d8000(iVar12);
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 + (short)((int)(unaff_r7[8] * iVar13) >> 0xf);
      iVar13 = func_0x0c1d8000((int)(short)(sVar3 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = uVar1 + (short)((int)(unaff_r7[1] * iVar13) >> 0xf);
    }
    else {
      *(short *)(unaff_r7 + 0x1f) = (short)uVar7;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = sVar4;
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
      iVar13 = func_0x0c1d8000((int)(short)(sVar3 + 0x5a));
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
  uVar7 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = uVar16;
  if (uVar7 == 3) {
    unaff_r7[6] = unaff_r7[8] - unaff_r7[5];
    iVar13 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
    uVar1 = *unaff_r5;
    unaff_r7[1] = (int)(short)(uVar1 + (short)((int)(iVar13 * unaff_r7[6]) >> 0xf));
    iVar13 = func_0x0c1d8000(iVar11);
    uVar2 = unaff_r5[1];
    sVar5 = uVar2 + (short)((int)(unaff_r7[8] * iVar13) >> 0xf);
    if ((unaff_r7[7] == 3) && (unaff_r9 < unaff_r4)) {
      *(short *)((int)unaff_r7 + 0x7e) = sVar5;
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
      iVar13 = func_0x0c1d8000((int)(short)(sVar3 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = uVar1 + (short)((int)(unaff_r7[8] * iVar13) >> 0xf);
      iVar13 = func_0x0c1d8000(iVar12);
      *(ushort *)((int)unaff_r7 + 0x82) = uVar2 + (short)((int)(unaff_r7[6] * iVar13) >> 0xf);
      goto LAB_0c1c56c4;
    }
    *(ushort *)((int)unaff_r7 + 0x82) = uVar2 - 1;
    *(short *)((int)unaff_r7 + 0x7e) = sVar5;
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
      iVar13 = func_0x0c1d8000((int)(short)(sVar3 + 0x5a));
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
  render_devices_list(uVar9);
  render_devices_list(uVar8);
  if (unaff_r7[3] != 0xffffffff) {
    render_devices_list(unaff_r7[3]);
  }
  if ((int)((uint)*(byte *)(unaff_r7[4] + 0x11) << 0x1d) < 0) {
    uVar7 = unaff_r7[9];
    uVar14 = unaff_r7[5];
    on_notification_create(iVar11,(int)(short)uVar7,(char)uVar14,unaff_r7 + 0x11);
    uVar1 = *unaff_r5;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + uVar1;
    *(ushort *)(unaff_r7 + 0x12) = uVar1 + (short)unaff_r7[0x12];
    uVar1 = unaff_r5[1];
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar1;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar1 + *(short *)((int)unaff_r7 + 0x4a);
    iVar11 = func_0x0c1d7a44(unaff_r7 + 0xf,uVar16,unaff_r7 + 0x11);
    if (iVar11 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar8 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0xf;
      inquire_list_num();
      render_devices_list(uVar8);
      render_sport_list_item(unaff_r7 + 0x1f);
    }
    on_notification_create(iVar12,(int)(short)uVar7,(char)uVar14,unaff_r7 + 0x11);
    uVar1 = *unaff_r5;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + uVar1;
    *(ushort *)(unaff_r7 + 0x12) = uVar1 + (short)unaff_r7[0x12];
    uVar1 = unaff_r5[1];
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar1;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar1 + *(short *)((int)unaff_r7 + 0x4a);
    iVar11 = func_0x0c1d7a44(unaff_r7 + 0xf,uVar16,unaff_r7 + 0x11);
    if (iVar11 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar8 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0xf;
      inquire_list_num();
      render_devices_list(uVar8);
      render_sport_list_item(unaff_r7 + 0x1f);
    }
    *(undefined4 *)(unaff_r6 + 0xc) = uVar16;
  }
  return;
}


