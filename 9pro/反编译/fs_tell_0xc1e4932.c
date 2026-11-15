// fs_tell @ 0xc1e4932  (thumb)

void fs_tell(undefined4 param_1,short param_2,short param_3,short param_4)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int unaff_r4;
  int unaff_r5;
  int iVar12;
  int iVar13;
  int *unaff_r7;
  int iVar14;
  bool bVar15;
  
  iVar13 = *(int *)(unaff_r4 + 0x24);
  param_4 = param_4 - param_2;
  *(short *)((int)unaff_r7 + 0x36) = param_3 - *(short *)((int)unaff_r7 + 0x4e);
  bVar1 = *(byte *)(unaff_r5 + 8);
  *(short *)(unaff_r7 + 0xd) = param_4;
  unaff_r7[8] = bVar1 & 0x7f;
  if (param_4 < 0) {
    iVar4 = 0;
LAB_0c1e4e02:
    bVar15 = true;
    unaff_r7[6] = iVar4;
  }
  else {
    if ((short)((*(short *)(iVar13 + 0x18) + 1) - *(short *)(iVar13 + 0x14)) <= param_4) {
      iVar4 = 0x7fff;
      goto LAB_0c1e4e02;
    }
    uVar2 = func_0x0c45958e(iVar13,unaff_r7 + 0xd);
    iVar12 = *(int *)(unaff_r4 + 0x24);
    unaff_r7[6] = (uint)uVar2;
    func_0x0c1bb046(iVar12,unaff_r7 + 0x1e);
    unaff_r7[5] = *(int *)(iVar12 + 0x24);
    uVar2 = ((short)unaff_r7[0x1f] + 1) - (short)unaff_r7[0x1e];
    unaff_r7[1] = (uint)uVar2;
    unaff_r7[4] = (int)(short)uVar2;
    iVar4 = func_0x0c1ba7f6(iVar12,0);
    iVar5 = func_0x0c1ba810(iVar12,0);
    iVar6 = func_0x0c1ba802(iVar12,0);
    sVar3 = *(short *)(iVar4 + 8);
    unaff_r7[7] = iVar6;
    unaff_r7[3] = (int)sVar3;
    iVar6 = func_0x0c44f1bc(iVar12);
    bVar1 = *(byte *)(iVar12 + 0x50);
    unaff_r7[2] = iVar6;
    uVar8 = ((uint)bVar1 << 0x1b) >> 0x1f;
    uVar9 = (uint)bVar1 << 0x1a;
    bVar15 = (int)uVar9 < 0;
    if (bVar15) {
      uVar9 = uVar8 | 2;
    }
    unaff_r7[9] = uVar8;
    if (bVar15) {
      unaff_r7[9] = uVar9;
    }
    iVar6 = func_0x0c1ba64c(iVar12,0);
    if ((iVar6 == 0x27d1) && (-1 < (int)((uint)*(byte *)(iVar12 + 0x23) << 0x1d))) {
      unaff_r7[9] = unaff_r7[9] | 4;
    }
    iVar6 = 0;
    *unaff_r7 = unaff_r7[3] + iVar5;
    iVar5 = 0;
    while (iVar14 = unaff_r7[5] + iVar5, iVar12 = iVar5, *(char *)(unaff_r7[5] + iVar5) != '\0') {
      iVar7 = func_0x0c1d880e(iVar14,iVar4,unaff_r7[7],unaff_r7[4]);
      iVar12 = iVar7 + iVar5;
      if ((int)*(short *)((int)unaff_r7 + 0x36) <= iVar6 + unaff_r7[3]) break;
      iVar6 = (int)(short)((short)iVar6 + (short)*unaff_r7);
      iVar5 = iVar7 + iVar5;
    }
    if (unaff_r7[2] == 2) {
      iVar6 = func_0x0c1d8ab0(iVar14,iVar12 - iVar5,iVar4,unaff_r7[7]);
      iVar6 = (int)(short)((short)(unaff_r7[4] / 2) - (short)(iVar6 / 2));
    }
    else if (unaff_r7[2] == 3) {
      sVar3 = func_0x0c1d8ab0(iVar14,iVar12 - iVar5,iVar4,unaff_r7[7]);
      iVar6 = (int)(short)((short)unaff_r7[1] - sVar3);
    }
    else {
      iVar6 = 0;
    }
    unaff_r7[0xe] = iVar5;
    unaff_r7[0xf] = 0;
    *(undefined1 *)((int)unaff_r7 + 0x2b) = 0;
    unaff_r7[0x11] = 0;
    if (iVar12 == 0) {
      iVar14 = 0;
    }
    else {
      unaff_r7[9] = unaff_r7[9] & 1;
      iVar14 = 0;
      while ((uint)unaff_r7[0xe] <= iVar12 - 1U) {
        func_0x0c1d8a86(unaff_r7[5],unaff_r7 + 0xf,unaff_r7 + 0x11,unaff_r7 + 0xe);
        if ((unaff_r7[9] == 0) ||
           (iVar7 = func_0x0c1d87d4((int)unaff_r7 + 0x2b,
                                    *(undefined1 *)(unaff_r7[5] + unaff_r7[0xe])), iVar7 == 0)) {
          sVar3 = func_0x0c1d2984(iVar4,unaff_r7[0xf],unaff_r7[0x11]);
          sVar3 = sVar3 + (short)iVar6;
          iVar14 = iVar6;
          if ((short)unaff_r7[0xd] < sVar3) {
            unaff_r7[0xe] = iVar5;
            break;
          }
          iVar5 = unaff_r7[0xe];
          iVar6 = (int)(short)(sVar3 + (short)unaff_r7[7]);
        }
      }
    }
    iVar4 = func_0x0c1d2984(iVar4,unaff_r7[0xf],unaff_r7[0x11]);
    if ((int)(short)unaff_r7[0xd] < iVar14 - unaff_r7[7]) {
      bVar1 = 0;
    }
    else if (iVar4 + unaff_r7[7] + 1 + iVar14 < (int)(short)unaff_r7[0xd]) {
      bVar1 = 0;
    }
    else {
      bVar1 = 1;
    }
    bVar15 = (bool)(bVar1 ^ 1);
  }
  bVar1 = *(byte *)(unaff_r4 + 0x60);
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      if (!bVar15) {
        if (unaff_r7[8] != 1) {
          return;
        }
        *(int *)(unaff_r4 + 0x58) = unaff_r7[6];
        *(undefined4 *)(unaff_r4 + 0x5c) = 0xffff;
        *(byte *)(unaff_r4 + 0x60) = bVar1 | 1;
        func_0x0c1bbaba();
        goto LAB_0c1e4e32;
      }
      goto LAB_0c1e4d14;
    }
    if (unaff_r7[8] == 2) {
      *(int *)(unaff_r4 + 0x5c) = unaff_r7[6];
    }
    else if ((unaff_r7[8] == 3) || (unaff_r7[8] == 8)) {
      func_0x0c1bba44();
      goto LAB_0c1e4e32;
    }
  }
  else {
LAB_0c1e4e32:
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x60) << 0x1f)) {
LAB_0c1e4d14:
      if (unaff_r7[8] != 1) {
        return;
      }
    }
  }
  save_app_icon_file_bin();
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x60) << 0x1f)) {
    return;
  }
  uVar10 = *(uint *)(unaff_r4 + 0x58);
  uVar9 = *(uint *)(unaff_r4 + 0x5c);
  uVar8 = *(uint *)(iVar13 + 0x40);
  if (uVar9 <= uVar10 && uVar10 != uVar9) {
    if ((uVar9 == uVar8) && (uVar10 == *(uint *)(iVar13 + 0x44))) goto LAB_0c1e4d50;
    *(uint *)(iVar13 + 0x40) = uVar9;
    uVar11 = *(undefined4 *)(unaff_r4 + 0x58);
  }
  else if (uVar9 <= uVar10) {
    uVar11 = 0xffff;
    if ((uVar8 == 0xffff) && (*(int *)(iVar13 + 0x44) == 0xffff)) goto LAB_0c1e4d50;
    *(undefined4 *)(iVar13 + 0x40) = 0xffff;
  }
  else {
    if ((uVar10 == uVar8) && (uVar9 == *(uint *)(iVar13 + 0x44))) goto LAB_0c1e4d50;
    *(uint *)(iVar13 + 0x40) = uVar10;
    uVar11 = *(undefined4 *)(unaff_r4 + 0x5c);
  }
  *(undefined4 *)(iVar13 + 0x44) = uVar11;
  func_0x0c1bb38a();
LAB_0c1e4d50:
  if ((unaff_r7[8] == 3) || (unaff_r7[8] == 8)) {
    *(byte *)(unaff_r4 + 0x60) = *(byte *)(unaff_r4 + 0x60) & 0xfe;
  }
  return;
}


