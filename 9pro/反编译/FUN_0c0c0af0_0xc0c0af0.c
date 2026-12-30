// FUN_0c0c0af0 @ 0xc0c0af0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c0af0(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  uint *puVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int unaff_r4;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  undefined1 *puVar16;
  int *unaff_r7;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  bool bVar22;
  undefined8 uVar23;
  
  iVar15 = *(int *)(unaff_r7[6] + 0xc);
  iVar2 = lv_chart_get_point_pos_by_id();
  if (unaff_r7[3] != 0) {
    iVar2 = 0;
    goto LAB_0c0c0a3e;
  }
  FUN_0c0669b4(iVar2,*(undefined4 *)(unaff_r4 + 0x2e8));
  pbVar13 = (byte *)(iVar2 + *(int *)(unaff_r4 + 0x2ec));
  for (uVar3 = 0; uVar3 < (uint)unaff_r7[4]; uVar3 = uVar3 + 1) {
    if (*(int *)unaff_r7[5] != *(int *)(iVar15 + 8)) {
      *pbVar13 = 0x5f;
      puVar9 = (uint *)unaff_r7[5];
      uVar5 = *puVar9;
      bVar22 = (int)uVar5 < 0;
      if (uVar5 == 0) {
        pbVar14 = pbVar13 + 2;
        pbVar13[1] = 0x30;
      }
      else {
        if (bVar22) {
          puVar9 = (uint *)0x2d;
        }
        if (bVar22) {
          pbVar13[1] = (byte)puVar9;
        }
        pbVar14 = (byte *)(unaff_r7 + 10);
        if (bVar22) {
          pbVar13 = pbVar13 + 2;
          uVar5 = -uVar5;
        }
        else {
          pbVar13 = pbVar13 + 1;
        }
        pbVar10 = pbVar14;
        uVar6 = uVar5 >> 0x10;
        while (uVar6 != 0) {
          *pbVar10 = (char)uVar6 + (char)(uVar6 / 10) * -10 + 0x30;
          pbVar10 = pbVar10 + 1;
          uVar6 = uVar6 / 10;
        }
        pbVar17 = pbVar13 + -1;
        pbVar20 = pbVar10;
        while (pbVar14 < pbVar20) {
          pbVar20 = pbVar20 + -1;
          pbVar17 = pbVar17 + 1;
          *pbVar17 = *pbVar20;
        }
        iVar21 = (int)pbVar10 - (int)pbVar14;
        if (pbVar10 < pbVar14) {
          iVar21 = 0;
        }
        pbVar14 = pbVar13 + iVar21;
        if ((uVar5 & 0xffff) != 0) {
          pbVar13[iVar21] = 0x2e;
          uVar5 = (uVar5 & 0xffff) * 10 + 5;
          pbVar13 = pbVar14 + 1;
          do {
            pbVar10 = pbVar13;
            uVar6 = uVar5;
            uVar19 = (uVar6 >> 0x10) + 0x30;
            uVar5 = uVar6 & 0xffff;
            *pbVar10 = (byte)uVar19;
            if (uVar5 == 0) break;
            uVar5 = uVar5 * 10;
            pbVar13 = pbVar10 + 1;
          } while (pbVar10 + 1 != pbVar14 + 6);
          if (((int)pbVar10 - (int)pbVar14 == 5) && (uVar5 < 0x542e0)) {
            if (uVar19 == 0x31) {
              *pbVar10 = 0x30;
            }
            else if (uVar5 == 0x2a120) {
              if ((uVar19 & 1) != 0) {
LAB_0c0c0cc0:
                *pbVar10 = (char)(uVar6 >> 0x10) + 0x2f;
              }
            }
            else if ((uVar5 < 0x2a120) && (uVar19 != 0x30)) goto LAB_0c0c0cc0;
          }
          while (*pbVar10 == 0x30) {
            *pbVar10 = 0;
            pbVar10 = pbVar10 + -1;
          }
          pbVar14 = pbVar10 + 1;
        }
      }
      uVar5 = (uint)*(byte *)(iVar15 + 0x13);
      pbVar13 = pbVar14;
      if ((uVar5 != 0x20) && ((uVar5 - 0x30 < 10 || ((uVar5 & 0xffffffdf) - 0x41 < 0x1a)))) {
        pbVar13 = pbVar14 + 1;
        *pbVar14 = *(byte *)(iVar15 + 0x13);
      }
      bVar1 = *(byte *)(iVar15 + 0x12);
      pbVar14 = pbVar13;
      if ((bVar1 != 0x20) &&
         ((bVar1 - 0x30 < 10 || ((*(ushort *)(iVar15 + 0x12) & 0xdf) - 0x41 < 0x1a)))) {
        pbVar14 = pbVar13 + 1;
        *pbVar13 = bVar1;
      }
      uVar5 = *(uint *)(iVar15 + 0x10);
      uVar6 = (uVar5 << 0x10) >> 0x18;
      pbVar10 = pbVar14;
      if ((uVar6 != 0x20) && ((uVar6 - 0x30 < 10 || ((uVar5 >> 8 & 0xdf) - 0x41 < 0x1a)))) {
        pbVar10 = pbVar14 + 1;
        *pbVar14 = (byte)(uVar5 >> 8);
      }
      uVar5 = *(uint *)(iVar15 + 0x10);
      pbVar13 = pbVar10;
      if (((uVar5 & 0xff) != 0x20) &&
         (((uVar5 & 0xff) - 0x30 < 10 || ((uVar5 & 0xdf) - 0x41 < 0x1a)))) {
        pbVar13 = pbVar10 + 1;
        *pbVar10 = (byte)uVar5;
      }
    }
    unaff_r7[5] = unaff_r7[5] + 4;
    iVar15 = iVar15 + 0x18;
  }
  uVar3 = (int)pbVar13 - iVar2;
  if ((int)uVar3 < 0x80) goto LAB_0c0c0a3e;
  uVar6 = 0x75bcd15;
  uVar19 = 0x75bcd15;
  uVar5 = 0x75bcd15;
  uVar18 = 0x75bcd15;
  pbVar13 = (byte *)((uVar3 & 0xfffffff0) + iVar2);
  pbVar14 = pbVar13 + ((int)uVar3 >> 4) * -0x10;
  do {
    iVar21 = *(int *)pbVar14;
    unaff_r7[1] = *(int *)(pbVar14 + 4);
    iVar15 = *(int *)(pbVar14 + 8);
    *unaff_r7 = *(int *)(pbVar14 + 0xc);
    pbVar14 = pbVar14 + 0x10;
    uVar18 = ((uint)(iVar21 * 0x239b961b) >> 0x11 | iVar21 * -0x34f28000) * -0x54f16877 ^ uVar18;
    uVar18 = (uVar5 + (uVar18 >> 0xd | uVar18 << 0x13)) * 5 + 0x561ccd1b;
    uVar5 = _FUN_0c0c0af0 * ((uint)(unaff_r7[1] * -0x54f16877) >> 0x10 | unaff_r7[1] * -0x68770000)
            ^ uVar5;
    uVar5 = (uVar19 + (uVar5 >> 0xf | uVar5 << 0x11)) * 5 + 0xbcaa747;
    uVar19 = ((uint)(_FUN_0c0c0af0 * iVar15) >> 0xf | _FUN_0c0c0af0 * iVar15 * 0x20000) *
             -0x5e1c746d ^ uVar19;
    uVar19 = iRam0c0c0af4 + (uVar6 + (uVar19 >> 0x11 | uVar19 << 0xf)) * 5;
    uVar6 = ((uint)(*unaff_r7 * -0x5e1c746d) >> 0xe | *unaff_r7 * 0x2e4c0000) * 0x239b961b ^ uVar6;
    uVar6 = (uVar18 + (uVar6 >> 0x13 | uVar6 << 0xd)) * 5 + 0x32ac3b17;
  } while (pbVar13 != pbVar14);
  switch(uVar3 & 0xf) {
  case 1:
    uVar4 = 0;
    goto code_r0x0c0c0d56;
  case 2:
    uVar4 = 0;
    goto lv_gpu_load_vgbuf;
  case 3:
    uVar4 = 0;
    goto code_r0x0c0c0d4a;
  case 4:
    goto code_r0x0c0c0d46;
  case 5:
    uVar4 = 0;
    goto code_r0x0c0c0d34;
  case 6:
    uVar4 = 0;
    goto code_r0x0c0c0d2e;
  case 7:
    uVar4 = 0;
    goto code_r0x0c0c0d28;
  case 8:
    goto code_r0x0c0c0d24;
  case 9:
    uVar4 = 0;
    goto code_r0x0c0c0d10;
  case 10:
    uVar4 = 0;
    goto code_r0x0c0c0d0a;
  case 0xb:
    uVar4 = 0;
    goto code_r0x0c0c0d04;
  case 0xc:
    goto code_r0x0c0c0d00;
  case 0xd:
    uVar4 = 0;
    goto code_r0x0c0c0cec;
  case 0xe:
    uVar4 = 0;
    break;
  case 0xf:
    uVar4 = (uint)pbVar13[0xe] << 0x10;
    break;
  default:
    goto LAB_0c0c0d6a;
  }
  uVar4 = uVar4 | (uint)pbVar13[0xd] << 8;
code_r0x0c0c0cec:
  uVar6 = uVar6 ^ ((pbVar13[0xc] ^ uVar4) * -0x5e1c746d >> 0xe | (pbVar13[0xc] ^ uVar4) * 0x2e4c0000
                  ) * 0x239b961b;
code_r0x0c0c0d00:
  uVar4 = (uint)pbVar13[0xb] << 0x18;
code_r0x0c0c0d04:
  uVar4 = uVar4 | (uint)pbVar13[10] << 0x10;
code_r0x0c0c0d0a:
  uVar4 = uVar4 ^ (uint)pbVar13[9] << 8;
code_r0x0c0c0d10:
  uVar4 = _FUN_0c0c0af0 * (pbVar13[8] ^ uVar4);
  uVar19 = uVar19 ^ (uVar4 >> 0xf | uVar4 * 0x20000) * -0x5e1c746d;
code_r0x0c0c0d24:
  uVar4 = (uint)pbVar13[7] << 0x18;
code_r0x0c0c0d28:
  uVar4 = uVar4 | (uint)pbVar13[6] << 0x10;
code_r0x0c0c0d2e:
  uVar4 = uVar4 ^ (uint)pbVar13[5] << 8;
code_r0x0c0c0d34:
  uVar5 = uVar5 ^ _FUN_0c0c0af0 *
                  ((uVar4 ^ pbVar13[4]) * -0x54f16877 >> 0x10 | (uVar4 ^ pbVar13[4]) * -0x68770000);
code_r0x0c0c0d46:
  uVar4 = (uint)pbVar13[3] << 0x18;
code_r0x0c0c0d4a:
  uVar4 = uVar4 | (uint)pbVar13[2] << 0x10;
lv_gpu_load_vgbuf:
  uVar4 = uVar4 ^ (uint)pbVar13[1] << 8;
code_r0x0c0c0d56:
  uVar18 = uVar18 ^ ((*pbVar13 ^ uVar4) * 0x239b961b >> 0x11 | (*pbVar13 ^ uVar4) * -0x34f28000) *
                    -0x54f16877;
LAB_0c0c0d6a:
  iVar15 = (uVar3 ^ uVar6) + (uVar3 ^ uVar18) + (uVar3 ^ uVar5) + (uVar3 ^ uVar19);
  iVar7 = (uVar3 ^ uVar5) + iVar15;
  iVar21 = FUN_0c0be6b0(iVar15,(uVar3 ^ uVar6) + iVar15,iVar7);
  iVar7 = FUN_0c0be6b0(iVar7);
  uVar23 = FUN_0c0be6b0((uVar3 ^ uVar19) + iVar15);
  iVar15 = FUN_0c0be6b0((int)((ulonglong)uVar23 >> 0x20));
  iVar21 = iVar21 + iVar7 + (int)uVar23 + iVar15;
  unaff_r7[0xb] = iVar7 + iVar21;
  unaff_r7[10] = iVar21;
  iVar7 = *(int *)(unaff_r4 + 0x2ec);
  unaff_r7[0xd] = iVar15 + iVar21;
  unaff_r7[0xc] = (int)uVar23 + iVar21;
  puVar8 = (undefined1 *)(iVar2 + iVar7);
  *(undefined1 *)(iVar2 + iVar7) = 0x2d;
  puVar8[0x24] = 0;
  puVar8[0x23] = 0x2e;
  puVar8[0x22] = 0x2e;
  puVar11 = puVar8 + 0x20;
  puVar8[0x21] = 0x2e;
  puVar9 = (uint *)(unaff_r7 + 0xe);
  do {
    puVar9 = puVar9 + -1;
    uVar3 = *puVar9;
    puVar16 = puVar11 + -8;
    puVar12 = puVar11;
    do {
      uVar5 = uVar3 & 0xf;
      uVar3 = uVar3 >> 4;
      puVar11 = puVar12 + -1;
      *puVar12 = *(undefined1 *)(uVar5 + 0x2c6385fc);
      puVar12 = puVar11;
    } while (puVar11 != puVar16);
  } while (puVar11 != puVar8);
LAB_0c0c0a3e:
  *(int *)(unaff_r4 + 0x2d0) = iVar2;
  return iVar2;
}


