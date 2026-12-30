// FUN_0c0c0a28 @ 0xc0c0a28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c0a28(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint *puVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int unaff_r4;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int unaff_r6;
  undefined1 *puVar15;
  int *unaff_r7;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  bool bVar22;
  undefined8 uVar23;
  
  iVar4 = FUN_0c0be6d4();
  if ((iVar4 == 0) ||
     (((unaff_r7[7] == -1 || (iVar4 = FUN_0c44f6ca(), iVar4 == 0)) &&
      ((unaff_r7[8] == -1 ||
       (iVar4 = FUN_0c44f620(*(undefined4 *)(unaff_r4 + 100),*(undefined4 *)(unaff_r4 + 0x170),
                             unaff_r7[8] * 0x14 + *(int *)(unaff_r4 + 0x164)), iVar4 == 0)))))) {
LAB_0c0c0a3a:
    iVar4 = 0;
    goto LAB_0c0c0a3e;
  }
  uVar2 = func_0x0c434888(iVar4);
  if (0x5b < uVar2) {
    uVar2 = 0x5b;
    *(undefined1 *)(iVar4 + 0x5b) = 0;
  }
  *(int *)(unaff_r4 + 0x2e8) = iVar4;
  *(uint *)(unaff_r4 + 0x2ec) = uVar2;
  (**(code **)(unaff_r6 + 0x28))();
  if (((*(uint *)(unaff_r4 + 4) & 0x7fff0000) == 0) || ((*(uint *)(unaff_r4 + 8) & 0x8000) != 0)) {
LAB_0c0c0afc:
    iVar13 = *(int *)(unaff_r7[6] + 0xc);
    iVar4 = lv_chart_get_point_pos_by_id();
    if (unaff_r7[3] != 0) goto LAB_0c0c0a3a;
    FUN_0c0669b4(iVar4,*(undefined4 *)(unaff_r4 + 0x2e8));
    pbVar12 = (byte *)(iVar4 + *(int *)(unaff_r4 + 0x2ec));
    for (uVar2 = 0; uVar2 < (uint)unaff_r7[4]; uVar2 = uVar2 + 1) {
      if (*(int *)unaff_r7[5] != *(int *)(iVar13 + 8)) {
        *pbVar12 = 0x5f;
        puVar8 = (uint *)unaff_r7[5];
        uVar3 = *puVar8;
        bVar22 = (int)uVar3 < 0;
        if (uVar3 == 0) {
          pbVar16 = pbVar12 + 2;
          pbVar12[1] = 0x30;
        }
        else {
          if (bVar22) {
            puVar8 = (uint *)0x2d;
          }
          if (bVar22) {
            pbVar12[1] = (byte)puVar8;
          }
          pbVar16 = (byte *)(unaff_r7 + 10);
          if (bVar22) {
            pbVar12 = pbVar12 + 2;
            uVar3 = -uVar3;
          }
          else {
            pbVar12 = pbVar12 + 1;
          }
          pbVar9 = pbVar16;
          uVar18 = uVar3 >> 0x10;
          while (uVar18 != 0) {
            *pbVar9 = (char)uVar18 + (char)(uVar18 / 10) * -10 + 0x30;
            pbVar9 = pbVar9 + 1;
            uVar18 = uVar18 / 10;
          }
          pbVar17 = pbVar12 + -1;
          pbVar21 = pbVar9;
          while (pbVar16 < pbVar21) {
            pbVar21 = pbVar21 + -1;
            pbVar17 = pbVar17 + 1;
            *pbVar17 = *pbVar21;
          }
          iVar14 = (int)pbVar9 - (int)pbVar16;
          if (pbVar9 < pbVar16) {
            iVar14 = 0;
          }
          pbVar16 = pbVar12 + iVar14;
          if ((uVar3 & 0xffff) != 0) {
            pbVar12[iVar14] = 0x2e;
            uVar3 = (uVar3 & 0xffff) * 10 + 5;
            pbVar12 = pbVar16 + 1;
            do {
              pbVar9 = pbVar12;
              uVar18 = uVar3;
              uVar20 = (uVar18 >> 0x10) + 0x30;
              uVar3 = uVar18 & 0xffff;
              *pbVar9 = (byte)uVar20;
              if (uVar3 == 0) break;
              uVar3 = uVar3 * 10;
              pbVar12 = pbVar9 + 1;
            } while (pbVar9 + 1 != pbVar16 + 6);
            if (((int)pbVar9 - (int)pbVar16 == 5) && (uVar3 < 0x542e0)) {
              if (uVar20 == 0x31) {
                *pbVar9 = 0x30;
              }
              else if (uVar3 == 0x2a120) {
                if ((uVar20 & 1) != 0) {
LAB_0c0c0cc0:
                  *pbVar9 = (char)(uVar18 >> 0x10) + 0x2f;
                }
              }
              else if ((uVar3 < 0x2a120) && (uVar20 != 0x30)) goto LAB_0c0c0cc0;
            }
            while (*pbVar9 == 0x30) {
              *pbVar9 = 0;
              pbVar9 = pbVar9 + -1;
            }
            pbVar16 = pbVar9 + 1;
          }
        }
        uVar3 = (uint)*(byte *)(iVar13 + 0x13);
        pbVar12 = pbVar16;
        if ((uVar3 != 0x20) && ((uVar3 - 0x30 < 10 || ((uVar3 & 0xffffffdf) - 0x41 < 0x1a)))) {
          pbVar12 = pbVar16 + 1;
          *pbVar16 = *(byte *)(iVar13 + 0x13);
        }
        bVar1 = *(byte *)(iVar13 + 0x12);
        pbVar16 = pbVar12;
        if ((bVar1 != 0x20) &&
           ((bVar1 - 0x30 < 10 || ((*(ushort *)(iVar13 + 0x12) & 0xdf) - 0x41 < 0x1a)))) {
          pbVar16 = pbVar12 + 1;
          *pbVar12 = bVar1;
        }
        uVar3 = *(uint *)(iVar13 + 0x10);
        uVar18 = (uVar3 << 0x10) >> 0x18;
        pbVar9 = pbVar16;
        if ((uVar18 != 0x20) && ((uVar18 - 0x30 < 10 || ((uVar3 >> 8 & 0xdf) - 0x41 < 0x1a)))) {
          pbVar9 = pbVar16 + 1;
          *pbVar16 = (byte)(uVar3 >> 8);
        }
        uVar3 = *(uint *)(iVar13 + 0x10);
        pbVar12 = pbVar9;
        if (((uVar3 & 0xff) != 0x20) &&
           (((uVar3 & 0xff) - 0x30 < 10 || ((uVar3 & 0xdf) - 0x41 < 0x1a)))) {
          pbVar12 = pbVar9 + 1;
          *pbVar9 = (byte)uVar3;
        }
      }
      unaff_r7[5] = unaff_r7[5] + 4;
      iVar13 = iVar13 + 0x18;
    }
  }
  else {
    iVar13 = *(int *)(unaff_r4 + 0x21c);
    iVar4 = *(int *)(*(int *)(unaff_r7[6] + 0x10) +
                     (((*(uint *)(unaff_r4 + 4) << 1) >> 0x11) - 1) * 0xc + 8);
    unaff_r7[9] = 0;
    if ((iVar4 == 6) || (iVar4 - 0x100U < 0x7f00)) {
      (**(code **)(iVar13 + 0xa0))();
    }
    iVar4 = unaff_r7[9];
    if (iVar4 == 0) {
      (**(code **)(iVar13 + 0xa0))();
      if (unaff_r7[10] == 0) goto LAB_0c0c0afc;
      func_0x0c434888();
      iVar4 = lv_chart_get_point_pos_by_id();
      if (unaff_r7[3] != 0) goto LAB_0c0c0a3a;
      FUN_0c0669b4(iVar4,*(undefined4 *)(unaff_r4 + 0x2e8));
      iVar13 = *(int *)(unaff_r4 + 0x2ec);
      *(undefined1 *)(iVar4 + iVar13) = 0x2d;
      pbVar12 = (byte *)(unaff_r7[10] + -1);
      pbVar16 = (byte *)(iVar4 + iVar13 + 1);
      while( true ) {
        pbVar12 = pbVar12 + 1;
        bVar1 = *pbVar12;
        uVar2 = (uint)bVar1;
        if (uVar2 == 0) break;
        if ((uVar2 - 0x30 < 10) || ((uVar2 & 0xffffffdf) - 0x41 < 0x1a)) {
          *pbVar16 = bVar1;
          pbVar16 = pbVar16 + 1;
        }
      }
      pbVar12 = pbVar16 + 1;
      *pbVar16 = bVar1;
      FUN_0c0b66ba();
    }
    else {
      iVar13 = func_0x0c434888(iVar4);
      pbVar12 = (byte *)(iVar4 + iVar13 + 1);
    }
  }
  uVar2 = (int)pbVar12 - iVar4;
  if ((int)uVar2 < 0x80) goto LAB_0c0c0a3e;
  uVar18 = 0x75bcd15;
  uVar20 = 0x75bcd15;
  uVar3 = 0x75bcd15;
  uVar19 = 0x75bcd15;
  pbVar12 = (byte *)((uVar2 & 0xfffffff0) + iVar4);
  pbVar16 = pbVar12 + ((int)uVar2 >> 4) * -0x10;
  do {
    iVar14 = *(int *)pbVar16;
    unaff_r7[1] = *(int *)(pbVar16 + 4);
    iVar13 = *(int *)(pbVar16 + 8);
    *unaff_r7 = *(int *)(pbVar16 + 0xc);
    pbVar16 = pbVar16 + 0x10;
    uVar19 = ((uint)(iVar14 * 0x239b961b) >> 0x11 | iVar14 * -0x34f28000) * -0x54f16877 ^ uVar19;
    uVar19 = (uVar3 + (uVar19 >> 0xd | uVar19 << 0x13)) * 5 + 0x561ccd1b;
    uVar3 = _FUN_0c0c0af0 * ((uint)(unaff_r7[1] * -0x54f16877) >> 0x10 | unaff_r7[1] * -0x68770000)
            ^ uVar3;
    uVar3 = (uVar20 + (uVar3 >> 0xf | uVar3 << 0x11)) * 5 + 0xbcaa747;
    uVar20 = ((uint)(_FUN_0c0c0af0 * iVar13) >> 0xf | _FUN_0c0c0af0 * iVar13 * 0x20000) *
             -0x5e1c746d ^ uVar20;
    uVar20 = (uVar18 + (uVar20 >> 0x11 | uVar20 << 0xf)) * 5 + 0x96cd1c35;
    uVar18 = ((uint)(*unaff_r7 * -0x5e1c746d) >> 0xe | *unaff_r7 * 0x2e4c0000) * 0x239b961b ^ uVar18
    ;
    uVar18 = (uVar19 + (uVar18 >> 0x13 | uVar18 << 0xd)) * 5 + 0x32ac3b17;
  } while (pbVar12 != pbVar16);
  switch(uVar2 & 0xf) {
  case 1:
    uVar5 = 0;
    goto code_r0x0c0c0d56;
  case 2:
    uVar5 = 0;
    goto lv_gpu_load_vgbuf;
  case 3:
    uVar5 = 0;
    goto code_r0x0c0c0d4a;
  case 4:
    goto code_r0x0c0c0d46;
  case 5:
    uVar5 = 0;
    goto code_r0x0c0c0d34;
  case 6:
    uVar5 = 0;
    goto code_r0x0c0c0d2e;
  case 7:
    uVar5 = 0;
    goto code_r0x0c0c0d28;
  case 8:
    goto code_r0x0c0c0d24;
  case 9:
    uVar5 = 0;
    goto code_r0x0c0c0d10;
  case 10:
    uVar5 = 0;
    goto code_r0x0c0c0d0a;
  case 0xb:
    uVar5 = 0;
    goto code_r0x0c0c0d04;
  case 0xc:
    goto code_r0x0c0c0d00;
  case 0xd:
    uVar5 = 0;
    goto code_r0x0c0c0cec;
  case 0xe:
    uVar5 = 0;
    break;
  case 0xf:
    uVar5 = (uint)pbVar12[0xe] << 0x10;
    break;
  default:
    goto LAB_0c0c0d6a;
  }
  uVar5 = uVar5 | (uint)pbVar12[0xd] << 8;
code_r0x0c0c0cec:
  uVar18 = uVar18 ^ ((pbVar12[0xc] ^ uVar5) * -0x5e1c746d >> 0xe |
                    (pbVar12[0xc] ^ uVar5) * 0x2e4c0000) * 0x239b961b;
code_r0x0c0c0d00:
  uVar5 = (uint)pbVar12[0xb] << 0x18;
code_r0x0c0c0d04:
  uVar5 = uVar5 | (uint)pbVar12[10] << 0x10;
code_r0x0c0c0d0a:
  uVar5 = uVar5 ^ (uint)pbVar12[9] << 8;
code_r0x0c0c0d10:
  uVar5 = _FUN_0c0c0af0 * (pbVar12[8] ^ uVar5);
  uVar20 = uVar20 ^ (uVar5 >> 0xf | uVar5 * 0x20000) * -0x5e1c746d;
code_r0x0c0c0d24:
  uVar5 = (uint)pbVar12[7] << 0x18;
code_r0x0c0c0d28:
  uVar5 = uVar5 | (uint)pbVar12[6] << 0x10;
code_r0x0c0c0d2e:
  uVar5 = uVar5 ^ (uint)pbVar12[5] << 8;
code_r0x0c0c0d34:
  uVar3 = uVar3 ^ _FUN_0c0c0af0 *
                  ((uVar5 ^ pbVar12[4]) * -0x54f16877 >> 0x10 | (uVar5 ^ pbVar12[4]) * -0x68770000);
code_r0x0c0c0d46:
  uVar5 = (uint)pbVar12[3] << 0x18;
code_r0x0c0c0d4a:
  uVar5 = uVar5 | (uint)pbVar12[2] << 0x10;
lv_gpu_load_vgbuf:
  uVar5 = uVar5 ^ (uint)pbVar12[1] << 8;
code_r0x0c0c0d56:
  uVar19 = uVar19 ^ ((*pbVar12 ^ uVar5) * 0x239b961b >> 0x11 | (*pbVar12 ^ uVar5) * -0x34f28000) *
                    -0x54f16877;
LAB_0c0c0d6a:
  iVar13 = (uVar2 ^ uVar18) + (uVar2 ^ uVar19) + (uVar2 ^ uVar3) + (uVar2 ^ uVar20);
  iVar6 = (uVar2 ^ uVar3) + iVar13;
  iVar14 = FUN_0c0be6b0(iVar13,(uVar2 ^ uVar18) + iVar13,iVar6);
  iVar6 = FUN_0c0be6b0(iVar6);
  uVar23 = FUN_0c0be6b0((uVar2 ^ uVar20) + iVar13);
  iVar13 = FUN_0c0be6b0((int)((ulonglong)uVar23 >> 0x20));
  iVar14 = iVar14 + iVar6 + (int)uVar23 + iVar13;
  unaff_r7[0xb] = iVar6 + iVar14;
  unaff_r7[10] = iVar14;
  iVar6 = *(int *)(unaff_r4 + 0x2ec);
  unaff_r7[0xd] = iVar13 + iVar14;
  unaff_r7[0xc] = (int)uVar23 + iVar14;
  puVar7 = (undefined1 *)(iVar4 + iVar6);
  *(undefined1 *)(iVar4 + iVar6) = 0x2d;
  puVar7[0x24] = 0;
  puVar7[0x23] = 0x2e;
  puVar7[0x22] = 0x2e;
  puVar10 = puVar7 + 0x20;
  puVar7[0x21] = 0x2e;
  puVar8 = (uint *)(unaff_r7 + 0xe);
  do {
    puVar8 = puVar8 + -1;
    uVar2 = *puVar8;
    puVar15 = puVar10 + -8;
    puVar11 = puVar10;
    do {
      uVar3 = uVar2 & 0xf;
      uVar2 = uVar2 >> 4;
      puVar10 = puVar11 + -1;
      *puVar11 = *(undefined1 *)(uVar3 + 0x2c6385fc);
      puVar11 = puVar10;
    } while (puVar10 != puVar15);
  } while (puVar10 != puVar7);
LAB_0c0c0a3e:
  *(int *)(unaff_r4 + 0x2d0) = iVar4;
  return iVar4;
}


