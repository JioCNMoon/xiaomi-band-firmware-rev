//  @ 0xc1c540a  (thumb)

void FUN_0c1c540a(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int in_r3;
  uint uVar11;
  uint uVar12;
  uint unaff_r4;
  ushort *unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  undefined4 uVar13;
  uint unaff_r9;
  char in_CY;
  bool bVar14;
  bool bVar15;
  
  if (in_CY != '\0') {
    in_r3 = unaff_r9 - unaff_r4;
  }
  uVar13 = *(undefined4 *)(unaff_r6 + 0xc);
  if ((in_r3 < 0x3d) || (unaff_r7[9] < 0xb)) {
    inquire_list_num();
    goto LAB_0c1c56ea;
  }
  unaff_r7[8] = (int)(short)unaff_r7[9];
  unaff_r7[6] = unaff_r9 / 0x5a;
  unaff_r7[7] = unaff_r4 / 0x5a;
  sVar4 = (short)unaff_r9;
  sVar6 = (short)unaff_r4;
  if (unaff_r9 < 0x5a) {
    iVar7 = func_0x0c1d8000();
    uVar10 = unaff_r7[5];
    uVar11 = unaff_r7[8];
    uVar2 = unaff_r5[1];
    unaff_r7[1] = uVar11 - uVar10;
    iVar8 = func_0x0c1d8000((int)(short)(sVar4 + 0x5a));
    uVar1 = *unaff_r5;
    sVar5 = uVar2 + (short)((int)((uVar11 - uVar10) * iVar7) >> 0xf);
    sVar3 = uVar1 + (short)((int)(unaff_r7[8] * iVar8) >> 0xf);
    if ((unaff_r4 < 0x5a) && (unaff_r9 < unaff_r4)) {
      *(short *)(unaff_r7 + 0x20) = sVar3;
      *unaff_r7 = (uint)uVar1;
      *(short *)((int)unaff_r7 + 0x7e) = sVar5;
      iVar7 = func_0x0c1d8000();
      *(ushort *)((int)unaff_r7 + 0x82) = uVar2 + (short)((int)(unaff_r7[8] * iVar7) >> 0xf);
      iVar7 = func_0x0c1d8000((int)(short)(sVar6 + 0x5a));
      *(short *)(unaff_r7 + 0x1f) = (short)*unaff_r7 + (short)((int)(iVar7 * unaff_r7[1]) >> 0xf);
    }
    else {
      *(ushort *)(unaff_r7 + 0x1f) = *unaff_r5;
      *(short *)(unaff_r7 + 0x20) = sVar3;
      *(ushort *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + uVar2;
      *(short *)((int)unaff_r7 + 0x7e) = sVar5;
      iVar7 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar13);
      if (iVar7 != 0) {
        *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
        inquire_list_num();
      }
      if (0x59 < unaff_r4) goto LAB_0c1c54e0;
LAB_0c1c585c:
      uVar1 = *unaff_r5;
      uVar2 = unaff_r5[1];
      *(ushort *)(unaff_r7 + 0x20) = (short)unaff_r7[9] + uVar1;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2;
      iVar7 = func_0x0c1d8000();
      *(ushort *)((int)unaff_r7 + 0x82) = uVar2 + (short)((int)(unaff_r7[8] * iVar7) >> 0xf);
      iVar7 = func_0x0c1d8000((int)(short)(sVar6 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) =
           uVar1 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar7) >> 0xf);
    }
LAB_0c1c54be:
    iVar7 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar13);
    if (iVar7 != 0) {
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
  uVar10 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = uVar13;
  if (uVar10 == 1) {
    iVar7 = func_0x0c1d8000();
    uVar2 = unaff_r5[1];
    uVar1 = unaff_r5[1];
    uVar10 = unaff_r7[5];
    unaff_r7[1] = (int)(short)(uVar2 + (short)((int)(iVar7 * unaff_r7[8]) >> 0xf));
    uVar11 = unaff_r7[8];
    *unaff_r7 = (int)(short)uVar1;
    iVar7 = func_0x0c1d8000((int)(short)(sVar4 + 0x5a));
    uVar1 = *unaff_r5;
    sVar3 = uVar1 + (short)((int)(iVar7 * (uVar11 - uVar10)) >> 0xf);
    uVar12 = unaff_r7[1];
    if ((unaff_r7[7] == 1) && (unaff_r9 < unaff_r4)) {
      unaff_r7[1] = (uint)uVar1;
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar12;
      *(short *)(unaff_r7 + 0x20) = sVar3;
      iVar7 = func_0x0c1d8000();
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 + (short)((int)((uVar11 - uVar10) * iVar7) >> 0xf);
      iVar7 = func_0x0c1d8000((int)(short)(sVar6 + 0x5a));
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1] + (short)((int)(unaff_r7[8] * iVar7) >> 0xf);
    }
    else {
      *(short *)((int)unaff_r7 + 0x7e) = (short)*unaff_r7;
      *(ushort *)(unaff_r7 + 0x1f) = uVar1 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = (short)uVar12;
      *(short *)(unaff_r7 + 0x20) = sVar3;
      iVar7 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar13);
      if (iVar7 != 0) {
        *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
        inquire_list_num();
      }
      if (unaff_r7[7] != 1) goto LAB_0c1c5594;
LAB_0c1c5934:
      uVar1 = *unaff_r5;
      uVar2 = unaff_r5[1];
      *(ushort *)(unaff_r7 + 0x20) = uVar1 - 1;
      *(ushort *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + uVar2;
      iVar7 = func_0x0c1d8000();
      *(ushort *)((int)unaff_r7 + 0x7e) =
           uVar2 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar7) >> 0xf);
      iVar7 = func_0x0c1d8000((int)(short)(sVar6 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) = uVar1 + (short)((int)(unaff_r7[8] * iVar7) >> 0xf);
    }
LAB_0c1c5572:
    iVar7 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar13);
    if (iVar7 != 0) {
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
  uVar10 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = uVar13;
  if (uVar10 == 2) {
    iVar7 = func_0x0c1d8000((int)(short)(sVar4 + 0x5a));
    uVar1 = *unaff_r5;
    unaff_r7[1] = (int)(short)(uVar1 + (short)((int)(unaff_r7[8] * iVar7) >> 0xf));
    iVar7 = func_0x0c1d8000();
    uVar2 = unaff_r5[1];
    sVar3 = uVar2 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar7) >> 0xf);
    uVar10 = unaff_r7[1];
    if ((unaff_r7[7] == 2) && (unaff_r9 < unaff_r4)) {
      *(short *)((int)unaff_r7 + 0x82) = sVar3;
      unaff_r7[1] = unaff_r7[8] - unaff_r7[5];
      *(short *)(unaff_r7 + 0x1f) = (short)uVar10;
      iVar7 = func_0x0c1d8000();
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 + (short)((int)(unaff_r7[8] * iVar7) >> 0xf);
      iVar7 = func_0x0c1d8000((int)(short)(sVar6 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = uVar1 + (short)((int)(unaff_r7[1] * iVar7) >> 0xf);
    }
    else {
      *(short *)(unaff_r7 + 0x1f) = (short)uVar10;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = sVar3;
      *(ushort *)(unaff_r7 + 0x20) = uVar1 - 1;
      iVar7 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar13);
      if (iVar7 != 0) {
        *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
        inquire_list_num();
      }
      if (unaff_r7[7] != 2) goto LAB_0c1c563e;
LAB_0c1c5a14:
      uVar1 = *unaff_r5;
      uVar2 = unaff_r5[1];
      *(ushort *)(unaff_r7 + 0x1f) = uVar1 - (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar2 - 1;
      iVar7 = func_0x0c1d8000((int)(short)(sVar6 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) =
           uVar1 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar7) >> 0xf);
      iVar7 = func_0x0c1d8000();
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 + (short)((int)(unaff_r7[8] * iVar7) >> 0xf);
    }
LAB_0c1c561c:
    iVar7 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar13);
    if (iVar7 != 0) {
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
  uVar10 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = uVar13;
  if (uVar10 == 3) {
    unaff_r7[6] = unaff_r7[8] - unaff_r7[5];
    iVar7 = func_0x0c1d8000((int)(short)(sVar4 + 0x5a));
    uVar1 = *unaff_r5;
    unaff_r7[1] = (int)(short)(uVar1 + (short)((int)(iVar7 * unaff_r7[6]) >> 0xf));
    iVar7 = func_0x0c1d8000();
    uVar2 = unaff_r5[1];
    sVar4 = uVar2 + (short)((int)(unaff_r7[8] * iVar7) >> 0xf);
    if ((unaff_r7[7] == 3) && (unaff_r9 < unaff_r4)) {
      *(short *)((int)unaff_r7 + 0x7e) = sVar4;
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
      iVar7 = func_0x0c1d8000((int)(short)(sVar6 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = uVar1 + (short)((int)(unaff_r7[8] * iVar7) >> 0xf);
      iVar7 = func_0x0c1d8000();
      *(ushort *)((int)unaff_r7 + 0x82) = uVar2 + (short)((int)(unaff_r7[6] * iVar7) >> 0xf);
      goto LAB_0c1c56c4;
    }
    *(ushort *)((int)unaff_r7 + 0x82) = uVar2 - 1;
    *(short *)((int)unaff_r7 + 0x7e) = sVar4;
    *(ushort *)(unaff_r7 + 0x20) = uVar1 + (short)unaff_r7[9];
    *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
    iVar7 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar13);
    if (iVar7 != 0) {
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
      iVar7 = func_0x0c1d8000((int)(short)(sVar6 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = uVar2 + (short)((int)(unaff_r7[8] * iVar7) >> 0xf);
      iVar7 = func_0x0c1d8000();
      *(ushort *)((int)unaff_r7 + 0x82) =
           uVar1 + (short)((int)((unaff_r7[8] - unaff_r7[5]) * iVar7) >> 0xf);
    }
    else {
      if ((unaff_r7[6] != unaff_r7[7]) || (unaff_r9 <= unaff_r4)) {
        if (unaff_r7[6] == 2) {
          bVar15 = 0xb2 < unaff_r4;
          bVar14 = unaff_r4 == 0xb3;
        }
        else {
          if (unaff_r7[6] != 1) goto LAB_0c1c56e6;
          bVar15 = 0x58 < unaff_r4;
          bVar14 = unaff_r4 == 0x59;
        }
        if (bVar15 && !bVar14) goto LAB_0c1c56e6;
      }
      uVar1 = unaff_r5[1];
      uVar2 = *unaff_r5;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar1 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x1f) = uVar2;
      *(ushort *)(unaff_r7 + 0x20) = uVar2 + (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar1 - 1;
    }
LAB_0c1c56c4:
    iVar7 = func_0x0c1d7a44(unaff_r7 + 0x1f,unaff_r7 + 0x1f,uVar13);
    if (iVar7 != 0) {
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
  }
LAB_0c1c56e6:
  *(undefined4 *)(unaff_r6 + 0xc) = uVar13;
LAB_0c1c56ea:
  render_sport_list_item(unaff_r7 + 0x39);
  render_sport_list_item(unaff_r7 + 0x13);
  if (unaff_r7[2] != 0) {
    render_sport_list_item(unaff_r7 + 0x19);
  }
  render_devices_list();
  render_devices_list();
  if (unaff_r7[3] != 0xffffffff) {
    render_devices_list(unaff_r7[3]);
  }
  if ((int)((uint)*(byte *)(unaff_r7[4] + 0x11) << 0x1d) < 0) {
    on_notification_create();
    uVar1 = *unaff_r5;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + uVar1;
    *(ushort *)(unaff_r7 + 0x12) = uVar1 + (short)unaff_r7[0x12];
    uVar1 = unaff_r5[1];
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar1;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar1 + *(short *)((int)unaff_r7 + 0x4a);
    iVar7 = func_0x0c1d7a44(unaff_r7 + 0xf,uVar13,unaff_r7 + 0x11);
    if (iVar7 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar9 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0xf;
      inquire_list_num();
      render_devices_list(uVar9);
      render_sport_list_item(unaff_r7 + 0x1f);
    }
    on_notification_create();
    uVar1 = *unaff_r5;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + uVar1;
    *(ushort *)(unaff_r7 + 0x12) = uVar1 + (short)unaff_r7[0x12];
    uVar1 = unaff_r5[1];
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar1;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar1 + *(short *)((int)unaff_r7 + 0x4a);
    iVar7 = func_0x0c1d7a44(unaff_r7 + 0xf,uVar13,unaff_r7 + 0x11);
    if (iVar7 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar9 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      *(uint **)(unaff_r6 + 0xc) = unaff_r7 + 0xf;
      inquire_list_num();
      render_devices_list(uVar9);
      render_sport_list_item(unaff_r7 + 0x1f);
    }
    *(undefined4 *)(unaff_r6 + 0xc) = uVar13;
  }
  return;
}


