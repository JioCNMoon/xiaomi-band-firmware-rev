// FUN_0c1afe6c @ 0xc1afe6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1afe6c(byte *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  char cVar4;
  int extraout_r1;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int unaff_r7;
  uint uVar15;
  uint unaff_r9;
  int unaff_r10;
  int iVar16;
  byte *unaff_r11;
  byte *pbVar17;
  uint uVar18;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_44;
  byte *pbStack_40;
  uint uStack_3c;
  undefined4 uStack_34;
  byte abStack_30 [12];
  uint uStack_24;
  
  if (param_1 == (byte *)0x0) {
    uVar7 = 0x310;
    uVar10 = 0x2cb38fb4;
    uVar9 = 0x2cce53f4;
    goto LAB_0c1b0214;
  }
  uVar14 = (uint)*param_1;
  if (uVar14 - 0x15 < 0x9d) {
    uVar10 = 0;
    unaff_r10 = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(uint *)(unaff_r7 + 4) = uVar14;
    unaff_r11 = param_1;
LAB_0c1afe8c:
    uVar15 = 0;
    uVar13 = *(uint *)(unaff_r7 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(uint *)(unaff_r7 + 8) = uVar10;
    *(undefined4 *)(unaff_r7 + 0x13) = 0;
    uVar18 = 0;
LAB_0c1afebe:
    do {
      uVar10 = (int)(uint)unaff_r11[((int)uVar13 >> 3) + 1] >> (uVar13 & 7) & 1;
      if (uVar10 == uVar18) {
        uVar15 = uVar15 + 1 & 0xff;
        if (uVar15 != 5) {
          if (uVar15 < 6) goto LAB_0c1afeb8;
          unaff_r10 = unaff_r10 + 1;
          goto LAB_0c1afeb8;
        }
        unaff_r10 = unaff_r10 + 3;
        goto LAB_0c1afeb8;
      }
      func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
      *(char *)(unaff_r7 + 0x10) = (char)uVar15;
      if ((((uVar18 == 0) && (*(byte *)(unaff_r7 + 0x11) != 0)) &&
          ((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11))) &&
         ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))) {
        bVar5 = *(byte *)(unaff_r7 + 0x15);
        if (((uint)bVar5 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
           (iVar11 = (int)(short)(ushort)bVar5, (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar5 * 3)
           ) {
          iVar2 = iVar11 << 2;
          if ((int)(uVar15 + iVar11 * -4) < 0 != SBORROW4(uVar15,iVar11 * 4)) goto LAB_0c1b0222;
          goto LAB_0c1b0136;
        }
      }
LAB_0c1afef2:
      uVar13 = uVar13 + 1;
      uVar15 = 1;
      uVar18 = uVar10;
      uVar10 = 1;
    } while (uVar14 != uVar13);
LAB_0c1afefe:
    iVar11 = *(int *)(unaff_r7 + 8);
    func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
    *(char *)(unaff_r7 + 0x10) = (char)uVar10;
    if (uVar18 != 0) {
      func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
      uVar10 = 0;
    }
    if (((*(byte *)(unaff_r7 + 0x11) != 0) &&
        ((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11))) &&
       ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))) {
      bVar5 = *(byte *)(unaff_r7 + 0x15);
      if ((((uint)bVar5 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
          (iVar2 = (int)(short)(ushort)bVar5, (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar5 * 3))
         && (((int)(uVar10 + iVar2 * -4) < 0 == SBORROW4(uVar10,iVar2 * 4) ||
             ((uint)(iVar2 * 4) <= (uint)*(byte *)(unaff_r7 + 0x16))))) {
        unaff_r10 = unaff_r10 + 0x28;
      }
    }
    uVar15 = *(uint *)(unaff_r7 + 4);
    uVar10 = iVar11 + 1;
    uVar14 = uVar14 + uVar15;
    *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + uVar15;
    if (uVar10 == uVar15) {
      *(byte **)(unaff_r7 + 0xc) = unaff_r11;
      uVar10 = 0;
      do {
        uVar13 = 0;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        uVar14 = 0;
        *(undefined4 *)(unaff_r7 + 0x13) = 0;
        *(uint *)(unaff_r7 + 8) = uVar10;
        uVar18 = 0;
        do {
          while (uVar12 = (int)(uint)*(byte *)(*(int *)(unaff_r7 + 0xc) + ((int)uVar10 >> 3) + 1) >>
                          (uVar10 & 7) & 1, uVar12 == uVar18) {
            uVar14 = uVar14 + 1 & 0xff;
            if (uVar14 == 5) {
              unaff_r10 = unaff_r10 + 3;
            }
            else if (5 < uVar14) {
              unaff_r10 = unaff_r10 + 1;
            }
LAB_0c1aff76:
            uVar13 = uVar13 + 1;
            uVar10 = uVar10 + uVar15;
            uVar12 = uVar14;
            if (uVar13 == uVar15) goto LAB_0c1affc6;
          }
          func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
          *(char *)(unaff_r7 + 0x10) = (char)uVar14;
          if ((((uVar18 == 0) && (*(byte *)(unaff_r7 + 0x11) != 0)) &&
              ((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11))) &&
             ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))) {
            bVar5 = *(byte *)(unaff_r7 + 0x15);
            if ((((uint)bVar5 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
                (iVar11 = (int)(short)(ushort)bVar5,
                (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar5 * 3)) &&
               (((int)(uVar14 + iVar11 * -4) < 0 == SBORROW4(uVar14,iVar11 * 4) ||
                ((uint)(iVar11 * 4) <= (uint)*(byte *)(unaff_r7 + 0x16))))) {
              uVar14 = 1;
              unaff_r10 = unaff_r10 + 0x28;
              uVar18 = uVar12;
              goto LAB_0c1aff76;
            }
          }
          uVar13 = uVar13 + 1;
          uVar14 = 1;
          uVar10 = uVar10 + uVar15;
          uVar18 = uVar12;
          uVar12 = 1;
        } while (uVar13 != uVar15);
LAB_0c1affc6:
        iVar11 = *(int *)(unaff_r7 + 8);
        func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
        *(char *)(unaff_r7 + 0x10) = (char)uVar12;
        if (uVar18 != 0) {
          func_0x0c4c7d80(unaff_r7 + 0x11,unaff_r7 + 0x10,6);
          uVar12 = 0;
        }
        if (((*(byte *)(unaff_r7 + 0x11) != 0) &&
            ((uint)*(byte *)(unaff_r7 + 0x12) == (uint)*(byte *)(unaff_r7 + 0x11))) &&
           ((uint)*(byte *)(unaff_r7 + 0x14) == (uint)*(byte *)(unaff_r7 + 0x12))) {
          bVar5 = *(byte *)(unaff_r7 + 0x15);
          if ((((uint)bVar5 == (uint)*(byte *)(unaff_r7 + 0x14)) &&
              (iVar2 = (int)(short)(ushort)bVar5,
              (uint)*(byte *)(unaff_r7 + 0x13) == (uint)bVar5 * 3)) &&
             (((int)(uVar12 + iVar2 * -4) < 0 == SBORROW4(uVar12,iVar2 * 4) ||
              ((uint)(iVar2 * 4) <= (uint)*(byte *)(unaff_r7 + 0x16))))) {
            unaff_r10 = unaff_r10 + 0x28;
          }
        }
        uVar10 = iVar11 + 1;
      } while (uVar10 != uVar15);
      uVar13 = 1;
      uVar10 = uVar15 * 2;
      unaff_r11 = *(byte **)(unaff_r7 + 0xc);
      uVar14 = uVar15 - 1;
      uVar18 = uVar10 - 1;
      unaff_r9 = 1 - uVar15;
      do {
        uVar12 = (int)(uint)unaff_r11[((int)(uVar14 + unaff_r9) >> 3) + 1] >>
                 (uVar14 + unaff_r9 & 7) & 1;
        if ((int)uVar13 < (int)uVar15) {
          uVar6 = uVar10 + unaff_r9;
          while( true ) {
            uVar8 = (int)(uint)unaff_r11[((int)(uVar6 - uVar15) >> 3) + 1] >> (uVar6 - uVar15 & 7) &
                    1;
            if (((uVar8 == uVar12) &&
                (((int)(uint)unaff_r11[((int)(uVar6 - 1) >> 3) + 1] >> (uVar6 - 1 & 7) & 1U) ==
                 uVar8)) &&
               (((int)(uint)unaff_r11[((int)uVar6 >> 3) + 1] >> (uVar6 & 7) & 1U) == uVar8)) {
              unaff_r10 = unaff_r10 + 3;
            }
            if (uVar18 == uVar6) break;
            uVar6 = uVar6 + 1;
            uVar12 = uVar8;
            if (uVar10 == uVar6) goto LAB_0c1b0208;
          }
        }
        else {
          uVar6 = (2 - uVar15) + uVar14;
          while( true ) {
            uVar8 = (int)(uint)unaff_r11[((int)uVar6 >> 3) + 1] >> (uVar6 & 7) & 1;
            if (uVar12 == uVar8) goto LAB_0c1b0208;
            if (uVar6 == uVar14) break;
            uVar6 = uVar6 + 1;
            uVar12 = uVar8;
          }
        }
        uVar13 = uVar13 + 1;
        uVar14 = uVar14 + uVar15;
        uVar18 = uVar18 + uVar15;
        uVar10 = uVar10 + uVar15;
        if (uVar15 == uVar13) {
          uVar18 = 0;
          uVar12 = 0;
          iVar11 = 0;
          uVar10 = uVar18;
          uVar14 = uVar15;
          do {
            do {
              iVar2 = (int)uVar18 >> 3;
              uVar6 = uVar18 & 7;
              uVar18 = uVar18 + 1;
              if (((int)(uint)unaff_r11[iVar2 + 1] >> uVar6) << 0x1f < 0) {
                iVar11 = iVar11 + 1;
              }
            } while (uVar14 != uVar18);
            uVar12 = uVar12 + 1;
            uVar14 = uVar14 + uVar13;
            uVar18 = uVar10 + uVar13;
            uVar10 = uVar18;
          } while (uVar15 != uVar12);
          uVar15 = uVar15 * uVar15;
          iVar11 = uVar15 * -10 + iVar11 * 0x14;
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          return unaff_r10 + (((iVar11 + uVar15) - 1) / uVar15 - 1) * 10;
        }
      } while( true );
    }
    goto LAB_0c1afe8c;
  }
  FUN_0c1aef08();
  *(undefined1 *)(param_3 + extraout_r1) = 1;
  uVar15 = (uint)*(ushort *)(param_3 + 0x28);
  uStack_24 = (uint)*(ushort *)(uVar14 + 0x3c);
  *(ushort *)(uVar14 + unaff_r7) = *(ushort *)(uVar14 + 0x3c);
  uVar10 = uVar15 * 4;
  uVar18 = uVar10 + 0x11;
  pbVar3 = (byte *)func_0x0c4c8980(extraout_r1,0,((int)(uVar18 * uVar18 + 7) >> 3) + 1);
  uVar14 = uVar18 & 0xff;
  *pbVar3 = (byte)uVar18;
  if (uVar18 != 0) {
    uVar13 = 0;
    while( true ) {
      if (0x9c < uVar14 - 0x15) goto LAB_0c1b0a32;
      if ((int)uVar14 <= (int)uVar13) goto LAB_0c1b0a32;
      uVar14 = uVar13 * uVar14 + 6;
      iVar11 = ((int)uVar14 >> 3) + 1;
      uVar13 = uVar13 + 1;
      pbVar3[iVar11] = (byte)(1 << (uVar14 & 7)) | pbVar3[iVar11];
      if (uVar13 == uVar18) break;
      uVar14 = (uint)*pbVar3;
    }
    uVar14 = 0;
    do {
      bVar5 = *pbVar3;
      if (0x9c < bVar5 - 0x15) goto LAB_0c1b0a32;
      if ((int)(uint)bVar5 <= (int)uVar14) goto LAB_0c1b0a32;
      uVar13 = (short)(ushort)bVar5 * 6 + uVar14;
      iVar11 = ((int)uVar13 >> 3) + 1;
      uVar14 = uVar14 + 1;
      pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
    } while (uVar14 != uVar18);
    uVar14 = (uint)*pbVar3;
  }
  iVar11 = 0;
  while( true ) {
    if (0x9c < uVar14 - 0x15) goto LAB_0c1b0a32;
    iVar2 = ((int)(iVar11 * uVar14) >> 3) + 1;
    pbVar3[iVar2] = (byte)(1 << (iVar11 * uVar14 & 7)) | pbVar3[iVar2];
    if (0x9c < *pbVar3 - 0x15) goto LAB_0c1b0a32;
    uVar14 = iVar11 * (uint)*pbVar3 + 1;
    iVar2 = ((int)uVar14 >> 3) + 1;
    pbVar3[iVar2] = (byte)(1 << (uVar14 & 7)) | pbVar3[iVar2];
    if (0x9c < *pbVar3 - 0x15) goto LAB_0c1b0a32;
    uVar14 = iVar11 * (uint)*pbVar3 + 2;
    iVar2 = ((int)uVar14 >> 3) + 1;
    pbVar3[iVar2] = (byte)(1 << (uVar14 & 7)) | pbVar3[iVar2];
    if (0x9c < *pbVar3 - 0x15) goto LAB_0c1b0a32;
    uVar14 = iVar11 * (uint)*pbVar3 + 3;
    iVar2 = ((int)uVar14 >> 3) + 1;
    pbVar3[iVar2] = (byte)(1 << (uVar14 & 7)) | pbVar3[iVar2];
    if (0x9c < *pbVar3 - 0x15) goto LAB_0c1b0a32;
    uVar14 = iVar11 * (uint)*pbVar3 + 4;
    iVar2 = ((int)uVar14 >> 3) + 1;
    pbVar3[iVar2] = (byte)(1 << (uVar14 & 7)) | pbVar3[iVar2];
    if (0x9c < *pbVar3 - 0x15) goto LAB_0c1b0a32;
    uVar14 = iVar11 * (uint)*pbVar3 + 5;
    iVar2 = ((int)uVar14 >> 3) + 1;
    pbVar3[iVar2] = (byte)(1 << (uVar14 & 7)) | pbVar3[iVar2];
    if (0x9c < *pbVar3 - 0x15) goto LAB_0c1b0a32;
    uVar14 = iVar11 * (uint)*pbVar3 + 6;
    iVar2 = ((int)uVar14 >> 3) + 1;
    pbVar3[iVar2] = (byte)(1 << (uVar14 & 7)) | pbVar3[iVar2];
    if (0x9c < *pbVar3 - 0x15) goto LAB_0c1b0a32;
    uVar14 = iVar11 * (uint)*pbVar3 + 7;
    iVar2 = ((int)uVar14 >> 3) + 1;
    pbVar3[iVar2] = (byte)(1 << (uVar14 & 7)) | pbVar3[iVar2];
    if (0x9c < *pbVar3 - 0x15) goto LAB_0c1b0a32;
    uVar14 = iVar11 * (uint)*pbVar3 + 8;
    iVar2 = ((int)uVar14 >> 3) + 1;
    iVar11 = iVar11 + 1;
    pbVar3[iVar2] = (byte)(1 << (uVar14 & 7)) | pbVar3[iVar2];
    if (iVar11 == 9) break;
    uVar14 = (uint)*pbVar3;
  }
  uVar14 = uVar10 + 9;
  iVar11 = 0;
  uStack_34 = uVar10 + 0xe;
  uVar18 = uVar10 + 10;
  unaff_r9 = uVar10 + 0xf;
  do {
    uVar13 = (uint)*pbVar3;
    uStack_3c = uVar10;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if (uVar13 <= uVar14) goto LAB_0c1b0a32;
    uVar13 = iVar11 * uVar13 + uVar14;
    iVar2 = ((int)uVar13 >> 3) + 1;
    bVar5 = pbVar3[iVar2];
    pbVar3[iVar2] = (byte)(1 << (uVar13 & 7)) | bVar5;
    uVar13 = (uint)*pbVar3;
    param_1 = (byte *)(uint)bVar5;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if (uVar13 <= uVar18) goto LAB_0c1b0a32;
    uVar13 = iVar11 * uVar13 + uVar18;
    iVar2 = ((int)uVar13 >> 3) + 1;
    bVar5 = pbVar3[iVar2];
    pbVar3[iVar2] = (byte)(1 << (uVar13 & 7)) | bVar5;
    uVar13 = (uint)*pbVar3;
    param_1 = (byte *)(uint)bVar5;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if (uVar13 <= uVar10 + 0xb) goto LAB_0c1b0a32;
    uVar13 = iVar11 * uVar13 + uVar10 + 0xb;
    iVar2 = ((int)uVar13 >> 3) + 1;
    bVar5 = pbVar3[iVar2];
    pbVar3[iVar2] = (byte)(1 << (uVar13 & 7)) | bVar5;
    uVar13 = (uint)*pbVar3;
    param_1 = (byte *)(uint)bVar5;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if (uVar13 <= uVar10 + 0xc) goto LAB_0c1b0a32;
    uVar13 = uVar13 * iVar11 + uVar10 + 0xc;
    iVar2 = ((int)uVar13 >> 3) + 1;
    bVar5 = pbVar3[iVar2];
    pbVar3[iVar2] = (byte)(1 << (uVar13 & 7)) | bVar5;
    uVar13 = (uint)*pbVar3;
    param_1 = (byte *)(uint)bVar5;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if (uVar13 <= uVar10 + 0xd) goto LAB_0c1b0a32;
    uVar13 = uVar13 * iVar11 + uVar10 + 0xd;
    iVar2 = ((int)uVar13 >> 3) + 1;
    bVar5 = pbVar3[iVar2];
    pbVar3[iVar2] = (byte)(1 << (uVar13 & 7)) | bVar5;
    uVar13 = (uint)*pbVar3;
    param_1 = (byte *)(uint)bVar5;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if (uVar13 <= uStack_34) goto LAB_0c1b0a32;
    uVar13 = uVar13 * iVar11 + uStack_34;
    iVar2 = ((int)uVar13 >> 3) + 1;
    bVar5 = pbVar3[iVar2];
    pbVar3[iVar2] = (byte)(1 << (uVar13 & 7)) | bVar5;
    uVar13 = (uint)*pbVar3;
    param_1 = (byte *)(uint)bVar5;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if (uVar13 <= unaff_r9) goto LAB_0c1b0a32;
    uVar13 = uVar13 * iVar11 + unaff_r9;
    iVar2 = ((int)uVar13 >> 3) + 1;
    bVar5 = pbVar3[iVar2];
    pbVar3[iVar2] = (byte)(1 << (uVar13 & 7)) | bVar5;
    uVar13 = (uint)*pbVar3;
    param_1 = (byte *)(uint)bVar5;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if (uVar13 <= uVar10 + 0x10) goto LAB_0c1b0a32;
    uVar13 = uVar13 * iVar11 + uVar10 + 0x10;
    iVar2 = ((int)uVar13 >> 3) + 1;
    param_1 = (byte *)(uint)pbVar3[iVar2];
    iVar11 = iVar11 + 1;
    pbVar3[iVar2] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar2];
  } while (iVar11 != 9);
  do {
    uVar13 = (uint)*pbVar3;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar13 <= (int)uVar14) goto LAB_0c1b0a32;
    iVar11 = ((int)(uVar14 * uVar13) >> 3) + 1;
    pbVar3[iVar11] = (byte)(1 << (uVar14 * uVar13 & 7)) | pbVar3[iVar11];
    uVar13 = (uint)*pbVar3;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar13 <= (int)uVar14) goto LAB_0c1b0a32;
    uVar13 = uVar14 * uVar13 + 1;
    iVar11 = ((int)uVar13 >> 3) + 1;
    pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
    uVar13 = (uint)*pbVar3;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar13 <= (int)uVar14) goto LAB_0c1b0a32;
    uVar13 = uVar14 * uVar13 + 2;
    iVar11 = ((int)uVar13 >> 3) + 1;
    pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
    uVar13 = (uint)*pbVar3;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar13 <= (int)uVar14) goto LAB_0c1b0a32;
    uVar13 = uVar14 * uVar13 + 3;
    iVar11 = ((int)uVar13 >> 3) + 1;
    pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
    uVar13 = (uint)*pbVar3;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar13 <= (int)uVar14) goto LAB_0c1b0a32;
    uVar13 = uVar14 * uVar13 + 4;
    iVar11 = ((int)uVar13 >> 3) + 1;
    pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
    uVar13 = (uint)*pbVar3;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar13 <= (int)uVar14) goto LAB_0c1b0a32;
    uVar13 = uVar14 * uVar13 + 5;
    iVar11 = ((int)uVar13 >> 3) + 1;
    pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
    uVar13 = (uint)*pbVar3;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar13 <= (int)uVar14) goto LAB_0c1b0a32;
    uVar13 = uVar14 * uVar13 + 6;
    iVar11 = ((int)uVar13 >> 3) + 1;
    pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
    uVar13 = (uint)*pbVar3;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar13 <= (int)uVar14) goto LAB_0c1b0a32;
    uVar13 = uVar14 * uVar13 + 7;
    iVar11 = ((int)uVar13 >> 3) + 1;
    pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
    uVar13 = (uint)*pbVar3;
    if (0x9c < uVar13 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar13 <= (int)uVar14) goto LAB_0c1b0a32;
    uVar13 = uVar14 * uVar13 + 8;
    iVar11 = ((int)uVar13 >> 3) + 1;
    uVar14 = uVar14 + 1;
    pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
  } while (uVar10 + 0x11 != uVar14);
  if (uVar15 == 1) {
    return 1;
  }
  uStack_4c = uVar15 / 7;
  uStack_3c = uStack_4c + 2;
  uStack_44 = uStack_4c + 1;
  if (uVar15 == 0x20) {
    abStack_30[3] = 0x56;
    iVar11 = 2;
    abStack_30[4] = 0x70;
    abStack_30[5] = 0x8a;
    cVar4 = '\x1a';
    bVar5 = 0x3c;
LAB_0c1b0858:
    abStack_30[iVar11] = bVar5;
    if (uStack_4c != 3) {
      abStack_30[uStack_4c - 3] = bVar5 - cVar4;
      if (uStack_4c != 4) {
        abStack_30[1] = (bVar5 - cVar4) - cVar4;
      }
    }
LAB_0c1b0886:
    abStack_30[0] = 6;
  }
  else {
    cVar1 = (char)(((uStack_3c + uVar15 * 2) * 2 + 1) / (uStack_44 * 2));
    cVar4 = cVar1 * '\x02';
    if (uStack_44 != 0) {
      abStack_30[uStack_4c + 1] = (byte)uVar18;
      bVar5 = (byte)uVar18 + cVar1 * -2;
      if ((6 < uVar15) && (abStack_30[uStack_4c] = bVar5, uStack_4c != 1)) {
        bVar5 = bVar5 + cVar1 * -2;
        abStack_30[uStack_4c - 1] = bVar5;
        iVar11 = uStack_4c - 2;
        if (iVar11 != 0) {
          bVar5 = bVar5 + cVar1 * -2;
          goto LAB_0c1b0858;
        }
      }
      goto LAB_0c1b0886;
    }
    abStack_30[0] = 6;
    iVar11 = 0;
    if (uStack_3c != 1) goto LAB_0c1b0a86;
  }
  abStack_30[0] = 6;
  uVar14 = 0;
  pbStack_40 = abStack_30;
  iVar11 = 1;
  uStack_50 = uVar10;
LAB_0c1b089e:
  unaff_r9 = 1;
  param_1 = abStack_30 + 1;
  uVar18 = uVar14;
  if (uStack_3c == 1) goto LAB_0c1b0a0e;
  do {
    uVar10 = unaff_r9;
    pbVar17 = param_1;
    if (uVar14 == 0) goto LAB_0c1b0a4c;
LAB_0c1b08b4:
    bVar5 = *pbVar17;
    uVar13 = (uint)*pbStack_40;
    uVar18 = bVar5 - 2;
    iVar2 = uVar13 - 2;
    unaff_r9 = uVar10;
    param_1 = pbVar17;
    if (iVar2 < 0) goto LAB_0c1b0a32;
    do {
      unaff_r9 = (uint)*pbVar3;
      uStack_34 = uVar10;
      if (0x9c < unaff_r9 - 0x15) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= iVar2) goto LAB_0c1b0a32;
      if (unaff_r9 <= uVar18) goto LAB_0c1b0a32;
      uVar12 = unaff_r9 * uVar18 + iVar2;
      iVar16 = ((int)uVar12 >> 3) + 1;
      param_1 = (byte *)(uint)pbVar3[iVar16];
      pbVar3[iVar16] = (byte)(iVar11 << (uVar12 & 7)) | pbVar3[iVar16];
      unaff_r9 = (uint)*pbVar3;
      if (0x9c < unaff_r9 - 0x15) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)(uVar13 - 1)) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)uVar18) goto LAB_0c1b0a32;
      uVar12 = unaff_r9 * uVar18 + (uVar13 - 1);
      iVar16 = ((int)uVar12 >> 3) + 1;
      param_1 = (byte *)(uint)pbVar3[iVar16];
      pbVar3[iVar16] = (byte)(iVar11 << (uVar12 & 7)) | pbVar3[iVar16];
      unaff_r9 = (uint)*pbVar3;
      if (0x9c < unaff_r9 - 0x15) goto LAB_0c1b0a32;
      if (unaff_r9 <= uVar13) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)uVar18) goto LAB_0c1b0a32;
      uVar12 = unaff_r9 * uVar18 + uVar13;
      iVar16 = ((int)uVar12 >> 3) + 1;
      param_1 = (byte *)(uint)pbVar3[iVar16];
      pbVar3[iVar16] = (byte)(iVar11 << (uVar12 & 7)) | pbVar3[iVar16];
      unaff_r9 = (uint)*pbVar3;
      if (0x9c < unaff_r9 - 0x15) goto LAB_0c1b0a32;
      if (unaff_r9 <= uVar13 + 1) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)uVar18) goto LAB_0c1b0a32;
      uVar12 = unaff_r9 * uVar18 + uVar13 + 1;
      iVar16 = ((int)uVar12 >> 3) + 1;
      param_1 = (byte *)(uint)pbVar3[iVar16];
      pbVar3[iVar16] = (byte)(iVar11 << (uVar12 & 7)) | pbVar3[iVar16];
      unaff_r9 = (uint)*pbVar3;
      if (0x9c < unaff_r9 - 0x15) goto LAB_0c1b0a32;
      if (unaff_r9 <= uVar13 + 2) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)uVar18) goto LAB_0c1b0a32;
      uVar12 = unaff_r9 * uVar18 + uVar13 + 2;
      iVar16 = ((int)uVar12 >> 3) + 1;
      param_1 = (byte *)(uint)pbVar3[iVar16];
      uVar18 = uVar18 + 1;
      pbVar3[iVar16] = (byte)(iVar11 << (uVar12 & 7)) | pbVar3[iVar16];
    } while (bVar5 + 3 != uVar18);
    unaff_r9 = uVar10 + 1;
    param_1 = pbVar17 + 1;
    uVar18 = uVar14;
  } while (unaff_r9 != uStack_3c);
LAB_0c1b0a0e:
  while( true ) {
    pbStack_40 = pbStack_40 + 1;
    uVar14 = uVar18 + 1;
    uVar10 = uStack_50;
    if (uVar14 != uStack_3c) break;
LAB_0c1b0a86:
    if (uVar15 < 7) {
      return iVar11;
    }
    uVar14 = uVar10 + 6;
    if ((*pbVar3 - 0x15 < 0x9d) && ((int)uVar14 < (int)(uint)*pbVar3)) {
      iVar11 = ((int)uVar14 >> 3) + 1;
      pbVar3[iVar11] = (byte)(1 << (uVar14 & 7)) | pbVar3[iVar11];
      uVar18 = uVar10 + 7;
      if ((*pbVar3 - 0x15 < 0x9d) && ((int)uVar18 < (int)(uint)*pbVar3)) {
        iVar11 = ((int)uVar18 >> 3) + 1;
        pbVar3[iVar11] = (byte)(1 << (uVar18 & 7)) | pbVar3[iVar11];
        uVar10 = uVar10 + 8;
        if ((*pbVar3 - 0x15 < 0x9d) && ((int)uVar10 < (int)(uint)*pbVar3)) {
          iVar11 = ((int)uVar10 >> 3) + 1;
          pbVar3[iVar11] = (byte)(1 << (uVar10 & 7)) | pbVar3[iVar11];
          uVar13 = (uint)*pbVar3;
          if ((uVar13 - 0x15 < 0x9d) && ((int)uVar14 < (int)uVar13)) {
            iVar11 = ((int)(uVar13 + uVar14) >> 3) + 1;
            pbVar3[iVar11] = (byte)(1 << (uVar13 + uVar14 & 7)) | pbVar3[iVar11];
            uVar13 = (uint)*pbVar3;
            if ((uVar13 - 0x15 < 0x9d) && ((int)uVar18 < (int)uVar13)) {
              iVar11 = ((int)(uVar13 + uVar18) >> 3) + 1;
              pbVar3[iVar11] = (byte)(1 << (uVar13 + uVar18 & 7)) | pbVar3[iVar11];
              uVar13 = (uint)*pbVar3;
              if ((uVar13 - 0x15 < 0x9d) && ((int)uVar10 < (int)uVar13)) {
                iVar11 = ((int)(uVar13 + uVar10) >> 3) + 1;
                pbVar3[iVar11] = (byte)(1 << (uVar13 + uVar10 & 7)) | pbVar3[iVar11];
                bVar5 = *pbVar3;
                if ((bVar5 - 0x15 < 0x9d) && ((int)uVar14 < (int)(uint)bVar5)) {
                  uVar13 = (short)(ushort)bVar5 * 2 + uVar14;
                  iVar11 = ((int)uVar13 >> 3) + 1;
                  pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
                  bVar5 = *pbVar3;
                  if ((bVar5 - 0x15 < 0x9d) && ((int)uVar18 < (int)(uint)bVar5)) {
                    uVar13 = (short)(ushort)bVar5 * 2 + uVar18;
                    iVar11 = ((int)uVar13 >> 3) + 1;
                    pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
                    bVar5 = *pbVar3;
                    if ((bVar5 - 0x15 < 0x9d) && ((int)uVar10 < (int)(uint)bVar5)) {
                      uVar13 = (short)(ushort)bVar5 * 2 + uVar10;
                      iVar11 = ((int)uVar13 >> 3) + 1;
                      pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
                      bVar5 = *pbVar3;
                      if ((bVar5 - 0x15 < 0x9d) && ((int)uVar14 < (int)(uint)bVar5)) {
                        uVar13 = (short)(ushort)bVar5 * 3 + uVar14;
                        iVar11 = ((int)uVar13 >> 3) + 1;
                        pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
                        bVar5 = *pbVar3;
                        if ((bVar5 - 0x15 < 0x9d) && ((int)uVar18 < (int)(uint)bVar5)) {
                          uVar13 = (short)(ushort)bVar5 * 3 + uVar18;
                          iVar11 = ((int)uVar13 >> 3) + 1;
                          pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
                          bVar5 = *pbVar3;
                          if ((bVar5 - 0x15 < 0x9d) && ((int)uVar10 < (int)(uint)bVar5)) {
                            uVar13 = (short)(ushort)bVar5 * 3 + uVar10;
                            iVar11 = ((int)uVar13 >> 3) + 1;
                            pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
                            bVar5 = *pbVar3;
                            if ((bVar5 - 0x15 < 0x9d) && ((int)uVar14 < (int)(uint)bVar5)) {
                              uVar13 = (short)(ushort)bVar5 * 4 + uVar14;
                              iVar11 = ((int)uVar13 >> 3) + 1;
                              pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
                              bVar5 = *pbVar3;
                              if ((bVar5 - 0x15 < 0x9d) && ((int)uVar18 < (int)(uint)bVar5)) {
                                uVar13 = (short)(ushort)bVar5 * 4 + uVar18;
                                iVar11 = ((int)uVar13 >> 3) + 1;
                                pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
                                uVar13 = (uint)*pbVar3;
                                if ((uVar13 - 0x15 < 0x9d) && ((int)uVar10 < (int)uVar13)) {
                                  uVar13 = uVar10 + uVar13 * 4;
                                  iVar11 = ((int)uVar13 >> 3) + 1;
                                  pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
                                  bVar5 = *pbVar3;
                                  if ((bVar5 - 0x15 < 0x9d) && ((int)uVar14 < (int)(uint)bVar5)) {
                                    uVar13 = (short)(ushort)bVar5 * 5 + uVar14;
                                    iVar11 = ((int)uVar13 >> 3) + 1;
                                    pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
                                    bVar5 = *pbVar3;
                                    if ((bVar5 - 0x15 < 0x9d) && ((int)uVar18 < (int)(uint)bVar5)) {
                                      uVar13 = (short)(ushort)bVar5 * 5 + uVar18;
                                      iVar11 = ((int)uVar13 >> 3) + 1;
                                      pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
                                      bVar5 = *pbVar3;
                                      if ((bVar5 - 0x15 < 0x9d) && ((int)uVar10 < (int)(uint)bVar5))
                                      {
                                        uVar13 = (short)(ushort)bVar5 * 5 + uVar10;
                                        iVar11 = ((int)uVar13 >> 3) + 1;
                                        pbVar3[iVar11] = (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
                                        uVar13 = (uint)*pbVar3;
                                        if ((uVar13 - 0x15 < 0x9d) && ((int)uVar14 < (int)uVar13)) {
                                          iVar11 = ((int)(uVar14 * uVar13) >> 3) + 1;
                                          pbVar3[iVar11] =
                                               (byte)(1 << (uVar14 * uVar13 & 7)) | pbVar3[iVar11];
                                          uVar13 = (uint)*pbVar3;
                                          if ((uVar13 - 0x15 < 0x9d) && ((int)uVar14 < (int)uVar13))
                                          {
                                            iVar11 = ((int)(uVar14 * uVar13) >> 3) + 1;
                                            pbVar3[iVar11] =
                                                 (byte)(1 << (uVar14 * uVar13 + 1 & 7)) |
                                                 pbVar3[iVar11];
                                            uVar13 = (uint)*pbVar3;
                                            if ((uVar13 - 0x15 < 0x9d) &&
                                               ((int)uVar14 < (int)uVar13)) {
                                              uVar13 = uVar14 * uVar13 + 2;
                                              iVar11 = ((int)uVar13 >> 3) + 1;
                                              pbVar3[iVar11] =
                                                   (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
                                              uVar13 = (uint)*pbVar3;
                                              if ((uVar13 - 0x15 < 0x9d) &&
                                                 ((int)uVar14 < (int)uVar13)) {
                                                uVar13 = uVar14 * uVar13 + 3;
                                                iVar11 = ((int)uVar13 >> 3) + 1;
                                                pbVar3[iVar11] =
                                                     (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
                                                uVar13 = (uint)*pbVar3;
                                                if ((uVar13 - 0x15 < 0x9d) &&
                                                   ((int)uVar14 < (int)uVar13)) {
                                                  uVar13 = uVar14 * uVar13 + 4;
                                                  iVar11 = ((int)uVar13 >> 3) + 1;
                                                  pbVar3[iVar11] =
                                                       (byte)(1 << (uVar13 & 7)) | pbVar3[iVar11];
                                                  uVar13 = (uint)*pbVar3;
                                                  if ((uVar13 - 0x15 < 0x9d) &&
                                                     ((int)uVar14 < (int)uVar13)) {
                                                    uVar14 = uVar13 * uVar14 + 5;
                                                    iVar11 = ((int)uVar14 >> 3) + 1;
                                                    pbVar3[iVar11] =
                                                         (byte)(1 << (uVar14 & 7)) | pbVar3[iVar11];
                                                    uVar14 = (uint)*pbVar3;
                                                    if ((uVar14 - 0x15 < 0x9d) &&
                                                       ((int)uVar18 < (int)uVar14)) {
                                                      iVar11 = ((int)(uVar18 * uVar14) >> 3) + 1;
                                                      pbVar3[iVar11] =
                                                           (byte)(1 << (uVar18 * uVar14 & 7)) |
                                                           pbVar3[iVar11];
                                                      uVar14 = (uint)*pbVar3;
                                                      if ((uVar14 - 0x15 < 0x9d) &&
                                                         ((int)uVar18 < (int)uVar14)) {
                                                        uVar14 = uVar18 * uVar14 + 1;
                                                        iVar11 = ((int)uVar14 >> 3) + 1;
                                                        pbVar3[iVar11] =
                                                             (byte)(1 << (uVar14 & 7)) |
                                                             pbVar3[iVar11];
                                                        uVar14 = (uint)*pbVar3;
                                                        if ((uVar14 - 0x15 < 0x9d) &&
                                                           ((int)uVar18 < (int)uVar14)) {
                                                          uVar14 = uVar18 * uVar14 + 2;
                                                          iVar11 = ((int)uVar14 >> 3) + 1;
                                                          pbVar3[iVar11] =
                                                               (byte)(1 << (uVar14 & 7)) |
                                                               pbVar3[iVar11];
                                                          uVar14 = (uint)*pbVar3;
                                                          if ((uVar14 - 0x15 < 0x9d) &&
                                                             ((int)uVar18 < (int)uVar14)) {
                                                            uVar14 = uVar18 * uVar14 + 3;
                                                            iVar11 = ((int)uVar14 >> 3) + 1;
                                                            pbVar3[iVar11] =
                                                                 (byte)(1 << (uVar14 & 7)) |
                                                                 pbVar3[iVar11];
                                                            uVar14 = (uint)*pbVar3;
                                                            if ((uVar14 - 0x15 < 0x9d) &&
                                                               ((int)uVar18 < (int)uVar14)) {
                                                              uVar14 = uVar18 * uVar14 + 4;
                                                              iVar11 = ((int)uVar14 >> 3) + 1;
                                                              pbVar3[iVar11] =
                                                                   (byte)(1 << (uVar14 & 7)) |
                                                                   pbVar3[iVar11];
                                                              uVar14 = (uint)*pbVar3;
                                                              if ((uVar14 - 0x15 < 0x9d) &&
                                                                 ((int)uVar18 < (int)uVar14)) {
                                                                uVar14 = uVar18 * uVar14 + 5;
                                                                iVar11 = ((int)uVar14 >> 3) + 1;
                                                                pbVar3[iVar11] =
                                                                     (byte)(1 << (uVar14 & 7)) |
                                                                     pbVar3[iVar11];
                                                                uVar14 = (uint)*pbVar3;
                                                                if ((uVar14 - 0x15 < 0x9d) &&
                                                                   ((int)uVar10 < (int)uVar14)) {
                                                                  iVar11 = ((int)(uVar10 * uVar14)
                                                                           >> 3) + 1;
                                                                  pbVar3[iVar11] =
                                                                       (byte)(1 << (uVar10 * uVar14
                                                                                   & 7)) |
                                                                       pbVar3[iVar11];
                                                                  uVar14 = (uint)*pbVar3;
                                                                  if ((uVar14 - 0x15 < 0x9d) &&
                                                                     ((int)uVar10 < (int)uVar14)) {
                                                                    iVar11 = ((int)(uVar10 * uVar14)
                                                                             >> 3) + 1;
                                                                    pbVar3[iVar11] =
                                                                         (byte)(1 << (uVar10 * 
                                                  uVar14 + 1 & 7)) | pbVar3[iVar11];
                                                  uVar14 = (uint)*pbVar3;
                                                  if ((uVar14 - 0x15 < 0x9d) &&
                                                     ((int)uVar10 < (int)uVar14)) {
                                                    iVar11 = ((int)(uVar10 * uVar14) >> 3) + 1;
                                                    pbVar3[iVar11] =
                                                         (byte)(1 << (uVar10 * uVar14 + 2 & 7)) |
                                                         pbVar3[iVar11];
                                                    uVar14 = (uint)*pbVar3;
                                                    if ((uVar14 - 0x15 < 0x9d) &&
                                                       ((int)uVar10 < (int)uVar14)) {
                                                      iVar11 = ((int)(uVar10 * uVar14) >> 3) + 1;
                                                      pbVar3[iVar11] =
                                                           (byte)(1 << (uVar10 * uVar14 + 3 & 7)) |
                                                           pbVar3[iVar11];
                                                      uVar14 = (uint)*pbVar3;
                                                      if ((uVar14 - 0x15 < 0x9d) &&
                                                         ((int)uVar10 < (int)uVar14)) {
                                                        uVar14 = uVar10 * uVar14 + 4;
                                                        iVar11 = ((int)uVar14 >> 3) + 1;
                                                        pbVar3[iVar11] =
                                                             (byte)(1 << (uVar14 & 7)) |
                                                             pbVar3[iVar11];
                                                        uVar14 = (uint)*pbVar3;
                                                        if ((uVar14 - 0x15 < 0x9d) &&
                                                           ((int)uVar10 < (int)uVar14)) {
                                                          uVar10 = uVar10 * uVar14 + 5;
                                                          iVar11 = ((int)uVar10 >> 3) + 1;
                                                          pbVar3[iVar11] =
                                                               (byte)(1 << (uVar10 & 7)) |
                                                               pbVar3[iVar11];
                                                          return 1;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0c1b0a32:
    uVar14 = 0x32f;
    pbVar3 = _FUN_0c1b0a70;
    func_0x0c4c88b8(3,0x2cb38d10,0x32f,_FUN_0c1b0a70,0x2cb348d4,0x2cb38fc4);
    iVar11 = func_0x0c4c8438();
LAB_0c1b0a4c:
    do {
      uVar10 = unaff_r9;
      pbVar17 = param_1;
      if (uStack_44 != unaff_r9) goto LAB_0c1b08b4;
      unaff_r9 = uStack_44 + 1;
      param_1 = param_1 + 1;
      uVar18 = uVar14;
    } while (uStack_3c != unaff_r9);
  }
  uVar10 = 0;
  pbVar17 = abStack_30;
  if (uStack_4c == uVar18) goto LAB_0c1b089e;
  goto LAB_0c1b08b4;
LAB_0c1b0208:
  uVar7 = 0x325;
  uVar10 = 0x2cb38fc4;
  uVar9 = 0x2cce5450;
LAB_0c1b0214:
  uVar13 = 0x2cb348d4;
  func_0x0c4c88b8(3,0x2cb38d10,uVar7,uVar9);
  iVar2 = func_0x0c4c8438();
  uVar14 = unaff_r9;
LAB_0c1b0222:
  if ((int)(uint)*(byte *)(unaff_r7 + 0x16) < iVar2) goto LAB_0c1afef2;
LAB_0c1b0136:
  uVar15 = 1;
  unaff_r10 = unaff_r10 + 0x28;
  uVar18 = uVar10;
LAB_0c1afeb8:
  uVar13 = uVar13 + 1;
  uVar10 = uVar15;
  if (uVar14 != uVar13) goto LAB_0c1afebe;
  goto LAB_0c1afefe;
}


