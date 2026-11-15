// release_cancel_timer @ 0xc135b78  (thumb)

/* WARNING: Instruction at (ram,0x0c1b5b34) overlaps instruction at (ram,0x0c1b5b32)
    */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1b6060 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

byte * release_cancel_timer(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  longlong lVar5;
  undefined2 uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  byte bVar16;
  uint *puVar17;
  char *pcVar18;
  byte *pbVar19;
  uint *in_r3;
  int iVar20;
  short *psVar21;
  undefined4 uVar22;
  uint unaff_r4;
  byte *pbVar23;
  byte *pbVar24;
  uint *unaff_r5;
  uint *puVar25;
  undefined4 *puVar26;
  undefined1 *puVar27;
  uint uVar28;
  undefined1 *puVar29;
  undefined4 *unaff_r7;
  uint *puVar30;
  uint *unaff_r8;
  uint *unaff_r9;
  int iVar31;
  undefined4 uVar32;
  int *unaff_r10;
  uint uVar33;
  int unaff_r11;
  undefined1 uVar34;
  uint uVar35;
  uint uVar36;
  bool bVar37;
  undefined4 in_cr6;
  undefined8 in_d0;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined4 uVar40;
  undefined8 unaff_d9;
  undefined4 uVar41;
  undefined8 unaff_d10;
  byte *unaff_s22;
  longlong lVar42;
  
  pbVar23 = (byte *)(unaff_r4 | 0x10000);
  unaff_r7[6] = in_r3;
LAB_0c135aee:
  while( true ) {
    pbVar19 = (byte *)unaff_r7[0x12];
    puVar17 = (uint *)(uint)*pbVar19;
    if (puVar17 == (uint *)0x4c) break;
    if (puVar17 < (uint *)0x4d) {
      uVar11 = (uint)(puVar17 + -8) & 0xff;
      if (uVar11 < 0x1a) {
        uVar28 = 0x3ff6c09;
LAB_0c135bf6:
        if ((int)((uVar28 >> uVar11) << 0x1f) < 0) break;
      }
    }
    else {
      if (puVar17 == (uint *)0x4f) break;
      uVar11 = (uint)(puVar17 + -0x1a) & 0xff;
      if (uVar11 < 0x13) {
        uVar28 = 0x40211;
        goto LAB_0c135bf6;
      }
    }
    uVar11 = (int)unaff_r8 - 1;
    if (0x7f < uVar11) {
      return (byte *)0x0;
    }
    puVar30 = (uint *)(uVar11 * 0x18);
    puVar26 = unaff_r7 + 0xe4;
    puVar13 = puVar26 + uVar11 * 6;
    if (puVar17 < (uint *)0x79) {
      if ((uint *)0x52 < puVar17) {
        bVar37 = (int)puVar17 - 0x53U == 0x25;
        switch((int)puVar17 - 0x53U) {
        case 0:
          break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x15:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1e:
        case 0x1f:
        case 0x21:
        case 0x23:
        case 0x24:
          coprocessor_store(0,in_cr6,in_r3);
          goto code_r0x0c1b5b38;
        case 5:
          goto code_r0x0c1b5e12;
        case 0x10:
          goto code_r0x0c1b5e12;
        case 0x11:
        case 0x16:
          goto code_r0x0c1b5e00;
        case 0x12:
          goto code_r0x0c1b5e1e;
        case 0x13:
          goto code_r0x0c1b5e22;
        case 0x14:
          goto code_r0x0c1b5e2e;
        case 0x1b:
          goto code_r0x0c1b5e3a;
        case 0x1c:
          goto code_r0x0c1b5e06;
        case 0x1d:
          goto code_r0x0c1b5d46;
        case 0x20:
          break;
        case 0x22:
          goto code_r0x0c1b5dfc;
        case 0x25:
          goto code_r0x0c1b5e0c;
        default:
          goto LAB_0c135b34;
        }
        goto code_r0x0c1b5df2;
      }
      if (puVar17 == (uint *)0x45) {
        pbVar23 = (byte *)((uint)pbVar23 | 0x41000);
      }
      else {
        if (puVar17 != (uint *)0x47) goto LAB_0c135b34;
        pbVar23 = (byte *)((uint)pbVar23 | 0x81000);
      }
      uVar34 = 7;
    }
    else {
LAB_0c135b34:
      uVar34 = 0;
    }
    *(undefined1 *)(puVar26 + uVar11 * 6) = uVar34;
    uVar8 = unaff_r7[6];
    puVar13[1] = pbVar23;
    puVar13[2] = unaff_r10;
    puVar13[3] = uVar8;
    if ((int)pbVar23 << 0x11 < 0) {
      uVar11 = (int)unaff_r10 - 1;
      if (0x7f < uVar11) {
        return (byte *)0x0;
      }
      puVar13[2] = uVar11;
      *(undefined1 *)(unaff_r7 + uVar11 * 6 + 0xe4) = 9;
      unaff_r7[uVar11 * 6 + 0xe5] = 0;
      unaff_r7[uVar11 * 6 + 0xe6] = 0;
      unaff_r7[uVar11 * 6 + 0xe7] = 0;
    }
    if ((int)pbVar23 << 0xf < 0) {
      uVar11 = unaff_r7[6] - 1;
      if (0x7f < uVar11) {
        return (byte *)0x0;
      }
      puVar13[3] = uVar11;
      *(undefined1 *)(unaff_r7 + uVar11 * 6 + 0xe4) = 9;
      unaff_r7[uVar11 * 6 + 0xe5] = 0;
      unaff_r7[uVar11 * 6 + 0xe6] = 0;
      unaff_r7[uVar11 * 6 + 0xe7] = 0;
    }
    if (puVar17 != (uint *)0x0) {
      pbVar19 = pbVar19 + 1;
    }
    puVar13 = (undefined4 *)unaff_r7[5];
    *puVar13 = pbVar19;
    unaff_r7[5] = puVar13 + 1;
LAB_0c135a8e:
    do {
      pcVar18 = (char *)unaff_r7[0x12];
      if (*pcVar18 == '\0') {
        puVar13 = unaff_r7 + 0xe4;
        for (puVar17 = (uint *)0x0; puVar17 != in_r3; puVar17 = (uint *)((int)puVar17 + 1)) {
          puVar30 = unaff_r5;
          if ((int)(puVar13[1] << 0x11) < 0) {
            iVar9 = puVar13[2];
            puVar30 = unaff_r5 + 1;
            uVar11 = *unaff_r5;
            unaff_r7[iVar9 * 6 + 0xe8] = uVar11;
            unaff_r7[iVar9 * 6 + 0xe9] = (int)uVar11 >> 0x1f;
          }
          puVar25 = puVar30;
          if ((int)(puVar13[1] << 0xf) < 0) {
            iVar9 = puVar13[3];
            puVar25 = puVar30 + 1;
            uVar11 = *puVar30;
            unaff_r7[iVar9 * 6 + 0xe8] = uVar11;
            unaff_r7[iVar9 * 6 + 0xe9] = (int)uVar11 >> 0x1f;
          }
          unaff_r5 = puVar25;
          switch(*(undefined1 *)puVar13) {
          case 0:
          case 1:
          case 2:
          case 4:
            unaff_r5 = puVar25 + 1;
            puVar13[4] = *puVar25;
            break;
          case 3:
            uVar11 = puVar13[1];
            if (((uVar11 & 0x240) == 0x240) || ((uVar11 & 0x40) != 0)) {
              puVar26 = (undefined4 *)((int)puVar25 + 7U & 0xfffffff8);
              unaff_r5 = puVar26 + 2;
              uVar8 = puVar26[1];
              puVar13[4] = *puVar26;
              puVar13[5] = uVar8;
            }
            else {
              unaff_r5 = puVar25 + 1;
              uVar28 = *puVar25;
              if (((uVar11 & 0x220) == 0x220) ||
                 (((uVar11 & 0x20) == 0 && ((int)(uVar11 << 0x16) < 0)))) {
                puVar13[4] = uVar28;
                puVar13[5] = 0;
              }
              else {
                puVar13[4] = uVar28;
                puVar13[5] = (int)uVar28 >> 0x1f;
              }
            }
            break;
          case 7:
            puVar26 = (undefined4 *)((int)puVar25 + 7U & 0xfffffff8);
            unaff_r5 = puVar26 + 2;
            uVar8 = puVar26[1];
            puVar13[4] = *puVar26;
            puVar13[5] = uVar8;
            break;
          case 9:
            *(undefined1 *)puVar13 = 3;
          }
          puVar13 = puVar13 + 6;
        }
        unaff_r7[9] = unaff_r7[4];
        unaff_r7[1] = unaff_r7 + 100;
        unaff_r7[4] = 0;
        unaff_r7[3] = 0x2c6571ee;
        pbVar23 = (byte *)0x0;
        do {
          while( true ) {
            while( true ) {
              pcVar18 = (char *)unaff_r7[9];
              if (*pcVar18 == '\0') {
                return pbVar23;
              }
              if (*pcVar18 == '%') break;
              do {
                puVar27 = (undefined1 *)unaff_r7[9];
                iVar9 = (*(code *)unaff_r7[7])(*puVar27);
                if (iVar9 == -1) {
                  return pbVar23;
                }
                unaff_r7[9] = puVar27 + 1;
                pbVar23 = pbVar23 + 1;
              } while ((puVar27[1] != '\0') && (puVar27[1] != '%'));
            }
            cVar1 = pcVar18[1];
            unaff_r7[9] = pcVar18 + 1;
            if (cVar1 != '%') break;
            unaff_r7[9] = pcVar18 + 2;
            iVar9 = (*(code *)unaff_r7[7])();
            if (iVar9 == -1) {
              return pbVar23;
            }
            pbVar23 = pbVar23 + 1;
          }
          iVar9 = create_box_body(pcVar18 + 1,unaff_r7 + 9);
          if (iVar9 == 0) {
            iVar9 = unaff_r7[4];
          }
          else {
            iVar9 = iVar9 + -1;
          }
          uVar11 = unaff_r7[iVar9 * 6 + 0xe5];
          if ((int)(uVar11 << 0x11) < 0) {
            iVar31 = unaff_r7[unaff_r7[iVar9 * 6 + 0xe6] * 6 + 0xe8];
            unaff_r7[4] = unaff_r7[4] + 2;
            if (iVar31 < 0) {
              iVar31 = -iVar31;
              unaff_r7[iVar9 * 6 + 0xe5] = uVar11 & 0xfffffeff | 4;
            }
          }
          else {
            iVar31 = unaff_r7[iVar9 * 6 + 0xe6];
            unaff_r7[4] = unaff_r7[4] + 1;
          }
          uVar11 = unaff_r7[iVar9 * 6 + 0xe5];
          if ((uVar11 & 0x10000) == 0) {
            if ((int)(uVar11 << 0x10) < 0) {
              uVar28 = unaff_r7[iVar9 * 6 + 0xe7];
            }
            else {
              uVar28 = 0xffffffff;
            }
          }
          else {
            iVar20 = unaff_r7[iVar9 * 6 + 0xe7];
            unaff_r7[4] = unaff_r7[4] + 1;
            uVar28 = unaff_r7[iVar20 * 6 + 0xe8] | (int)unaff_r7[iVar20 * 6 + 0xe8] >> 0x1f;
          }
          unaff_r7[2] = (uVar11 << 0x1c) >> 0x1f;
          pbVar19 = pbVar23;
          switch(*(undefined1 *)(unaff_r7 + iVar9 * 6 + 0xe4)) {
          case 1:
            pbVar19 = (byte *)unaff_r7[iVar9 * 6 + 0xe8];
            if (pbVar19 == (byte *)0x0) {
              if ((uVar28 == 0xffffffff) || (4 < (int)uVar28)) {
                uVar28 = 5;
                pbVar19 = (byte *)0x2c657213;
                unaff_r7[iVar9 * 6 + 0xe5] = uVar11 & 0xfffffff7;
              }
              else {
                pbVar19 = (byte *)0x2c62996e;
                uVar28 = 0;
              }
            }
            else if ((uVar28 == 0xffffffff) && (uVar28 = (uint)*pbVar19, uVar28 != 0)) {
              uVar28 = func_0x0c434888(pbVar19);
            }
            uVar11 = uVar28;
            if ((int)uVar28 < 0) {
              uVar11 = 0x7fffffff;
            }
            iVar31 = iVar31 - uVar11;
            uVar33 = unaff_r7[iVar9 * 6 + 0xe5];
            uVar11 = uVar33 & 8;
            unaff_r7[6] = uVar11;
            if (uVar11 != 0) {
              iVar9 = (*(code *)unaff_r7[7])(0x22);
              if (iVar9 == -1) {
                return pbVar23;
              }
              pbVar23 = pbVar23 + 1;
            }
            uVar33 = uVar33 & 4;
            pbVar7 = pbVar23;
            iVar9 = iVar31;
            iVar20 = iVar31;
            if (uVar33 == 0) {
              while( true ) {
                pbVar7 = pbVar23 + (iVar31 - iVar9);
                iVar20 = iVar9 + -1;
                if (iVar9 < 1) break;
                iVar10 = (*(code *)unaff_r7[7])(0x20);
                iVar9 = iVar20;
                if (iVar10 == -1) {
                  return pbVar7;
                }
              }
            }
            pbVar23 = pbVar19;
            while ((pbVar24 = pbVar23 + ((int)pbVar7 - (int)pbVar19), pbVar19 + uVar28 != pbVar23 &&
                   (*pbVar23 != 0))) {
              iVar9 = (*(code *)unaff_r7[7])();
              pbVar23 = pbVar23 + 1;
              if (iVar9 == -1) {
                return pbVar24;
              }
            }
            pbVar19 = pbVar24;
            if (uVar33 != 0) {
              for (; 0 < (int)(pbVar24 + (iVar20 - (int)pbVar19)); pbVar19 = pbVar19 + 1) {
                iVar9 = (*(code *)unaff_r7[7])(0x20);
                if (iVar9 == -1) {
                  return pbVar19;
                }
              }
            }
            if (unaff_r7[6] != 0) {
              iVar9 = (*(code *)unaff_r7[7])(0x22);
              if (iVar9 == -1) {
                return pbVar19;
              }
              pbVar19 = pbVar19 + 1;
            }
            break;
          case 2:
            uVar33 = unaff_r7[iVar9 * 6 + 0xe8];
            if (uVar33 != 0) {
              uVar8 = 0x2c6571ee;
              if ((uVar11 & 0x1000) != 0) {
                uVar8 = 0x2c65742e;
              }
              iVar9 = 0;
              unaff_r7[5] = 0;
              unaff_r7[6] = 0x10;
              unaff_r7[3] = uVar8;
              unaff_r7[2] = 1;
              goto code_r0x0c1360ba;
            }
            iVar31 = iVar31 + -5;
            iVar9 = iVar31;
            if ((uVar11 & 4) != 0) {
              while (iVar31 = iVar9 + -1, 0 < iVar9) {
                iVar9 = (*(code *)unaff_r7[7])(0x20);
                if (iVar9 == -1) {
                  return pbVar23;
                }
                pbVar23 = pbVar23 + 1;
                iVar9 = iVar31;
              }
            }
            pcVar18 = (char *)0x2c657428;
            while (*pcVar18 != '\0') {
              iVar9 = (*(code *)unaff_r7[7])();
              if (iVar9 == -1) {
                return pbVar23;
              }
              pbVar23 = pbVar23 + 1;
              pcVar18 = pcVar18 + 1;
            }
            pbVar19 = pbVar23;
            if ((uVar11 & 4) == 0) {
              for (; 0 < (int)(pbVar23 + (iVar31 - (int)pbVar19)); pbVar19 = pbVar19 + 1) {
                iVar9 = (*(code *)unaff_r7[7])(0x20);
                if (iVar9 == -1) {
                  return pbVar19;
                }
              }
            }
            break;
          case 3:
            unaff_r7[5] = uVar11 & 0x20000;
            uVar33 = unaff_r7[iVar9 * 6 + 0xe8];
            iVar9 = unaff_r7[iVar9 * 6 + 0xe9];
            if ((uVar11 & 0x20000) == 0) {
              if ((uVar11 & 0x400) == 0) {
                if ((uVar11 & 0x800) == 0) {
                  unaff_r7[5] = uVar11 & 0x200;
                  if ((uVar11 & 0x200) == 0) {
                    if (iVar9 < 0) {
                      unaff_r7[5] = 1;
                      unaff_r7[6] = 10;
                      bVar37 = uVar33 != 0;
                      uVar33 = -uVar33;
                      iVar9 = -iVar9 - (uint)bVar37;
                      goto code_r0x0c1360ba;
                    }
                  }
                  else {
                    unaff_r7[5] = 0;
                  }
                  uVar8 = 10;
                  goto code_r0x0c136164;
                }
                unaff_r7[5] = uVar11 & 0x1000;
                if ((uVar11 & 0x1000) == 0) {
                  unaff_r7[6] = 0x10;
                  uVar8 = 0x2c6571ee;
                }
                else {
                  unaff_r7[5] = 0;
                  unaff_r7[6] = 0x10;
                  uVar8 = 0x2c65742e;
                }
                unaff_r7[3] = uVar8;
              }
              else {
                uVar8 = 8;
code_r0x0c136164:
                unaff_r7[6] = uVar8;
              }
code_r0x0c1360ba:
              lVar42 = CONCAT44(iVar9,uVar33);
              if (uVar28 == 0xffffffff) {
                uVar28 = 1;
              }
              puVar13 = unaff_r7 + 99;
              while( true ) {
                if (lVar42 == 0) break;
                iVar9 = unaff_r7[6];
                lVar42 = func_0x0c486a24((int)lVar42,(int)((ulonglong)lVar42 >> 0x20),iVar9,0);
                *(undefined1 *)puVar13 = *(undefined1 *)(unaff_r7[3] + iVar9);
                puVar13 = (undefined4 *)((int)puVar13 + -1);
              }
              iVar20 = (int)unaff_r7 + (0x18c - (int)puVar13);
              iVar9 = iVar31 - iVar20;
              iVar20 = uVar28 - iVar20;
              if (unaff_r7[2] == 0) {
                if (0 < iVar20) goto code_r0x0c1365d2;
              }
              else {
                if (unaff_r7[6] == 8) {
                  if (iVar20 < 1) {
                    iVar9 = iVar9 + -1;
                    *(undefined1 *)puVar13 = 0x30;
                    puVar13 = (undefined4 *)((int)puVar13 + -1);
                    goto code_r0x0c1360f6;
                  }
code_r0x0c1365d2:
                  iVar9 = iVar31 - uVar28;
                  iVar20 = iVar20 - (int)puVar13;
                  for (; (0 < (int)((int)puVar13 + iVar20) && (unaff_r7 + 0x12 <= puVar13));
                      puVar13 = (undefined4 *)((int)puVar13 + -1)) {
                    *(undefined1 *)puVar13 = 0x30;
                  }
                  if (unaff_r7[2] == 0) goto code_r0x0c1360f6;
                }
                else if (0 < iVar20) goto code_r0x0c1365d2;
                if (unaff_r7[6] == 0x10) {
                  iVar9 = iVar9 + -2;
                }
              }
code_r0x0c1360f6:
              if ((uVar11 & 3) != 0 || unaff_r7[5] != 0) {
                iVar9 = iVar9 + -1;
              }
              iVar31 = iVar9;
              iVar20 = iVar9;
              if ((uVar11 & 0x104) == 0) {
                while( true ) {
                  pbVar19 = pbVar23 + (iVar9 - iVar20);
                  iVar31 = iVar20 + -1;
                  if (iVar20 < 1) break;
                  iVar10 = (*(code *)unaff_r7[7])(0x20);
                  iVar20 = iVar31;
                  if (iVar10 == -1) {
                    return pbVar19;
                  }
                }
              }
              if (unaff_r7[5] == 0) {
                if ((int)(uVar11 << 0x1e) < 0) {
                  uVar8 = 0x2b;
                  goto LAB_0c136116;
                }
                if ((int)(uVar11 << 0x1f) < 0) {
                  uVar8 = 0x20;
                  goto LAB_0c136116;
                }
              }
              else {
                uVar8 = 0x2d;
LAB_0c136116:
                iVar9 = (*(code *)unaff_r7[7])(uVar8);
                if (iVar9 == -1) {
                  return pbVar19;
                }
                pbVar19 = pbVar19 + 1;
              }
              if ((unaff_r7[2] != 0) && (unaff_r7[6] == 0x10)) {
                iVar9 = (*(code *)unaff_r7[7])(0x30);
                if (iVar9 == -1) {
                  return pbVar19;
                }
                if ((int)(uVar11 << 0x13) < 0) {
                  uVar8 = 0x58;
                }
                else {
                  uVar8 = 0x78;
                }
                iVar9 = (*(code *)unaff_r7[7])(uVar8);
                if (iVar9 == -1) {
                  return pbVar19 + 1;
                }
                pbVar19 = pbVar19 + 2;
              }
              iVar9 = iVar31;
              iVar20 = iVar31;
              pbVar23 = pbVar19;
              if ((uVar11 & 0x104) == 0x100) {
                while( true ) {
                  pbVar23 = pbVar19 + (iVar31 - iVar20);
                  iVar9 = iVar20 + -1;
                  if (iVar20 < 1) break;
                  iVar10 = (*(code *)unaff_r7[7])(0x30);
                  iVar20 = iVar9;
                  if (iVar10 == -1) {
                    return pbVar23;
                  }
                }
              }
              iVar31 = (int)pbVar23 - (int)puVar13;
              while( true ) {
                pbVar23 = (byte *)((int)puVar13 + iVar31);
                puVar13 = (undefined4 *)((int)puVar13 + 1);
                if (unaff_r7 + 99 < puVar13) break;
                iVar20 = (*(code *)unaff_r7[7])(*(undefined1 *)puVar13);
                if (iVar20 == -1) {
                  return pbVar23;
                }
              }
              pbVar19 = pbVar23;
              if ((int)(uVar11 << 0x1d) < 0) {
                for (; 0 < (int)(pbVar23 + (iVar9 - (int)pbVar19)); pbVar19 = pbVar19 + 1) {
                  iVar31 = (*(code *)unaff_r7[7])(0x20);
                  if (iVar31 == -1) {
                    return pbVar19;
                  }
                }
              }
            }
            else {
              pbVar7 = pbVar23;
              iVar9 = iVar31;
              if ((uVar11 & 4) == 0) {
                while( true ) {
                  iVar20 = iVar31 - iVar9;
                  iVar9 = iVar9 + -1;
                  pbVar7 = pbVar23 + iVar20;
                  if (iVar9 < 1) break;
                  iVar10 = (*(code *)unaff_r7[7])(0x20);
                  if (iVar10 == -1) {
                    return pbVar23 + iVar20;
                  }
                }
              }
              iVar31 = (*(code *)unaff_r7[7])(uVar33 & 0xff);
              if (iVar31 == -1) {
                return pbVar7;
              }
              pbVar19 = pbVar7 + 1;
              if ((uVar11 & 4) != 0) {
                for (; 0 < (int)(pbVar7 + (iVar9 - (int)pbVar19)); pbVar19 = pbVar19 + 1) {
                  iVar31 = (*(code *)unaff_r7[7])(0x20);
                  if (iVar31 == -1) {
                    return pbVar19;
                  }
                }
              }
            }
            break;
          case 4:
            if ((int)(uVar11 << 0x19) < 0) {
              puVar13 = (undefined4 *)unaff_r7[iVar9 * 6 + 0xe8];
              *puVar13 = pbVar23;
              puVar13[1] = (int)pbVar23 >> 0x1f;
            }
            else {
              if ((int)(uVar11 << 0x1a) < 0) {
                puVar13 = (undefined4 *)unaff_r7[iVar9 * 6 + 0xe8];
              }
              else {
                if ((uVar11 & 0x10) != 0) {
                  *(short *)unaff_r7[iVar9 * 6 + 0xe8] = (short)pbVar23;
                  break;
                }
                puVar13 = (undefined4 *)unaff_r7[iVar9 * 6 + 0xe8];
              }
              *puVar13 = pbVar23;
            }
            break;
          case 7:
            unaff_r7[10] = 0x25;
            func_0x0c4349c0(unaff_r7 + 0xb,0);
            iVar31 = func_0x0c434888(unaff_r7 + 10);
            unaff_r7[6] = 0x20 - iVar31;
            if ((int)(uVar11 << 0x12) < 0) {
              iVar31 = unaff_r7[iVar9 * 6 + 0xe6];
            }
            else if ((int)(uVar11 << 0x11) < 0) {
              iVar31 = unaff_r7[unaff_r7[iVar9 * 6 + 0xe6] * 6 + 0xe8];
            }
            else {
              iVar31 = -1;
            }
            if ((uVar11 & 0x8000) == 0) {
              if ((uVar11 & 0x10000) == 0) {
                iVar20 = -1;
              }
              else {
                iVar20 = unaff_r7[unaff_r7[iVar9 * 6 + 0xe7] * 6 + 0xe8];
              }
            }
            else {
              iVar20 = unaff_r7[iVar9 * 6 + 0xe7];
            }
            if ((int)(uVar11 << 0x1d) < 0) {
              puVar27 = (undefined1 *)((int)unaff_r7 + 0x2a);
              *(undefined1 *)((int)unaff_r7 + 0x29) = 0x2d;
            }
            else {
              puVar27 = (undefined1 *)((int)unaff_r7 + 0x29);
            }
            puVar29 = puVar27;
            if ((int)(uVar11 << 0x1e) < 0) {
              puVar29 = puVar27 + 1;
              *puVar27 = 0x2b;
            }
            puVar27 = puVar29;
            if ((int)(uVar11 << 0x1f) < 0) {
              puVar27 = puVar29 + 1;
              *puVar29 = 0x20;
            }
            puVar29 = puVar27;
            if ((int)(uVar11 << 0x1c) < 0) {
              puVar29 = puVar27 + 1;
              *puVar27 = 0x23;
            }
            *puVar29 = 0;
            if (-1 < iVar31) {
              if (0x144 < iVar31) {
                iVar31 = 0x145;
              }
              iVar31 = func_0x0c13665c(puVar29,unaff_r7[6],0x2c683dc1,iVar31);
              puVar29 = puVar29 + iVar31;
              unaff_r7[6] = unaff_r7[6] - iVar31;
            }
            if (-1 < iVar20) {
              uVar39 = *(undefined8 *)(unaff_r7 + iVar9 * 6 + 0xe8);
              while( true ) {
                uVar8 = (undefined4)((ulonglong)uVar39 >> 0x20);
                iVar31 = func_0x0c4865e4((int)uVar39,uVar8,0,0x40240000);
                if (iVar31 == 0) break;
                uVar39 = func_0x0c48632c((int)uVar39,uVar8,0,0x40240000);
              }
              iVar31 = func_0x0c13665c(puVar29,unaff_r7[6],0x2c656a65);
              puVar29 = puVar29 + iVar31;
            }
            puVar27 = puVar29;
            if ((int)(uVar11 << 0x1a) < 0) {
              puVar27 = puVar29 + 1;
              *puVar29 = 0x6c;
            }
            if ((int)(uVar11 << 0xd) < 0) {
              if ((uVar11 & 0x1000) == 0) {
                uVar34 = 0x65;
              }
              else {
                uVar34 = 0x45;
              }
            }
            else if ((int)(uVar11 << 0xc) < 0) {
              if ((uVar11 & 0x1000) == 0) {
                uVar34 = 0x67;
              }
              else {
                uVar34 = 0x47;
              }
            }
            else {
              uVar34 = 0x66;
            }
            *puVar27 = uVar34;
            puVar27[1] = 0;
            func_0x0c068300(unaff_r7 + 0x12,unaff_r7 + 10,unaff_r7[iVar9 * 6 + 0xe8],
                            unaff_r7[iVar9 * 6 + 0xe9]);
            pcVar18 = (char *)(unaff_r7 + 0x12);
            while (pbVar19 = pbVar23, *pcVar18 != '\0') {
              iVar9 = (*(code *)unaff_r7[7])();
              if (iVar9 == -1) {
                return pbVar23;
              }
              pbVar23 = pbVar23 + 1;
              pcVar18 = pcVar18 + 1;
            }
          }
          unaff_r7[9] = *(undefined4 *)unaff_r7[1];
          unaff_r7[1] = (undefined4 *)unaff_r7[1] + 1;
          pbVar23 = pbVar19;
        } while( true );
      }
      unaff_r7[0x12] = pcVar18 + 1;
    } while (*pcVar18 != '%');
    if (pcVar18[1] == '%') {
      unaff_r7[0x12] = pcVar18 + 2;
      goto LAB_0c135a8e;
    }
    unaff_r8 = (uint *)create_box_body(pcVar18 + 1,unaff_r7 + 0x12);
    unaff_r9 = (uint *)((int)unaff_r9 + 1);
    if (unaff_r8 == (uint *)0x0) {
      unaff_r8 = unaff_r9;
    }
    pbVar23 = (byte *)0x0;
    if ((int)in_r3 < (int)unaff_r8) {
      in_r3 = unaff_r8;
    }
    unaff_r10 = (int *)0x0;
    unaff_r7[6] = 0;
  }
  pbVar7 = pbVar19 + 1;
  unaff_r7[0x12] = pbVar7;
  uVar11 = (uint)*pbVar19;
  if (uVar11 < 0x3a) {
    if (uVar11 < 0x20) {
      if (uVar11 == 0) {
        unaff_r7[0x12] = pbVar19;
      }
    }
    else {
      iVar9 = uVar11 - 0x20;
      puVar12 = &UNK_0c135c24;
      pbVar24 = pbVar19;
      switch(iVar9) {
      case 0:
        goto code_r0x0c1b5b38;
      case 1:
      case 2:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0xc:
      case 0xf:
        goto code_r0x0c1b5aee;
      case 3:
        goto code_r0x0c1b5b50;
      case 10:
        pbVar7 = pbVar23;
        goto code_r0x0c1b5bb2;
      case 0xb:
        goto code_r0x0c1b5b40;
      case 0xd:
        goto code_r0x0c1b5b46;
      case 0xe:
        goto code_r0x0c1b5b56;
      case 0x10:
        pbVar23[0x90] = (byte)unaff_r5;
        if (((uint)pbVar19 & 3) == 0) goto code_r0x0c1b5ac0;
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
        if (unaff_r5 == (uint *)0x0) {
code_r0x0c1b5bb2:
          *(undefined1 *)((int)unaff_r7 + 0x2a) = 2;
          uVar39 = func_0x0c18c804(pbVar7);
          *(undefined8 *)(unaff_r7 + 8) = uVar39;
          *(short *)(unaff_r7 + 10) = (short)unaff_r5;
          func_0x0c44cf00(unaff_r7 + 8);
          func_0x0c06b0e8(6,0x2c67bb2b,0x2c67af66);
        }
code_r0x0c1b5ac0:
        unaff_d9 = 0x4000000000000000;
        goto code_r0x0c1b5ac4;
      }
    }
    goto LAB_0c135aee;
  }
  if (uVar11 == 0x6c) {
    if (-1 < (int)pbVar23 << 0x1a) {
LAB_0c135cb4:
      pbVar23 = (byte *)((uint)pbVar23 | 0x20);
      goto LAB_0c135aee;
    }
  }
  else if (uVar11 < 0x6d) {
    if (uVar11 != 0x4f) {
      if (uVar11 == 0x68) {
        pbVar23 = (byte *)((uint)pbVar23 | 0x10);
      }
      else if (uVar11 == 0x4c) {
        pbVar23 = (byte *)((uint)pbVar23 | 0x80);
      }
      goto LAB_0c135aee;
    }
  }
  else if (uVar11 != 0x71) {
    if (uVar11 == 0x7a) goto LAB_0c135cb4;
    goto LAB_0c135aee;
  }
  pbVar23 = (byte *)((uint)pbVar23 | 0x40);
  goto LAB_0c135aee;
code_r0x0c1b5df2:
  puVar17 = (uint *)unaff_r9[9];
  pbVar19 = (byte *)(unaff_r7[1] + (int)puVar13 * 0x100);
code_r0x0c1b5dfc:
  puVar17[1] = (uint)pbVar19;
  puVar17 = (uint *)0x0;
code_r0x0c1b5e00:
  *(uint **)unaff_r9[10] = puVar17;
code_r0x0c1b5e06:
  pbVar19 = (byte *)*unaff_r10;
  bVar37 = pbVar19 == (byte *)0x0;
code_r0x0c1b5e0c:
  puVar30 = puVar17;
  pbVar24 = unaff_s22;
  if (!bVar37) {
code_r0x0c1b5e12:
    puVar26 = (undefined4 *)0xffffffff;
    unaff_r11 = 1;
    unaff_r9 = (uint *)0x2c66bf48;
code_r0x0c1b5e1e:
    puVar13 = (undefined4 *)0x200bdca7;
    pbVar19 = (byte *)0x200bdc80;
code_r0x0c1b5e22:
    do {
      if ((unaff_r11 << ((uint)puVar30 & 0xff) & 0xffffffbfU) == 0) {
code_r0x0c1b5e2e:
        if (*unaff_r10 << 0x19 < 0) {
          puVar17 = (uint *)(uint)*(byte *)((int)puVar13 + (int)puVar30);
code_r0x0c1b5e3a:
          if ((puVar17 != (uint *)0x0) && ((code *)unaff_r9[1] != (code *)0x0)) {
            puVar26 = (undefined4 *)
                      (*(code *)unaff_r9[1])(*(undefined4 *)(*(int *)pbVar19 + (int)puVar30 * 4));
            pbVar19 = (byte *)0x200bdc80;
            puVar13 = (undefined4 *)0x200bdca7;
          }
        }
      }
      else {
        puVar26 = (undefined4 *)0x0;
      }
      puVar30 = (uint *)((int)puVar30 + 1);
      unaff_r9 = unaff_r9 + 3;
    } while (puVar30 != (uint *)0x14);
    pbVar19 = (byte *)(int)(char)puVar26;
    pbVar24 = unaff_s22;
  }
  psVar21 = (short *)puRam200bf280[6];
  uVar11 = puRam200bf280[0xf];
  sVar2 = *psVar21;
  uVar28 = *(uint *)(uVar11 + 4);
  sVar3 = psVar21[1];
  sVar4 = psVar21[2];
  uVar8 = *(undefined4 *)(uVar11 + 0x18);
  *unaff_r7 = *(undefined4 *)(uVar11 + 0xc);
  unaff_r7[1] = uVar8;
  func_0x0c18c7c4();
  func_0x0c486a24(*in_r3,in_r3[1],1000,0);
  func_0x0c19a874(pbVar23,0,0x2c67bb5b);
  if (pbVar19 != (byte *)0x0) {
    func_0x0c06b0e8(7,0x2c67bba2,0x2c67af66,pbVar19);
  }
  puVar17 = puRam200bf280;
  uVar11 = (uint)*(byte *)puRam200bf280[0xf];
  if (uVar11 == 0) goto code_r0x0c1b6146;
  *(byte *)puRam200bf280[0xf] = 0;
  func_0x0c06b0e8(7,0x2c67bbaf,0x2c67af66,*(undefined4 *)(puVar17[0xf] + 4));
  uVar11 = extraout_r1;
  if (pbVar19 != (byte *)0x0) goto code_r0x0c1b6146;
  lVar42 = func_0x0c18c804();
  if ((uVar28 == *(uint *)(pbVar23 + 0x10)) &&
     (uVar11 = 999999,
     (uint)-(int)((ulonglong)(lVar42 - *(longlong *)(pbVar23 + 0x18)) >> 0x20) <
     (uint)((uint)(lVar42 - *(longlong *)(pbVar23 + 0x18)) < 1000000))) goto code_r0x0c1b6146;
  uVar33 = 0;
  uVar11 = uVar28 & 0xff;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  *(longlong *)(pbVar23 + 0x18) = lVar42;
  *(longlong *)(unaff_r7 + 8) = lVar42;
  *(char *)(unaff_r7 + 10) = (char)uVar28;
  *(uint *)(pbVar23 + 0x10) = uVar11;
  if (uVar11 != 0) {
    if (iRam200bee20 << 0x1e < 0) {
      uVar11 = 0;
      iVar9 = 0;
      pbVar19 = pbVar23 + 200;
      do {
        iVar31 = func_0x0c44d548(pbVar19);
        if (iVar31 == 0) break;
        iVar9 = iVar9 + 1;
        uVar33 = uVar33 + iVar31;
        uVar11 = uVar11 + (int)(short)(ushort)pbVar19[8] * (int)(short)iVar31;
        pbVar19 = pbVar19 + 0x10;
      } while (iVar9 != 10);
      func_0x0c06b0e8(7,0x2c67bc36,0x2c67af66,uVar11);
      bVar16 = *(byte *)(unaff_r7 + 10);
      if ((uVar33 != 0) && (bVar16 + 5 < (uVar11 / uVar33 & 0xff))) {
        bVar16 = (char)(uVar11 / uVar33) - 5;
        func_0x0c06b0e8(4,0x2c67bc52,0x2c67af66);
      }
    }
    else {
      if (uVar11 < 0x5a) {
        uVar11 = (uVar28 & 3) + 0x5b;
      }
      bVar16 = (byte)uVar11;
    }
    *(byte *)(unaff_r7 + 10) = bVar16;
    func_0x0c4349f0(pbVar23 + 0x168,unaff_r7 + 8,0x10);
  }
  *(char *)((int)unaff_r7 + 0x29) = (char)*(undefined4 *)(puRam200bf280[0xf] + 0xc);
  if (unaff_r7[1] == 0) {
    uVar34 = 0;
code_r0x0c1b6048:
    *(undefined1 *)((int)unaff_r7 + 0x2a) = uVar34;
  }
  else {
    if ((int)(unaff_r7[1] << 0x1f) < 0) {
      uVar34 = 1;
      goto code_r0x0c1b6048;
    }
    if ((int)(unaff_r7[1] << 0x1e) < 0) {
      uVar34 = 4;
      goto code_r0x0c1b6048;
    }
    if ((unaff_r7[1] & 0xc) != 0) {
      uVar34 = 3;
      goto code_r0x0c1b6048;
    }
  }
  uVar8 = func_0x0c486004((int)sVar2);
  uVar40 = (undefined4)unaff_d9;
  uVar41 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar39 = func_0x0c48f2f8(uVar8,(int)((ulonglong)in_d0 >> 0x20),uVar40,uVar41);
  uVar32 = (undefined4)((ulonglong)uVar39 >> 0x20);
  uVar8 = func_0x0c486004((int)sVar3);
  uVar38 = func_0x0c48f2f8(uVar8,uVar32,uVar40,uVar41);
  uVar22 = (undefined4)((ulonglong)uVar38 >> 0x20);
  uVar38 = func_0x0c485d6c((int)uVar39,uVar32,(int)uVar38,uVar22);
  uVar8 = func_0x0c486004((int)sVar4);
  uVar39 = func_0x0c48f2f8(uVar8,uVar22,uVar40,uVar41);
  uVar8 = func_0x0c485d6c((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar39,
                          (int)((ulonglong)uVar39 >> 0x20));
  in_d0 = func_0x0c489214(uVar8);
  sRam200bed90 = func_0x0c486638((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
  iVar9 = (int)sRam200bed90 - (int)sRam200bedec;
  if (iVar9 < 0) {
    iVar9 = -iVar9;
  }
  if ((100 < iVar9) && (sRam200bedec != 0)) {
    *(undefined1 *)(unaff_r7 + 10) = 0;
    *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x1b;
    func_0x0c44cf00(unaff_r7 + 8);
    func_0x0c06b0e8(7,0x2c67bc66,0x2c67af66,(int)sRam200bed90 - (int)sRam200bedec);
  }
  uVar11 = unaff_r7[1];
  if (uVar11 == 0) {
code_r0x0c1b61c6:
    iVar9 = 28000000;
    uVar33 = (int)((ulonglong)lVar42 >> 0x20) - uRam200bee14;
    uVar35 = (uint)((uint)lVar42 < uRam200bee10);
    uVar28 = uRam200bee14;
    if (uVar33 != uVar35 || uVar33 - uVar35 < (uint)(27999999 < (uint)lVar42 - uRam200bee10))
    goto code_r0x0c1b612a;
  }
  else {
    uVar11 = 28000000;
    lVar5 = lVar42 - CONCAT44(uRam200bee14,uRam200bee10);
    uVar28 = (uint)lVar5;
    uVar33 = (uint)((ulonglong)lVar5 >> 0x20);
    iVar9 = uVar33 - (27999999 >= uVar28);
    if (uVar33 == 0 && (27999999 < uVar28) <= uVar33) {
      *(undefined1 *)(unaff_r7 + 10) = 0;
      func_0x0c44cf00(unaff_r7 + 8);
      uVar11 = extraout_r1_02;
      goto code_r0x0c1b61c6;
    }
code_r0x0c1b612a:
    func_0x0c44cf00(unaff_r7 + 8,uVar11,uVar28,iVar9);
    func_0x0c06b0e8(6,0x2c67bc79,0x2c67af66,*(undefined1 *)(unaff_r7 + 10));
    uVar11 = extraout_r1_00;
  }
  sRam200bedec = sRam200bed90;
code_r0x0c1b6146:
  func_0x0c1903e8((int)unaff_d10,uVar11);
  func_0x0c1903e8(pbVar24);
  uVar11 = extraout_r1_01;
code_r0x0c1b6156:
  pbVar24 = (byte *)((ulonglong)unaff_d10 >> 0x20);
code_r0x0c1b5c9c:
  func_0x0c1903e8(pbVar24,uVar11);
code_r0x0c1b5ac4:
  while( true ) {
    while( true ) {
      pbVar19 = (byte *)func_0x0c1903a4(pbVar23 + 0x94);
      if (pbVar19 != (byte *)0x0) {
        return pbVar19;
      }
      unaff_d10 = CONCAT44(pbVar23 + 0xa4,pbVar23 + 0x94);
      pbVar19 = (byte *)func_0x0c1903a4(pbVar23 + 0xa4);
      if (pbVar19 != (byte *)0x0) {
        return pbVar19;
      }
      pbVar7 = pbVar23 + 0xb4;
      pbVar24 = pbVar7;
code_r0x0c1b5aee:
      pbVar19 = (byte *)func_0x0c1903a4(pbVar7);
      if (pbVar19 != (byte *)0x0) {
        return pbVar19;
      }
      uVar8 = (undefined4)unaff_d10;
      func_0x0c1903b4(unaff_r7 + 2,uVar8);
      puVar30 = (uint *)unaff_r7[3];
      func_0x0c1903b4(unaff_r7 + 4,(int)((ulonglong)unaff_d10 >> 0x20));
      in_r3 = (uint *)unaff_r7[5];
      func_0x0c1903b4(unaff_r7 + 6,pbVar24);
      unaff_r5 = (uint *)unaff_r7[7];
      unaff_s22 = pbVar24;
      if (((*(char *)(unaff_r7 + 2) != '\0') && (*(char *)(unaff_r7 + 4) != '\0')) &&
         (*(char *)(unaff_r7 + 6) != '\0')) break;
      uVar8 = func_0x0c190382(uVar8);
      unaff_r7[1] = uVar8;
code_r0x0c1b5b38:
      func_0x0c190382(unaff_s22);
code_r0x0c1b5b40:
      pbVar7 = (byte *)((ulonglong)unaff_d10 >> 0x20);
code_r0x0c1b5b46:
      func_0x0c190382(pbVar7);
      pbVar19 = (byte *)unaff_r7[1];
code_r0x0c1b5b50:
      iVar9 = 0x2c67af66;
      pbVar7 = (byte *)0x7;
      puVar12 = (undefined *)0x2c67bc8c;
code_r0x0c1b5b56:
      func_0x0c06b0e8(pbVar7,puVar12,iVar9,pbVar19);
    }
    uVar33 = *puVar30;
    uVar28 = puVar30[1];
    uVar35 = *in_r3;
    uVar36 = in_r3[1];
    if (uVar28 < uVar36 || uVar36 - uVar28 < (uint)(uVar33 <= uVar35)) break;
    uVar11 = uVar33 - uVar35;
    uVar14 = (uVar28 - uVar36) - (uint)(uVar33 < uVar35);
code_r0x0c1b5c6e:
    if (uVar14 == 0 && (20000 < uVar11) <= uVar14) goto code_r0x0c1b5c7a;
    uVar14 = unaff_r5[1];
    uVar11 = (uVar14 - uVar28) - (uint)(uVar33 > *unaff_r5);
    if (uVar14 <= uVar28 && (uint)(uVar33 <= *unaff_r5) <= uVar14 - uVar28) goto code_r0x0c1b5c9c;
code_r0x0c1b5cce:
    if (uVar36 <= uVar28 && (uint)(uVar33 <= uVar35) <= uVar36 - uVar28) goto code_r0x0c1b6156;
    func_0x0c1903e8(uVar8,uVar11,(uVar36 - uVar28) - (uint)(uVar33 > uVar35));
  }
  if (uVar28 <= uVar36 && (uint)(uVar35 <= uVar33) <= uVar28 - uVar36) {
    uVar11 = uVar35 - uVar33;
    uVar14 = (uVar36 - uVar28) - (uint)(uVar35 < uVar33);
    goto code_r0x0c1b5c6e;
  }
code_r0x0c1b5c7a:
  uVar14 = *unaff_r5;
  uVar11 = unaff_r5[1];
  if (uVar11 <= uVar28 && (uint)(uVar33 <= uVar14) <= uVar11 - uVar28) goto code_r0x0c1b5c86;
  if (uVar28 <= uVar11 && (uint)(uVar14 <= uVar33) <= uVar28 - uVar11) {
    uVar15 = (uVar11 - uVar28) - (uint)(uVar14 < uVar33);
    bVar37 = 20000 < uVar14 - uVar33;
    uVar11 = uVar15 - !bVar37;
    if (uVar15 != 0 || uVar15 < bVar37) goto code_r0x0c1b5cce;
  }
  goto code_r0x0c1b5d3c;
code_r0x0c1b5c86:
  uVar28 = (uVar28 - uVar11) - (uint)(uVar33 < uVar14);
  bVar37 = 20000 < uVar33 - uVar14;
  uVar11 = uVar28 - !bVar37;
  if (uVar28 != 0 || uVar28 < bVar37) goto code_r0x0c1b5c9c;
code_r0x0c1b5d3c:
  if (pbVar23[0x90] == 0) goto code_r0x0c1b6146;
code_r0x0c1b5d46:
  uVar11 = in_r3[4];
  uVar28 = unaff_r5[4];
  uVar8 = func_0x0c43eb78((short)unaff_r5[5]);
  unaff_r7[1] = uVar8;
  iVar9 = func_0x0c43eb78((short)in_r3[5]);
  unaff_r9 = puRam200bf280;
  *(int *)puRam200bf280[0xe] = *(int *)puRam200bf280[0xe] + 1;
  *(uint *)unaff_r9[5] = in_r3[2];
  uVar34 = uRam200a1af8;
  *(uint *)(unaff_r9[5] + 4) = unaff_r5[2];
  uVar6 = func_0x0c181268(puVar30[2],uVar34);
  *(undefined2 *)unaff_r9[6] = uVar6;
  uVar34 = uRam200a1af8;
  uVar6 = func_0x0c181268(puVar30[3],uRam200a1af8);
  *(undefined2 *)(unaff_r9[6] + 2) = uVar6;
  uVar6 = func_0x0c181268(puVar30[4],uVar34);
  *(undefined2 *)(unaff_r9[6] + 4) = uVar6;
  unaff_r10 = (int *)0x200bdcbc;
  *(int *)unaff_r9[9] = iVar9 + (int)((float)uVar11 * 0.0006375) * 0x10100;
  puVar13 = (undefined4 *)((int)((float)uVar28 * 0.0006375) * 0x101);
  goto code_r0x0c1b5df2;
}


