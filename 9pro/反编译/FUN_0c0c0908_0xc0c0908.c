// FUN_0c0c0908 @ 0xc0c0908  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c0908(undefined4 param_1,undefined2 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint *puVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int unaff_r4;
  byte *pbVar12;
  int unaff_r6;
  int iVar13;
  undefined1 *puVar14;
  int *unaff_r7;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  bool bVar22;
  undefined8 uVar23;
  
  (**(code **)(unaff_r6 + 0xa0))(param_1,param_2,unaff_r7 + 9);
  iVar17 = unaff_r7[9];
  if (iVar17 == 0) {
    (**(code **)(unaff_r6 + 0xa0))();
    if (unaff_r7[10] == 0) {
      iVar2 = *(int *)(unaff_r7[6] + 0xc);
      iVar17 = lv_chart_get_point_pos_by_id();
      if (unaff_r7[3] != 0) goto LAB_0c0c0a3a;
      FUN_0c0669b4(iVar17,*(undefined4 *)(unaff_r4 + 0x2e8));
      pbVar12 = (byte *)(iVar17 + *(int *)(unaff_r4 + 0x2ec));
      for (uVar7 = 0; uVar7 < (uint)unaff_r7[4]; uVar7 = uVar7 + 1) {
        if (*(int *)unaff_r7[5] != *(int *)(iVar2 + 8)) {
          *pbVar12 = 0x5f;
          puVar8 = (uint *)unaff_r7[5];
          uVar3 = *puVar8;
          bVar22 = (int)uVar3 < 0;
          if (uVar3 == 0) {
            pbVar15 = pbVar12 + 2;
            pbVar12[1] = 0x30;
          }
          else {
            if (bVar22) {
              puVar8 = (uint *)0x2d;
            }
            if (bVar22) {
              pbVar12[1] = (byte)puVar8;
            }
            pbVar15 = (byte *)(unaff_r7 + 10);
            if (bVar22) {
              pbVar12 = pbVar12 + 2;
              uVar3 = -uVar3;
            }
            else {
              pbVar12 = pbVar12 + 1;
            }
            pbVar9 = pbVar15;
            uVar18 = uVar3 >> 0x10;
            while (uVar18 != 0) {
              *pbVar9 = (char)uVar18 + (char)(uVar18 / 10) * -10 + 0x30;
              pbVar9 = pbVar9 + 1;
              uVar18 = uVar18 / 10;
            }
            pbVar16 = pbVar12 + -1;
            pbVar21 = pbVar9;
            while (pbVar15 < pbVar21) {
              pbVar21 = pbVar21 + -1;
              pbVar16 = pbVar16 + 1;
              *pbVar16 = *pbVar21;
            }
            iVar13 = (int)pbVar9 - (int)pbVar15;
            if (pbVar9 < pbVar15) {
              iVar13 = 0;
            }
            pbVar15 = pbVar12 + iVar13;
            if ((uVar3 & 0xffff) != 0) {
              pbVar12[iVar13] = 0x2e;
              uVar3 = (uVar3 & 0xffff) * 10 + 5;
              pbVar12 = pbVar15 + 1;
              do {
                pbVar9 = pbVar12;
                uVar18 = uVar3;
                uVar20 = (uVar18 >> 0x10) + 0x30;
                uVar3 = uVar18 & 0xffff;
                *pbVar9 = (byte)uVar20;
                if (uVar3 == 0) break;
                uVar3 = uVar3 * 10;
                pbVar12 = pbVar9 + 1;
              } while (pbVar9 + 1 != pbVar15 + 6);
              if (((int)pbVar9 - (int)pbVar15 == 5) && (uVar3 < 0x542e0)) {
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
              pbVar15 = pbVar9 + 1;
            }
          }
          uVar3 = (uint)*(byte *)(iVar2 + 0x13);
          pbVar12 = pbVar15;
          if ((uVar3 != 0x20) && ((uVar3 - 0x30 < 10 || ((uVar3 & 0xffffffdf) - 0x41 < 0x1a)))) {
            pbVar12 = pbVar15 + 1;
            *pbVar15 = *(byte *)(iVar2 + 0x13);
          }
          bVar1 = *(byte *)(iVar2 + 0x12);
          pbVar15 = pbVar12;
          if ((bVar1 != 0x20) &&
             ((bVar1 - 0x30 < 10 || ((*(ushort *)(iVar2 + 0x12) & 0xdf) - 0x41 < 0x1a)))) {
            pbVar15 = pbVar12 + 1;
            *pbVar12 = bVar1;
          }
          uVar3 = *(uint *)(iVar2 + 0x10);
          uVar18 = (uVar3 << 0x10) >> 0x18;
          pbVar9 = pbVar15;
          if ((uVar18 != 0x20) && ((uVar18 - 0x30 < 10 || ((uVar3 >> 8 & 0xdf) - 0x41 < 0x1a)))) {
            pbVar9 = pbVar15 + 1;
            *pbVar15 = (byte)(uVar3 >> 8);
          }
          uVar3 = *(uint *)(iVar2 + 0x10);
          pbVar12 = pbVar9;
          if (((uVar3 & 0xff) != 0x20) &&
             (((uVar3 & 0xff) - 0x30 < 10 || ((uVar3 & 0xdf) - 0x41 < 0x1a)))) {
            pbVar12 = pbVar9 + 1;
            *pbVar9 = (byte)uVar3;
          }
        }
        unaff_r7[5] = unaff_r7[5] + 4;
        iVar2 = iVar2 + 0x18;
      }
    }
    else {
      func_0x0c434888();
      iVar17 = lv_chart_get_point_pos_by_id();
      if (unaff_r7[3] != 0) {
LAB_0c0c0a3a:
        iVar17 = 0;
        goto LAB_0c0c0a3e;
      }
      FUN_0c0669b4(iVar17,*(undefined4 *)(unaff_r4 + 0x2e8));
      iVar2 = *(int *)(unaff_r4 + 0x2ec);
      *(undefined1 *)(iVar17 + iVar2) = 0x2d;
      pbVar12 = (byte *)(unaff_r7[10] + -1);
      pbVar15 = (byte *)(iVar17 + iVar2 + 1);
      while( true ) {
        pbVar12 = pbVar12 + 1;
        bVar1 = *pbVar12;
        uVar7 = (uint)bVar1;
        if (uVar7 == 0) break;
        if ((uVar7 - 0x30 < 10) || ((uVar7 & 0xffffffdf) - 0x41 < 0x1a)) {
          *pbVar15 = bVar1;
          pbVar15 = pbVar15 + 1;
        }
      }
      pbVar12 = pbVar15 + 1;
      *pbVar15 = bVar1;
      FUN_0c0b66ba();
    }
  }
  else {
    iVar2 = func_0x0c434888(iVar17);
    pbVar12 = (byte *)(iVar17 + iVar2 + 1);
  }
  uVar7 = (int)pbVar12 - iVar17;
  if ((int)uVar7 < 0x80) goto LAB_0c0c0a3e;
  uVar18 = 0x75bcd15;
  uVar20 = 0x75bcd15;
  uVar3 = 0x75bcd15;
  uVar19 = 0x75bcd15;
  pbVar12 = (byte *)((uVar7 & 0xfffffff0) + iVar17);
  pbVar15 = pbVar12 + ((int)uVar7 >> 4) * -0x10;
  do {
    iVar13 = *(int *)pbVar15;
    unaff_r7[1] = *(int *)(pbVar15 + 4);
    iVar2 = *(int *)(pbVar15 + 8);
    *unaff_r7 = *(int *)(pbVar15 + 0xc);
    pbVar15 = pbVar15 + 0x10;
    uVar19 = ((uint)(iVar13 * 0x239b961b) >> 0x11 | iVar13 * -0x34f28000) * -0x54f16877 ^ uVar19;
    uVar19 = (uVar3 + (uVar19 >> 0xd | uVar19 << 0x13)) * 5 + 0x561ccd1b;
    uVar3 = _FUN_0c0c0af0 * ((uint)(unaff_r7[1] * -0x54f16877) >> 0x10 | unaff_r7[1] * -0x68770000)
            ^ uVar3;
    uVar3 = (uVar20 + (uVar3 >> 0xf | uVar3 << 0x11)) * 5 + 0xbcaa747;
    uVar20 = ((uint)(_FUN_0c0c0af0 * iVar2) >> 0xf | _FUN_0c0c0af0 * iVar2 * 0x20000) * -0x5e1c746d
             ^ uVar20;
    uVar20 = (uVar18 + (uVar20 >> 0x11 | uVar20 << 0xf)) * 5 + 0x96cd1c35;
    uVar18 = ((uint)(*unaff_r7 * -0x5e1c746d) >> 0xe | *unaff_r7 * 0x2e4c0000) * 0x239b961b ^ uVar18
    ;
    uVar18 = (uVar19 + (uVar18 >> 0x13 | uVar18 << 0xd)) * 5 + 0x32ac3b17;
  } while (pbVar12 != pbVar15);
  switch(uVar7 & 0xf) {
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
    uVar4 = (uint)pbVar12[0xe] << 0x10;
    break;
  default:
    goto LAB_0c0c0d6a;
  }
  uVar4 = uVar4 | (uint)pbVar12[0xd] << 8;
code_r0x0c0c0cec:
  uVar18 = uVar18 ^ ((pbVar12[0xc] ^ uVar4) * -0x5e1c746d >> 0xe |
                    (pbVar12[0xc] ^ uVar4) * 0x2e4c0000) * 0x239b961b;
code_r0x0c0c0d00:
  uVar4 = (uint)pbVar12[0xb] << 0x18;
code_r0x0c0c0d04:
  uVar4 = uVar4 | (uint)pbVar12[10] << 0x10;
code_r0x0c0c0d0a:
  uVar4 = uVar4 ^ (uint)pbVar12[9] << 8;
code_r0x0c0c0d10:
  uVar4 = _FUN_0c0c0af0 * (pbVar12[8] ^ uVar4);
  uVar20 = uVar20 ^ (uVar4 >> 0xf | uVar4 * 0x20000) * -0x5e1c746d;
code_r0x0c0c0d24:
  uVar4 = (uint)pbVar12[7] << 0x18;
code_r0x0c0c0d28:
  uVar4 = uVar4 | (uint)pbVar12[6] << 0x10;
code_r0x0c0c0d2e:
  uVar4 = uVar4 ^ (uint)pbVar12[5] << 8;
code_r0x0c0c0d34:
  uVar3 = uVar3 ^ _FUN_0c0c0af0 *
                  ((uVar4 ^ pbVar12[4]) * -0x54f16877 >> 0x10 | (uVar4 ^ pbVar12[4]) * -0x68770000);
code_r0x0c0c0d46:
  uVar4 = (uint)pbVar12[3] << 0x18;
code_r0x0c0c0d4a:
  uVar4 = uVar4 | (uint)pbVar12[2] << 0x10;
lv_gpu_load_vgbuf:
  uVar4 = uVar4 ^ (uint)pbVar12[1] << 8;
code_r0x0c0c0d56:
  uVar19 = uVar19 ^ ((*pbVar12 ^ uVar4) * 0x239b961b >> 0x11 | (*pbVar12 ^ uVar4) * -0x34f28000) *
                    -0x54f16877;
LAB_0c0c0d6a:
  iVar2 = (uVar7 ^ uVar18) + (uVar7 ^ uVar19) + (uVar7 ^ uVar3) + (uVar7 ^ uVar20);
  iVar5 = (uVar7 ^ uVar3) + iVar2;
  iVar13 = FUN_0c0be6b0(iVar2,(uVar7 ^ uVar18) + iVar2,iVar5);
  iVar5 = FUN_0c0be6b0(iVar5);
  uVar23 = FUN_0c0be6b0((uVar7 ^ uVar20) + iVar2);
  iVar2 = FUN_0c0be6b0((int)((ulonglong)uVar23 >> 0x20));
  iVar13 = iVar13 + iVar5 + (int)uVar23 + iVar2;
  unaff_r7[0xb] = iVar5 + iVar13;
  unaff_r7[10] = iVar13;
  iVar5 = *(int *)(unaff_r4 + 0x2ec);
  unaff_r7[0xd] = iVar2 + iVar13;
  unaff_r7[0xc] = (int)uVar23 + iVar13;
  puVar6 = (undefined1 *)(iVar17 + iVar5);
  *(undefined1 *)(iVar17 + iVar5) = 0x2d;
  puVar6[0x24] = 0;
  puVar6[0x23] = 0x2e;
  puVar6[0x22] = 0x2e;
  puVar10 = puVar6 + 0x20;
  puVar6[0x21] = 0x2e;
  puVar8 = (uint *)(unaff_r7 + 0xe);
  do {
    puVar8 = puVar8 + -1;
    uVar7 = *puVar8;
    puVar14 = puVar10 + -8;
    puVar11 = puVar10;
    do {
      uVar3 = uVar7 & 0xf;
      uVar7 = uVar7 >> 4;
      puVar10 = puVar11 + -1;
      *puVar11 = *(undefined1 *)(uVar3 + 0x2c6385fc);
      puVar11 = puVar10;
    } while (puVar10 != puVar14);
  } while (puVar10 != puVar6);
LAB_0c0c0a3e:
  *(int *)(unaff_r4 + 0x2d0) = iVar17;
  return iVar17;
}


