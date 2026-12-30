// release_cancel_timer @ 0xc135b78  (thumb)

/* WARNING: Instruction at (ram,0x0c1b5b34) overlaps instruction at (ram,0x0c1b5b32)
    */

byte * release_cancel_timer(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 extraout_r1;
  byte *extraout_r1_00;
  byte *extraout_r1_01;
  char *pcVar12;
  char *pcVar13;
  byte *pbVar14;
  int *piVar15;
  short *psVar16;
  undefined2 *puVar17;
  char *pcVar18;
  byte *pbVar19;
  short *in_r3;
  int iVar20;
  int iVar21;
  uint unaff_r4;
  uint uVar22;
  byte *pbVar23;
  byte *unaff_r5;
  undefined4 *puVar24;
  undefined1 *puVar25;
  short *unaff_r6;
  undefined1 *puVar26;
  undefined4 *unaff_r7;
  byte *pbVar27;
  short *unaff_r8;
  short *unaff_r9;
  int iVar28;
  longlong *plVar29;
  int *unaff_r10;
  int unaff_r11;
  undefined1 uVar30;
  byte *pbVar31;
  char *pcVar32;
  char in_NG;
  char in_OV;
  char cVar33;
  char cVar34;
  bool bVar35;
  bool bVar36;
  char cVar37;
  undefined4 in_cr6;
  undefined4 extraout_s0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 uVar38;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  byte *unaff_s22;
  longlong lVar39;
  
  if (in_NG != in_OV) {
    unaff_r6 = in_r3;
  }
  uVar22 = unaff_r4 | 0x10000;
  unaff_r7[6] = in_r3;
LAB_0c135aee:
  while( true ) {
    pbVar19 = (byte *)unaff_r7[0x12];
    pbVar14 = (byte *)(uint)*pbVar19;
    if (pbVar14 == (byte *)0x4c) break;
    if (pbVar14 < (byte *)0x4d) {
      uVar10 = (uint)(pbVar14 + -0x20) & 0xff;
      if (uVar10 < 0x1a) {
        uVar6 = 0x3ff6c09;
LAB_0c135bf6:
        if ((int)((uVar6 >> uVar10) << 0x1f) < 0) break;
      }
    }
    else {
      if (pbVar14 == (byte *)0x4f) break;
      uVar10 = (uint)(pbVar14 + -0x68) & 0xff;
      if (uVar10 < 0x13) {
        uVar6 = 0x40211;
        goto LAB_0c135bf6;
      }
    }
    uVar10 = (int)unaff_r8 - 1;
    if (0x7f < uVar10) {
      return (byte *)0x0;
    }
    pbVar27 = (byte *)(uVar10 * 0x18);
    puVar24 = unaff_r7 + 0xe4;
    puVar11 = puVar24 + uVar10 * 6;
    if (pbVar14 < (byte *)0x79) {
      if ((byte *)0x52 < pbVar14) {
        pbVar31 = pbVar14 + -0x53;
        cVar37 = SBORROW4((int)pbVar31,0x25);
        cVar33 = (int)(pbVar14 + -0x78) < 0;
        bVar35 = pbVar31 == (byte *)0x25;
        pbVar23 = pbVar27;
        switch(pbVar31) {
        case (byte *)0x0:
          break;
        case (byte *)0x1:
        case (byte *)0x2:
        case (byte *)0x3:
        case (byte *)0x4:
        case (byte *)0x6:
        case (byte *)0x7:
        case (byte *)0x8:
        case (byte *)0x9:
        case (byte *)0xa:
        case (byte *)0xb:
        case (byte *)0xc:
        case (byte *)0xd:
        case (byte *)0xe:
        case (byte *)0xf:
        case (byte *)0x15:
        case (byte *)0x17:
        case (byte *)0x18:
        case (byte *)0x19:
        case (byte *)0x1a:
        case (byte *)0x1e:
        case (byte *)0x1f:
        case (byte *)0x21:
        case (byte *)0x23:
        case (byte *)0x24:
          coprocessor_store(0,in_cr6,unaff_r6);
          goto code_r0x0c1b5b38;
        case (byte *)0x5:
          goto FUN_0c1b5e12;
        case (byte *)0x10:
          goto FUN_0c1b5e12;
        case (byte *)0x11:
        case (byte *)0x16:
          goto FUN_0c1b5e00;
        case (byte *)0x12:
          goto FUN_0c1b5e1e;
        case (byte *)0x13:
          goto nfc_command_cb;
        case (byte *)0x14:
          goto sub_item_status_change;
        case (byte *)0x1b:
          goto get_reminder_list_for_app;
        case (byte *)0x1c:
          goto remove_reminders_from_app;
        case (byte *)0x1d:
          uVar10 = (uint)puVar11 & 0xff;
          goto code_r0x0c1b5d72;
        case (byte *)0x20:
          break;
        case (byte *)0x22:
          goto nfc_nfcid_probe_sector_callback;
        case (byte *)0x25:
          goto FUN_0c1b5e0c;
        default:
          goto LAB_0c135b34;
        }
        goto miwear_nfc_bridge_task;
      }
      if (pbVar14 == (byte *)0x45) {
        uVar6 = 0x41000;
      }
      else {
        if (pbVar14 != (byte *)0x47) goto LAB_0c135b34;
        uVar6 = 0x81000;
      }
      uVar22 = uVar22 | uVar6;
      uVar30 = 7;
    }
    else {
LAB_0c135b34:
      uVar30 = 0;
    }
    *(undefined1 *)(puVar24 + uVar10 * 6) = uVar30;
    uVar7 = unaff_r7[6];
    puVar11[1] = uVar22;
    puVar11[2] = unaff_r10;
    puVar11[3] = uVar7;
    if ((int)(uVar22 << 0x11) < 0) {
      uVar10 = (int)unaff_r10 - 1;
      if (0x7f < uVar10) {
        return (byte *)0x0;
      }
      puVar11[2] = uVar10;
      *(undefined1 *)(unaff_r7 + uVar10 * 6 + 0xe4) = 9;
      unaff_r7[uVar10 * 6 + 0xe5] = 0;
      unaff_r7[uVar10 * 6 + 0xe6] = 0;
      unaff_r7[uVar10 * 6 + 0xe7] = 0;
    }
    if ((int)(uVar22 << 0xf) < 0) {
      uVar22 = unaff_r7[6] - 1;
      if (0x7f < uVar22) {
        return (byte *)0x0;
      }
      puVar11[3] = uVar22;
      *(undefined1 *)(unaff_r7 + uVar22 * 6 + 0xe4) = 9;
      unaff_r7[uVar22 * 6 + 0xe5] = 0;
      unaff_r7[uVar22 * 6 + 0xe6] = 0;
      unaff_r7[uVar22 * 6 + 0xe7] = 0;
    }
    if (pbVar14 != (byte *)0x0) {
      pbVar19 = pbVar19 + 1;
    }
    puVar11 = (undefined4 *)unaff_r7[5];
    *puVar11 = pbVar19;
    unaff_r7[5] = puVar11 + 1;
LAB_0c135a8e:
    do {
      pcVar18 = (char *)unaff_r7[0x12];
      if (*pcVar18 == '\0') {
        puVar11 = unaff_r7 + 0xe4;
        for (psVar16 = (short *)0x0; psVar16 != unaff_r6; psVar16 = (short *)((int)psVar16 + 1)) {
          pbVar19 = unaff_r5;
          if ((int)(puVar11[1] << 0x11) < 0) {
            iVar8 = puVar11[2];
            pbVar19 = unaff_r5 + 4;
            iVar28 = *(int *)unaff_r5;
            unaff_r7[iVar8 * 6 + 0xe8] = iVar28;
            unaff_r7[iVar8 * 6 + 0xe9] = iVar28 >> 0x1f;
          }
          pbVar14 = pbVar19;
          if ((int)(puVar11[1] << 0xf) < 0) {
            iVar8 = puVar11[3];
            pbVar14 = pbVar19 + 4;
            iVar28 = *(int *)pbVar19;
            unaff_r7[iVar8 * 6 + 0xe8] = iVar28;
            unaff_r7[iVar8 * 6 + 0xe9] = iVar28 >> 0x1f;
          }
          unaff_r5 = pbVar14;
          switch(*(undefined1 *)puVar11) {
          case 0:
          case 1:
          case 2:
          case 4:
            unaff_r5 = pbVar14 + 4;
            puVar11[4] = *(undefined4 *)pbVar14;
            break;
          case 3:
            uVar22 = puVar11[1];
            if (((uVar22 & 0x240) == 0x240) || ((uVar22 & 0x40) != 0)) {
              puVar24 = (undefined4 *)((uint)(pbVar14 + 7) & 0xfffffff8);
              unaff_r5 = (byte *)(puVar24 + 2);
              uVar7 = puVar24[1];
              puVar11[4] = *puVar24;
              puVar11[5] = uVar7;
            }
            else {
              unaff_r5 = pbVar14 + 4;
              iVar8 = *(int *)pbVar14;
              if (((uVar22 & 0x220) == 0x220) ||
                 (((uVar22 & 0x20) == 0 && ((int)(uVar22 << 0x16) < 0)))) {
                puVar11[4] = iVar8;
                puVar11[5] = 0;
              }
              else {
                puVar11[4] = iVar8;
                puVar11[5] = iVar8 >> 0x1f;
              }
            }
            break;
          case 7:
            puVar24 = (undefined4 *)((uint)(pbVar14 + 7) & 0xfffffff8);
            unaff_r5 = (byte *)(puVar24 + 2);
            uVar7 = puVar24[1];
            puVar11[4] = *puVar24;
            puVar11[5] = uVar7;
            break;
          case 9:
            *(undefined1 *)puVar11 = 3;
          }
          puVar11 = puVar11 + 6;
        }
        unaff_r7[9] = unaff_r7[4];
        unaff_r7[1] = unaff_r7 + 100;
        unaff_r7[4] = 0;
        unaff_r7[3] = 0x2c6571ee;
        pbVar19 = (byte *)0x0;
        do {
          while( true ) {
            while( true ) {
              pcVar18 = (char *)unaff_r7[9];
              if (*pcVar18 == '\0') {
                return pbVar19;
              }
              if (*pcVar18 == '%') break;
              do {
                puVar25 = (undefined1 *)unaff_r7[9];
                iVar8 = (*(code *)unaff_r7[7])(*puVar25);
                if (iVar8 == -1) {
                  return pbVar19;
                }
                unaff_r7[9] = puVar25 + 1;
                pbVar19 = pbVar19 + 1;
              } while ((puVar25[1] != '\0') && (puVar25[1] != '%'));
            }
            cVar37 = pcVar18[1];
            unaff_r7[9] = pcVar18 + 1;
            if (cVar37 != '%') break;
            unaff_r7[9] = pcVar18 + 2;
            iVar8 = (*(code *)unaff_r7[7])();
            if (iVar8 == -1) {
              return pbVar19;
            }
            pbVar19 = pbVar19 + 1;
          }
          iVar8 = create_box_body(pcVar18 + 1,unaff_r7 + 9);
          if (iVar8 == 0) {
            iVar8 = unaff_r7[4];
          }
          else {
            iVar8 = iVar8 + -1;
          }
          uVar22 = unaff_r7[iVar8 * 6 + 0xe5];
          if ((int)(uVar22 << 0x11) < 0) {
            iVar28 = unaff_r7[unaff_r7[iVar8 * 6 + 0xe6] * 6 + 0xe8];
            unaff_r7[4] = unaff_r7[4] + 2;
            if (iVar28 < 0) {
              iVar28 = -iVar28;
              unaff_r7[iVar8 * 6 + 0xe5] = uVar22 & 0xfffffeff | 4;
            }
          }
          else {
            iVar28 = unaff_r7[iVar8 * 6 + 0xe6];
            unaff_r7[4] = unaff_r7[4] + 1;
          }
          uVar22 = unaff_r7[iVar8 * 6 + 0xe5];
          if ((uVar22 & 0x10000) == 0) {
            if ((int)(uVar22 << 0x10) < 0) {
              uVar10 = unaff_r7[iVar8 * 6 + 0xe7];
            }
            else {
              uVar10 = 0xffffffff;
            }
          }
          else {
            iVar20 = unaff_r7[iVar8 * 6 + 0xe7];
            unaff_r7[4] = unaff_r7[4] + 1;
            uVar10 = unaff_r7[iVar20 * 6 + 0xe8] | (int)unaff_r7[iVar20 * 6 + 0xe8] >> 0x1f;
          }
          unaff_r7[2] = (uVar22 << 0x1c) >> 0x1f;
          pbVar14 = pbVar19;
          switch(*(undefined1 *)(unaff_r7 + iVar8 * 6 + 0xe4)) {
          case 1:
            pbVar14 = (byte *)unaff_r7[iVar8 * 6 + 0xe8];
            if (pbVar14 == (byte *)0x0) {
              if ((uVar10 == 0xffffffff) || (4 < (int)uVar10)) {
                uVar10 = 5;
                pbVar14 = (byte *)0x2c657213;
                unaff_r7[iVar8 * 6 + 0xe5] = uVar22 & 0xfffffff7;
              }
              else {
                pbVar14 = (byte *)0x2c62996e;
                uVar10 = 0;
              }
            }
            else if ((uVar10 == 0xffffffff) && (uVar10 = (uint)*pbVar14, uVar10 != 0)) {
              uVar10 = func_0x0c434888(pbVar14);
            }
            uVar22 = uVar10;
            if ((int)uVar10 < 0) {
              uVar22 = 0x7fffffff;
            }
            iVar28 = iVar28 - uVar22;
            uVar6 = unaff_r7[iVar8 * 6 + 0xe5];
            uVar22 = uVar6 & 8;
            unaff_r7[6] = uVar22;
            if (uVar22 != 0) {
              iVar8 = (*(code *)unaff_r7[7])(0x22);
              if (iVar8 == -1) {
                return pbVar19;
              }
              pbVar19 = pbVar19 + 1;
            }
            uVar6 = uVar6 & 4;
            pbVar27 = pbVar19;
            iVar8 = iVar28;
            iVar20 = iVar28;
            if (uVar6 == 0) {
              while( true ) {
                pbVar27 = pbVar19 + (iVar28 - iVar8);
                iVar20 = iVar8 + -1;
                if (iVar8 < 1) break;
                iVar21 = (*(code *)unaff_r7[7])(0x20);
                iVar8 = iVar20;
                if (iVar21 == -1) {
                  return pbVar27;
                }
              }
            }
            pbVar19 = pbVar14;
            while ((pbVar23 = pbVar19 + ((int)pbVar27 - (int)pbVar14), pbVar14 + uVar10 != pbVar19
                   && (*pbVar19 != 0))) {
              iVar8 = (*(code *)unaff_r7[7])();
              pbVar19 = pbVar19 + 1;
              if (iVar8 == -1) {
                return pbVar23;
              }
            }
            pbVar14 = pbVar23;
            if (uVar6 != 0) {
              for (; 0 < (int)(pbVar23 + (iVar20 - (int)pbVar14)); pbVar14 = pbVar14 + 1) {
                iVar8 = (*(code *)unaff_r7[7])(0x20);
                if (iVar8 == -1) {
                  return pbVar14;
                }
              }
            }
            if (unaff_r7[6] != 0) {
              iVar8 = (*(code *)unaff_r7[7])(0x22);
              if (iVar8 == -1) {
                return pbVar14;
              }
              pbVar14 = pbVar14 + 1;
            }
            break;
          case 2:
            uVar6 = unaff_r7[iVar8 * 6 + 0xe8];
            if (uVar6 != 0) {
              uVar7 = 0x2c6571ee;
              if ((uVar22 & 0x1000) != 0) {
                uVar7 = 0x2c65742e;
              }
              iVar8 = 0;
              unaff_r7[5] = 0;
              unaff_r7[6] = 0x10;
              unaff_r7[3] = uVar7;
              unaff_r7[2] = 1;
              goto LAB_0c1360ba;
            }
            iVar28 = iVar28 + -5;
            iVar8 = iVar28;
            if ((uVar22 & 4) != 0) {
              while (iVar28 = iVar8 + -1, 0 < iVar8) {
                iVar8 = (*(code *)unaff_r7[7])(0x20);
                if (iVar8 == -1) {
                  return pbVar19;
                }
                pbVar19 = pbVar19 + 1;
                iVar8 = iVar28;
              }
            }
            pcVar18 = (char *)0x2c657428;
            while (*pcVar18 != '\0') {
              iVar8 = (*(code *)unaff_r7[7])();
              if (iVar8 == -1) {
                return pbVar19;
              }
              pbVar19 = pbVar19 + 1;
              pcVar18 = pcVar18 + 1;
            }
            pbVar14 = pbVar19;
            if ((uVar22 & 4) == 0) {
              for (; 0 < (int)(pbVar19 + (iVar28 - (int)pbVar14)); pbVar14 = pbVar14 + 1) {
                iVar8 = (*(code *)unaff_r7[7])(0x20);
                if (iVar8 == -1) {
                  return pbVar14;
                }
              }
            }
            break;
          case 3:
            unaff_r7[5] = uVar22 & 0x20000;
            uVar6 = unaff_r7[iVar8 * 6 + 0xe8];
            iVar8 = unaff_r7[iVar8 * 6 + 0xe9];
            if ((uVar22 & 0x20000) == 0) {
              if ((uVar22 & 0x400) == 0) {
                if ((uVar22 & 0x800) == 0) {
                  unaff_r7[5] = uVar22 & 0x200;
                  if ((uVar22 & 0x200) == 0) {
                    if (iVar8 < 0) {
                      unaff_r7[5] = 1;
                      unaff_r7[6] = 10;
                      bVar35 = uVar6 != 0;
                      uVar6 = -uVar6;
                      iVar8 = -iVar8 - (uint)bVar35;
                      goto LAB_0c1360ba;
                    }
                  }
                  else {
                    unaff_r7[5] = 0;
                  }
                  uVar7 = 10;
                  goto LAB_0c136164;
                }
                unaff_r7[5] = uVar22 & 0x1000;
                if ((uVar22 & 0x1000) == 0) {
                  unaff_r7[6] = 0x10;
                  uVar7 = 0x2c6571ee;
                }
                else {
                  unaff_r7[5] = 0;
                  unaff_r7[6] = 0x10;
                  uVar7 = 0x2c65742e;
                }
                unaff_r7[3] = uVar7;
              }
              else {
                uVar7 = 8;
LAB_0c136164:
                unaff_r7[6] = uVar7;
              }
LAB_0c1360ba:
              lVar39 = CONCAT44(iVar8,uVar6);
              if (uVar10 == 0xffffffff) {
                uVar10 = 1;
              }
              puVar11 = unaff_r7 + 99;
              while( true ) {
                if (lVar39 == 0) break;
                iVar8 = unaff_r7[6];
                lVar39 = FUN_0c486a24((int)lVar39,(int)((ulonglong)lVar39 >> 0x20),iVar8,0);
                *(undefined1 *)puVar11 = *(undefined1 *)(unaff_r7[3] + iVar8);
                puVar11 = (undefined4 *)((int)puVar11 + -1);
              }
              iVar20 = (int)unaff_r7 + (0x18c - (int)puVar11);
              iVar8 = iVar28 - iVar20;
              iVar20 = uVar10 - iVar20;
              if (unaff_r7[2] == 0) {
                if (0 < iVar20) goto LAB_0c1365d2;
              }
              else {
                if (unaff_r7[6] == 8) {
                  if (iVar20 < 1) {
                    iVar8 = iVar8 + -1;
                    *(undefined1 *)puVar11 = 0x30;
                    puVar11 = (undefined4 *)((int)puVar11 + -1);
                    goto LAB_0c1360f6;
                  }
LAB_0c1365d2:
                  iVar8 = iVar28 - uVar10;
                  iVar20 = iVar20 - (int)puVar11;
                  for (; (0 < (int)((int)puVar11 + iVar20) && (unaff_r7 + 0x12 <= puVar11));
                      puVar11 = (undefined4 *)((int)puVar11 + -1)) {
                    *(undefined1 *)puVar11 = 0x30;
                  }
                  if (unaff_r7[2] == 0) goto LAB_0c1360f6;
                }
                else if (0 < iVar20) goto LAB_0c1365d2;
                if (unaff_r7[6] == 0x10) {
                  iVar8 = iVar8 + -2;
                }
              }
LAB_0c1360f6:
              if ((uVar22 & 3) != 0 || unaff_r7[5] != 0) {
                iVar8 = iVar8 + -1;
              }
              iVar28 = iVar8;
              iVar20 = iVar8;
              if ((uVar22 & 0x104) == 0) {
                while( true ) {
                  pbVar14 = pbVar19 + (iVar8 - iVar20);
                  iVar28 = iVar20 + -1;
                  if (iVar20 < 1) break;
                  iVar21 = (*(code *)unaff_r7[7])(0x20);
                  iVar20 = iVar28;
                  if (iVar21 == -1) {
                    return pbVar14;
                  }
                }
              }
              if (unaff_r7[5] == 0) {
                if ((int)(uVar22 << 0x1e) < 0) {
                  uVar7 = 0x2b;
                  goto LAB_0c136116;
                }
                if ((int)(uVar22 << 0x1f) < 0) {
                  uVar7 = 0x20;
                  goto LAB_0c136116;
                }
              }
              else {
                uVar7 = 0x2d;
LAB_0c136116:
                iVar8 = (*(code *)unaff_r7[7])(uVar7);
                if (iVar8 == -1) {
                  return pbVar14;
                }
                pbVar14 = pbVar14 + 1;
              }
              if ((unaff_r7[2] != 0) && (unaff_r7[6] == 0x10)) {
                iVar8 = (*(code *)unaff_r7[7])(0x30);
                if (iVar8 == -1) {
                  return pbVar14;
                }
                if ((int)(uVar22 << 0x13) < 0) {
                  uVar7 = 0x58;
                }
                else {
                  uVar7 = 0x78;
                }
                iVar8 = (*(code *)unaff_r7[7])(uVar7);
                if (iVar8 == -1) {
                  return pbVar14 + 1;
                }
                pbVar14 = pbVar14 + 2;
              }
              iVar8 = iVar28;
              iVar20 = iVar28;
              pbVar19 = pbVar14;
              if ((uVar22 & 0x104) == 0x100) {
                while( true ) {
                  pbVar19 = pbVar14 + (iVar28 - iVar20);
                  iVar8 = iVar20 + -1;
                  if (iVar20 < 1) break;
                  iVar21 = (*(code *)unaff_r7[7])(0x30);
                  iVar20 = iVar8;
                  if (iVar21 == -1) {
                    return pbVar19;
                  }
                }
              }
              iVar28 = (int)pbVar19 - (int)puVar11;
              while( true ) {
                pbVar19 = (byte *)((int)puVar11 + iVar28);
                puVar11 = (undefined4 *)((int)puVar11 + 1);
                if (unaff_r7 + 99 < puVar11) break;
                iVar20 = (*(code *)unaff_r7[7])(*(undefined1 *)puVar11);
                if (iVar20 == -1) {
                  return pbVar19;
                }
              }
              pbVar14 = pbVar19;
              if ((int)(uVar22 << 0x1d) < 0) {
                for (; 0 < (int)(pbVar19 + (iVar8 - (int)pbVar14)); pbVar14 = pbVar14 + 1) {
                  iVar28 = (*(code *)unaff_r7[7])(0x20);
                  if (iVar28 == -1) {
                    return pbVar14;
                  }
                }
              }
            }
            else {
              pbVar27 = pbVar19;
              iVar8 = iVar28;
              if ((uVar22 & 4) == 0) {
                while( true ) {
                  iVar20 = iVar28 - iVar8;
                  iVar8 = iVar8 + -1;
                  pbVar27 = pbVar19 + iVar20;
                  if (iVar8 < 1) break;
                  iVar21 = (*(code *)unaff_r7[7])(0x20);
                  if (iVar21 == -1) {
                    return pbVar19 + iVar20;
                  }
                }
              }
              iVar28 = (*(code *)unaff_r7[7])(uVar6 & 0xff);
              if (iVar28 == -1) {
                return pbVar27;
              }
              pbVar14 = pbVar27 + 1;
              if ((uVar22 & 4) != 0) {
                for (; 0 < (int)(pbVar27 + (iVar8 - (int)pbVar14)); pbVar14 = pbVar14 + 1) {
                  iVar28 = (*(code *)unaff_r7[7])(0x20);
                  if (iVar28 == -1) {
                    return pbVar14;
                  }
                }
              }
            }
            break;
          case 4:
            if ((int)(uVar22 << 0x19) < 0) {
              puVar11 = (undefined4 *)unaff_r7[iVar8 * 6 + 0xe8];
              *puVar11 = pbVar19;
              puVar11[1] = (int)pbVar19 >> 0x1f;
            }
            else {
              if ((int)(uVar22 << 0x1a) < 0) {
                puVar11 = (undefined4 *)unaff_r7[iVar8 * 6 + 0xe8];
              }
              else {
                if ((uVar22 & 0x10) != 0) {
                  *(short *)unaff_r7[iVar8 * 6 + 0xe8] = (short)pbVar19;
                  break;
                }
                puVar11 = (undefined4 *)unaff_r7[iVar8 * 6 + 0xe8];
              }
              *puVar11 = pbVar19;
            }
            break;
          case 7:
            unaff_r7[10] = 0x25;
            func_0x0c4349c0(unaff_r7 + 0xb,0);
            iVar28 = func_0x0c434888(unaff_r7 + 10);
            unaff_r7[6] = 0x20 - iVar28;
            if ((int)(uVar22 << 0x12) < 0) {
              iVar28 = unaff_r7[iVar8 * 6 + 0xe6];
            }
            else if ((int)(uVar22 << 0x11) < 0) {
              iVar28 = unaff_r7[unaff_r7[iVar8 * 6 + 0xe6] * 6 + 0xe8];
            }
            else {
              iVar28 = -1;
            }
            if ((uVar22 & 0x8000) == 0) {
              if ((uVar22 & 0x10000) == 0) {
                iVar20 = -1;
              }
              else {
                iVar20 = unaff_r7[unaff_r7[iVar8 * 6 + 0xe7] * 6 + 0xe8];
              }
            }
            else {
              iVar20 = unaff_r7[iVar8 * 6 + 0xe7];
            }
            if ((int)(uVar22 << 0x1d) < 0) {
              puVar25 = (undefined1 *)((int)unaff_r7 + 0x2a);
              *(undefined1 *)((int)unaff_r7 + 0x29) = 0x2d;
            }
            else {
              puVar25 = (undefined1 *)((int)unaff_r7 + 0x29);
            }
            puVar26 = puVar25;
            if ((int)(uVar22 << 0x1e) < 0) {
              puVar26 = puVar25 + 1;
              *puVar25 = 0x2b;
            }
            iVar21 = uVar22 << 0x1f;
            bVar35 = iVar21 < 0;
            if (bVar35) {
              iVar21 = 0x20;
            }
            puVar25 = puVar26;
            if (bVar35) {
              puVar25 = puVar26 + 1;
              *puVar26 = (char)iVar21;
            }
            puVar26 = puVar25;
            if ((int)(uVar22 << 0x1c) < 0) {
              puVar26 = puVar25 + 1;
              *puVar25 = 0x23;
            }
            *puVar26 = 0;
            if (-1 < iVar28) {
              if (0x144 < iVar28) {
                iVar28 = 0x145;
              }
              iVar28 = FUN_0c13665c(puVar26,unaff_r7[6],0x2c683dc1,iVar28);
              puVar26 = puVar26 + iVar28;
              unaff_r7[6] = unaff_r7[6] - iVar28;
            }
            if (-1 < iVar20) {
              uVar38 = *(undefined8 *)(unaff_r7 + iVar8 * 6 + 0xe8);
              while( true ) {
                uVar7 = (undefined4)((ulonglong)uVar38 >> 0x20);
                iVar28 = FUN_0c4865e4((int)uVar38,uVar7,0,0x40240000);
                if (iVar28 == 0) break;
                uVar38 = FUN_0c48632c((int)uVar38,uVar7,0,0x40240000);
              }
              iVar28 = FUN_0c13665c(puVar26,unaff_r7[6],0x2c656a65);
              puVar26 = puVar26 + iVar28;
            }
            puVar25 = puVar26;
            if ((int)(uVar22 << 0x1a) < 0) {
              puVar25 = puVar26 + 1;
              *puVar26 = 0x6c;
            }
            if ((int)(uVar22 << 0xd) < 0) {
              if ((uVar22 & 0x1000) == 0) {
                uVar30 = 0x65;
              }
              else {
                uVar30 = 0x45;
              }
            }
            else if ((int)(uVar22 << 0xc) < 0) {
              if ((uVar22 & 0x1000) == 0) {
                uVar30 = 0x67;
              }
              else {
                uVar30 = 0x47;
              }
            }
            else {
              uVar30 = 0x66;
            }
            *puVar25 = uVar30;
            puVar25[1] = 0;
            FUN_0c068300(unaff_r7 + 0x12,unaff_r7 + 10,unaff_r7[iVar8 * 6 + 0xe8],
                         unaff_r7[iVar8 * 6 + 0xe9]);
            pcVar18 = (char *)(unaff_r7 + 0x12);
            while (pbVar14 = pbVar19, *pcVar18 != '\0') {
              iVar8 = (*(code *)unaff_r7[7])();
              if (iVar8 == -1) {
                return pbVar19;
              }
              pbVar19 = pbVar19 + 1;
              pcVar18 = pcVar18 + 1;
            }
          }
          unaff_r7[9] = *(undefined4 *)unaff_r7[1];
          unaff_r7[1] = (undefined4 *)unaff_r7[1] + 1;
          pbVar19 = pbVar14;
        } while( true );
      }
      unaff_r7[0x12] = pcVar18 + 1;
    } while (*pcVar18 != '%');
    if (pcVar18[1] == '%') {
      unaff_r7[0x12] = pcVar18 + 2;
      goto LAB_0c135a8e;
    }
    unaff_r8 = (short *)create_box_body(pcVar18 + 1,unaff_r7 + 0x12);
    unaff_r9 = (short *)((int)unaff_r9 + 1);
    if (unaff_r8 == (short *)0x0) {
      unaff_r8 = unaff_r9;
    }
    uVar22 = 0;
    if ((int)unaff_r6 < (int)unaff_r8) {
      unaff_r6 = unaff_r8;
    }
    unaff_r10 = (int *)0x0;
    unaff_r7[6] = 0;
  }
  pbVar14 = pbVar19 + 1;
  unaff_r7[0x12] = pbVar14;
  uVar10 = (uint)*pbVar19;
  if (uVar10 < 0x3a) {
    if (uVar10 < 0x20) {
      if (uVar10 == 0) {
        unaff_r7[0x12] = pbVar19;
      }
    }
    else {
      piVar15 = (int *)(uVar10 - 0x20);
      cVar37 = SBORROW4((int)piVar15,0x19);
      cVar33 = (int)(uVar10 - 0x39) < 0;
      cVar34 = piVar15 == (int *)0x19;
      uVar7 = 0xc135c24;
      pbVar27 = pbVar14;
      pbVar23 = pbVar19;
      switch(piVar15) {
      case (int *)0x0:
        cVar33 = '\0';
        goto code_r0x0c1b5b38;
      case (int *)0x1:
      case (int *)0x2:
      case (int *)0x4:
      case (int *)0x5:
      case (int *)0x6:
      case (int *)0x7:
      case (int *)0x8:
      case (int *)0x9:
      case (int *)0xc:
      case (int *)0xf:
        goto draw_detail_label;
      case (int *)0x3:
        goto FUN_0c1b5b50;
      case (int *)0xa:
        goto code_r0x0c1b5bc0;
      case (int *)0xb:
        goto FUN_0c1b5b40;
      case (int *)0xd:
        goto FUN_0c1b5b46;
      case (int *)0xe:
        goto SeApi_App_Disconnect_upper_layer;
      case (int *)0x10:
        goto nfc_probe_response_resp_callback;
      case (int *)0x11:
      case (int *)0x12:
      case (int *)0x13:
      case (int *)0x14:
      case (int *)0x15:
      case (int *)0x16:
      case (int *)0x17:
      case (int *)0x18:
      case (int *)0x19:
        goto update_reminder_from_app;
      }
    }
    goto LAB_0c135aee;
  }
  if (uVar10 == 0x6c) {
    if (-1 < (int)(uVar22 << 0x1a)) {
LAB_0c135cb4:
      uVar22 = uVar22 | 0x20;
      goto LAB_0c135aee;
    }
  }
  else if (uVar10 < 0x6d) {
    if (uVar10 != 0x4f) {
      if (uVar10 == 0x68) {
        uVar22 = uVar22 | 0x10;
      }
      else if (uVar10 == 0x4c) {
        uVar22 = uVar22 | 0x80;
      }
      goto LAB_0c135aee;
    }
  }
  else if (uVar10 != 0x71) {
    if (uVar10 == 0x7a) goto LAB_0c135cb4;
    goto LAB_0c135aee;
  }
  uVar22 = uVar22 | 0x40;
  goto LAB_0c135aee;
miwear_nfc_bridge_task:
  pbVar14 = *(byte **)(unaff_r9 + 0x12);
  pbVar19 = (byte *)(unaff_r7[1] + (int)puVar11 * 0x100);
nfc_nfcid_probe_sector_callback:
  *(byte **)(pbVar14 + 4) = pbVar19;
  pbVar14 = (byte *)0x0;
FUN_0c1b5e00:
  **(undefined4 **)(unaff_r9 + 0x14) = pbVar14;
remove_reminders_from_app:
  pbVar19 = (byte *)*unaff_r10;
  cVar33 = (int)pbVar19 < 0;
  bVar35 = pbVar19 == (byte *)0x0;
  cVar37 = false;
FUN_0c1b5e0c:
  pbVar23 = pbVar14;
  if (bVar35) {
    if (cVar33 != cVar37) {
      pbVar27 = pbVar19;
    }
  }
  else {
FUN_0c1b5e12:
    puVar24 = (undefined4 *)0xffffffff;
    unaff_r11 = 1;
    unaff_r9 = (short *)0x2c66bf48;
FUN_0c1b5e1e:
    puVar11 = (undefined4 *)0x200bdca7;
    pbVar19 = (byte *)0x200bdc80;
nfc_command_cb:
    do {
      uVar10 = unaff_r11 << ((uint)pbVar23 & 0xff) & 0xffffffbf;
      if (uVar10 == 0) {
sub_item_status_change:
        cVar33 = *unaff_r10 << 0x19 < 0;
        if ((bool)cVar33) {
          pbVar14 = (byte *)(uint)*(byte *)((int)puVar11 + (int)pbVar23);
get_reminder_list_for_app:
          if ((pbVar14 != (byte *)0x0) && (*(code **)(unaff_r9 + 2) != (code *)0x0)) {
            puVar24 = (undefined4 *)
                      (**(code **)(unaff_r9 + 2))
                                (*(undefined4 *)(*(int *)pbVar19 + (int)pbVar23 * 4));
            if (cVar33 != cVar37) {
              pbVar19 = (byte *)0x200bdc80;
            }
            puVar11 = (undefined4 *)0x200bdca7;
          }
        }
      }
      else if ((int)uVar10 < 0 != (bool)cVar37) {
        puVar24 = (undefined4 *)0x0;
      }
      pbVar23 = pbVar23 + 1;
      cVar37 = SBORROW4((int)pbVar23,0x14);
      unaff_r9 = unaff_r9 + 6;
    } while (pbVar23 != (byte *)0x14);
    pbVar27 = (byte *)(int)(char)puVar24;
  }
  psVar16 = *(short **)(iRam200bf280 + 0x18);
  iVar8 = *(int *)(iRam200bf280 + 0x3c);
  sVar1 = *psVar16;
  pbVar14 = *(byte **)(iVar8 + 4);
  sVar2 = psVar16[1];
  sVar3 = psVar16[2];
  uVar7 = *(undefined4 *)(iVar8 + 0x18);
  *unaff_r7 = *(undefined4 *)(iVar8 + 0xc);
  unaff_r7[1] = uVar7;
  city_list_destory();
  pbVar19 = (byte *)0x0;
  FUN_0c486a24(*(undefined4 *)unaff_r6,*(undefined4 *)(unaff_r6 + 2),1000);
  cVar34 = '\x01';
  cVar33 = '\0';
  sleep_setting_topic_push(uVar22,0,0x2c67bb5b);
  if (cVar33 != cVar37) {
    cVar37 = '\0';
    cVar33 = (int)pbVar27 < 0;
    cVar34 = pbVar27 == (byte *)0x0;
  }
  if (cVar34 == '\0') {
    cVar33 = '\0';
    pbVar19 = pbVar27;
    FUN_0c06b0e8(7,0x2c67bba2,0x2c67af66);
  }
  if (cVar33 != cVar37) {
    pbVar19 = (byte *)0x200bf280;
  }
  pbVar19 = *(byte **)pbVar19;
  pcVar18 = *(char **)(pbVar19 + 0x3c);
  cVar33 = '\0';
  cVar34 = *pcVar18 == '\0';
  cVar37 = '\0';
  if (!(bool)cVar34) {
    *pcVar18 = '\0';
    cVar34 = '\0';
    cVar33 = '\0';
    pbVar19 = *(byte **)(*(int *)(pbVar19 + 0x3c) + 4);
    pcVar18 = (char *)0x2c67af66;
    FUN_0c06b0e8(7,0x2c67bbaf);
    if (cVar33 != cVar37) {
      cVar37 = '\0';
      cVar33 = (int)pbVar27 < 0;
      cVar34 = pbVar27 == (byte *)0x0;
    }
    if (cVar34 != '\0') {
      lVar39 = create_worldclock_list();
      unaff_r5 = (byte *)((ulonglong)lVar39 >> 0x20);
      if (cVar33 != cVar37) {
        pbVar19 = *(byte **)(uVar22 + 0x10);
      }
      cVar37 = SBORROW4((int)pbVar14,(int)pbVar19);
      if (pbVar14 == pbVar19) {
        lVar4 = lVar39 - *(longlong *)(uVar22 + 0x18);
        pcVar18 = (char *)lVar4;
        pbVar23 = (byte *)((ulonglong)lVar4 >> 0x20);
        bVar35 = pcVar18 < (char *)0xf4240;
        cVar37 = SBORROW4((int)pbVar27,(int)pbVar23) !=
                 SBORROW4((int)pbVar27 - (int)pbVar23,(uint)!bVar35);
        pbVar19 = pbVar27 + (-(uint)!bVar35 - (int)pbVar23);
        cVar33 = (int)pbVar19 < 0;
        cVar34 = pbVar19 == (byte *)0x0;
        if (pbVar23 < pbVar27 || (uint)((int)pbVar27 - (int)pbVar23) < (uint)bVar35)
        goto code_r0x0c1b6146;
      }
      unaff_r6 = (short *)0x0;
      cVar33 = '\0';
      uVar10 = (uint)pbVar14 & 0xff;
      unaff_r7[10] = 0;
      unaff_r7[0xb] = 0;
      *(longlong *)(uVar22 + 0x18) = lVar39;
      *(longlong *)(unaff_r7 + 8) = lVar39;
      *(char *)(unaff_r7 + 10) = (char)pbVar14;
      *(uint *)(uVar22 + 0x10) = uVar10;
      if (uVar10 != 0) {
        bVar35 = ((uint)pbRam200bee20 & 4) != 0;
        cVar33 = (int)pbRam200bee20 << 0x1e < 0;
        bVar36 = (int)pbRam200bee20 << 0x1e == 0;
        if ((bool)cVar33) {
          pbVar14 = (byte *)0x0;
          uVar10 = uVar22 + 200;
          iVar8 = 0;
          do {
            iVar28 = FUN_0c44d548(uVar10);
            if ((cVar33 != cVar37) && (iVar28 == 0)) break;
            iVar20 = iVar8 + 1;
            cVar37 = SBORROW4(iVar20,10);
            cVar33 = iVar8 + -9 < 0;
            unaff_r6 = (short *)((int)unaff_r6 + iVar28);
            pbVar14 = pbVar14 + (int)(short)(ushort)*(byte *)(uVar10 + 8) * (int)(short)iVar28;
            uVar10 = uVar10 + 0x10;
            iVar8 = iVar20;
          } while (iVar20 != 10);
          cVar33 = '\0';
          pbVar19 = pbVar14;
          FUN_0c06b0e8(7,0x2c67bc36,0x2c67af66);
          if (cVar33 != cVar37) {
            uVar10 = (uint)*(byte *)(unaff_r7 + 10);
          }
          cVar37 = '\0';
          if (unaff_r6 != (short *)0x0) {
            if ((int)unaff_r6 < 0) {
              unaff_r6 = (short *)((uint)pbVar14 / (uint)unaff_r6);
            }
            pbVar19 = (byte *)((uint)unaff_r6 & 0xff);
            cVar37 = SBORROW4(uVar10 + 5,(int)pbVar19);
            if ((int)(uVar10 + 5) < (int)pbVar19) {
              uVar10 = 0x2c67af66;
              cVar37 = SBORROW4((int)unaff_r6,5);
              unaff_r6 = (short *)((int)unaff_r6 + -5);
              cVar33 = (int)unaff_r6 < 0;
              FUN_0c06b0e8(4,0x2c67bc52);
              if (cVar33 != cVar37) {
                uVar10 = (uint)unaff_r6 & 0xff;
              }
            }
          }
        }
        else {
          if (cVar33 != cVar37) {
            bVar35 = 0x58 < uVar10;
            cVar37 = SBORROW4(uVar10,0x59);
            bVar36 = uVar10 == 0x59;
          }
          pbVar19 = pbRam200bee20;
          if (!bVar35 || bVar36) {
            uVar10 = ((uint)pbVar14 & 3) + 0x5b;
          }
        }
        *(char *)(unaff_r7 + 10) = (char)uVar10;
        cVar33 = '\0';
        func_0x0c4349f0(uVar22 + 0x168,unaff_r7 + 8);
      }
      if (cVar33 != cVar37) {
        pbVar19 = (byte *)0x200bf280;
      }
      *(char *)((int)unaff_r7 + 0x29) =
           (char)*(undefined4 *)(*(int *)(*(int *)pbVar19 + 0x3c) + 0xc);
      iVar8 = unaff_r7[1];
      cVar37 = iVar8 < 0;
      cVar33 = '\0';
      if (iVar8 == 0) {
        uVar30 = 0;
code_r0x0c1b6048:
        if ((bool)cVar37 != false) {
          *(undefined1 *)((int)unaff_r7 + 0x2a) = uVar30;
        }
      }
      else {
        if ((bool)cVar37) {
          iVar8 = unaff_r7[1];
        }
        bVar35 = iVar8 << 0x1f < 0;
        if (bVar35) {
          uVar30 = 1;
          cVar37 = false;
          goto code_r0x0c1b6048;
        }
        if (bVar35) {
          iVar8 = unaff_r7[1];
        }
        uVar10 = iVar8 << 0x1e;
        if ((int)uVar10 < 0) {
          uVar30 = 4;
          cVar37 = false;
          goto code_r0x0c1b6048;
        }
        if ((int)uVar10 < 0) {
          uVar10 = unaff_r7[1];
        }
        cVar37 = false;
        if ((uVar10 & 0xc) != 0) {
          uVar30 = 3;
          cVar37 = false;
          goto code_r0x0c1b6048;
        }
      }
      uVar7 = FUN_0c486004((int)sVar1);
      iVar8 = FUN_0c48f2f8(uVar7);
      if (cVar37 != cVar33) {
        iVar8 = (int)sVar2;
      }
      uVar7 = FUN_0c486004(iVar8);
      uVar7 = FUN_0c48f2f8(uVar7);
      if (cVar37 != cVar33) {
        uVar7 = (int)extraout_d0;
      }
      uVar38 = FUN_0c485d6c(uVar7,(int)((ulonglong)extraout_d0 >> 0x20),(int)extraout_d0_00,
                            (int)((ulonglong)extraout_d0_00 >> 0x20));
      plVar29 = (longlong *)((ulonglong)uVar38 >> 0x20);
      uVar7 = (int)extraout_d0;
      if (cVar37 != cVar33) {
        uVar7 = (int)uVar38;
      }
      uVar9 = FUN_0c486004((int)sVar3);
      uVar9 = FUN_0c48f2f8(uVar9);
      if (cVar37 != cVar33) {
        uVar9 = uVar7;
      }
      iVar8 = (int)extraout_d0_01;
      uVar9 = FUN_0c485d6c(uVar9,plVar29,iVar8,(int)((ulonglong)extraout_d0_01 >> 0x20));
      uVar7 = extraout_s0;
      if (cVar37 != cVar33) {
        uVar7 = uVar9;
      }
      uVar38 = FUN_0c489214(uVar7);
      if (cVar37 != cVar33) {
        uVar38 = extraout_d0_02;
      }
      uRam200bed90 = FUN_0c486638((int)uVar38,(int)((ulonglong)uVar38 >> 0x20));
      if (cVar37 != cVar33) {
        unaff_r6 = (short *)0x200bedec;
      }
      pbVar27 = (byte *)0x200bed90;
      iVar28 = (int)(short)uRam200bed90 - (int)*unaff_r6;
      if (iVar28 < 0) {
        iVar28 = -iVar28;
      }
      cVar33 = SBORROW4(iVar28,100);
      cVar37 = iVar28 + -100 < 0;
      if ((100 < iVar28) && (*unaff_r6 != 0)) {
        *(undefined1 *)(unaff_r7 + 10) = 0;
        cVar37 = '\0';
        *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x1b;
        FUN_0c44cf00(unaff_r7 + 8);
        if (cVar37 != cVar33) {
          iVar8 = (int)(short)uRam200bed90;
        }
        cVar33 = SBORROW4(iVar8,(int)*unaff_r6);
        cVar37 = iVar8 - *unaff_r6 < 0;
        FUN_0c06b0e8(7,0x2c67bc66,0x2c67af66);
      }
      if (cVar37 != cVar33) {
        plVar29 = (longlong *)0x200bee10;
      }
      pcVar18 = *(char **)plVar29;
      iVar8 = *(int *)((int)plVar29 + 4);
      cVar33 = (int)unaff_r7[1] < 0;
      cVar37 = '\0';
      if (unaff_r7[1] == 0) {
code_r0x0c1b61c6:
        if (cVar33 != cVar37) {
          iVar8 = (int)*plVar29;
          pcVar18 = *(char **)((int)plVar29 + 4);
        }
        lVar39 = lVar39 - CONCAT44(pcVar18,iVar8);
        pbVar19 = (byte *)0x1ab3f00;
        uVar10 = (uint)((ulonglong)lVar39 >> 0x20);
        bVar35 = 27999999 < (uint)lVar39;
        cVar37 = SBORROW4(uVar10,(uint)!bVar35);
        unaff_r5 = (byte *)(uVar10 - !bVar35);
        cVar33 = (int)unaff_r5 < 0;
        cVar34 = unaff_r5 == (byte *)0x0;
        if (uVar10 != 0 || uVar10 < bVar35) goto code_r0x0c1b612a;
      }
      else {
        pcVar18 = (char *)(lVar39 - *plVar29);
        uVar10 = (uint)((ulonglong)(lVar39 - *plVar29) >> 0x20);
        bVar35 = (char *)0x1ab3eff < pcVar18;
        cVar37 = SBORROW4(uVar10,(uint)!bVar35);
        iVar8 = uVar10 - !bVar35;
        cVar33 = iVar8 < 0;
        cVar34 = iVar8 == 0;
        if (uVar10 == 0 && bVar35 <= uVar10) {
          if (cVar33 != cVar37) {
            iVar8 = 0;
          }
          *(char *)(unaff_r7 + 10) = (char)iVar8;
          FUN_0c44cf00(unaff_r7 + 8);
          goto code_r0x0c1b61c6;
        }
code_r0x0c1b612a:
        uVar7 = FUN_0c44cf00(unaff_r7 + 8);
        if (cVar33 != cVar37) {
          uVar7 = 6;
        }
        pbVar19 = (byte *)(uint)*(byte *)(unaff_r7 + 10);
        pcVar18 = (char *)0x2c67af66;
        FUN_0c06b0e8(uVar7,0x2c67bc79);
      }
      if (cVar33 != cVar37) {
        pbVar19 = (byte *)(uint)uRam200bed90;
      }
      *unaff_r6 = (short)pbVar19;
    }
  }
code_r0x0c1b6146:
  pbVar14 = (byte *)FUN_0c1903e8((int)unaff_d10);
  if (cVar33 != cVar37) {
    pbVar14 = unaff_s22;
  }
  pcVar32 = &UNK_0c1b6157;
  pbVar14 = (byte *)FUN_0c1903e8(pbVar14);
code_r0x0c1b6156:
  if (cVar33 != cVar37) {
    pbVar14 = (byte *)((ulonglong)unaff_d10 >> 0x20);
  }
code_r0x0c1b5c9c:
  if (cVar33 != cVar37) {
    pcVar32 = &UNK_0c1b5ca1;
    FUN_0c1903e8(pbVar14);
  }
  if (cVar33 == cVar37) goto code_r0x0c1b5ca2;
code_r0x0c1b5ac4:
  if (cVar33 != cVar37) {
    pbVar19 = (byte *)(uVar22 + 0x94);
  }
  pbVar14 = (byte *)FUN_0c1903a4(pbVar19);
  if (cVar33 != cVar37) {
    cVar33 = (int)pbVar14 < 0;
    cVar34 = pbVar14 == (byte *)0x0;
    cVar37 = '\0';
  }
  if (cVar34 == '\0') {
    return pbVar14;
  }
  unaff_d10 = CONCAT44(uVar22 + 0xa4,pbVar19);
  pbVar19 = (byte *)FUN_0c1903a4(uVar22 + 0xa4);
  if (cVar33 != cVar37) {
    cVar33 = (int)pbVar19 < 0;
    cVar34 = pbVar19 == (byte *)0x0;
    cVar37 = '\0';
  }
  if (cVar34 == '\0') {
    return pbVar19;
  }
  pbVar14 = (byte *)(uVar22 + 0xb4);
  pbVar23 = pbVar14;
draw_detail_label:
  pbVar19 = pbVar23;
  pbVar14 = (byte *)FUN_0c1903a4(pbVar14);
  if (cVar33 != cVar37) {
    cVar33 = (int)pbVar14 < 0;
    cVar34 = pbVar14 == (byte *)0x0;
    cVar37 = '\0';
  }
  if (cVar34 == '\0') {
    return pbVar14;
  }
  FUN_0c1903b4(unaff_r7 + 2,(int)unaff_d10);
  uVar7 = extraout_r1;
  if (cVar33 != cVar37) {
    uVar7 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  }
  pbVar27 = (byte *)unaff_r7[3];
  FUN_0c1903b4(unaff_r7 + 4,uVar7);
  pbVar14 = extraout_r1_00;
  if (cVar33 != cVar37) {
    pbVar14 = pbVar23;
  }
  unaff_r6 = (short *)unaff_r7[5];
  FUN_0c1903b4(unaff_r7 + 6,pbVar14);
  if (cVar33 != cVar37) {
    pbVar19 = (byte *)(uint)*(byte *)(unaff_r7 + 2);
  }
  unaff_r5 = (byte *)unaff_r7[7];
  cVar33 = (int)pbVar19 < 0;
  unaff_s22 = pbVar23;
  if (pbVar19 == (byte *)0x0) {
code_r0x0c1b5b2e:
    cVar37 = '\0';
    uVar7 = FUN_0c190382((int)unaff_d10);
    if (cVar33 != cVar37) {
      unaff_r7[1] = uVar7;
    }
code_r0x0c1b5b38:
    pbVar27 = (byte *)FUN_0c190382(unaff_s22);
FUN_0c1b5b40:
    pbVar14 = (byte *)((ulonglong)unaff_d10 >> 0x20);
    unaff_r5 = pbVar27;
FUN_0c1b5b46:
    FUN_0c190382(pbVar14);
    if (cVar33 != cVar37) {
      pbVar19 = (byte *)unaff_r7[1];
    }
FUN_0c1b5b50:
    piVar15 = (int *)0x2c67af66;
    pbVar14 = (byte *)0x7;
    cVar34 = false;
    cVar33 = false;
    uVar7 = 0x2c67bc8c;
SeApi_App_Disconnect_upper_layer:
    lVar39 = FUN_0c06b0e8(pbVar14,uVar7);
    pbVar14 = (byte *)((ulonglong)lVar39 >> 0x20);
    iVar8 = (int)lVar39;
    if (cVar33 == cVar37) {
      pbVar19 = (byte *)0x2c5ebb84;
      if (pbVar14 != (byte *)0x2c5ebb84) {
        if (lVar39 < 0x2c5ebb8400000000) {
          pbVar19 = (byte *)0x2c6418a8;
        }
        cVar37 = SBORROW4((int)pbVar14,(int)pbVar19);
        if (pbVar14 != pbVar19) goto code_r0x0c1b5bd6;
        puVar11 = (undefined4 *)(uint)*(byte *)(iVar8 + 0x90);
        cVar33 = '\0';
        FUN_0c06b0e8(6,0x2c67bb18,0x2c67af66);
        if (cVar33 != cVar37) {
          puVar11 = (undefined4 *)0x200bee20;
        }
        unaff_r5 = (byte *)(uint)unaff_r5[8];
        pbVar19 = (byte *)*puVar11;
nfc_probe_response_resp_callback:
        *(char *)(uVar22 + 0x90) = (char)unaff_r5;
        cVar33 = (int)pbVar19 << 0x1e < 0;
        cVar34 = (int)pbVar19 << 0x1e == 0;
        if (!(bool)cVar34) {
update_reminder_from_app:
          cVar33 = (int)unaff_r5 < 0;
          cVar34 = unaff_r5 == (byte *)0x0;
          cVar37 = '\0';
          if ((bool)cVar34) {
            pbVar19 = (byte *)0x2;
            cVar33 = '\0';
            *(undefined1 *)((int)unaff_r7 + 0x2a) = 2;
            uVar38 = create_worldclock_list();
            unaff_r5 = (byte *)0x0;
            if (cVar33 != cVar37) {
              *(undefined8 *)(unaff_r7 + 8) = uVar38;
            }
code_r0x0c1b5bc0:
            *(short *)(unaff_r7 + 10) = (short)unaff_r5;
            FUN_0c44cf00(unaff_r7 + 8);
            uVar7 = 0x2c67bb2b;
            while( true ) {
              cVar34 = '\0';
              cVar33 = '\0';
              FUN_0c06b0e8(6,uVar7);
              pbVar14 = extraout_r1_01;
              if (cVar33 != cVar37) break;
code_r0x0c1b5bd6:
              cVar37 = SBORROW4((int)pbVar14,0x2c67c6e8);
              cVar33 = (int)(pbVar14 + -0x2c67c6e8) < 0;
              cVar34 = pbVar14 == (byte *)0x2c67c6e8;
              pbVar19 = (byte *)0x2c67c6e8;
              if (!(bool)cVar34) break;
              pbVar19 = (byte *)(uint)unaff_r5[8];
              cVar33 = '\0';
              FUN_0c06b0e8(6,0x2c67bb37,0x2c67af66);
              if (cVar33 != cVar37) {
                pbVar19 = (byte *)(uint)unaff_r5[8];
              }
              cVar37 = SBORROW4((int)pbVar19,2);
              if (pbVar19 == (byte *)0x2) {
                cVar33 = (int)pbRam200bee20 << 0x1e < 0;
                cVar34 = (int)pbRam200bee20 << 0x1e == 0;
                pbVar19 = pbRam200bee20;
                if ((bool)cVar34) break;
                pbVar19 = (byte *)0x4;
                cVar34 = '\0';
                cVar33 = '\0';
                *(undefined1 *)((int)unaff_r7 + 0x2a) = 4;
                uVar38 = create_worldclock_list();
                if (cVar33 != cVar37) {
                  pbVar19 = (byte *)0x0;
                }
                *(undefined8 *)(unaff_r7 + 8) = uVar38;
                *(short *)(unaff_r7 + 10) = (short)pbVar19;
                FUN_0c44cf00(unaff_r7 + 8);
                if (cVar33 != cVar37) break;
              }
              cVar37 = SBORROW4((int)pbVar19,3);
              cVar33 = (int)(pbVar19 + -3) < 0;
              cVar34 = pbVar19 == (byte *)0x3;
              if (!(bool)cVar34) break;
              cVar33 = (int)pbRam200bee20 << 0x1e < 0;
              cVar34 = (int)pbRam200bee20 << 0x1e == 0;
              pbVar19 = pbRam200bee20;
              if ((bool)cVar34) break;
              pbVar19 = (byte *)0x1c;
              cVar33 = '\0';
              *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x1c;
              uVar38 = create_worldclock_list();
              if (cVar33 != cVar37) {
                pbVar19 = (byte *)0x0;
              }
              *(undefined8 *)(unaff_r7 + 8) = uVar38;
              *(short *)(unaff_r7 + 10) = (short)pbVar19;
              FUN_0c44cf00(unaff_r7 + 8);
              uVar7 = 0x2c67bb4b;
            }
          }
        }
        goto code_r0x0c1b5ac4;
      }
      cVar37 = SBORROW4((int)piVar15,1);
      iVar28 = (int)piVar15 + -1;
      cVar34 = piVar15 == (int *)0x1;
      if ((bool)cVar34) {
        cVar33 = SCARRY4(iVar8,0xa4);
        cVar37 = iVar8 + 0xa4 < 0;
        FUN_0c19034c(iVar8 + 0xa4,unaff_r5);
        if (cVar37 != cVar33) {
          piVar15 = (int *)0x200bee04;
        }
      }
      else {
        if ((int)piVar15 < 1) {
          cVar37 = SBORROW4((int)piVar15,2);
          iVar28 = (int)piVar15 + -2;
          cVar34 = piVar15 == (int *)0x2;
        }
        cVar33 = iVar28 < 0;
        if ((bool)cVar34 == false) goto code_r0x0c1b5ac4;
        cVar33 = SCARRY4(iVar8,0xb4);
        cVar37 = iVar8 + 0xb4 < 0;
        FUN_0c19034c(iVar8 + 0xb4,unaff_r5);
        if (cVar37 != cVar33) {
          piVar15 = (int *)0x200bedf8;
        }
      }
      cVar37 = SCARRY4(*piVar15,1);
      pbVar19 = (byte *)(*piVar15 + 1);
      cVar33 = (int)pbVar19 < 0;
      cVar34 = pbVar19 == (byte *)0x0;
      *piVar15 = (int)pbVar19;
    }
    goto code_r0x0c1b5ac4;
  }
  if ((bool)cVar33) {
    pbVar19 = (byte *)(uint)*(byte *)(unaff_r7 + 4);
  }
  cVar33 = (int)pbVar19 < 0;
  if (pbVar19 == (byte *)0x0) goto code_r0x0c1b5b2e;
  pbVar19 = (byte *)(uint)*(byte *)(unaff_r7 + 6);
  cVar33 = false;
  if (pbVar19 == (byte *)0x0) goto code_r0x0c1b5b2e;
  pbVar19 = *(byte **)pbVar27;
  pcVar18 = *(char **)(pbVar27 + 4);
  pbVar31 = *(byte **)unaff_r6;
  pcVar32 = *(char **)(unaff_r6 + 2);
  if (pcVar18 < pcVar32 || (uint)((int)pcVar32 - (int)pcVar18) < (uint)(pbVar19 <= pbVar31)) {
code_r0x0c1b5ca2:
    if (pcVar18 <= pcVar32 && (uint)(pbVar31 <= pbVar19) <= (uint)((int)pcVar18 - (int)pcVar32)) {
      uVar10 = (int)pbVar31 - (int)pbVar19;
      pcVar12 = pcVar32 + (-(uint)(pbVar31 < pbVar19) - (int)pcVar18);
      goto code_r0x0c1b5c6e;
    }
  }
  else {
    uVar10 = (int)pbVar19 - (int)pbVar31;
    pcVar12 = pcVar18 + (-(uint)(pbVar19 < pbVar31) - (int)pcVar32);
code_r0x0c1b5c6e:
    if (pcVar12 != (char *)0x0 || pcVar12 < (char *)(uint)(20000 < uVar10)) goto code_r0x0c1b5ce2;
  }
  pbVar23 = *(byte **)unaff_r5;
  pcVar12 = *(char **)(unaff_r5 + 4);
  bVar36 = pbVar19 <= pbVar23;
  bVar35 = pcVar18 < pcVar12 || (uint)((int)pcVar12 - (int)pcVar18) < (uint)bVar36;
  if (bVar35) {
    if ((int)(pcVar12 + (-(uint)!bVar36 - (int)pcVar18)) < 0 !=
        (SBORROW4((int)pcVar12,(int)pcVar18) != SBORROW4((int)pcVar12 - (int)pcVar18,(uint)!bVar36))
       ) {
      bVar35 = pbVar23 <= pbVar19;
    }
    cVar37 = SBORROW4((int)pcVar18,(int)pcVar12) !=
             SBORROW4((int)pcVar18 - (int)pcVar12,(uint)!bVar35);
    cVar33 = (int)(pcVar18 + (-(uint)!bVar35 - (int)pcVar12)) < 0;
    if (pcVar18 <= pcVar12 && (uint)bVar35 <= (uint)((int)pcVar18 - (int)pcVar12)) {
      pbVar14 = pbVar23 + -(int)pbVar19;
      pcVar12 = pcVar12 + (-(uint)(pbVar23 < pbVar19) - (int)pcVar18);
      bVar35 = (byte *)0x4e20 < pbVar14;
      cVar37 = SBORROW4((int)pcVar12,(uint)!bVar35);
      cVar33 = (int)((int)pcVar12 - (uint)!bVar35) < 0;
      if (pcVar12 != (char *)0x0 || pcVar12 < (char *)(uint)bVar35) {
        while( true ) {
          bVar36 = pbVar19 <= pbVar31;
          uVar10 = (int)pcVar32 - (int)pcVar18;
          bVar35 = pcVar32 <= pcVar18;
          cVar37 = SBORROW4((int)pcVar32,(int)pcVar18) != SBORROW4(uVar10,(uint)!bVar36);
          pcVar18 = pcVar32 + (-(uint)!bVar36 - (int)pcVar18);
          cVar33 = (int)pcVar18 < 0;
          cVar34 = pcVar18 == (char *)0x0;
          if (bVar35 && bVar36 <= uVar10) goto code_r0x0c1b6156;
          pcVar32 = &UNK_0c1b5ce1;
          FUN_0c1903e8((int)unaff_d10);
          if (cVar33 != cVar37) break;
code_r0x0c1b5ce2:
          pbVar14 = *(byte **)unaff_r5;
          pcVar13 = *(char **)(unaff_r5 + 4);
          bVar35 = pbVar19 <= pbVar14;
          cVar37 = SBORROW4((int)pcVar13,(int)pcVar18) !=
                   SBORROW4((int)pcVar13 - (int)pcVar18,(uint)!bVar35);
          pcVar12 = pcVar13 + (-(uint)!bVar35 - (int)pcVar18);
          cVar33 = (int)pcVar12 < 0;
          if (pcVar13 <= pcVar18 && (uint)bVar35 <= (uint)((int)pcVar13 - (int)pcVar18))
          goto code_r0x0c1b5c98;
        }
        goto code_r0x0c1b5ac4;
      }
    }
  }
  else {
    bVar35 = pbVar19 < pbVar23;
    uVar10 = (int)pbVar19 - (int)pbVar23;
    pbVar19 = (byte *)0x4e21;
    pcVar13 = pcVar18 + (-(uint)bVar35 - (int)pcVar12);
    bVar35 = 20000 < uVar10;
    cVar37 = SBORROW4((int)pcVar13,(uint)!bVar35);
    pcVar12 = pcVar13 + -(uint)!bVar35;
    cVar33 = (int)pcVar12 < 0;
    if (pcVar13 != (char *)0x0 || pcVar13 < (char *)(uint)bVar35) goto code_r0x0c1b5c98;
  }
  if (cVar33 != cVar37) {
    pbVar19 = (byte *)(uint)*(byte *)(uVar22 + 0x90);
  }
  cVar33 = (int)pbVar19 < 0;
  cVar34 = pbVar19 == (byte *)0x0;
  cVar37 = '\0';
  if ((bool)cVar34) goto code_r0x0c1b6146;
  unaff_d8 = CONCAT44((float)*(uint *)(unaff_r6 + 8) * 0.0006375,
                      (float)*(uint *)(unaff_r5 + 0x10) * 0.0006375);
  uVar7 = osSignalSet(*(undefined2 *)(unaff_r5 + 0x14));
  if (cVar33 != cVar37) {
    unaff_r7[1] = uVar7;
  }
  uVar10 = osSignalSet(unaff_r6[10]);
  if (cVar33 != cVar37) {
    pbVar19 = (byte *)0x200bf280;
  }
code_r0x0c1b5d72:
  unaff_r9 = *(short **)pbVar19;
  iVar8 = **(int **)(unaff_r9 + 0x1c);
  cVar33 = SCARRY4(iVar8,1);
  iVar8 = iVar8 + 1;
  cVar37 = iVar8 < 0;
  **(int **)(unaff_r9 + 0x1c) = iVar8;
  **(undefined4 **)(unaff_r9 + 10) = *(undefined4 *)(unaff_r6 + 4);
  uVar30 = uRam200a1af8;
  puVar17 = *(undefined2 **)(unaff_r9 + 10);
  *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(unaff_r5 + 8);
  uVar5 = reset_watchface(*(undefined4 *)(pbVar27 + 8),uVar30);
  if (cVar37 != cVar33) {
    puVar17 = *(undefined2 **)(unaff_r9 + 0xc);
  }
  *puVar17 = uVar5;
  uVar30 = uRam200a1af8;
  uVar5 = reset_watchface(*(undefined4 *)(pbVar27 + 0xc),uRam200a1af8);
  if (cVar37 != cVar33) {
    puVar17 = *(undefined2 **)(unaff_r9 + 0xc);
  }
  puVar17[1] = uVar5;
  uVar5 = reset_watchface(*(undefined4 *)(pbVar27 + 0x10),uVar30);
  if (cVar37 != cVar33) {
    pbVar19 = (byte *)(int)(float)((ulonglong)unaff_d8 >> 0x20);
  }
  *(undefined2 *)(*(int *)(unaff_r9 + 0xc) + 4) = uVar5;
  unaff_r10 = (int *)0x200bdcbc;
  **(int **)(unaff_r9 + 0x12) = uVar10 + (int)pbVar19 * 0x10100;
  puVar11 = (undefined4 *)((int)(float)unaff_d8 * 0x101);
  goto miwear_nfc_bridge_task;
code_r0x0c1b5c98:
  pbVar14 = unaff_s22;
  cVar34 = pcVar12 == (char *)0x0;
  unaff_s22 = pbVar14;
  goto code_r0x0c1b5c9c;
}


