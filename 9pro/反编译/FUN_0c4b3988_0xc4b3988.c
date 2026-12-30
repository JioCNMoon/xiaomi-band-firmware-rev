// FUN_0c4b3988 @ 0xc4b3988  (thumb)

undefined4 FUN_0c4b3988(undefined4 param_1,uint param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  undefined2 *puVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  undefined4 *puVar14;
  ushort uVar15;
  float *pfVar16;
  uint uVar17;
  uint uVar18;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 auStack_bc [36];
  
  iVar3 = iRam200ec1e8;
  func_0x0c434b28(iRam200ec1e8 + 4000,iRam200ec1e8 + 0xfa4,0x18);
  *(undefined4 *)(iVar3 + 0xfb8) = param_1;
  if (param_2 < 0x9d) {
    return 0;
  }
  iVar3 = FUN_0c4b4a70();
  func_0x0c4349c0(auStack_bc,0,0x8c);
  if (((param_2 - 0x96) % 0x15e == 0) && (iVar3 == 0)) {
    uVar15 = *(ushort *)(iRam200ec1e8 + 0xf9a);
    uVar17 = 0;
    puVar4 = auStack_bc;
    puVar14 = (undefined4 *)(iRam200ec1e8 + 0x23c);
    while( true ) {
      uVar11 = uVar17 & 0xffff;
      uVar12 = uVar17 & 0xff;
      if (uVar15 <= uVar11) break;
      if (uVar17 == 0x23) {
        uVar11 = 0x23;
        uVar12 = 0x23;
        break;
      }
      uVar17 = uVar17 + 1;
      if ((uint)puVar14[1] <= param_2 - 0x15e) break;
      *puVar4 = *puVar14;
      puVar4 = puVar4 + 1;
      puVar14 = puVar14 + -2;
    }
    fVar29 = (float)FUN_0c4b43d0(auStack_bc,uVar11);
    func_0x0c4349c0(auStack_bc,0,0x8c);
    uVar15 = *(ushort *)(iRam200ec1e8 + 0xf9c);
    uVar17 = 0;
    puVar4 = (undefined4 *)(iRam200ec1e8 + 0x35c);
    puVar14 = auStack_bc;
    while( true ) {
      uVar11 = uVar17 & 0xffff;
      uVar18 = uVar17 & 0xff;
      if (uVar15 <= uVar11) break;
      if (uVar17 == 0x23) {
        uVar11 = 0x23;
        uVar18 = 0x23;
        break;
      }
      uVar17 = uVar17 + 1;
      if ((uint)puVar4[1] <= param_2 - 0x15e) break;
      *puVar14 = *puVar4;
      puVar4 = puVar4 + -2;
      puVar14 = puVar14 + 1;
    }
    fVar27 = (float)FUN_0c4b43d0(auStack_bc,uVar11);
    iVar3 = iRam200ec1e8;
    cVar8 = (char)uVar12;
    iVar9 = uVar12 * -8 + iRam200ec1e8;
    cVar5 = '\0';
    while (uVar12 != 0) {
      iVar10 = uVar12 + 1;
      uVar12 = uVar12 - 1;
      if (iVar10 < (int)(uint)*(ushort *)(iVar3 + 0xf9a)) {
        fVar26 = *(float *)(iVar9 + 0x23c);
        fVar25 = fVar29 + fVar29;
        if ((fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25))) ||
           (fVar26 = fVar26 + fVar26,
           fVar29 != fVar26 && fVar29 < fVar26 == (NAN(fVar29) || NAN(fVar26)))) {
          uVar17 = (uint)(char)uVar12;
          bVar2 = *(byte *)(iVar3 + 0x3f0);
          uVar11 = (uint)bVar2;
LAB_0c4b3d78:
          if (((int)uVar11 <= (int)uVar17) ||
             ((uint)*(ushort *)(iVar3 + ((uVar11 - 1) - uVar17) * 2 + 0x364) !=
              ((uint)((*(int *)(iVar9 + 0x240) - *(int *)(iVar9 + 0x238)) * 1000) / 0x32 & 0xffff)))
          goto LAB_0c4b3dc0;
          cVar5 = cVar5 + '\x01';
          puVar7 = (undefined2 *)(iVar3 + ((uVar11 + 0x1b1) - uVar17) * 2);
          for (; (uVar17 & 0xff) != 0; uVar17 = (uVar17 & 0xff) - 1) {
            *puVar7 = puVar7[1];
            puVar7 = puVar7 + 1;
          }
          if (uVar11 != 0) {
            *(byte *)(iVar3 + 0x3f0) = bVar2 - 1;
          }
        }
      }
LAB_0c4b3dac:
      iVar9 = iVar9 + 8;
    }
    iVar9 = uVar18 * -8 + iVar3;
    cVar13 = '\0';
    for (; uVar18 != 0; uVar18 = uVar18 - 1) {
      fVar29 = *(float *)(iVar9 + 0x364);
      if (((int)((uint)(fVar29 < fVar27 + fVar27) << 0x1f) < 0) ||
         ((int)((uint)(fVar27 < fVar29 + fVar29) << 0x1f) < 0)) {
        iVar22 = (int)(char)(((cVar8 + -1) - cVar5) - cVar13);
        iVar10 = iVar22;
        if (*(uint *)(iVar3 + 0x360) < *(uint *)(iVar3 + 0x240)) {
          if ((int)(uint)*(byte *)(iVar3 + 0x3f0) <= (int)(uVar18 + 1)) {
LAB_0c4b3e44:
            uVar17 = 0;
            goto LAB_0c4b3df8;
          }
          iVar6 = *(int *)(iVar9 + 0x248);
          iVar20 = *(int *)(iVar9 + 0x240);
        }
        else {
          if ((uVar18 == 1) || ((uint)*(ushort *)(iVar3 + 0xf9a) <= (uVar18 & 0xffff)))
          goto LAB_0c4b3e44;
          iVar6 = *(int *)(iVar9 + 0x250);
          iVar20 = *(int *)(iVar9 + 0x248);
        }
        uVar17 = (uint)((iVar6 - iVar20) * 1000) / 0x32 & 0xffff;
LAB_0c4b3df8:
        if (-1 < iVar10) {
          uVar11 = (uint)*(byte *)(iVar3 + 0x3f0);
          if (((int)uVar11 <= iVar22) ||
             (iVar6 = uVar11 - 1, *(ushort *)(iVar3 + (iVar6 - iVar22) * 2 + 0x364) != uVar17))
          goto LAB_0c4b3dee;
          cVar13 = cVar13 + '\x01';
          for (puVar7 = (undefined2 *)(iVar3 + ((uVar11 + 0x1b1) - iVar10) * 2);
              (undefined2 *)(iVar3 + 0x364 + iVar6 * 2) != puVar7; puVar7 = puVar7 + 1) {
            *puVar7 = puVar7[1];
          }
          if (uVar11 != 0) {
            *(char *)(iVar3 + 0x3f0) = (char)iVar6;
          }
        }
      }
      iVar9 = iVar9 + 8;
    }
  }
  iVar3 = iRam200ec1e8;
  cVar8 = '\0';
  cVar5 = '\0';
  pfVar16 = (float *)(iRam200ec1e8 + 0xfac);
  pfVar19 = (float *)(iRam200ec1e8 + 0xfb0);
  fVar29 = *pfVar16;
  pfVar21 = pfVar19;
  do {
    pfVar16 = pfVar16 + -1;
    fVar27 = *pfVar16;
    if ((fVar29 < fVar27 == (NAN(fVar29) || NAN(fVar27))) &&
       (fVar25 = *pfVar21, fVar29 != fVar25 && fVar29 < fVar25 == (NAN(fVar29) || NAN(fVar25)))) {
      cVar5 = cVar5 + '\x01';
    }
    else if ((fVar27 < fVar29) || (-1 < (int)((uint)(fVar29 < *pfVar21) << 0x1f))) {
      cVar8 = '\0';
      cVar5 = cVar8;
    }
    else {
      cVar8 = cVar8 + '\x01';
    }
    pfVar21 = pfVar21 + 1;
  } while (pfVar16 != (float *)(iRam200ec1e8 + 4000));
  if (cVar5 == '\x03') {
    iVar9 = 1;
  }
  else {
    iVar9 = -1;
    if (cVar8 != '\x03') {
      iVar9 = 0;
    }
  }
  pfVar21 = (float *)(iRam200ec1e8 + 0xfbc);
  pfVar16 = (float *)(iRam200ec1e8 + 0xfc0);
  fVar25 = *pfVar21;
  fVar27 = *pfVar16;
  uVar15 = *(ushort *)(iRam200ec1e8 + 0xf9a);
  fVar26 = fVar25 - fVar27;
  if ((uVar15 == 0) || (fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25))) {
    fVar28 = 1000.0;
  }
  else {
    fVar28 = fVar26 * 0.25;
    if (fVar25 == 20000.0 || fVar25 < 20000.0 != NAN(fVar25)) {
      if (fVar28 >= 2000.0) {
        fVar28 = 2000.0;
      }
    }
    else {
      bVar1 = fVar28 < 2000.0 == NAN(fVar28);
      fVar28 = (float)((uint)(fVar28 != 2000.0 && bVar1) * (int)fVar28 +
                      (uint)(fVar28 == 2000.0 || !bVar1) * 0x44fa0000);
    }
  }
  if ((int)((uint)(fVar28 + fVar28 < 2000.0) << 0x1f) < 0) {
    fVar28 = 1000.0;
  }
  param_2 = param_2 - 3;
  fVar24 = (fVar25 + fVar27) * 0.5;
  fVar23 = *(float *)(iRam200ec1e8 + 0x35c);
  uVar17 = param_2 & 0xffff;
  if (iVar9 == 1) {
    if (-1 < (int)((uint)(fVar27 < fVar29) << 0x1f)) goto LAB_0c4b3eaa;
    if (*(char *)(iRam200ec1e8 + 0xfc4) != -1) {
      if (*(char *)(iRam200ec1e8 + 0xfc4) != '\x01') goto LAB_0c4b3b30;
      if (((int)((uint)(*(float *)(iRam200ec1e8 + 0x23c) < fVar29) << 0x1f) < 0) &&
         ((uVar17 - *(int *)(iRam200ec1e8 + 0x240) & 0xffff) < 100)) {
        *(float *)(iRam200ec1e8 + 0x23c) = fVar29;
        *(uint *)(iVar3 + 0x240) = uVar17;
      }
      goto LAB_0c4b3eaa;
    }
    fVar23 = fVar29 - fVar23;
    if ((fVar23 == fVar28 || fVar23 < fVar28 != (NAN(fVar23) || NAN(fVar28))) ||
       (fVar25 = (float)(longlong)(int)((uVar17 - *(int *)(iRam200ec1e8 + 0x360) & 0xffff) * 3),
       fVar25 == 15.000001 || fVar25 < 15.000001 != NAN(fVar25))) goto LAB_0c4b3eaa;
    if (-1 < (int)((uint)(fVar24 < fVar29) << 0x1f)) {
      fVar25 = fVar29 + fVar29;
      fVar27 = fVar24 + fVar27;
      if (fVar25 == fVar27 || fVar25 < fVar27 != (NAN(fVar25) || NAN(fVar27))) goto LAB_0c4b3eaa;
    }
LAB_0c4b3b30:
    bVar1 = true;
    *(undefined1 *)(iRam200ec1e8 + 0xfc4) = 1;
  }
  else {
    if ((iVar9 == -1) && (fVar25 != fVar29 && fVar25 < fVar29 == (NAN(fVar25) || NAN(fVar29)))) {
      if (*(char *)(iRam200ec1e8 + 0xfc4) == '\x01') {
        fVar27 = *(float *)(iRam200ec1e8 + 0x23c) - fVar29;
        if (((fVar27 != fVar28 && fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28))) &&
            (fVar27 = (float)(longlong)(int)((uVar17 - *(int *)(iRam200ec1e8 + 0x240) & 0xffff) * 3)
            , fVar27 != 15.000001 && fVar27 < 15.000001 == NAN(fVar27))) &&
           ((fVar24 != fVar29 && fVar24 < fVar29 == (NAN(fVar24) || NAN(fVar29)) ||
            ((int)((uint)(fVar29 + fVar29 < fVar24 + fVar25) << 0x1f) < 0)))) {
LAB_0c4b3f12:
          *(undefined1 *)(iRam200ec1e8 + 0xfc4) = 0xff;
          bVar1 = true;
          goto LAB_0c4b3b34;
        }
      }
      else {
        if (*(char *)(iRam200ec1e8 + 0xfc4) != -1) goto LAB_0c4b3f12;
        if ((fVar23 != fVar29 && fVar23 < fVar29 == (NAN(fVar23) || NAN(fVar29))) &&
           ((uVar17 - *(int *)(iRam200ec1e8 + 0x360) & 0xffff) < 100)) {
          *(float *)(iRam200ec1e8 + 0x35c) = fVar29;
          *(uint *)(iVar3 + 0x360) = uVar17;
        }
      }
    }
LAB_0c4b3eaa:
    bVar1 = false;
  }
LAB_0c4b3b34:
  fVar27 = *(float *)(iVar3 + 0x23c);
  fVar25 = *(float *)(iVar3 + 0x35c);
  if ((uVar15 < 2) || (*(ushort *)(iVar3 + 0xf9c) < 2)) {
    if (bVar1) goto LAB_0c4b3fc0;
  }
  else if (bVar1) {
    if (*(char *)(iVar3 + 0xfc4) == '\x01') {
      fVar28 = fVar27 - fVar25;
      if ((int)((uint)(fVar27 - fVar25 < fVar29 - fVar25) << 0x1f) < 0) {
        fVar28 = fVar29 - fVar25;
      }
      if ((((int)((uint)(fVar28 * 5.0 < fVar26 + fVar26) << 0x1f) < 0) &&
          ((uVar17 - *(int *)(iVar3 + 0x238) & 0xffff) < 100)) &&
         ((int)((uint)(fVar24 < fVar25) << 0x1f) < 0)) {
        *(undefined4 *)(iVar3 + 0x35c) = 0;
        *(undefined4 *)(iVar3 + 0x360) = 0;
        *(ushort *)(iVar3 + 0xf9c) = *(ushort *)(iVar3 + 0xf9c) - 1;
        if (fVar29 == fVar27 || fVar29 < fVar27 != (NAN(fVar29) || NAN(fVar27))) {
          return 0;
        }
        *(float *)(iVar3 + 0x23c) = fVar29;
        *(uint *)(iVar3 + 0x240) = uVar17;
        return 0;
      }
    }
    else if (*(char *)(iVar3 + 0xfc4) == -1) {
      fVar28 = fVar27 - fVar25;
      if ((int)((uint)(fVar27 - fVar25 < fVar27 - fVar29) << 0x1f) < 0) {
        fVar28 = fVar27 - fVar29;
      }
      if ((((int)((uint)(fVar28 * 5.0 < fVar26 + fVar26) << 0x1f) < 0) &&
          ((uVar17 - *(int *)(iVar3 + 0x358) & 0xffff) < 100)) &&
         (fVar24 != fVar27 && fVar24 < fVar27 == (NAN(fVar24) || NAN(fVar27)))) {
        *(undefined4 *)(iVar3 + 0x240) = 0;
        *(undefined4 *)(iVar3 + 0x23c) = 0;
        *(ushort *)(iVar3 + 0xf9a) = uVar15 - 1;
        if (*(char *)(iVar3 + 0x3f0) != '\0') {
          *(char *)(iVar3 + 0x3f0) = *(char *)(iVar3 + 0x3f0) + -1;
        }
        iVar9 = (uint)(fVar29 < fVar25) << 0x1f;
        if (iVar9 < 0) {
          *(float *)(iVar3 + 0x35c) = fVar29;
        }
        if (-1 < iVar9) {
          return 0;
        }
        *(uint *)(iVar3 + 0x360) = uVar17;
        return 0;
      }
    }
LAB_0c4b3fc0:
    fVar29 = *pfVar19;
    cVar8 = *(char *)(iVar3 + 0xfc4);
    if (cVar8 == '\x01') {
      iVar10 = *(int *)(iVar3 + 0x240);
      *(ushort *)(iVar3 + 0xf9a) = uVar15 + 1;
      iVar9 = iVar3;
      do {
        if (iVar10 == 0) break;
        *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 0x10);
        *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar9 + 0xc);
        iVar9 = iVar9 + 8;
      } while (iVar3 + 0x238 != iVar9);
      *(uint *)(iVar3 + 0x240) = param_2;
      *(float *)(iVar3 + 0x23c) = fVar29;
      if (0x48 < (ushort)(uVar15 + 1)) {
        *(undefined2 *)(iVar3 + 0xf9a) = 0x48;
      }
    }
    else if (cVar8 == -1) {
      iVar10 = *(int *)(iVar3 + 0x360);
      uVar15 = *(short *)(iVar3 + 0xf9c) + 1;
      *(ushort *)(iVar3 + 0xf9c) = uVar15;
      iVar9 = iVar3;
      do {
        if (iVar10 == 0) break;
        *(undefined4 *)(iVar9 + 0x248) = *(undefined4 *)(iVar9 + 0x250);
        *(undefined4 *)(iVar9 + 0x244) = *(undefined4 *)(iVar9 + 0x24c);
        iVar9 = iVar9 + 8;
      } while (iVar3 + 0x118 != iVar9);
      *(uint *)(iVar3 + 0x360) = param_2;
      *(float *)(iVar3 + 0x35c) = fVar29;
      if (0x24 < uVar15) {
        *(undefined2 *)(iVar3 + 0xf9c) = 0x24;
      }
    }
    uVar17 = (uint)*(ushort *)(iVar3 + 0xf9a);
    if ((uVar17 != 0) && (uVar15 = *(ushort *)(iVar3 + 0xf9c), uVar15 != 0)) {
      uVar11 = 1;
      fVar29 = 0.0;
      iVar9 = iVar3;
      while (((uVar12 = uVar11 & 0xff, (uVar11 & 0xffff) < uVar17 && (cVar8 == '\x01')) &&
             ((*(int *)(iVar3 + 0x240) - *(int *)(iVar9 + 0x240) & 0xffffU) < 1000))) {
        if (uVar11 == 0x24) {
          uVar12 = 0x24;
          goto LAB_0c4b40e8;
        }
        if ((int)((uint)(ABS(*(float *)(iVar9 + 0x23c)) < 120000.0) << 0x1f) < 0) {
          fVar29 = fVar29 + *(float *)(iVar9 + 0x23c);
        }
        uVar11 = uVar11 + 1;
        iVar9 = iVar9 + -8;
      }
      if (uVar12 != 1) {
LAB_0c4b40e8:
        *pfVar21 = fVar29 / (float)(longlong)(int)(uVar12 - 1);
      }
      uVar11 = 1;
      fVar29 = 0.0;
      iVar9 = iVar3;
      while (((uVar12 = uVar11 & 0xff, (uVar11 & 0xffff) < (uint)uVar15 && (cVar8 == -1)) &&
             ((*(int *)(iVar3 + 0x360) - *(int *)(iVar9 + 0x360) & 0xffffU) < 1000))) {
        if (uVar11 == 0x24) {
          uVar12 = 0x24;
          goto LAB_0c4b411c;
        }
        uVar11 = uVar11 + 1;
        if ((int)((uint)(ABS(*(float *)(iVar9 + 0x35c)) < 50000.0) << 0x1f) < 0) {
          fVar29 = fVar29 + *(float *)(iVar9 + 0x35c);
        }
        iVar9 = iVar9 + -8;
      }
      if (uVar12 != 1) {
LAB_0c4b411c:
        *pfVar16 = fVar29 / (float)(longlong)(int)(uVar12 - 1);
      }
    }
    if (cVar8 != '\x01') {
      return 1;
    }
    if (uVar17 < 3) {
      return 1;
    }
    bVar2 = *(byte *)(iVar3 + 0x3f0);
    if (0x45 < bVar2) {
      return 1;
    }
    uVar17 = *(int *)(iVar3 + 0x238) - *(int *)(iVar3 + 0x230);
    uVar11 = uVar17 & 0xffff;
    if (uVar11 < 0x65) {
      *(short *)(iVar3 + (uint)bVar2 * 2 + 0x364) = ((short)uVar17 + (short)(uVar11 << 2)) * 4;
      *(byte *)(iVar3 + 0x3f0) = bVar2 + 1;
      return 1;
    }
    return 1;
  }
  return 0;
LAB_0c4b3dc0:
  uVar17 = (uint)(char)((char)uVar17 + -1);
  if (uVar17 == 0xffffffff) goto LAB_0c4b3dac;
  goto LAB_0c4b3d78;
LAB_0c4b3dee:
  iVar22 = iVar22 + -1;
  iVar10 = (int)(char)((char)iVar10 + -1);
  goto LAB_0c4b3df8;
}


