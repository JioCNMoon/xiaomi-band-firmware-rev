// lv_gpu_draw_layer_create @ 0xc0c0c7e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_gpu_draw_layer_create(uint param_1,uint param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int unaff_r4;
  byte *pbVar13;
  int iVar14;
  int unaff_r6;
  undefined1 *puVar15;
  int *unaff_r7;
  byte *pbVar16;
  byte *unaff_r8;
  uint uVar17;
  uint unaff_r9;
  int unaff_r10;
  byte unaff_r11;
  uint uVar18;
  uint in_r12;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  byte *in_lr;
  char in_ZR;
  bool bVar22;
  undefined8 uVar23;
  
  do {
    if (in_ZR == '\0') {
      if (param_3 == 0x2a120) {
        if ((in_r12 & 1) != 0) {
LAB_0c0c0cc0:
          unaff_r8[-1] = (char)unaff_r9 + 0x2f;
        }
      }
      else if (((int)param_3 < 0x2a120) && (in_r12 != 0x30)) goto LAB_0c0c0cc0;
    }
    else {
      unaff_r8[-1] = 0x30;
    }
    do {
      while (*in_lr == 0x30) {
        *in_lr = 0;
        in_lr = in_lr + -1;
      }
      pbVar13 = in_lr + 1;
LAB_0c0c0b64:
      do {
        uVar4 = (uint)*(byte *)(unaff_r6 + 0x13);
        pbVar9 = pbVar13;
        if ((uVar4 != 0x20) && ((uVar4 - 0x30 < 10 || ((uVar4 & 0xffffffdf) - 0x41 < 0x1a)))) {
          pbVar9 = pbVar13 + 1;
          *pbVar13 = *(byte *)(unaff_r6 + 0x13);
        }
        bVar2 = *(byte *)(unaff_r6 + 0x12);
        pbVar13 = pbVar9;
        if ((bVar2 != 0x20) &&
           ((bVar2 - 0x30 < 10 || ((*(ushort *)(unaff_r6 + 0x12) & 0xdf) - 0x41 < 0x1a)))) {
          pbVar13 = pbVar9 + 1;
          *pbVar9 = bVar2;
        }
        uVar4 = *(uint *)(unaff_r6 + 0x10);
        uVar5 = (uVar4 << 0x10) >> 0x18;
        pbVar9 = pbVar13;
        if ((uVar5 != 0x20) && ((uVar5 - 0x30 < 10 || ((uVar4 >> 8 & 0xdf) - 0x41 < 0x1a)))) {
          pbVar9 = pbVar13 + 1;
          *pbVar13 = (byte)(uVar4 >> 8);
        }
        uVar4 = *(uint *)(unaff_r6 + 0x10);
        pbVar10 = pbVar9;
        iVar21 = unaff_r6;
        if (((uVar4 & 0xff) != 0x20) &&
           (((uVar4 & 0xff) - 0x30 < 10 || ((uVar4 & 0xdf) - 0x41 < 0x1a)))) {
          pbVar10 = pbVar9 + 1;
          *pbVar9 = (byte)uVar4;
        }
        do {
          param_2 = param_2 + 1;
          unaff_r7[5] = unaff_r7[5] + 4;
          unaff_r6 = iVar21 + 0x18;
          if ((uint)unaff_r7[4] <= param_2) {
            uVar4 = (int)pbVar10 - unaff_r10;
            if (0x7f < (int)uVar4) {
              uVar17 = 0x75bcd15;
              uVar19 = 0x75bcd15;
              uVar5 = 0x75bcd15;
              uVar18 = 0x75bcd15;
              pbVar13 = (byte *)((uVar4 & 0xfffffff0) + unaff_r10);
              pbVar9 = pbVar13 + ((int)uVar4 >> 4) * -0x10;
              do {
                iVar14 = *(int *)pbVar9;
                unaff_r7[1] = *(int *)(pbVar9 + 4);
                iVar21 = *(int *)(pbVar9 + 8);
                *unaff_r7 = *(int *)(pbVar9 + 0xc);
                pbVar9 = pbVar9 + 0x10;
                uVar18 = ((uint)(iVar14 * 0x239b961b) >> 0x11 | iVar14 * -0x34f28000) * -0x54f16877
                         ^ uVar18;
                uVar18 = (uVar5 + (uVar18 >> 0xd | uVar18 << 0x13)) * 5 + 0x561ccd1b;
                uVar5 = _FUN_0c0c0af0 *
                        ((uint)(unaff_r7[1] * -0x54f16877) >> 0x10 | unaff_r7[1] * -0x68770000) ^
                        uVar5;
                uVar5 = (uVar19 + (uVar5 >> 0xf | uVar5 << 0x11)) * 5 + 0xbcaa747;
                uVar19 = ((uint)(_FUN_0c0c0af0 * iVar21) >> 0xf | _FUN_0c0c0af0 * iVar21 * 0x20000)
                         * -0x5e1c746d ^ uVar19;
                uVar19 = iRam0c0c0af4 + (uVar17 + (uVar19 >> 0x11 | uVar19 << 0xf)) * 5;
                uVar17 = ((uint)(*unaff_r7 * -0x5e1c746d) >> 0xe | *unaff_r7 * 0x2e4c0000) *
                         0x239b961b ^ uVar17;
                uVar17 = (uVar18 + (uVar17 >> 0x13 | uVar17 << 0xd)) * 5 + 0x32ac3b17;
              } while (pbVar13 != pbVar9);
              switch(uVar4 & 0xf) {
              case 1:
                uVar3 = 0;
                goto code_r0x0c0c0d56;
              case 2:
                uVar3 = 0;
                goto lv_gpu_load_vgbuf;
              case 3:
                uVar3 = 0;
                goto code_r0x0c0c0d4a;
              case 4:
                goto code_r0x0c0c0d46;
              case 5:
                uVar3 = 0;
                goto code_r0x0c0c0d34;
              case 6:
                uVar3 = 0;
                goto code_r0x0c0c0d2e;
              case 7:
                uVar3 = 0;
                goto code_r0x0c0c0d28;
              case 8:
                goto code_r0x0c0c0d24;
              case 9:
                uVar3 = 0;
                goto code_r0x0c0c0d10;
              case 10:
                uVar3 = 0;
                goto code_r0x0c0c0d0a;
              case 0xb:
                uVar3 = 0;
                goto code_r0x0c0c0d04;
              case 0xc:
                goto code_r0x0c0c0d00;
              case 0xd:
                uVar3 = 0;
                goto code_r0x0c0c0cec;
              case 0xe:
                uVar3 = 0;
                break;
              case 0xf:
                uVar3 = (uint)pbVar13[0xe] << 0x10;
                break;
              default:
                goto LAB_0c0c0d6a;
              }
              uVar3 = uVar3 | (uint)pbVar13[0xd] << 8;
code_r0x0c0c0cec:
              uVar17 = uVar17 ^ ((pbVar13[0xc] ^ uVar3) * -0x5e1c746d >> 0xe |
                                (pbVar13[0xc] ^ uVar3) * 0x2e4c0000) * 0x239b961b;
code_r0x0c0c0d00:
              uVar3 = (uint)pbVar13[0xb] << 0x18;
code_r0x0c0c0d04:
              uVar3 = uVar3 | (uint)pbVar13[10] << 0x10;
code_r0x0c0c0d0a:
              uVar3 = uVar3 ^ (uint)pbVar13[9] << 8;
code_r0x0c0c0d10:
              uVar3 = _FUN_0c0c0af0 * (pbVar13[8] ^ uVar3);
              uVar19 = uVar19 ^ (uVar3 >> 0xf | uVar3 * 0x20000) * -0x5e1c746d;
code_r0x0c0c0d24:
              uVar3 = (uint)pbVar13[7] << 0x18;
code_r0x0c0c0d28:
              uVar3 = uVar3 | (uint)pbVar13[6] << 0x10;
code_r0x0c0c0d2e:
              uVar3 = uVar3 ^ (uint)pbVar13[5] << 8;
code_r0x0c0c0d34:
              uVar5 = uVar5 ^ _FUN_0c0c0af0 *
                              ((uVar3 ^ pbVar13[4]) * -0x54f16877 >> 0x10 |
                              (uVar3 ^ pbVar13[4]) * -0x68770000);
code_r0x0c0c0d46:
              uVar3 = (uint)pbVar13[3] << 0x18;
code_r0x0c0c0d4a:
              uVar3 = uVar3 | (uint)pbVar13[2] << 0x10;
lv_gpu_load_vgbuf:
              uVar3 = uVar3 ^ (uint)pbVar13[1] << 8;
code_r0x0c0c0d56:
              uVar18 = uVar18 ^ ((*pbVar13 ^ uVar3) * 0x239b961b >> 0x11 |
                                (*pbVar13 ^ uVar3) * -0x34f28000) * -0x54f16877;
LAB_0c0c0d6a:
              iVar21 = (uVar4 ^ uVar17) + (uVar4 ^ uVar18) + (uVar4 ^ uVar5) + (uVar4 ^ uVar19);
              iVar6 = (uVar4 ^ uVar5) + iVar21;
              iVar14 = FUN_0c0be6b0(iVar21,(uVar4 ^ uVar17) + iVar21,iVar6);
              iVar6 = FUN_0c0be6b0(iVar6);
              uVar23 = FUN_0c0be6b0((uVar4 ^ uVar19) + iVar21);
              iVar21 = FUN_0c0be6b0((int)((ulonglong)uVar23 >> 0x20));
              iVar14 = iVar14 + iVar6 + (int)uVar23 + iVar21;
              unaff_r7[0xb] = iVar6 + iVar14;
              unaff_r7[10] = iVar14;
              iVar6 = *(int *)(unaff_r4 + 0x2ec);
              unaff_r7[0xd] = iVar21 + iVar14;
              unaff_r7[0xc] = (int)uVar23 + iVar14;
              puVar7 = (undefined1 *)(unaff_r10 + iVar6);
              *(undefined1 *)(unaff_r10 + iVar6) = 0x2d;
              puVar7[0x24] = 0;
              puVar7[0x23] = 0x2e;
              puVar7[0x22] = 0x2e;
              puVar11 = puVar7 + 0x20;
              puVar7[0x21] = 0x2e;
              puVar8 = (uint *)(unaff_r7 + 0xe);
              do {
                puVar8 = puVar8 + -1;
                uVar4 = *puVar8;
                puVar15 = puVar11 + -8;
                puVar12 = puVar11;
                do {
                  uVar5 = uVar4 & 0xf;
                  uVar4 = uVar4 >> 4;
                  puVar11 = puVar12 + -1;
                  *puVar12 = *(undefined1 *)(uVar5 + 0x2c6385fc);
                  puVar12 = puVar11;
                } while (puVar11 != puVar15);
              } while (puVar11 != puVar7);
            }
            *(int *)(unaff_r4 + 0x2d0) = unaff_r10;
            return;
          }
          piVar1 = (int *)(iVar21 + 0x20);
          iVar21 = unaff_r6;
        } while (*(int *)unaff_r7[5] == *piVar1);
        *pbVar10 = 0x5f;
        puVar8 = (uint *)unaff_r7[5];
        uVar4 = *puVar8;
        bVar22 = (int)uVar4 < 0;
        if (uVar4 == 0) {
          pbVar13 = pbVar10 + 2;
          pbVar10[1] = 0x30;
          goto LAB_0c0c0b64;
        }
        if (bVar22) {
          puVar8 = (uint *)0x2d;
        }
        if (bVar22) {
          pbVar10[1] = (byte)puVar8;
        }
        pbVar13 = (byte *)(unaff_r7 + 10);
        if (bVar22) {
          pbVar10 = pbVar10 + 2;
          uVar4 = -uVar4;
        }
        else {
          pbVar10 = pbVar10 + 1;
        }
        pbVar9 = pbVar13;
        uVar5 = uVar4 >> 0x10;
        while (uVar5 != 0) {
          *pbVar9 = ((char)uVar5 - (char)param_1 * (char)(uVar5 / param_1)) + 0x30;
          pbVar9 = pbVar9 + 1;
          uVar5 = uVar5 / param_1;
        }
        pbVar16 = pbVar10 + -1;
        pbVar20 = pbVar9;
        while (pbVar13 < pbVar20) {
          pbVar20 = pbVar20 + -1;
          pbVar16 = pbVar16 + 1;
          *pbVar16 = *pbVar20;
        }
        iVar21 = (int)pbVar9 - (int)pbVar13;
        if (pbVar9 < pbVar13) {
          iVar21 = 0;
        }
        pbVar13 = pbVar10 + iVar21;
      } while ((uVar4 & 0xffff) == 0);
      pbVar10[iVar21] = unaff_r11;
      param_3 = param_1 * (uVar4 & 0xffff) + 5;
      unaff_r8 = pbVar13 + 1;
      do {
        in_lr = unaff_r8;
        unaff_r9 = param_3 >> 0x10;
        in_r12 = unaff_r9 + 0x30;
        param_3 = param_3 & 0xffff;
        unaff_r8 = in_lr + 1;
        *in_lr = (byte)in_r12;
        if (param_3 == 0) break;
        param_3 = param_1 * param_3;
      } while (unaff_r8 != pbVar13 + 6);
    } while (((int)in_lr - (int)pbVar13 != 5) || (0x542df < (int)param_3));
    in_ZR = in_r12 == 0x31;
  } while( true );
}


