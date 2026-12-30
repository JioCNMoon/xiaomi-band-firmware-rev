// FUN_0c1afe64 @ 0xc1afe64  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1afe64(byte *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int extraout_r1;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  byte *unaff_r9;
  int unaff_r10;
  int iVar16;
  byte *unaff_r11;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbStack_98;
  byte *pbStack_94;
  byte *pbStack_8c;
  byte *pbStack_88;
  byte *pbStack_84;
  undefined4 uStack_7c;
  byte abStack_78 [12];
  uint uStack_6c;
  ushort auStack_40 [2];
  byte *pbStack_3c;
  byte *pbStack_38;
  byte *pbStack_34;
  undefined1 uStack_30;
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  
  if (param_1 == (byte *)0x0) {
    uVar7 = 0x310;
    uVar12 = 0x2cb38fb4;
    uVar8 = 0x2cce53f4;
    param_1 = unaff_r11;
    goto LAB_0c1b0214;
  }
  pbVar14 = (byte *)(uint)*param_1;
  if (pbVar14 + -0x15 < (byte *)0x9d) {
    pbStack_38 = (byte *)0x0;
    unaff_r10 = 0;
    pbStack_34 = (byte *)0x0;
    pbStack_3c = pbVar14;
LAB_0c1afe8c:
    uVar15 = 0;
    uStack_30 = 0;
    bStack_2f = 0;
    bStack_2e = 0;
    bStack_2d = 0;
    bStack_2c = 0;
    bStack_2b = 0;
    bStack_2a = 0;
    pbVar9 = pbStack_34;
    uVar10 = 0;
LAB_0c1afebe:
    do {
      uVar12 = (int)(uint)param_1[((int)pbVar9 >> 3) + 1] >> ((uint)pbVar9 & 7) & 1;
      if (uVar12 == uVar10) {
        uVar15 = uVar15 + 1 & 0xff;
        if (uVar15 != 5) {
          if (uVar15 < 6) goto LAB_0c1afeb8;
          unaff_r10 = unaff_r10 + 1;
          goto LAB_0c1afeb8;
        }
        unaff_r10 = unaff_r10 + 3;
        goto LAB_0c1afeb8;
      }
      func_0x0c4c7d80(&bStack_2f,&uStack_30,6);
      uStack_30 = (undefined1)uVar15;
      if (((((uVar10 == 0) && (bStack_2f != 0)) && ((uint)bStack_2e == (uint)bStack_2f)) &&
          (((uint)bStack_2c == (uint)bStack_2e && ((uint)bStack_2b == (uint)bStack_2c)))) &&
         (iVar13 = (int)(short)(ushort)bStack_2b, (uint)bStack_2d == (uint)bStack_2b * 3)) {
        iVar2 = iVar13 << 2;
        if ((int)(uVar15 + iVar13 * -4) < 0 != SBORROW4(uVar15,iVar13 * 4)) goto LAB_0c1b0222;
        goto LAB_0c1b0136;
      }
LAB_0c1afef2:
      pbVar9 = pbVar9 + 1;
      uVar15 = 1;
      uVar10 = uVar12;
      uVar12 = 1;
    } while (pbVar14 != pbVar9);
LAB_0c1afefe:
    pbVar9 = pbStack_38;
    func_0x0c4c7d80(&bStack_2f,&uStack_30,6);
    uStack_30 = (undefined1)uVar12;
    if (uVar10 != 0) {
      func_0x0c4c7d80(&bStack_2f,&uStack_30,6);
      uVar12 = 0;
    }
    pbVar11 = pbStack_3c;
    if ((((bStack_2f != 0) && ((uint)bStack_2e == (uint)bStack_2f)) &&
        (((uint)bStack_2c == (uint)bStack_2e &&
         (((uint)bStack_2b == (uint)bStack_2c &&
          (iVar13 = (int)(short)(ushort)bStack_2b, (uint)bStack_2d == (uint)bStack_2b * 3)))))) &&
       (((int)(uVar12 + iVar13 * -4) < 0 == SBORROW4(uVar12,iVar13 * 4) ||
        ((uint)(iVar13 * 4) <= (uint)bStack_2a)))) {
      unaff_r10 = unaff_r10 + 0x28;
    }
    pbStack_38 = pbVar9 + 1;
    pbStack_34 = pbStack_34 + (int)pbStack_3c;
    pbVar14 = pbVar14 + (int)pbStack_3c;
    if (pbStack_38 == pbStack_3c) {
      pbVar14 = (byte *)0x0;
      pbStack_34 = param_1;
      do {
        pbVar9 = (byte *)0x0;
        uStack_30 = 0;
        bStack_2f = 0;
        bStack_2e = 0;
        uVar12 = 0;
        bStack_2d = 0;
        bStack_2c = 0;
        bStack_2b = 0;
        bStack_2a = 0;
        uVar15 = 0;
        pbStack_38 = pbVar14;
        do {
          while (uVar10 = (int)(uint)pbStack_34[((int)pbVar14 >> 3) + 1] >> ((uint)pbVar14 & 7) & 1,
                uVar10 == uVar15) {
            uVar12 = uVar12 + 1 & 0xff;
            if (uVar12 == 5) {
              unaff_r10 = unaff_r10 + 3;
            }
            else if (5 < uVar12) {
              unaff_r10 = unaff_r10 + 1;
            }
LAB_0c1aff76:
            pbVar9 = pbVar9 + 1;
            pbVar14 = pbVar14 + (int)pbVar11;
            uVar10 = uVar12;
            if (pbVar9 == pbVar11) goto LAB_0c1affc6;
          }
          func_0x0c4c7d80(&bStack_2f,&uStack_30,6);
          uStack_30 = (undefined1)uVar12;
          if (((((uVar15 == 0) && (bStack_2f != 0)) && ((uint)bStack_2e == (uint)bStack_2f)) &&
              (((uint)bStack_2c == (uint)bStack_2e && ((uint)bStack_2b == (uint)bStack_2c)))) &&
             ((iVar13 = (int)(short)(ushort)bStack_2b, (uint)bStack_2d == (uint)bStack_2b * 3 &&
              (((int)(uVar12 + iVar13 * -4) < 0 == SBORROW4(uVar12,iVar13 * 4) ||
               ((uint)(iVar13 * 4) <= (uint)bStack_2a)))))) {
            uVar12 = 1;
            unaff_r10 = unaff_r10 + 0x28;
            uVar15 = uVar10;
            goto LAB_0c1aff76;
          }
          pbVar9 = pbVar9 + 1;
          uVar12 = 1;
          pbVar14 = pbVar14 + (int)pbVar11;
          uVar15 = uVar10;
          uVar10 = 1;
        } while (pbVar9 != pbVar11);
LAB_0c1affc6:
        pbVar14 = pbStack_38;
        func_0x0c4c7d80(&bStack_2f,&uStack_30,6);
        uStack_30 = (undefined1)uVar10;
        if (uVar15 != 0) {
          func_0x0c4c7d80(&bStack_2f,&uStack_30,6);
          uVar10 = 0;
        }
        if ((((bStack_2f != 0) && ((uint)bStack_2e == (uint)bStack_2f)) &&
            ((uint)bStack_2c == (uint)bStack_2e)) &&
           ((((uint)bStack_2b == (uint)bStack_2c &&
             (iVar13 = (int)(short)(ushort)bStack_2b, (uint)bStack_2d == (uint)bStack_2b * 3)) &&
            (((int)(uVar10 + iVar13 * -4) < 0 == SBORROW4(uVar10,iVar13 * 4) ||
             ((uint)(iVar13 * 4) <= (uint)bStack_2a)))))) {
          unaff_r10 = unaff_r10 + 0x28;
        }
        pbVar14 = pbVar14 + 1;
      } while (pbVar14 != pbVar11);
      pbVar19 = (byte *)0x1;
      pbVar14 = (byte *)((int)pbVar11 * 2);
      pbVar9 = pbVar11 + -1;
      pbVar17 = pbVar14 + -1;
      unaff_r9 = (byte *)(1 - (int)pbVar11);
      do {
        uVar12 = (int)(uint)pbStack_34[((int)(pbVar9 + (int)unaff_r9) >> 3) + 1] >>
                 ((uint)(pbVar9 + (int)unaff_r9) & 7) & 1;
        if ((int)pbVar19 < (int)pbVar11) {
          pbVar6 = pbVar14 + (int)unaff_r9;
          while( true ) {
            uVar15 = (int)(uint)pbStack_34[((int)pbVar6 - (int)pbVar11 >> 3) + 1] >>
                     ((int)pbVar6 - (int)pbVar11 & 7U) & 1;
            if (((uVar15 == uVar12) &&
                (((int)(uint)pbStack_34[((int)(pbVar6 + -1) >> 3) + 1] >> ((uint)(pbVar6 + -1) & 7)
                 & 1U) == uVar15)) &&
               (((int)(uint)pbStack_34[((int)pbVar6 >> 3) + 1] >> ((uint)pbVar6 & 7) & 1U) == uVar15
               )) {
              unaff_r10 = unaff_r10 + 3;
            }
            if (pbVar17 == pbVar6) break;
            pbVar6 = pbVar6 + 1;
            uVar12 = uVar15;
            if (pbVar14 == pbVar6) goto LAB_0c1b0208;
          }
        }
        else {
          pbVar6 = pbVar9 + (2 - (int)pbVar11);
          while( true ) {
            uVar15 = (int)(uint)pbStack_34[((int)pbVar6 >> 3) + 1] >> ((uint)pbVar6 & 7) & 1;
            if (uVar12 == uVar15) goto LAB_0c1b0208;
            if (pbVar6 == pbVar9) break;
            pbVar6 = pbVar6 + 1;
            uVar12 = uVar15;
          }
        }
        pbVar19 = pbVar19 + 1;
        pbVar9 = pbVar9 + (int)pbVar11;
        pbVar17 = pbVar17 + (int)pbVar11;
        pbVar14 = pbVar14 + (int)pbVar11;
        if (pbVar11 == pbVar19) {
          pbVar17 = (byte *)0x0;
          pbVar6 = (byte *)0x0;
          iVar13 = 0;
          pbVar14 = pbVar17;
          pbVar9 = pbVar11;
          do {
            do {
              iVar2 = (int)pbVar17 >> 3;
              uVar12 = (uint)pbVar17 & 7;
              pbVar17 = pbVar17 + 1;
              if (((int)(uint)pbStack_34[iVar2 + 1] >> uVar12) << 0x1f < 0) {
                iVar13 = iVar13 + 1;
              }
            } while (pbVar9 != pbVar17);
            pbVar6 = pbVar6 + 1;
            pbVar9 = pbVar9 + (int)pbVar19;
            pbVar17 = pbVar14 + (int)pbVar19;
            pbVar14 = pbVar17;
          } while (pbVar11 != pbVar6);
          uVar12 = (int)pbVar11 * (int)pbVar11;
          iVar13 = uVar12 * -10 + iVar13 * 0x14;
          if (iVar13 < 0) {
            iVar13 = -iVar13;
          }
          return unaff_r10 + (((iVar13 + uVar12) - 1) / uVar12 - 1) * 10;
        }
      } while( true );
    }
    goto LAB_0c1afe8c;
  }
  FUN_0c1aef08();
  *(undefined1 *)(param_3 + extraout_r1) = 1;
  uVar12 = (uint)*(ushort *)(param_3 + 0x28);
  uStack_6c = (uint)*(ushort *)(pbVar14 + 0x3c);
  *(ushort *)(pbVar14 + (int)auStack_40) = *(ushort *)(pbVar14 + 0x3c);
  pbVar9 = (byte *)(uVar12 * 4);
  pbVar11 = pbVar9 + 0x11;
  pbVar14 = (byte *)func_0x0c4c8980(extraout_r1,0,((int)pbVar11 * (int)pbVar11 + 7 >> 3) + 1);
  uVar15 = (uint)pbVar11 & 0xff;
  *pbVar14 = (byte)pbVar11;
  if (pbVar11 != (byte *)0x0) {
    pbVar17 = (byte *)0x0;
    while( true ) {
      if (0x9c < uVar15 - 0x15) goto LAB_0c1b0a32;
      if ((int)uVar15 <= (int)pbVar17) goto LAB_0c1b0a32;
      uVar15 = (int)pbVar17 * uVar15 + 6;
      iVar13 = ((int)uVar15 >> 3) + 1;
      pbVar17 = pbVar17 + 1;
      pbVar14[iVar13] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar13];
      if (pbVar17 == pbVar11) break;
      uVar15 = (uint)*pbVar14;
    }
    pbVar17 = (byte *)0x0;
    do {
      bVar5 = *pbVar14;
      if (0x9c < bVar5 - 0x15) goto LAB_0c1b0a32;
      if ((int)(uint)bVar5 <= (int)pbVar17) goto LAB_0c1b0a32;
      pbVar19 = pbVar17 + (short)(ushort)bVar5 * 6;
      iVar13 = ((int)pbVar19 >> 3) + 1;
      pbVar17 = pbVar17 + 1;
      pbVar14[iVar13] = (byte)(1 << ((uint)pbVar19 & 7)) | pbVar14[iVar13];
    } while (pbVar17 != pbVar11);
    uVar15 = (uint)*pbVar14;
  }
  iVar13 = 0;
  while( true ) {
    if (0x9c < uVar15 - 0x15) goto LAB_0c1b0a32;
    iVar2 = ((int)(iVar13 * uVar15) >> 3) + 1;
    pbVar14[iVar2] = (byte)(1 << (iVar13 * uVar15 & 7)) | pbVar14[iVar2];
    if (0x9c < *pbVar14 - 0x15) goto LAB_0c1b0a32;
    uVar15 = iVar13 * (uint)*pbVar14 + 1;
    iVar2 = ((int)uVar15 >> 3) + 1;
    pbVar14[iVar2] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar2];
    if (0x9c < *pbVar14 - 0x15) goto LAB_0c1b0a32;
    uVar15 = iVar13 * (uint)*pbVar14 + 2;
    iVar2 = ((int)uVar15 >> 3) + 1;
    pbVar14[iVar2] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar2];
    if (0x9c < *pbVar14 - 0x15) goto LAB_0c1b0a32;
    uVar15 = iVar13 * (uint)*pbVar14 + 3;
    iVar2 = ((int)uVar15 >> 3) + 1;
    pbVar14[iVar2] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar2];
    if (0x9c < *pbVar14 - 0x15) goto LAB_0c1b0a32;
    uVar15 = iVar13 * (uint)*pbVar14 + 4;
    iVar2 = ((int)uVar15 >> 3) + 1;
    pbVar14[iVar2] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar2];
    if (0x9c < *pbVar14 - 0x15) goto LAB_0c1b0a32;
    uVar15 = iVar13 * (uint)*pbVar14 + 5;
    iVar2 = ((int)uVar15 >> 3) + 1;
    pbVar14[iVar2] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar2];
    if (0x9c < *pbVar14 - 0x15) goto LAB_0c1b0a32;
    uVar15 = iVar13 * (uint)*pbVar14 + 6;
    iVar2 = ((int)uVar15 >> 3) + 1;
    pbVar14[iVar2] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar2];
    if (0x9c < *pbVar14 - 0x15) goto LAB_0c1b0a32;
    uVar15 = iVar13 * (uint)*pbVar14 + 7;
    iVar2 = ((int)uVar15 >> 3) + 1;
    pbVar14[iVar2] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar2];
    if (0x9c < *pbVar14 - 0x15) goto LAB_0c1b0a32;
    uVar15 = iVar13 * (uint)*pbVar14 + 8;
    iVar2 = ((int)uVar15 >> 3) + 1;
    iVar13 = iVar13 + 1;
    pbVar14[iVar2] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar2];
    if (iVar13 == 9) break;
    uVar15 = (uint)*pbVar14;
  }
  pbVar17 = pbVar9 + 9;
  iVar13 = 0;
  pbVar11 = pbVar9 + 0x10;
  uStack_7c = pbVar9 + 0xe;
  pbVar19 = pbVar9 + 10;
  pbVar6 = pbVar9 + 0xb;
  pbVar20 = pbVar9 + 0xc;
  pbVar18 = pbVar9 + 0xd;
  unaff_r9 = pbVar9 + 0xf;
  do {
    pbVar4 = (byte *)(uint)*pbVar14;
    pbStack_84 = pbVar9;
    if ((byte *)0x9c < pbVar4 + -0x15) goto LAB_0c1b0a32;
    if (pbVar4 <= pbVar17) goto LAB_0c1b0a32;
    iVar2 = ((int)(pbVar17 + iVar13 * (int)pbVar4) >> 3) + 1;
    bVar5 = pbVar14[iVar2];
    pbVar14[iVar2] = (byte)(1 << ((uint)(pbVar17 + iVar13 * (int)pbVar4) & 7)) | bVar5;
    pbVar4 = (byte *)(uint)*pbVar14;
    param_1 = (byte *)(uint)bVar5;
    if ((byte *)0x9c < pbVar4 + -0x15) goto LAB_0c1b0a32;
    if (pbVar4 <= pbVar19) goto LAB_0c1b0a32;
    iVar2 = ((int)(pbVar19 + iVar13 * (int)pbVar4) >> 3) + 1;
    bVar5 = pbVar14[iVar2];
    pbVar14[iVar2] = (byte)(1 << ((uint)(pbVar19 + iVar13 * (int)pbVar4) & 7)) | bVar5;
    pbVar4 = (byte *)(uint)*pbVar14;
    param_1 = (byte *)(uint)bVar5;
    if ((byte *)0x9c < pbVar4 + -0x15) goto LAB_0c1b0a32;
    if (pbVar4 <= pbVar6) goto LAB_0c1b0a32;
    iVar2 = ((int)(pbVar6 + iVar13 * (int)pbVar4) >> 3) + 1;
    bVar5 = pbVar14[iVar2];
    pbVar14[iVar2] = (byte)(1 << ((uint)(pbVar6 + iVar13 * (int)pbVar4) & 7)) | bVar5;
    pbVar4 = (byte *)(uint)*pbVar14;
    param_1 = (byte *)(uint)bVar5;
    if ((byte *)0x9c < pbVar4 + -0x15) goto LAB_0c1b0a32;
    if (pbVar4 <= pbVar20) goto LAB_0c1b0a32;
    iVar2 = ((int)(pbVar20 + (int)pbVar4 * iVar13) >> 3) + 1;
    bVar5 = pbVar14[iVar2];
    pbVar14[iVar2] = (byte)(1 << ((uint)(pbVar20 + (int)pbVar4 * iVar13) & 7)) | bVar5;
    pbVar4 = (byte *)(uint)*pbVar14;
    param_1 = (byte *)(uint)bVar5;
    if ((byte *)0x9c < pbVar4 + -0x15) goto LAB_0c1b0a32;
    if (pbVar4 <= pbVar18) goto LAB_0c1b0a32;
    iVar2 = ((int)(pbVar18 + (int)pbVar4 * iVar13) >> 3) + 1;
    bVar5 = pbVar14[iVar2];
    pbVar14[iVar2] = (byte)(1 << ((uint)(pbVar18 + (int)pbVar4 * iVar13) & 7)) | bVar5;
    pbVar4 = (byte *)(uint)*pbVar14;
    param_1 = (byte *)(uint)bVar5;
    if ((byte *)0x9c < pbVar4 + -0x15) goto LAB_0c1b0a32;
    if (pbVar4 <= uStack_7c) goto LAB_0c1b0a32;
    iVar2 = ((int)(uStack_7c + (int)pbVar4 * iVar13) >> 3) + 1;
    bVar5 = pbVar14[iVar2];
    pbVar14[iVar2] = (byte)(1 << ((uint)(uStack_7c + (int)pbVar4 * iVar13) & 7)) | bVar5;
    pbVar4 = (byte *)(uint)*pbVar14;
    param_1 = (byte *)(uint)bVar5;
    if ((byte *)0x9c < pbVar4 + -0x15) goto LAB_0c1b0a32;
    if (pbVar4 <= unaff_r9) goto LAB_0c1b0a32;
    iVar2 = ((int)(unaff_r9 + (int)pbVar4 * iVar13) >> 3) + 1;
    bVar5 = pbVar14[iVar2];
    pbVar14[iVar2] = (byte)(1 << ((uint)(unaff_r9 + (int)pbVar4 * iVar13) & 7)) | bVar5;
    pbVar4 = (byte *)(uint)*pbVar14;
    param_1 = (byte *)(uint)bVar5;
    if ((byte *)0x9c < pbVar4 + -0x15) goto LAB_0c1b0a32;
    if (pbVar4 <= pbVar11) goto LAB_0c1b0a32;
    iVar2 = (int)pbVar4 * iVar13;
    iVar16 = ((int)(pbVar11 + iVar2) >> 3) + 1;
    param_1 = (byte *)(uint)pbVar14[iVar16];
    iVar13 = iVar13 + 1;
    pbVar14[iVar16] = (byte)(1 << ((uint)(pbVar11 + iVar2) & 7)) | pbVar14[iVar16];
  } while (iVar13 != 9);
  do {
    uVar15 = (uint)*pbVar14;
    if (0x9c < uVar15 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar15 <= (int)pbVar17) goto LAB_0c1b0a32;
    iVar13 = ((int)((int)pbVar17 * uVar15) >> 3) + 1;
    pbVar14[iVar13] = (byte)(1 << ((int)pbVar17 * uVar15 & 7)) | pbVar14[iVar13];
    uVar15 = (uint)*pbVar14;
    if (0x9c < uVar15 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar15 <= (int)pbVar17) goto LAB_0c1b0a32;
    uVar15 = (int)pbVar17 * uVar15 + 1;
    iVar13 = ((int)uVar15 >> 3) + 1;
    pbVar14[iVar13] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar13];
    uVar15 = (uint)*pbVar14;
    if (0x9c < uVar15 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar15 <= (int)pbVar17) goto LAB_0c1b0a32;
    uVar15 = (int)pbVar17 * uVar15 + 2;
    iVar13 = ((int)uVar15 >> 3) + 1;
    pbVar14[iVar13] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar13];
    uVar15 = (uint)*pbVar14;
    if (0x9c < uVar15 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar15 <= (int)pbVar17) goto LAB_0c1b0a32;
    uVar15 = (int)pbVar17 * uVar15 + 3;
    iVar13 = ((int)uVar15 >> 3) + 1;
    pbVar14[iVar13] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar13];
    uVar15 = (uint)*pbVar14;
    if (0x9c < uVar15 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar15 <= (int)pbVar17) goto LAB_0c1b0a32;
    uVar15 = (int)pbVar17 * uVar15 + 4;
    iVar13 = ((int)uVar15 >> 3) + 1;
    pbVar14[iVar13] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar13];
    uVar15 = (uint)*pbVar14;
    if (0x9c < uVar15 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar15 <= (int)pbVar17) goto LAB_0c1b0a32;
    uVar15 = (int)pbVar17 * uVar15 + 5;
    iVar13 = ((int)uVar15 >> 3) + 1;
    pbVar14[iVar13] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar13];
    uVar15 = (uint)*pbVar14;
    if (0x9c < uVar15 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar15 <= (int)pbVar17) goto LAB_0c1b0a32;
    uVar15 = (int)pbVar17 * uVar15 + 6;
    iVar13 = ((int)uVar15 >> 3) + 1;
    pbVar14[iVar13] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar13];
    uVar15 = (uint)*pbVar14;
    if (0x9c < uVar15 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar15 <= (int)pbVar17) goto LAB_0c1b0a32;
    uVar15 = (int)pbVar17 * uVar15 + 7;
    iVar13 = ((int)uVar15 >> 3) + 1;
    pbVar14[iVar13] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar13];
    uVar15 = (uint)*pbVar14;
    if (0x9c < uVar15 - 0x15) goto LAB_0c1b0a32;
    if ((int)uVar15 <= (int)pbVar17) goto LAB_0c1b0a32;
    uVar15 = (int)pbVar17 * uVar15 + 8;
    iVar13 = ((int)uVar15 >> 3) + 1;
    pbVar17 = pbVar17 + 1;
    pbVar14[iVar13] = (byte)(1 << (uVar15 & 7)) | pbVar14[iVar13];
  } while (pbVar9 + 0x11 != pbVar17);
  if (uVar12 == 1) {
    return 1;
  }
  pbStack_94 = (byte *)(uVar12 / 7);
  pbStack_84 = pbStack_94 + 2;
  pbStack_8c = pbStack_94 + 1;
  if (uVar12 == 0x20) {
    abStack_78[3] = 0x56;
    pbVar11 = (byte *)0x2;
    abStack_78[4] = 0x70;
    abStack_78[5] = 0x8a;
    cVar3 = '\x1a';
    bVar5 = 0x3c;
LAB_0c1b0858:
    abStack_78[(int)pbVar11] = bVar5;
    if (pbStack_94 != (byte *)0x3) {
      pbStack_94[(int)&uStack_7c + 1] = bVar5 - cVar3;
      if (pbStack_94 != (byte *)0x4) {
        abStack_78[1] = (bVar5 - cVar3) - cVar3;
      }
    }
LAB_0c1b0886:
    abStack_78[0] = 6;
  }
  else {
    cVar1 = (char)(((int)(pbStack_84 + uVar12 * 2) * 2 + 1U) / (uint)((int)pbStack_8c * 2));
    cVar3 = cVar1 * '\x02';
    if (pbStack_8c != (byte *)0x0) {
      abStack_78[(int)pbStack_8c] = (byte)pbVar19;
      bVar5 = (byte)pbVar19 + cVar1 * -2;
      if ((6 < uVar12) && (pbStack_94[(int)abStack_78] = bVar5, pbStack_94 != (byte *)0x1)) {
        bVar5 = bVar5 + cVar1 * -2;
        pbStack_94[(int)&uStack_7c + 3] = bVar5;
        pbVar11 = pbStack_94 + -2;
        if (pbVar11 != (byte *)0x0) {
          bVar5 = bVar5 + cVar1 * -2;
          goto LAB_0c1b0858;
        }
      }
      goto LAB_0c1b0886;
    }
    abStack_78[0] = 6;
    iVar13 = 0;
    if (pbStack_84 != (byte *)0x1) goto LAB_0c1b0a86;
  }
  abStack_78[0] = 6;
  pbVar11 = (byte *)0x0;
  pbStack_88 = abStack_78;
  iVar13 = 1;
  pbStack_98 = pbVar9;
LAB_0c1b089e:
  unaff_r9 = (byte *)0x1;
  param_1 = abStack_78 + 1;
  pbVar17 = pbVar11;
  if (pbStack_84 == (byte *)0x1) goto LAB_0c1b0a0e;
  do {
    pbVar9 = unaff_r9;
    pbVar19 = param_1;
    if (pbVar11 == (byte *)0x0) goto LAB_0c1b0a4c;
LAB_0c1b08b4:
    bVar5 = *pbVar19;
    pbVar6 = (byte *)(uint)*pbStack_88;
    pbVar17 = (byte *)(bVar5 - 2);
    pbVar18 = pbVar6 + -2;
    unaff_r9 = pbVar9;
    param_1 = pbVar19;
    if ((int)pbVar18 < 0) goto LAB_0c1b0a32;
    pbVar20 = pbVar6 + -1;
    pbVar4 = pbVar6 + 1;
    pbVar21 = pbVar6 + 2;
    do {
      unaff_r9 = (byte *)(uint)*pbVar14;
      uStack_7c = pbVar9;
      if ((byte *)0x9c < unaff_r9 + -0x15) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)pbVar18) goto LAB_0c1b0a32;
      if (unaff_r9 <= pbVar17) goto LAB_0c1b0a32;
      iVar2 = ((int)(pbVar18 + (int)unaff_r9 * (int)pbVar17) >> 3) + 1;
      param_1 = (byte *)(uint)pbVar14[iVar2];
      pbVar14[iVar2] =
           (byte)(iVar13 << ((uint)(pbVar18 + (int)unaff_r9 * (int)pbVar17) & 7)) | pbVar14[iVar2];
      unaff_r9 = (byte *)(uint)*pbVar14;
      if ((byte *)0x9c < unaff_r9 + -0x15) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)pbVar20) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)pbVar17) goto LAB_0c1b0a32;
      iVar2 = ((int)(pbVar20 + (int)unaff_r9 * (int)pbVar17) >> 3) + 1;
      param_1 = (byte *)(uint)pbVar14[iVar2];
      pbVar14[iVar2] =
           (byte)(iVar13 << ((uint)(pbVar20 + (int)unaff_r9 * (int)pbVar17) & 7)) | pbVar14[iVar2];
      unaff_r9 = (byte *)(uint)*pbVar14;
      if ((byte *)0x9c < unaff_r9 + -0x15) goto LAB_0c1b0a32;
      if (unaff_r9 <= pbVar6) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)pbVar17) goto LAB_0c1b0a32;
      iVar2 = ((int)(pbVar6 + (int)unaff_r9 * (int)pbVar17) >> 3) + 1;
      param_1 = (byte *)(uint)pbVar14[iVar2];
      pbVar14[iVar2] =
           (byte)(iVar13 << ((uint)(pbVar6 + (int)unaff_r9 * (int)pbVar17) & 7)) | pbVar14[iVar2];
      unaff_r9 = (byte *)(uint)*pbVar14;
      if ((byte *)0x9c < unaff_r9 + -0x15) goto LAB_0c1b0a32;
      if (unaff_r9 <= pbVar4) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)pbVar17) goto LAB_0c1b0a32;
      iVar2 = ((int)(pbVar4 + (int)unaff_r9 * (int)pbVar17) >> 3) + 1;
      param_1 = (byte *)(uint)pbVar14[iVar2];
      pbVar14[iVar2] =
           (byte)(iVar13 << ((uint)(pbVar4 + (int)unaff_r9 * (int)pbVar17) & 7)) | pbVar14[iVar2];
      unaff_r9 = (byte *)(uint)*pbVar14;
      if ((byte *)0x9c < unaff_r9 + -0x15) goto LAB_0c1b0a32;
      if (unaff_r9 <= pbVar21) goto LAB_0c1b0a32;
      if ((int)unaff_r9 <= (int)pbVar17) goto LAB_0c1b0a32;
      iVar2 = (int)unaff_r9 * (int)pbVar17;
      iVar16 = ((int)(pbVar21 + iVar2) >> 3) + 1;
      param_1 = (byte *)(uint)pbVar14[iVar16];
      pbVar17 = pbVar17 + 1;
      pbVar14[iVar16] = (byte)(iVar13 << ((uint)(pbVar21 + iVar2) & 7)) | pbVar14[iVar16];
    } while ((byte *)(bVar5 + 3) != pbVar17);
    unaff_r9 = pbVar9 + 1;
    param_1 = pbVar19 + 1;
    pbVar17 = pbVar11;
  } while (unaff_r9 != pbStack_84);
LAB_0c1b0a0e:
  while( true ) {
    pbStack_88 = pbStack_88 + 1;
    pbVar11 = pbVar17 + 1;
    pbVar9 = pbStack_98;
    if (pbVar11 != pbStack_84) break;
LAB_0c1b0a86:
    if (uVar12 < 7) {
      return iVar13;
    }
    pbVar11 = pbVar9 + 6;
    if ((*pbVar14 - 0x15 < 0x9d) && ((int)pbVar11 < (int)(uint)*pbVar14)) {
      iVar13 = ((int)pbVar11 >> 3) + 1;
      pbVar14[iVar13] = (byte)(1 << ((uint)pbVar11 & 7)) | pbVar14[iVar13];
      pbVar17 = pbVar9 + 7;
      if ((*pbVar14 - 0x15 < 0x9d) && ((int)pbVar17 < (int)(uint)*pbVar14)) {
        iVar13 = ((int)pbVar17 >> 3) + 1;
        pbVar14[iVar13] = (byte)(1 << ((uint)pbVar17 & 7)) | pbVar14[iVar13];
        pbVar9 = pbVar9 + 8;
        if ((*pbVar14 - 0x15 < 0x9d) && ((int)pbVar9 < (int)(uint)*pbVar14)) {
          iVar13 = ((int)pbVar9 >> 3) + 1;
          pbVar14[iVar13] = (byte)(1 << ((uint)pbVar9 & 7)) | pbVar14[iVar13];
          uVar15 = (uint)*pbVar14;
          if ((uVar15 - 0x15 < 0x9d) && ((int)pbVar11 < (int)uVar15)) {
            iVar13 = ((int)(pbVar11 + uVar15) >> 3) + 1;
            pbVar14[iVar13] = (byte)(1 << ((uint)(pbVar11 + uVar15) & 7)) | pbVar14[iVar13];
            uVar15 = (uint)*pbVar14;
            if ((uVar15 - 0x15 < 0x9d) && ((int)pbVar17 < (int)uVar15)) {
              iVar13 = ((int)(pbVar17 + uVar15) >> 3) + 1;
              pbVar14[iVar13] = (byte)(1 << ((uint)(pbVar17 + uVar15) & 7)) | pbVar14[iVar13];
              uVar15 = (uint)*pbVar14;
              if ((uVar15 - 0x15 < 0x9d) && ((int)pbVar9 < (int)uVar15)) {
                iVar13 = ((int)(pbVar9 + uVar15) >> 3) + 1;
                pbVar14[iVar13] = (byte)(1 << ((uint)(pbVar9 + uVar15) & 7)) | pbVar14[iVar13];
                bVar5 = *pbVar14;
                if ((bVar5 - 0x15 < 0x9d) && ((int)pbVar11 < (int)(uint)bVar5)) {
                  iVar13 = ((int)(pbVar11 + (short)(ushort)bVar5 * 2) >> 3) + 1;
                  pbVar14[iVar13] =
                       (byte)(1 << ((uint)(pbVar11 + (short)(ushort)bVar5 * 2) & 7)) |
                       pbVar14[iVar13];
                  bVar5 = *pbVar14;
                  if ((bVar5 - 0x15 < 0x9d) && ((int)pbVar17 < (int)(uint)bVar5)) {
                    iVar13 = ((int)(pbVar17 + (short)(ushort)bVar5 * 2) >> 3) + 1;
                    pbVar14[iVar13] =
                         (byte)(1 << ((uint)(pbVar17 + (short)(ushort)bVar5 * 2) & 7)) |
                         pbVar14[iVar13];
                    bVar5 = *pbVar14;
                    if ((bVar5 - 0x15 < 0x9d) && ((int)pbVar9 < (int)(uint)bVar5)) {
                      iVar13 = ((int)(pbVar9 + (short)(ushort)bVar5 * 2) >> 3) + 1;
                      pbVar14[iVar13] =
                           (byte)(1 << ((uint)(pbVar9 + (short)(ushort)bVar5 * 2) & 7)) |
                           pbVar14[iVar13];
                      bVar5 = *pbVar14;
                      if ((bVar5 - 0x15 < 0x9d) && ((int)pbVar11 < (int)(uint)bVar5)) {
                        iVar13 = ((int)(pbVar11 + (short)(ushort)bVar5 * 3) >> 3) + 1;
                        pbVar14[iVar13] =
                             (byte)(1 << ((uint)(pbVar11 + (short)(ushort)bVar5 * 3) & 7)) |
                             pbVar14[iVar13];
                        bVar5 = *pbVar14;
                        if ((bVar5 - 0x15 < 0x9d) && ((int)pbVar17 < (int)(uint)bVar5)) {
                          iVar13 = ((int)(pbVar17 + (short)(ushort)bVar5 * 3) >> 3) + 1;
                          pbVar14[iVar13] =
                               (byte)(1 << ((uint)(pbVar17 + (short)(ushort)bVar5 * 3) & 7)) |
                               pbVar14[iVar13];
                          bVar5 = *pbVar14;
                          if ((bVar5 - 0x15 < 0x9d) && ((int)pbVar9 < (int)(uint)bVar5)) {
                            iVar13 = ((int)(pbVar9 + (short)(ushort)bVar5 * 3) >> 3) + 1;
                            pbVar14[iVar13] =
                                 (byte)(1 << ((uint)(pbVar9 + (short)(ushort)bVar5 * 3) & 7)) |
                                 pbVar14[iVar13];
                            bVar5 = *pbVar14;
                            if ((bVar5 - 0x15 < 0x9d) && ((int)pbVar11 < (int)(uint)bVar5)) {
                              iVar13 = ((int)(pbVar11 + (short)(ushort)bVar5 * 4) >> 3) + 1;
                              pbVar14[iVar13] =
                                   (byte)(1 << ((uint)(pbVar11 + (short)(ushort)bVar5 * 4) & 7)) |
                                   pbVar14[iVar13];
                              bVar5 = *pbVar14;
                              if ((bVar5 - 0x15 < 0x9d) && ((int)pbVar17 < (int)(uint)bVar5)) {
                                iVar13 = ((int)(pbVar17 + (short)(ushort)bVar5 * 4) >> 3) + 1;
                                pbVar14[iVar13] =
                                     (byte)(1 << ((uint)(pbVar17 + (short)(ushort)bVar5 * 4) & 7)) |
                                     pbVar14[iVar13];
                                uVar15 = (uint)*pbVar14;
                                if ((uVar15 - 0x15 < 0x9d) && ((int)pbVar9 < (int)uVar15)) {
                                  iVar13 = ((int)(pbVar9 + uVar15 * 4) >> 3) + 1;
                                  pbVar14[iVar13] =
                                       (byte)(1 << ((uint)(pbVar9 + uVar15 * 4) & 7)) |
                                       pbVar14[iVar13];
                                  bVar5 = *pbVar14;
                                  if ((bVar5 - 0x15 < 0x9d) && ((int)pbVar11 < (int)(uint)bVar5)) {
                                    iVar13 = ((int)(pbVar11 + (short)(ushort)bVar5 * 5) >> 3) + 1;
                                    pbVar14[iVar13] =
                                         (byte)(1 << ((uint)(pbVar11 + (short)(ushort)bVar5 * 5) & 7
                                                     )) | pbVar14[iVar13];
                                    bVar5 = *pbVar14;
                                    if ((bVar5 - 0x15 < 0x9d) && ((int)pbVar17 < (int)(uint)bVar5))
                                    {
                                      iVar13 = ((int)(pbVar17 + (short)(ushort)bVar5 * 5) >> 3) + 1;
                                      pbVar14[iVar13] =
                                           (byte)(1 << ((uint)(pbVar17 + (short)(ushort)bVar5 * 5) &
                                                       7)) | pbVar14[iVar13];
                                      bVar5 = *pbVar14;
                                      if ((bVar5 - 0x15 < 0x9d) && ((int)pbVar9 < (int)(uint)bVar5))
                                      {
                                        iVar13 = ((int)(pbVar9 + (short)(ushort)bVar5 * 5) >> 3) + 1
                                        ;
                                        pbVar14[iVar13] =
                                             (byte)(1 << ((uint)(pbVar9 + (short)(ushort)bVar5 * 5)
                                                         & 7)) | pbVar14[iVar13];
                                        uVar15 = (uint)*pbVar14;
                                        if ((uVar15 - 0x15 < 0x9d) && ((int)pbVar11 < (int)uVar15))
                                        {
                                          iVar13 = ((int)((int)pbVar11 * uVar15) >> 3) + 1;
                                          pbVar14[iVar13] =
                                               (byte)(1 << ((int)pbVar11 * uVar15 & 7)) |
                                               pbVar14[iVar13];
                                          uVar15 = (uint)*pbVar14;
                                          if ((uVar15 - 0x15 < 0x9d) && ((int)pbVar11 < (int)uVar15)
                                             ) {
                                            iVar13 = ((int)((int)pbVar11 * uVar15) >> 3) + 1;
                                            pbVar14[iVar13] =
                                                 (byte)(1 << ((int)pbVar11 * uVar15 + 1 & 7)) |
                                                 pbVar14[iVar13];
                                            uVar15 = (uint)*pbVar14;
                                            if ((uVar15 - 0x15 < 0x9d) &&
                                               ((int)pbVar11 < (int)uVar15)) {
                                              uVar15 = (int)pbVar11 * uVar15 + 2;
                                              iVar13 = ((int)uVar15 >> 3) + 1;
                                              pbVar14[iVar13] =
                                                   (byte)(1 << (uVar15 & 7)) | pbVar14[iVar13];
                                              uVar15 = (uint)*pbVar14;
                                              if ((uVar15 - 0x15 < 0x9d) &&
                                                 ((int)pbVar11 < (int)uVar15)) {
                                                uVar15 = (int)pbVar11 * uVar15 + 3;
                                                iVar13 = ((int)uVar15 >> 3) + 1;
                                                pbVar14[iVar13] =
                                                     (byte)(1 << (uVar15 & 7)) | pbVar14[iVar13];
                                                uVar15 = (uint)*pbVar14;
                                                if ((uVar15 - 0x15 < 0x9d) &&
                                                   ((int)pbVar11 < (int)uVar15)) {
                                                  uVar15 = (int)pbVar11 * uVar15 + 4;
                                                  iVar13 = ((int)uVar15 >> 3) + 1;
                                                  pbVar14[iVar13] =
                                                       (byte)(1 << (uVar15 & 7)) | pbVar14[iVar13];
                                                  uVar15 = (uint)*pbVar14;
                                                  if ((uVar15 - 0x15 < 0x9d) &&
                                                     ((int)pbVar11 < (int)uVar15)) {
                                                    uVar15 = uVar15 * (int)pbVar11 + 5;
                                                    iVar13 = ((int)uVar15 >> 3) + 1;
                                                    pbVar14[iVar13] =
                                                         (byte)(1 << (uVar15 & 7)) | pbVar14[iVar13]
                                                    ;
                                                    uVar15 = (uint)*pbVar14;
                                                    if ((uVar15 - 0x15 < 0x9d) &&
                                                       ((int)pbVar17 < (int)uVar15)) {
                                                      iVar13 = ((int)((int)pbVar17 * uVar15) >> 3) +
                                                               1;
                                                      pbVar14[iVar13] =
                                                           (byte)(1 << ((int)pbVar17 * uVar15 & 7))
                                                           | pbVar14[iVar13];
                                                      uVar15 = (uint)*pbVar14;
                                                      if ((uVar15 - 0x15 < 0x9d) &&
                                                         ((int)pbVar17 < (int)uVar15)) {
                                                        uVar15 = (int)pbVar17 * uVar15 + 1;
                                                        iVar13 = ((int)uVar15 >> 3) + 1;
                                                        pbVar14[iVar13] =
                                                             (byte)(1 << (uVar15 & 7)) |
                                                             pbVar14[iVar13];
                                                        uVar15 = (uint)*pbVar14;
                                                        if ((uVar15 - 0x15 < 0x9d) &&
                                                           ((int)pbVar17 < (int)uVar15)) {
                                                          uVar15 = (int)pbVar17 * uVar15 + 2;
                                                          iVar13 = ((int)uVar15 >> 3) + 1;
                                                          pbVar14[iVar13] =
                                                               (byte)(1 << (uVar15 & 7)) |
                                                               pbVar14[iVar13];
                                                          uVar15 = (uint)*pbVar14;
                                                          if ((uVar15 - 0x15 < 0x9d) &&
                                                             ((int)pbVar17 < (int)uVar15)) {
                                                            uVar15 = (int)pbVar17 * uVar15 + 3;
                                                            iVar13 = ((int)uVar15 >> 3) + 1;
                                                            pbVar14[iVar13] =
                                                                 (byte)(1 << (uVar15 & 7)) |
                                                                 pbVar14[iVar13];
                                                            uVar15 = (uint)*pbVar14;
                                                            if ((uVar15 - 0x15 < 0x9d) &&
                                                               ((int)pbVar17 < (int)uVar15)) {
                                                              uVar15 = (int)pbVar17 * uVar15 + 4;
                                                              iVar13 = ((int)uVar15 >> 3) + 1;
                                                              pbVar14[iVar13] =
                                                                   (byte)(1 << (uVar15 & 7)) |
                                                                   pbVar14[iVar13];
                                                              uVar15 = (uint)*pbVar14;
                                                              if ((uVar15 - 0x15 < 0x9d) &&
                                                                 ((int)pbVar17 < (int)uVar15)) {
                                                                uVar15 = (int)pbVar17 * uVar15 + 5;
                                                                iVar13 = ((int)uVar15 >> 3) + 1;
                                                                pbVar14[iVar13] =
                                                                     (byte)(1 << (uVar15 & 7)) |
                                                                     pbVar14[iVar13];
                                                                uVar15 = (uint)*pbVar14;
                                                                if ((uVar15 - 0x15 < 0x9d) &&
                                                                   ((int)pbVar9 < (int)uVar15)) {
                                                                  iVar13 = ((int)((int)pbVar9 *
                                                                                 uVar15) >> 3) + 1;
                                                                  pbVar14[iVar13] =
                                                                       (byte)(1 << ((int)pbVar9 *
                                                                                    uVar15 & 7)) |
                                                                       pbVar14[iVar13];
                                                                  uVar15 = (uint)*pbVar14;
                                                                  if ((uVar15 - 0x15 < 0x9d) &&
                                                                     ((int)pbVar9 < (int)uVar15)) {
                                                                    iVar13 = ((int)((int)pbVar9 *
                                                                                   uVar15) >> 3) + 1
                                                                    ;
                                                                    pbVar14[iVar13] =
                                                                         (byte)(1 << ((int)pbVar9 *
                                                                                      uVar15 + 1 & 7
                                                                                     )) |
                                                                         pbVar14[iVar13];
                                                                    uVar15 = (uint)*pbVar14;
                                                                    if ((uVar15 - 0x15 < 0x9d) &&
                                                                       ((int)pbVar9 < (int)uVar15))
                                                                    {
                                                                      iVar13 = ((int)((int)pbVar9 *
                                                                                     uVar15) >> 3) +
                                                                               1;
                                                                      pbVar14[iVar13] =
                                                                           (byte)(1 << ((int)pbVar9
                                                                                        * uVar15 + 2
                                                                                       & 7)) |
                                                                           pbVar14[iVar13];
                                                                      uVar15 = (uint)*pbVar14;
                                                                      if ((uVar15 - 0x15 < 0x9d) &&
                                                                         ((int)pbVar9 < (int)uVar15)
                                                                         ) {
                                                                        iVar13 = ((int)((int)pbVar9
                                                                                       * uVar15) >>
                                                                                 3) + 1;
                                                                        pbVar14[iVar13] =
                                                                             (byte)(1 << ((int)
                                                  pbVar9 * uVar15 + 3 & 7)) | pbVar14[iVar13];
                                                  uVar15 = (uint)*pbVar14;
                                                  if ((uVar15 - 0x15 < 0x9d) &&
                                                     ((int)pbVar9 < (int)uVar15)) {
                                                    uVar15 = (int)pbVar9 * uVar15 + 4;
                                                    iVar13 = ((int)uVar15 >> 3) + 1;
                                                    pbVar14[iVar13] =
                                                         (byte)(1 << (uVar15 & 7)) | pbVar14[iVar13]
                                                    ;
                                                    uVar15 = (uint)*pbVar14;
                                                    if ((uVar15 - 0x15 < 0x9d) &&
                                                       ((int)pbVar9 < (int)uVar15)) {
                                                      uVar12 = (int)pbVar9 * uVar15 + 5;
                                                      iVar13 = ((int)uVar12 >> 3) + 1;
                                                      pbVar14[iVar13] =
                                                           (byte)(1 << (uVar12 & 7)) |
                                                           pbVar14[iVar13];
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
    pbVar11 = (byte *)0x32f;
    pbVar14 = _FUN_0c1b0a70;
    func_0x0c4c88b8(3,0x2cb38d10,0x32f,_FUN_0c1b0a70,0x2cb348d4,0x2cb38fc4);
    iVar13 = func_0x0c4c8438();
LAB_0c1b0a4c:
    do {
      pbVar9 = unaff_r9;
      pbVar19 = param_1;
      if (pbStack_8c != unaff_r9) goto LAB_0c1b08b4;
      unaff_r9 = pbStack_8c + 1;
      param_1 = param_1 + 1;
      pbVar17 = pbVar11;
    } while (pbStack_84 != unaff_r9);
  }
  pbVar9 = (byte *)0x0;
  pbVar19 = abStack_78;
  if (pbStack_94 == pbVar17) goto LAB_0c1b089e;
  goto LAB_0c1b08b4;
LAB_0c1b0208:
  uVar7 = 0x325;
  uVar12 = 0x2cb38fc4;
  uVar8 = 0x2cce5450;
  param_1 = pbStack_34;
LAB_0c1b0214:
  pbVar9 = (byte *)0x2cb348d4;
  func_0x0c4c88b8(3,0x2cb38d10,uVar7,uVar8);
  iVar2 = func_0x0c4c8438();
  pbVar14 = unaff_r9;
LAB_0c1b0222:
  if ((int)(uint)bStack_2a < iVar2) goto LAB_0c1afef2;
LAB_0c1b0136:
  uVar15 = 1;
  unaff_r10 = unaff_r10 + 0x28;
  uVar10 = uVar12;
LAB_0c1afeb8:
  pbVar9 = pbVar9 + 1;
  uVar12 = uVar15;
  if (pbVar14 != pbVar9) goto LAB_0c1afebe;
  goto LAB_0c1afefe;
}


