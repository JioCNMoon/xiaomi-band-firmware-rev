// FUN_0c0c0eb2 @ 0xc0c0eb2  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0c0eb2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int unaff_r4;
  int iVar12;
  byte *unaff_r5;
  undefined1 *puVar13;
  int unaff_r6;
  int *unaff_r7;
  byte *pbVar14;
  int unaff_r10;
  byte unaff_r11;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  bool bVar20;
  undefined8 uVar21;
  
  bVar20 = unaff_r4 == 99;
  do {
    pbVar7 = unaff_r5;
    if ((!bVar20) && ((param_3 - 0x30 < 10 || ((param_4 & 0xdf) - 0x41 < 0x1a)))) {
      pbVar7 = unaff_r5 + 1;
      *unaff_r5 = (byte)param_3;
    }
    uVar2 = *(uint *)(unaff_r6 + 0x10);
    uVar3 = (uVar2 << 0x10) >> 0x18;
    pbVar8 = pbVar7;
    if ((uVar3 != 0x20) && ((uVar3 - 0x30 < 10 || ((uVar2 >> 8 & 0xdf) - 0x41 < 0x1a)))) {
      pbVar8 = pbVar7 + 1;
      *pbVar7 = (byte)(uVar2 >> 8);
    }
    uVar2 = *(uint *)(unaff_r6 + 0x10);
    pbVar7 = pbVar8;
    if (((uVar2 & 0xff) != 0x20) && (((uVar2 & 0xff) - 0x30 < 10 || ((uVar2 & 0xdf) - 0x41 < 0x1a)))
       ) {
      pbVar7 = pbVar8 + 1;
      *pbVar8 = (byte)uVar2;
    }
    do {
      iVar12 = unaff_r6;
      param_2 = param_2 + 1;
      unaff_r7[5] = unaff_r7[5] + 4;
      unaff_r6 = iVar12 + 0x18;
      if ((uint)unaff_r7[4] <= param_2) {
        uVar2 = (int)pbVar7 - unaff_r10;
        if (0x7f < (int)uVar2) {
          uVar16 = 0x75bcd15;
          uVar17 = 0x75bcd15;
          uVar3 = 0x75bcd15;
          uVar15 = 0x75bcd15;
          pbVar7 = (byte *)((uVar2 & 0xfffffff0) + unaff_r10);
          pbVar8 = pbVar7 + ((int)uVar2 >> 4) * -0x10;
          do {
            iVar19 = *(int *)pbVar8;
            unaff_r7[1] = *(int *)(pbVar8 + 4);
            iVar12 = *(int *)(pbVar8 + 8);
            *unaff_r7 = *(int *)(pbVar8 + 0xc);
            pbVar8 = pbVar8 + 0x10;
            uVar15 = ((uint)(iVar19 * 0x239b961b) >> 0x11 | iVar19 * -0x34f28000) * -0x54f16877 ^
                     uVar15;
            uVar15 = (uVar3 + (uVar15 >> 0xd | uVar15 << 0x13)) * 5 + 0x561ccd1b;
            uVar3 = _FUN_0c0c0af0 *
                    ((uint)(unaff_r7[1] * -0x54f16877) >> 0x10 | unaff_r7[1] * -0x68770000) ^ uVar3;
            uVar3 = (uVar17 + (uVar3 >> 0xf | uVar3 << 0x11)) * 5 + 0xbcaa747;
            uVar17 = ((uint)(_FUN_0c0c0af0 * iVar12) >> 0xf | _FUN_0c0c0af0 * iVar12 * 0x20000) *
                     -0x5e1c746d ^ uVar17;
            uVar17 = iRam0c0c0af4 + (uVar16 + (uVar17 >> 0x11 | uVar17 << 0xf)) * 5;
            uVar16 = ((uint)(*unaff_r7 * -0x5e1c746d) >> 0xe | *unaff_r7 * 0x2e4c0000) * 0x239b961b
                     ^ uVar16;
            uVar16 = (uVar15 + (uVar16 >> 0x13 | uVar16 << 0xd)) * 5 + 0x32ac3b17;
          } while (pbVar7 != pbVar8);
          switch(uVar2 & 0xf) {
          case 1:
            uVar1 = 0;
            goto LAB_0c0c0d56;
          case 2:
            uVar1 = 0;
            goto lv_gpu_load_vgbuf;
          case 3:
            uVar1 = 0;
            goto LAB_0c0c0d4a;
          case 4:
            goto code_r0x0c0c0d46;
          case 5:
            uVar1 = 0;
            goto LAB_0c0c0d34;
          case 6:
            uVar1 = 0;
            goto LAB_0c0c0d2e;
          case 7:
            uVar1 = 0;
            goto LAB_0c0c0d28;
          case 8:
            goto code_r0x0c0c0d24;
          case 9:
            uVar1 = 0;
            goto LAB_0c0c0d10;
          case 10:
            uVar1 = 0;
            goto LAB_0c0c0d0a;
          case 0xb:
            uVar1 = 0;
            goto LAB_0c0c0d04;
          case 0xc:
            goto code_r0x0c0c0d00;
          case 0xd:
            uVar1 = 0;
            goto LAB_0c0c0cec;
          case 0xe:
            uVar1 = 0;
            break;
          case 0xf:
            uVar1 = (uint)pbVar7[0xe] << 0x10;
            break;
          default:
            goto LAB_0c0c0d6a;
          }
          uVar1 = uVar1 | (uint)pbVar7[0xd] << 8;
LAB_0c0c0cec:
          uVar16 = uVar16 ^ ((pbVar7[0xc] ^ uVar1) * -0x5e1c746d >> 0xe |
                            (pbVar7[0xc] ^ uVar1) * 0x2e4c0000) * 0x239b961b;
code_r0x0c0c0d00:
          uVar1 = (uint)pbVar7[0xb] << 0x18;
LAB_0c0c0d04:
          uVar1 = uVar1 | (uint)pbVar7[10] << 0x10;
LAB_0c0c0d0a:
          uVar1 = uVar1 ^ (uint)pbVar7[9] << 8;
LAB_0c0c0d10:
          uVar1 = _FUN_0c0c0af0 * (pbVar7[8] ^ uVar1);
          uVar17 = uVar17 ^ (uVar1 >> 0xf | uVar1 * 0x20000) * -0x5e1c746d;
code_r0x0c0c0d24:
          uVar1 = (uint)pbVar7[7] << 0x18;
LAB_0c0c0d28:
          uVar1 = uVar1 | (uint)pbVar7[6] << 0x10;
LAB_0c0c0d2e:
          uVar1 = uVar1 ^ (uint)pbVar7[5] << 8;
LAB_0c0c0d34:
          uVar3 = uVar3 ^ _FUN_0c0c0af0 *
                          ((uVar1 ^ pbVar7[4]) * -0x54f16877 >> 0x10 |
                          (uVar1 ^ pbVar7[4]) * -0x68770000);
code_r0x0c0c0d46:
          uVar1 = (uint)pbVar7[3] << 0x18;
LAB_0c0c0d4a:
          uVar1 = uVar1 | (uint)pbVar7[2] << 0x10;
lv_gpu_load_vgbuf:
          uVar1 = uVar1 ^ (uint)pbVar7[1] << 8;
LAB_0c0c0d56:
          uVar15 = uVar15 ^ ((*pbVar7 ^ uVar1) * 0x239b961b >> 0x11 |
                            (*pbVar7 ^ uVar1) * -0x34f28000) * -0x54f16877;
LAB_0c0c0d6a:
          iVar12 = (uVar2 ^ uVar16) + (uVar2 ^ uVar15) + (uVar2 ^ uVar3) + (uVar2 ^ uVar17);
          iVar4 = (uVar2 ^ uVar3) + iVar12;
          iVar19 = FUN_0c0be6b0(iVar12,(uVar2 ^ uVar16) + iVar12,iVar4);
          iVar4 = FUN_0c0be6b0(iVar4);
          uVar21 = FUN_0c0be6b0((uVar2 ^ uVar17) + iVar12);
          iVar12 = FUN_0c0be6b0((int)((ulonglong)uVar21 >> 0x20));
          iVar19 = iVar19 + iVar4 + (int)uVar21 + iVar12;
          unaff_r7[0xb] = iVar4 + iVar19;
          unaff_r7[10] = iVar19;
          iVar4 = *(int *)(unaff_r4 + 0x2ec);
          unaff_r7[0xd] = iVar12 + iVar19;
          unaff_r7[0xc] = (int)uVar21 + iVar19;
          puVar5 = (undefined1 *)(unaff_r10 + iVar4);
          *(undefined1 *)(unaff_r10 + iVar4) = 0x2d;
          puVar5[0x24] = 0;
          puVar5[0x23] = 0x2e;
          puVar5[0x22] = 0x2e;
          puVar10 = puVar5 + 0x20;
          puVar5[0x21] = 0x2e;
          puVar6 = (uint *)(unaff_r7 + 0xe);
          do {
            puVar6 = puVar6 + -1;
            uVar2 = *puVar6;
            puVar13 = puVar10 + -8;
            puVar11 = puVar10;
            do {
              uVar3 = uVar2 & 0xf;
              uVar2 = uVar2 >> 4;
              puVar10 = puVar11 + -1;
              *puVar11 = *(undefined1 *)(uVar3 + 0x2c6385fc);
              puVar11 = puVar10;
            } while (puVar10 != puVar13);
          } while (puVar10 != puVar5);
        }
        *(int *)(unaff_r4 + 0x2d0) = unaff_r10;
        return;
      }
    } while (*(int *)unaff_r7[5] == *(int *)(iVar12 + 0x20));
    *pbVar7 = 0x5f;
    puVar6 = (uint *)unaff_r7[5];
    uVar2 = *puVar6;
    bVar20 = (int)uVar2 < 0;
    if (uVar2 == 0) {
      pbVar8 = pbVar7 + 2;
      pbVar7[1] = 0x30;
    }
    else {
      if (bVar20) {
        puVar6 = (uint *)0x2d;
      }
      if (bVar20) {
        pbVar7[1] = (byte)puVar6;
      }
      pbVar8 = (byte *)(unaff_r7 + 10);
      if (bVar20) {
        pbVar7 = pbVar7 + 2;
        uVar2 = -uVar2;
      }
      else {
        pbVar7 = pbVar7 + 1;
      }
      pbVar9 = pbVar8;
      uVar3 = uVar2 >> 0x10;
      while (uVar3 != 0) {
        *pbVar9 = ((char)uVar3 - (char)param_1 * (char)(uVar3 / param_1)) + 0x30;
        pbVar9 = pbVar9 + 1;
        uVar3 = uVar3 / param_1;
      }
      pbVar14 = pbVar7 + -1;
      pbVar18 = pbVar9;
      while (pbVar8 < pbVar18) {
        pbVar18 = pbVar18 + -1;
        pbVar14 = pbVar14 + 1;
        *pbVar14 = *pbVar18;
      }
      iVar19 = (int)pbVar9 - (int)pbVar8;
      if (pbVar9 < pbVar8) {
        iVar19 = 0;
      }
      pbVar8 = pbVar7 + iVar19;
      if ((uVar2 & 0xffff) != 0) {
        pbVar7[iVar19] = unaff_r11;
        uVar2 = param_1 * (uVar2 & 0xffff) + 5;
        pbVar7 = pbVar8 + 1;
        do {
          pbVar9 = pbVar7;
          uVar3 = uVar2;
          uVar16 = (uVar3 >> 0x10) + 0x30;
          uVar2 = uVar3 & 0xffff;
          *pbVar9 = (byte)uVar16;
          if (uVar2 == 0) break;
          uVar2 = param_1 * uVar2;
          pbVar7 = pbVar9 + 1;
        } while (pbVar9 + 1 != pbVar8 + 6);
        if (((int)pbVar9 - (int)pbVar8 == 5) && ((int)uVar2 < 0x542e0)) {
          if (uVar16 == 0x31) {
            *pbVar9 = 0x30;
          }
          else if (uVar2 == 0x2a120) {
            if ((uVar16 & 1) != 0) {
LAB_0c0c0cc0:
              *pbVar9 = (char)(uVar3 >> 0x10) + 0x2f;
            }
          }
          else if (((int)uVar2 < 0x2a120) && (uVar16 != 0x30)) goto LAB_0c0c0cc0;
        }
        while (*pbVar9 == 0x30) {
          *pbVar9 = 0;
          pbVar9 = pbVar9 + -1;
        }
        pbVar8 = pbVar9 + 1;
      }
    }
    uVar2 = (uint)*(byte *)(iVar12 + 0x2b);
    unaff_r5 = pbVar8;
    if ((uVar2 != 0x20) && ((uVar2 - 0x30 < 10 || ((uVar2 & 0xffffffdf) - 0x41 < 0x1a)))) {
      unaff_r5 = pbVar8 + 1;
      *pbVar8 = *(byte *)(iVar12 + 0x2b);
    }
    param_3 = (uint)*(byte *)(iVar12 + 0x2a);
    param_4 = (uint)*(ushort *)(iVar12 + 0x2a);
    bVar20 = param_3 == 0x20;
  } while( true );
}


