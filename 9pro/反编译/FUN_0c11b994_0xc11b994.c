// FUN_0c11b994 @ 0xc11b994  (thumb)

/* WARNING: Instruction at (ram,0x0c19b11c) overlaps instruction at (ram,0x0c19b11a)
    */
/* WARNING: Removing unreachable block (ram,0x0c19ac80) */
/* WARNING: Removing unreachable block (ram,0x0c19ac86) */

undefined4 FUN_0c11b994(void)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  char *pcVar7;
  code *pcVar8;
  byte bVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  ushort uVar10;
  int iVar11;
  code *pcVar12;
  int iVar13;
  undefined1 uVar14;
  undefined2 in_r3;
  int *piVar15;
  uint uVar16;
  code *pcVar17;
  code *pcVar18;
  int *piVar19;
  int iVar20;
  code *unaff_r4;
  char *pcVar21;
  ushort *puVar22;
  code *pcVar23;
  ushort *puVar24;
  undefined4 *puVar25;
  code *unaff_r6;
  int *unaff_r7;
  code *unaff_r8;
  code *unaff_r9;
  undefined4 *puVar26;
  uint uVar27;
  uint uVar28;
  byte bVar29;
  uint *puVar30;
  uint *puVar33;
  code cVar34;
  bool bVar35;
  bool bVar36;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float fVar37;
  float fVar38;
  code *extraout_s15;
  code *extraout_s15_00;
  code *extraout_s15_01;
  undefined8 uVar39;
  code *in_stack_00000000;
  code *in_stack_00000004;
  int in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined1 in_stack_00000060;
  uint auStack_f0 [2];
  int iStack_e8;
  uint uStack_e4;
  undefined1 auStack_dc [196];
  code *pcStack_18;
  ushort *puStack_14;
  code *pcStack_10;
  uint *puVar31;
  uint *puVar32;
  
  *(undefined2 *)(unaff_r7 + 0xf) = in_r3;
  *(undefined1 *)((int)unaff_r7 + 0x3e) = 1;
  pcVar23 = *(code **)(unaff_r4 + 0xa8);
  *(ushort *)unaff_r4 = *(ushort *)unaff_r4 & 0xfeff;
  FUN_0c1174d2(0x200bc944);
  if (pcVar23 != (code *)0x0) {
    (*pcVar23)(0x5006,unaff_r7 + 0xf);
  }
LAB_0c11a7d4:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            do {
              do {
                do {
                  piVar15 = (int *)puRam200bcd70[1];
                  unaff_r7[0xf] = 0xff;
                } while (piVar15 == (int *)0x0);
              } while (*piVar15 == 0);
              uVar39 = FUN_0c03ca38(piVar15 + 2,unaff_r7 + 8,0xc,unaff_r7 + 0xf);
              iVar11 = (int)((ulonglong)uVar39 >> 0x20);
              pcVar23 = (code *)uVar39;
            } while (pcVar23 == (code *)0x0);
            uVar16 = unaff_r7[8];
            if (uVar16 != 0x20) break;
            sVar2 = *(short *)unaff_r7[9];
            if (sVar2 == 0x6a) {
              FUN_0c11e52c(0xb2);
            }
            else if (sVar2 == 0x6b) {
              media_protocol_parse_remove_list(0xb2,0);
            }
            else if (sVar2 == 0x69) {
              unaff_r6 = (code *)0x200bcef0;
              iVar11 = media_data_malloc_song_memory(uRam200bcf1c);
              if (iVar11 == 0x43) {
                *(undefined2 *)(unaff_r7 + 0xf) = 0x2b2;
                cVar1 = cRam200bcef1;
                unaff_r7[1] = 0x43;
                if (cVar1 == '\t') {
                  uVar14 = 2;
                }
                else {
                  uVar14 = 8;
                }
                *(undefined1 *)(unaff_r7 + 0x12) = uVar14;
                unaff_r7[0x10] = 0;
                unaff_r7[0x11] = 0;
                draw_notifications_main_list();
                iVar11 = unaff_r7[1];
              }
              else {
                *(undefined1 *)(unaff_r7 + 0xf) = 0xb2;
                cVar1 = cRam200bcef0;
                unaff_r7[0x10] = 0;
                if (cVar1 != '\0') {
                  unaff_r7[1] = iVar11;
                  draw_notifications_main_list();
                  iVar11 = unaff_r7[1];
                }
                cRam200bcef1 = '\0';
              }
              (*pcRam200bd0b4)(iVar11,unaff_r7 + 0xf);
            }
          }
          if (uVar16 < 0x21) break;
          if (uVar16 == 0x100) {
            unaff_r4[0x130] = (code)0x2;
            FUN_0c476378(0);
          }
          else {
            if (uVar16 == 0x8000) {
              category_on_create(puRam200bcd70[2]);
              btdrv_regop_tx_power_dig_comp(*puRam200bcd70);
              return 0;
            }
            if (uVar16 == 0x40) {
              uVar3 = *(undefined2 *)unaff_r7[9];
              puVar6 = (undefined2 *)FUN_0c10e820(8);
              if (puVar6 != (undefined2 *)0x0) {
                *puVar6 = uVar3;
                puVar6[3] = 0;
                FUN_0c1166b8();
              }
            }
          }
        }
        if (uVar16 != 4) break;
        puVar22 = (ushort *)unaff_r7[9];
        uVar16 = (uint)(*puVar22 >> 8);
        if (((0x6ff < *puVar22) || (*(char *)(uVar16 + 0x200a193c) == '\0')) ||
           (iVar11 = (**(code **)(*(int *)(uVar16 * 4 + 0x200a1920) + 4))(puVar22), iVar11 != 0))
        goto LAB_0c11a830;
      }
      if (uVar16 != 0x10) break;
      uVar16 = (uint)*(ushort *)unaff_r7[9];
      if (uVar16 < 5) {
        uVar27 = 0xc11b91c;
        switch(uVar16) {
        case 1:
          pcVar23 = (code *)0xa;
          *(undefined4 *)(iRam00000012 + 0x2c) = *(undefined4 *)(iVar11 + 8);
        case 2:
          *(undefined1 *)(*(int *)(pcVar23 + 8) + 0x38) = *(undefined1 *)(iVar11 + 0x10);
          *(undefined2 *)(*(int *)(pcVar23 + 8) + 0x3a) = *(undefined2 *)(iVar11 + 0xc);
          *(undefined2 *)(*(int *)(pcVar23 + 8) + 0x3c) = *(undefined2 *)(iVar11 + 0xe);
          *(undefined2 *)(*(int *)(pcVar23 + 8) + 0x3e) = *(undefined2 *)(iVar11 + 0x1c);
          *(undefined4 *)(*(int *)(pcVar23 + 8) + 0x34) = *(undefined4 *)(iVar11 + 0x18);
          *(undefined2 *)(*(int *)(pcVar23 + 8) + 0x40) = *(undefined2 *)(iVar11 + 0x1e);
          *(undefined2 *)(*(int *)(pcVar23 + 8) + 0x42) = *(undefined2 *)(iVar11 + 0x20);
          uVar16 = *(uint *)(pcVar23 + 8);
          uVar27 = (uint)*(byte *)(iVar11 + 0x22);
        case 0:
          *(char *)(uVar16 + 0x44) = (char)uVar27;
          uVar16 = *(uint *)(pcVar23 + 8);
          uVar27 = *(uint *)(iVar11 + 0x14);
        case 4:
          *(uint *)(uVar16 + 0x30) = uVar27;
          *(undefined1 *)(*(int *)(pcVar23 + 8) + 0x45) = *(undefined1 *)(iVar11 + 0x24);
          *(undefined1 *)(*(int *)(pcVar23 + 8) + 0x46) = *(undefined1 *)(iVar11 + 0x25);
          *(undefined2 *)(*(int *)(pcVar23 + 8) + 0x48) = *(undefined2 *)(iVar11 + 0x26);
          *(undefined2 *)(*(int *)(pcVar23 + 8) + 0x4a) = *(undefined2 *)(iVar11 + 0x28);
          uVar4 = FUN_0c19b8d8(*(undefined4 *)(pcVar23 + 4));
          return uVar4;
        case 3:
FUN_0c19a7d4:
          uVar4 = FUN_0c064a70(0x2c67528c);
                    /* WARNING: Read-only address (ram,0x0c11acbc) is written */
                    /* WARNING: Read-only address (ram,0x0c11acc4) is written */
                    /* WARNING: Read-only address (ram,0x0c11acc8) is written */
                    /* WARNING: Read-only address (ram,0x0c11accc) is written */
                    /* WARNING: Read-only address (ram,0x0c11acce) is written */
                    /* WARNING: Read-only address (ram,0x0c11acd0) is written */
          return uVar4;
        }
      }
      else if (uVar16 == 0x6f) {
        cRam200bd0c0 = '\0';
        FUN_0c117ef8();
      }
    }
  } while (uVar16 != 1);
  puVar22 = (ushort *)unaff_r7[9];
  if ((*puVar22 & 0xff00) != 0x4000) {
    if ((*puVar22 & 0xff00) == 0x4300) {
      *(undefined1 *)(unaff_r7 + 0xf) = 0;
      bVar29 = (byte)puVar22[4];
      uVar16 = (uint)bVar29;
      bVar36 = 5 < uVar16;
      bVar35 = uVar16 == 6;
      piVar15 = (int *)&UNK_0c11b774;
      pcVar17 = unaff_r4;
      switch(uVar16) {
      case 0:
        if (*(short *)(uVar16 + 8) == 0xd) {
          *(undefined4 *)(pcVar23 + 0x84) = 0;
          *(undefined2 *)(pcVar23 + 0x88) = 0;
          pcVar23[0x8a] = (code)0x0;
        }
        *(int *)(pcVar23 + 0x4a8) = *(int *)(pcVar23 + 0x4a8) + 1;
        uVar4 = FUN_0c187aaa(0x2c66bf40,*(undefined4 *)(pcVar23 + 4),pcVar23 + 0x58);
        return uVar4;
      case 1:
        pcVar8 = pcVar23 + 0x68;
        pcVar23 = unaff_r6;
code_r0x0c19b792:
        *(byte *)(unaff_r7 + 0x1c) = bVar29;
        *(byte *)(unaff_r7 + 0x1d) = bVar29;
        FUN_0c187aaa(pcVar8,*(undefined4 *)(*(int *)(pcVar23 + 4) + 0x20),piVar15);
        goto code_r0x0c19b7a2;
      case 2:
        goto get_oxygen_monitor_cb;
      case 3:
      case 4:
      case 5:
        goto FUN_0c19a830;
      case 6:
code_r0x0c19b8ba:
        *(byte *)(unaff_r7 + 0x18) = bVar29;
        pcVar23 = unaff_r6;
code_r0x0c19b854:
        FUN_0c187aaa(0x2c674c90,*(undefined4 *)(*(int *)(pcVar23 + 4) + 0x28),unaff_r7 + 0xc);
code_r0x0c19b862:
        uVar4 = (**(code **)(**(int **)(pcVar23 + 4) + 0x2c))();
        return uVar4;
      default:
        break;
      }
    }
    goto LAB_0c11a830;
  }
  bVar29 = *(byte *)((int)puVar22 + puVar22[2] + 8);
  uVar28 = (uint)bVar29;
  unaff_r9 = (code *)((int)puVar22 + puVar22[2] + 8);
  uVar16 = (uint)(byte)unaff_r9[1];
  uVar27 = (uint)(bVar29 >> 5);
  unaff_r6 = (code *)(uVar28 & 0xf);
  fVar37 = extraout_s13;
  fVar38 = extraout_s14;
  pcVar8 = extraout_s15;
  if (cRam200bd0c0 == '\x01') {
    unaff_r7[1] = uVar16;
    uVar39 = FUN_0c1174d2(0x200bc8a4);
    cRam200bd0c0 = '\0';
    uVar16 = unaff_r7[1];
    fVar37 = extraout_s13_00;
    fVar38 = extraout_s14_00;
    pcVar8 = extraout_s15_00;
  }
  if (unaff_r4[0xbc] == (code)0x1) {
    unaff_r8 = (code *)(uVar16 & 0x3f);
    if (uVar27 == 0) {
      if (((uVar28 & 0xd) != 1) || (unaff_r8 != (code *)0x0)) goto LAB_0c11a8ae;
LAB_0c11a8e4:
      bVar29 = *(byte *)((int)puVar22 + puVar22[2] + 8);
      unaff_r9 = (code *)(uint)bVar29;
      unaff_r8 = (code *)(uint)*(byte *)((int)puVar22 + puVar22[2] + 10);
      unaff_r6 = (code *)lvx_notification_remove_all_normal_message((uint)unaff_r9 & 0xf);
      if ((unaff_r6 != (code *)0x0) && (2 < puVar22[1])) {
        cVar34 = (code)((bVar29 & 0x10) != 0);
        puVar22[3] = 0;
        if ((bool)cVar34) {
          unaff_r4[0x131] = cVar34;
        }
        if ((bool)cVar34) {
          puVar22[3] = (ushort)(byte)cVar34;
        }
        uVar16 = *(uint *)(unaff_r6 + 0x14);
        unaff_r9 = unaff_r6 + 0x10;
        if ((uVar16 == 0) || (-1 < (int)((uint)*(ushort *)(uVar16 + 6) << 0x1f))) {
          if (((int)((uint)puVar22[3] << 0x1f) < 0) &&
             ((unaff_r6[0x1f] == (code)0x0 && (*(code **)unaff_r6 != (code *)0x0)))) {
            (**(code **)unaff_r6)(0,0x6005);
          }
          unsubscribe_home_list(unaff_r9,puVar22);
        }
        else {
          if ((uVar16 & 1) == 0) {
            pcVar23 = (code *)0x0;
            if (*(byte *)(uVar16 - 4) < 4) {
              pcVar23 = (code *)(uint)*(ushort *)((uint)*(byte *)(uVar16 - 4) * 0x10 + 0x200bbc58);
            }
          }
          else {
            pcVar23 = (code *)0x0;
          }
          if (pcVar23 < unaff_r8 + (uint)*(ushort *)(uVar16 + 4) + *(ushort *)(uVar16 + 2) + 8) {
            if ((pcVar23 == (code *)0x200) || (uVar27 = FUN_0c10ebd8(3), uVar27 == 0)) {
              *(ushort *)(uVar16 + 6) = *(ushort *)(uVar16 + 6) | 8;
            }
            else {
              func_0x0c4349f0(uVar27,uVar16,8);
              func_0x0c4349f0(*(ushort *)(uVar27 + 4) + 8 + uVar27,
                              *(ushort *)(uVar16 + 4) + 8 + uVar16,*(undefined2 *)(uVar16 + 2));
              FUN_0c10e5b0();
              if (uVar16 == *(uint *)(unaff_r6 + 0x10)) {
                app_flashlight_show_warning();
                FUN_0c10e6cc(unaff_r9);
              }
              else {
                piVar15 = (int *)(*(uint *)(unaff_r6 + 0x10) - 8);
                do {
                  piVar19 = (int *)*piVar15;
                  if ((int *)(uVar16 - 8) == piVar19) {
                    *piVar15 = *(int *)(uVar16 - 8);
                    if (uVar16 == *(uint *)(unaff_r6 + 0x14)) {
                      piVar15 = piVar15 + 2;
                    }
                    *(short *)(unaff_r6 + 0x18) = *(short *)(unaff_r6 + 0x18) + -1;
                    if (uVar16 == *(uint *)(unaff_r6 + 0x14)) {
                      *(int **)(unaff_r6 + 0x14) = piVar15;
                    }
                    *(undefined4 *)(uVar16 - 8) = 0;
                    *(undefined1 *)(uVar16 - 3) = 1;
                    break;
                  }
                  piVar15 = piVar19;
                } while (piVar19 != (int *)0x0);
                app_flashlight_show_warning();
              }
              FUN_0c10e620(uVar16);
              unsubscribe_home_list(unaff_r9,uVar27);
              uVar16 = uVar27;
            }
          }
          unaff_r8 = (code *)(uint)puVar22[1];
          if ((int)((uint)*(ushort *)(uVar16 + 6) << 0x1c) < 0) {
            FUN_0c11cd3c(unaff_r6);
            unsubscribe_home_list(unaff_r9,puVar22);
            goto LAB_0c11a7d4;
          }
          func_0x0c4349f0((uint)*(ushort *)(uVar16 + 4) + (uint)*(ushort *)(uVar16 + 2) + 8 + uVar16
                          ,puVar22[2] + 0xb + (int)puVar22,(uint)(unaff_r8 + -3) & 0xffff);
          unaff_r8 = (code *)(((uint)(unaff_r8 + -3) & 0xffff) + (uint)*(ushort *)(uVar16 + 2));
          *(short *)(uVar16 + 2) = (short)unaff_r8;
          *(ushort *)(uVar16 + 6) = puVar22[3];
          FUN_0c10e620(puVar22);
        }
        FUN_0c11cd3c(unaff_r6);
        goto LAB_0c11a7d4;
      }
    }
    else if (uVar27 == 3) {
      if (unaff_r6 == (code *)0x1) {
        if ((unaff_r8 != (code *)0x6) && ((code *)0x1 < unaff_r8 + -9)) goto LAB_0c11a8ae;
        goto LAB_0c11aa7c;
      }
      if (unaff_r6 != (code *)0x2) {
        if (((bVar29 & 0xf) != 0) || ((unaff_r8 != (code *)0x0 && (unaff_r8 != (code *)0x6))))
        goto LAB_0c11a8ae;
LAB_0c11aa28:
        uVar4 = (undefined4)((ulonglong)uVar39 >> 0x20);
        pcVar23 = (code *)uVar39;
        unaff_r9 = (code *)(puVar22[2] + 8 + (int)puVar22);
        pcVar17 = (code *)((byte)unaff_r9[1] & 0x3f);
        iVar11 = 0xc11aa48;
        switch(pcVar17) {
        case (code *)0x0:
          goto FUN_0c19b0da;
        case (code *)0x1:
        case (code *)0x2:
        case (code *)0x3:
        case (code *)0x4:
        case (code *)0x5:
          goto FUN_0c19a830;
        case (code *)0x6:
          *(short *)pcVar23 = (short)unaff_r4;
          break;
        case (code *)0x7:
          goto FUN_0c19b0e8;
        case (code *)0x8:
          break;
        default:
          goto LAB_0c11a830;
        }
        goto FUN_0c19b112;
      }
      if ((uVar16 & 0x3e) != 0) goto LAB_0c11a8ae;
LAB_0c11aaec:
      uVar27 = (uint)puVar22[2];
      unaff_r8 = *(code **)(unaff_r4 + 0xa8);
      bVar29 = *(byte *)((int)puVar22 + uVar27 + 9);
      uVar16 = bVar29 & 0x3f;
      if ((bVar29 & 0x3f) == 0) {
        pcVar17 = (code *)((int)puVar22 + uVar27 + 0xe);
        *(undefined1 *)((int)unaff_r7 + 0x3d) = *(undefined1 *)((int)puVar22 + uVar27 + 0xb);
        pcVar23 = (code *)((int)unaff_r7 + 0x3f);
        *(undefined1 *)((int)unaff_r7 + 0x3e) = *(undefined1 *)((int)puVar22 + uVar27 + 0xc);
        uVar28 = (uint)*(byte *)((int)puVar22 + uVar27 + 0xd);
        uVar27 = uVar28;
        if (2 < uVar28) {
          uVar27 = 3;
        }
        *(char *)((int)unaff_r7 + 0x3f) = (char)uVar27;
        unaff_r6 = pcVar17;
        for (; (uVar16 & 0xff) < uVar27; uVar16 = uVar16 + 1) {
          pcVar23 = pcVar23 + 1;
          *pcVar23 = *unaff_r6;
          unaff_r6 = unaff_r6 + 1;
        }
        cVar34 = pcVar17[uVar28];
        bVar29 = 0;
        if (cVar34 != (code)0x0) {
          cVar34 = (code)0x1;
        }
        pcVar17 = pcVar17 + uVar28 + 1;
        *(code *)((int)unaff_r7 + 0x43) = cVar34;
        piVar15 = unaff_r7 + 0xf;
        for (; bVar29 < *(byte *)((int)unaff_r7 + 0x43); bVar29 = bVar29 + 1) {
          uVar10 = (ushort)(byte)*pcVar17;
          if ((byte)*pcVar17 < 0xa0) {
            pcVar23 = pcVar17 + 1;
          }
          else {
            pcVar23 = pcVar17 + 2;
            uVar10 = (ushort)((*(ushort *)pcVar17 & 0xff) << 8) | *(ushort *)pcVar17 >> 8;
          }
          *(ushort *)(piVar15 + 2) = uVar10;
          cVar34 = *pcVar23;
          uVar16 = (uint)(byte)cVar34;
          if (7 < uVar16) {
            cVar34 = (code)0x8;
          }
          unaff_r6 = (code *)((int)piVar15 + 10);
          *unaff_r6 = cVar34;
          for (unaff_r9 = pcVar23 + 1;
              (int)(unaff_r9 + (-1 - (int)pcVar23)) < (int)(uint)*(byte *)((int)piVar15 + 10);
              unaff_r9 = unaff_r9 + 1) {
            unaff_r6 = unaff_r6 + 1;
            *unaff_r6 = *unaff_r9;
          }
          pcVar17 = pcVar23 + 1 + uVar16;
          piVar15 = piVar15 + 3;
        }
        uVar4 = 0x5005;
        piVar15 = unaff_r7 + 0xf;
      }
      else if (uVar16 == 1) {
        *(undefined1 *)(unaff_r7 + 6) = *(undefined1 *)((int)puVar22 + uVar27 + 0xb);
        uVar14 = uRam200bc1f6;
        *(undefined1 *)((int)unaff_r7 + 0x19) = uRam200bc1f4;
        *(undefined1 *)((int)unaff_r7 + 0x1a) = uVar14;
        *(ushort *)unaff_r4 = *(ushort *)unaff_r4 & 0xfeff;
        FUN_0c1174d2(0x200bc944);
        uVar4 = 0x5006;
        piVar15 = unaff_r7 + 6;
      }
      else {
        if (uVar16 != 2) goto LAB_0c11a830;
        *(undefined1 *)(unaff_r7 + 0xb) = 0;
        uVar4 = 0x5015;
        *(undefined1 *)((int)unaff_r7 + 0x2d) = *(undefined1 *)((int)puVar22 + uVar27 + 0xb);
        piVar15 = unaff_r7 + 0xb;
        *(undefined1 *)((int)unaff_r7 + 0x2e) = *(undefined1 *)((int)puVar22 + uVar27 + 0xc);
      }
      if (unaff_r8 != (code *)0x0) {
        (*unaff_r8)(uVar4,piVar15);
      }
    }
    else {
LAB_0c11a8ae:
      uVar39 = (**(code **)(*(int *)(unaff_r4 + 0x1d4) + 0x34))();
      uVar4 = (undefined4)((ulonglong)uVar39 >> 0x20);
      if ((int)uVar39 == 1) {
        fVar37 = extraout_s13_01;
        fVar38 = extraout_s14_01;
        pcVar8 = extraout_s15_01;
        uVar39 = CONCAT44(uVar4,1);
        if (((code *)(uint)(byte)unaff_r4[0x218] != unaff_r6) ||
           (uVar39 = CONCAT44(uVar4,1), (code *)(uint)(byte)unaff_r4[0x219] != unaff_r8))
        goto LAB_0c11ab6a;
      }
      FUN_0c115f04(puVar22);
    }
  }
  else {
LAB_0c11ab6a:
    if (uVar27 != 2) {
      if (uVar27 != 3) {
        if (uVar27 == 0) goto LAB_0c11a8e4;
        goto LAB_0c11a830;
      }
      if (unaff_r6 != (code *)0x1) {
        if ((bVar29 & 0xe) == 0) {
          if ((bVar29 & 0xf) == 0) goto LAB_0c11aa28;
        }
        else {
          if (unaff_r6 == (code *)0x2) goto LAB_0c11aaec;
          if (unaff_r6 == (code *)0xf) {
            puVar25 = (undefined4 *)0x200bc7f4;
            unaff_r9 = (code *)(puVar22[2] + 8 + (int)puVar22);
            cVar34 = unaff_r9[1];
            unaff_r8 = (code *)0x200bc800;
            do {
              puVar25 = puVar25 + 1;
              if ((code *)*puVar25 != (code *)0x0) {
                (*(code *)*puVar25)((byte)cVar34 & 0x3f | 0x80,puVar22[1],unaff_r9);
              }
            } while (puVar25 != (undefined4 *)0x200bc800);
            unaff_r6 = (code *)0x200bc800;
          }
        }
        goto LAB_0c11a830;
      }
LAB_0c11aa7c:
      pcVar17 = (code *)((ulonglong)uVar39 >> 0x20);
      pcVar23 = (code *)uVar39;
      unaff_r6 = (code *)(puVar22[2] + 8 + (int)puVar22);
      unaff_r9 = (code *)(uint)(byte)unaff_r6[2];
      unaff_r8 = (code *)((byte)unaff_r6[1] & 0x3f);
      if ((code *)0xa < unaff_r8) {
        if ((unaff_r8 == (code *)0x21) || (unaff_r8 == (code *)0x23)) {
          media_ctrl_callback(unaff_r8);
        }
        goto LAB_0c11a830;
      }
      if (unaff_r8 < (code *)0x3) goto LAB_0c11a830;
      pcVar18 = unaff_r8 + -3;
      pcVar12 = (code *)0xc11aab0;
      puVar24 = puVar22;
      puVar33 = (uint *)register0x00000054;
      switch(pcVar18) {
      case (code *)0x0:
        goto alarm_close_all;
      case (code *)0x1:
FUN_0c19a830:
        do {
          if (pcVar23 != (code *)0x0) {
            FUN_0c06b0e8(6,0x2c67527c,0x2c674d24,unaff_r7 + 0x2e);
            FUN_0c064a70(unaff_r7 + 0x2e);
          }
          do {
            while( true ) {
              pcVar7 = (char *)FUN_0c064198(puVar22);
              if (pcVar7 == (char *)0x0) {
                tms_cityConfig_update_data(puVar22);
                iVar11 = FUN_0c06e7a6(0x2c67528c,0);
                if (iVar11 == -1) {
                  return 0;
                }
                goto FUN_0c19a7d4;
              }
              pcVar21 = pcVar7 + 1;
              if (*pcVar7 != '\x04') break;
              iVar11 = func_0x0c434c78(pcVar21,0x2c62b00f);
              if (iVar11 != 0) {
                func_0x0c434c78(pcVar21,0x2c6f6a08);
              }
            }
            unaff_r7[0x2e] = 0;
            func_0x0c4349c0(unaff_r7 + 0x2f,0,0xfc);
            FUN_0c068300(unaff_r7 + 0x2e,unaff_r8,unaff_r6,pcVar21);
            iVar11 = FUN_0c066608(pcVar21,unaff_r7 + 0xe,8);
          } while (iVar11 == 0);
          pcVar23 = (code *)FUN_0c06683a(pcVar21,unaff_r9);
        } while( true );
      case (code *)0x2:
        goto FUN_0c19b1ca;
      case (code *)0x3:
        goto FUN_0c19b1bc;
      case (code *)0x4:
        pcVar23 = (code *)0xa;
        unaff_r4 = (code *)0xf8876a71;
        puVar24 = (ushort *)0xf894fa07;
      case (code *)0x5:
        cVar34 = SUB81((ulonglong)uVar39 >> 0x20,0);
        *(code *)((int)puVar24 + (int)pcVar17) = cVar34;
        pcVar17[0xc11aab0] = cVar34;
        puVar30 = auStack_f0;
        puVar31 = auStack_f0;
        puVar32 = auStack_f0;
        puVar33 = auStack_f0;
        auStack_f0[0] = (uint)(byte)pcVar17[0xc];
        puVar22 = *(ushort **)(pcVar23 + 0x14);
        unaff_r7 = &iStack_e8;
        pcStack_18 = unaff_r4;
        puStack_14 = puVar24;
        pcStack_10 = unaff_r6;
        FUN_0c06b0e8(6,0x2c6754a9,0x2c674d55,*(undefined4 *)(pcVar17 + 8));
        *(undefined4 *)(puVar22 + 0x12) = *(undefined4 *)(pcVar17 + 8);
        cVar34 = pcVar17[0xc];
        *(uint *)(puVar22 + 4) = (uint)(byte)cVar34;
        *(float *)(puVar22 + 0x16) = (float)*(ushort *)(pcVar17 + 0xe);
        *(float *)(puVar22 + 0x18) = (float)*(ushort *)(pcVar17 + 0xe);
        if (pcVar17[0x10] == (code)0x0) {
          uVar4 = *(undefined4 *)(puVar22 + 0x1a);
        }
        else {
          uVar4 = *(undefined4 *)(pcVar17 + 0x14);
        }
        *(undefined4 *)(puVar22 + 0x1a) = uVar4;
        uVar10 = (ushort)(byte)pcVar17[0x18];
        if (uVar10 != 0) {
          uVar10 = *(ushort *)(pcVar17 + 0x1c);
        }
        puVar22[1] = uVar10;
        if (pcVar17[0x20] == (code)0x0) {
          uVar10 = puVar22[3];
        }
        else {
          uVar10 = *(ushort *)(pcVar17 + 0x24);
        }
        puVar22[3] = uVar10;
        if (pcVar17[0x28] == (code)0x0) {
          uVar4 = *(undefined4 *)(puVar22 + 0xc);
        }
        else {
          uVar4 = *(undefined4 *)(pcVar17 + 0x2c);
        }
        *(undefined4 *)(puVar22 + 0xc) = uVar4;
        if (pcVar17[0x30] == (code)0x0) {
          fVar37 = *(float *)(puVar22 + 0x10);
        }
        else {
          fVar37 = (float)*(ushort *)(pcVar17 + 0x32) / 100.0;
        }
        *(float *)(puVar22 + 0x10) = fVar37;
        if (pcVar17[0x34] == (code)0x0) {
          uVar16 = *(uint *)(puVar22 + 0xe);
        }
        else {
          uVar16 = (uint)*(ushort *)(pcVar17 + 0x36);
        }
        *(uint *)(puVar22 + 0xe) = uVar16;
        if (pcVar17[0x38] == (code)0x0) {
          uVar4 = *(undefined4 *)(puVar22 + 0x1e);
        }
        else {
          uVar4 = *(undefined4 *)(pcVar17 + 0x3c);
        }
        *(undefined4 *)(puVar22 + 0x1e) = uVar4;
        if (pcVar17[0x40] == (code)0x0) {
          uVar4 = *(undefined4 *)(puVar22 + 0x20);
        }
        else {
          uVar4 = *(undefined4 *)(pcVar17 + 0x44);
        }
        *(undefined4 *)(puVar22 + 0x20) = uVar4;
        if ((pcVar17[0x18] == (code)0x0) || (*(uint *)(pcVar17 + 0x1c) == 0)) {
          fVar37 = 0.0;
        }
        else {
          fVar37 = 3600.0 / (float)*(uint *)(pcVar17 + 0x1c);
        }
        *(float *)(puVar22 + 0x22) = fVar37;
        if ((pcVar17[0x20] == (code)0x0) || (*(uint *)(pcVar17 + 0x24) == 0)) {
          fVar37 = *(float *)(puVar22 + 0x24);
        }
        else {
          fVar37 = 3600.0 / (float)*(uint *)(pcVar17 + 0x24);
        }
        *(float *)(puVar22 + 0x24) = fVar37;
        uVar16 = (uint)uRam200be40e;
        if (uVar16 == 0) {
          uVar16 = 0xb4;
        }
        uVar4 = FUN_0c0e0b08((uint)(byte)cVar34,uVar16 & 0xff);
        fVar37 = (float)uVar16 * 0.5 + 0.99999;
        uStack_e4 = (uint)(0.0 < fVar37) * (int)fVar37;
        *(undefined4 *)(puVar22 + 6) = uVar4;
        *(uint *)(puVar22 + 8) = uVar16;
        *(uint *)(puVar22 + 10) = uStack_e4 & 0xff;
        func_0x0c4349c0(auStack_dc,0,0x24);
        register0x00000054 = (BADSPACEBASE *)auStack_f0;
        if ((((pcVar17[0x48] != (code)0x0) &&
             (register0x00000054 = (BADSPACEBASE *)puVar30, pcVar17[0x50] != (code)0x0)) &&
            (pcVar12 = *(code **)(pcVar17 + 0x4c), register0x00000054 = (BADSPACEBASE *)puVar31,
            pcVar12 != (code *)0x0)) &&
           (pcVar18 = *(code **)(pcVar17 + 0x54), register0x00000054 = (BADSPACEBASE *)puVar32,
           pcVar18 != (code *)0x0)) {
          fVar37 = 3600.0;
          unaff_r4 = pcVar17;
          unaff_r6 = pcVar23;
          pcVar8 = pcVar18;
FUN_0c19b5ce:
          unaff_r7[7] = (int)pcVar18;
          uVar16 = (uint)(byte)unaff_r4[0x10];
          unaff_r7[8] = (int)(fVar37 / (float)pcVar8);
          *(undefined1 *)(unaff_r7 + 3) = 2;
          unaff_r7[4] = (int)pcVar12;
          if (uVar16 != 0) {
            uVar16 = *(uint *)(unaff_r4 + 0x14);
          }
          uVar4 = *(undefined4 *)(unaff_r6 + 0x24);
          unaff_r7[6] = uVar16;
          FUN_0c187aaa(0x2c676450,uVar4,unaff_r7 + 3);
          FUN_0c06b0e8(6,0x2c6754c3,0x2c674d55,(char)unaff_r7[3]);
          pcVar17 = unaff_r4;
          pcVar23 = unaff_r6;
          register0x00000054 = (BADSPACEBASE *)puVar33;
        }
        if ((pcVar17[0x58] != (code)0x0) && (uVar16 = *(uint *)(pcVar17 + 0x5c), uVar16 != 0)) {
          fVar38 = 3600.0 / (float)uVar16;
          uVar27 = uRam200a1ab8 & 0xffff;
          unaff_r7[7] = uVar16;
          bVar35 = uVar27 == 6;
          if (bVar35) {
            uVar27 = 4;
          }
          uVar14 = (undefined1)uVar27;
          if (!bVar35) {
            uVar14 = 3;
          }
          pcVar18 = (code *)0x0;
          uVar4 = *(undefined4 *)(pcVar23 + 0x24);
          *(undefined1 *)(unaff_r7 + 3) = uVar14;
          uVar39 = CONCAT44(uVar4,0x2c676450);
          unaff_r4 = pcVar17;
          unaff_r6 = pcVar23;
FUN_0c19b632:
          pcVar23 = unaff_r6;
          pcVar17 = unaff_r4;
          *(char *)((int)unaff_r7 + 0x26) = (char)pcVar18;
          unaff_r7[8] = (int)fVar38;
          FUN_0c187aaa((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),unaff_r7 + 3);
          FUN_0c06b0e8(6,0x2c6754c3,0x2c674d55,(char)unaff_r7[3]);
        }
        if ((pcVar17[0x60] != (code)0x0) && (pcVar17[0x61] != (code)0x0)) {
          *(code *)(unaff_r7 + 9) = pcVar17[0x61];
          uVar4 = *(undefined4 *)(pcVar23 + 0x24);
          *(undefined1 *)((int)unaff_r7 + 0x26) = 1;
          *(undefined1 *)(unaff_r7 + 3) = 6;
          FUN_0c187aaa(0x2c676450,uVar4,unaff_r7 + 3);
          *(uint *)((int)register0x00000054 + 4) = (uint)(byte)pcVar17[0x61];
          *(uint *)register0x00000054 = (uint)(byte)pcVar17[0x60];
          FUN_0c06b0e8(6,0x2c6754d4,0x2c674d55,(char)unaff_r7[3]);
        }
        if (pcVar17[0x74] != (code)0x0) {
          cVar34 = pcVar17[0x75];
          uVar16 = (uint)(byte)cVar34;
          if ((uVar16 != 0) && (pcVar17[0x61] != (code)0x0)) {
            if (*(uint *)(puVar22 + 6) < uVar16) {
              uVar14 = 0;
            }
            else if (*(uint *)(puVar22 + 6) == uVar16) {
              uVar14 = 2;
            }
            else {
              uVar14 = 1;
            }
            *(code *)(unaff_r7 + 9) = pcVar17[0x61];
            *(undefined1 *)(unaff_r7 + 3) = 5;
            uVar4 = *(undefined4 *)(pcVar23 + 0x24);
            *(undefined1 *)((int)unaff_r7 + 0x26) = uVar14;
            *(code *)((int)unaff_r7 + 0x25) = cVar34;
            FUN_0c187aaa(0x2c676450,uVar4,unaff_r7 + 3);
            FUN_0c06b0e8(6,0x2c6754c3,0x2c674d55,(char)unaff_r7[3]);
          }
        }
        *(uint *)register0x00000054 = (uint)(byte)pcVar17[0x74];
        FUN_0c06b0e8(6,0x2c675517,0x2c674d55,pcVar17[0x75]);
        if (*(char *)(*(int *)(pcVar23 + 4) + 0x4ae) != '\0') {
          func_0x0c4349c0(unaff_r7 + 0xc,0,0xa0);
          uVar39 = FUN_0c19a4f4();
          *(undefined8 *)(unaff_r7 + 0xc) = uVar39;
          pcVar8 = (code *)0x2c674c90;
          *(undefined2 *)(unaff_r7 + 0xe) = (undefined2)uRam200a1ab8;
          piVar15 = unaff_r7 + 0xc;
          unaff_r7[0xf] = *(int *)(*(int *)(pcVar23 + 0xc) + 0xc);
          unaff_r7[0x10] = *(int *)(puVar22 + 0x12);
          *(char *)(unaff_r7 + 0x11) = (char)*(undefined4 *)(puVar22 + 4);
          *(ushort *)((int)unaff_r7 + 0x46) =
               (ushort)(0.0 < *(float *)(puVar22 + 0x18)) * (short)(int)*(float *)(puVar22 + 0x18);
          *(code *)(unaff_r7 + 0x12) = pcVar17[0x28];
          unaff_r7[0x13] = *(int *)(pcVar17 + 0x2c);
          *(code *)(unaff_r7 + 0x14) = pcVar17[0x10];
          unaff_r7[0x15] = *(int *)(pcVar17 + 0x14);
          *(code *)(unaff_r7 + 0x16) = pcVar17[0x18];
          unaff_r7[0x17] = *(int *)(pcVar17 + 0x1c);
          bVar29 = 0;
          *(undefined1 *)(unaff_r7 + 0x18) = 0;
          *(undefined1 *)(unaff_r7 + 0x1a) = 0;
          goto code_r0x0c19b792;
        }
code_r0x0c19b7a2:
        if (*(int *)(*(int *)(pcVar23 + 4) + 0x28) == -1) goto code_r0x0c19b862;
        func_0x0c4349c0(unaff_r7 + 0xc,0,0xa0);
        uVar39 = FUN_0c19a4f4();
        *(undefined8 *)(unaff_r7 + 0xc) = uVar39;
        uVar16 = uRam200a1ab8 & 0xffff;
        *(undefined2 *)(unaff_r7 + 0xe) = (undefined2)uRam200a1ab8;
        *(char *)(unaff_r7 + 0x11) = (char)*(undefined4 *)(puVar22 + 4);
        piVar15 = *(int **)(pcVar23 + 0x10);
        uVar28 = piVar15[3];
        bVar36 = 4 < uVar28;
        bVar35 = uVar28 == 5;
        uVar27 = uVar28;
        if (uVar28 < 6) {
          uVar27 = 1;
        }
        unaff_r6 = pcVar23;
        if (uVar28 < 6) {
          *(char *)((int)unaff_r7 + 0x96) = (char)uVar27;
        }
get_oxygen_monitor_cb:
        if (bVar36 && !bVar35) {
          *(char *)((int)unaff_r7 + 0x96) = (char)piVar15[3];
        }
        else {
          *(char *)((int)unaff_r7 + 0x97) = (char)piVar15[3];
        }
        *(ushort *)((int)unaff_r7 + 0x46) =
             (ushort)(0.0 < *(float *)(puVar22 + 0x18)) * (short)(int)*(float *)(puVar22 + 0x18);
        unaff_r7[0x30] = piVar15[0xf];
        unaff_r7[0x31] = piVar15[0x10];
        unaff_r7[0x17] = *(int *)(pcVar17 + 0x1c);
        unaff_r7[0x15] = *(int *)(pcVar17 + 0x14);
        unaff_r7[0x19] = *(int *)(puVar22 + 0x22);
        unaff_r7[0x2f] = piVar15[10];
        *(undefined1 *)((int)unaff_r7 + 0xc9) = uRam200be600;
        unaff_r7[0x10] = *(int *)(pcVar17 + 8);
        *(undefined1 *)((int)unaff_r7 + 0xa6) = 1;
        *(undefined1 *)(unaff_r7 + 0x2e) = 1;
        *(undefined1 *)(unaff_r7 + 0x14) = 1;
        *(undefined1 *)(unaff_r7 + 0x18) = 1;
        pcVar23 = unaff_r6;
        if (uVar16 < 0x2c6) {
          if (uVar16 < 0x2c4) {
            if ((0xe < uVar16 - 1) || (-1 < (int)((0x8076U >> (uVar16 & 0xff)) << 0x1f)))
            goto code_r0x0c19b8ac;
          }
          else {
            *(undefined1 *)(unaff_r7 + 0x32) = 1;
          }
        }
        else if (uVar16 != 0x2c6) {
code_r0x0c19b8ac:
          bVar29 = 0;
          *(undefined1 *)((int)unaff_r7 + 0xa6) = 0;
          *(undefined1 *)(unaff_r7 + 0x2e) = 0;
          *(undefined1 *)(unaff_r7 + 0x14) = 0;
          goto code_r0x0c19b8ba;
        }
        goto code_r0x0c19b854;
      case (code *)0x6:
        goto FUN_0c19b5ce;
      case (code *)0x7:
        goto FUN_0c19b632;
      default:
        goto LAB_0c11a830;
      }
    }
    if ((unaff_r6 == (code *)((byte)unaff_r4[0x134] & 0xf)) &&
       (((byte)unaff_r9[1] & 0x3f) == ((byte)unaff_r4[0x135] & 0x3f))) {
      if (unaff_r6 == (code *)0x2) {
        uVar16 = (uint)puVar22[2];
        pcVar23 = *(code **)(unaff_r4 + 0xa8);
        bVar29 = *(byte *)((int)puVar22 + uVar16 + 9);
        puVar5 = *(undefined1 **)(unaff_r4 + 0x138);
        bVar9 = bVar29 & 0x3f;
        if (bVar9 == 1) {
          cVar1 = *(char *)((int)puVar22 + uVar16 + 0xb);
          *(undefined1 *)((int)unaff_r7 + 0x3d) = 0;
          *(char *)(unaff_r7 + 0xf) = cVar1;
          *(undefined1 *)((int)unaff_r7 + 0x3d) = *puVar5;
          *(undefined1 *)((int)unaff_r7 + 0x3e) = puVar5[1];
          if ((unaff_r4[0x1f8] == (code)0x20) && (cVar1 == '\0')) goto LAB_0c11ac7a;
          uVar4 = 0x5006;
          *(ushort *)unaff_r4 = *(ushort *)unaff_r4 & 0xfeff;
          piVar15 = unaff_r7 + 0xf;
        }
        else if (bVar9 == 3) {
          piVar15 = unaff_r7 + 0xb;
          *(undefined1 *)(unaff_r7 + 0xb) = *(undefined1 *)((int)puVar22 + uVar16 + 0xb);
          *(undefined1 *)((int)unaff_r7 + 0x2d) = 0;
          uVar4 = 0x5014;
          *(undefined1 *)((int)unaff_r7 + 0x2d) = *puVar5;
        }
        else {
          if ((bVar29 & 0x3f) != 0) goto LAB_0c11ac7a;
          cVar1 = *(char *)((int)puVar22 + uVar16 + 0xb);
          *(char *)(unaff_r7 + 6) = cVar1;
          if (cVar1 == '\0') {
            *(undefined1 *)((int)unaff_r7 + 0x19) = *(undefined1 *)((int)puVar22 + uVar16 + 0xc);
          }
          else {
            *(byte *)((int)unaff_r7 + 0x19) = bVar9;
          }
          uVar4 = 0x5004;
          piVar15 = unaff_r7 + 6;
        }
        if (pcVar23 != (code *)0x0) {
          (*pcVar23)(uVar4,piVar15);
        }
      }
      else if (unaff_r6 < (code *)0x3) {
        if ((bVar29 & 0xf) == 0) {
          iVar11 = puVar22[2] + 8 + (int)puVar22;
          uVar16 = *(byte *)(iVar11 + 1) & 0x3f;
          switch(uVar16) {
          case 0:
            unaff_r8 = (code *)0x1;
            uVar4 = 0x2c6752f6;
            unaff_r9 = (code *)0x2c674cc0;
            break;
          case 1:
            uVar4 = 2;
            break;
          case 2:
            FUN_0c474b38(unaff_r7 + 1,0x7fffffff);
            pcVar23 = (code *)unaff_r7[3];
            pcVar17 = unaff_r6 + (int)pcVar23;
            for (; pcVar23 != pcVar17; pcVar23 = pcVar23 + 1) {
              if (pcVar23 != (code *)0x0) {
                *pcVar23 = (code)0x0;
              }
            }
            unaff_r7[3] = (int)pcVar23;
            FUN_0c187582(puVar22,unaff_r7 + 1);
            uVar4 = FUN_0c474b16(unaff_r7 + 1);
            return uVar4;
          case 3:
            if (0x67 < (int)unaff_r4) {
              puVar22 = (ushort *)((int)puVar22 << 1);
            }
            unaff_r4 = (code *)0x2c01f814;
          case 4:
            *(short *)((int)unaff_r4 * 2) = (short)puVar22;
            *(short *)(&stack0x000002f0 + (int)unaff_r4) = (short)unaff_r6;
            *(short *)(iVar11 + (int)puVar22) = (short)puVar22;
            uRam200a1ab4 = 0xf8b5fbe8;
            uRam200a1ab8 = 0xf1099004;
            uVar4 = *(undefined4 *)(iRam200be624 + 0x10);
            iRam200a1ab0 = iRam200a1ab0 + 1;
            func_0x0c4349c0(&stack0x00000000,0,0x68);
            in_stack_00000000 = (code *)CONCAT31(in_stack_00000000._1_3_,8);
            in_stack_00000060 = 0x18;
            in_stack_00000008 = iRam200a1ab0;
            in_stack_0000000c = uRam200a1ab4;
            in_stack_00000010 = uRam200a1ab8;
            uVar4 = FUN_0c187aaa(0x2c673004,uVar4,&stack0x00000000);
            return uVar4;
          case 5:
            unaff_r7[0x26] = uVar16;
            *unaff_r7 = (int)unaff_r6;
            func_0x0c513950();
            iVar11 = FUN_0c17fd9c(*unaff_r7);
            if (iVar11 == 0) {
              FUN_0c06b0e8(3,0x2c6753b0,0x2c674cc0);
              uVar4 = extraout_r1;
            }
            else {
              func_0x0c5131a8(unaff_r7 + 1,iVar11,*unaff_r7);
              iVar13 = func_0x0c5138d0(unaff_r7 + 1,0x2c7cd844,unaff_r7 + 0x26);
              if (iVar13 == 0) {
                FUN_0c06b0e8(3,0x2c6753c2,0x2c674cc0,*unaff_r7);
              }
              else {
                in_stack_00000000 = unaff_r6;
                in_stack_00000004 = unaff_r6;
                FUN_0c3b9cb4(*(undefined4 *)(puVar22 + 10),10,iVar11,*unaff_r7);
              }
              FUN_0c17fdac(iVar11);
              uVar4 = extraout_r1_00;
            }
            uVar4 = FUN_0c198384(puVar22,uVar4,3600000,0);
            return uVar4;
          default:
            goto LAB_0c11ac7a;
          }
          in_stack_00000000 = unaff_r8;
          FUN_0c06b0e8(6,0x2c6752ff,unaff_r9,uVar4);
                    /* WARNING: Read-only address (ram,0x0c11acc4) is written */
          uRam0c11acc4 = SUB41(unaff_r8,0);
                    /* WARNING: Read-only address (ram,0x0c11acbc) is written */
          uRam0c11acbc = 2;
                    /* WARNING: Read-only address (ram,0x0c11acce) is written */
          uRam0c11acce = 0;
                    /* WARNING: Read-only address (ram,0x0c11acd0) is written */
          uRam0c11acd0 = 0;
                    /* WARNING: Read-only address (ram,0x0c11accc) is written */
          uRam0c11accc = 0;
          uRam0c11acc8 = uVar4;
                    /* WARNING: Read-only address (ram,0x0c11acc8) is written */
          unaff_r7[1] = 0;
          unaff_r7[2] = 0;
          unaff_r7[3] = 0;
          widget_structure_update(unaff_r7 + 1,0x70);
          uVar4 = func_0x0c513c84(unaff_r8,0xc11acbc,unaff_r7[1],unaff_r7[2] - unaff_r7[1]);
          in_stack_00000000 = (code *)&UNK_0c218a19;
          in_stack_00000004 = (code *)0xc11acbc;
          FUN_0c3b9cb4(*(undefined4 *)(unaff_r6 + 0x14),10,unaff_r7[1],uVar4);
          FUN_0c187518(unaff_r7 + 1);
          uVar4 = FUN_0c06b0e8(6,0x2c675314,unaff_r9,puVar22);
          return uVar4;
        }
        if (unaff_r6 == (code *)0x1) goto LAB_0c11ac3c;
      }
      else if ((unaff_r6 == (code *)0xf) && (*(code **)(unaff_r4 + 0x140) != (code *)0x0)) {
        (**(code **)(unaff_r4 + 0x140))
                  (*(byte *)((int)puVar22 + puVar22[2] + 9) & 0x3f | 0x40,puVar22[1]);
      }
      goto LAB_0c11ac7a;
    }
    if (((unaff_r6 != (code *)0x1) || (((byte)unaff_r9[1] & 0x3f) != 3)) ||
       (unaff_r4[0x1cf] != (code)0x0)) goto LAB_0c11a830;
    unaff_r4[0x1cf] = (code)0x1;
LAB_0c11ac3c:
    uVar16 = (uint)puVar22[2];
    unaff_r6 = (code *)(*(byte *)((int)puVar22 + uVar16 + 9) & 0x3f);
    switch(unaff_r6) {
    case (code *)0x0:
      uVar4 = 0x4001;
      uVar14 = *(undefined1 *)((int)puVar22 + uVar16 + 0xb);
      goto LAB_0c11af80;
    case (code *)0x1:
      draw_media_prompt(0x500a,*(undefined1 *)((int)puVar22 + uVar16 + 0xb));
      goto LAB_0c11ae5a;
    case (code *)0x3:
      uVar4 = 0x4000;
      uVar14 = *(undefined1 *)((int)puVar22 + uVar16 + 0xb);
      goto LAB_0c11af80;
    case (code *)0x4:
      uVar4 = 0x4003;
      uVar14 = *(undefined1 *)((int)puVar22 + uVar16 + 0xb);
LAB_0c11af80:
      read_order_info_list_from_storage(uVar4,uVar14);
      break;
    case (code *)0x6:
      media_data_get_curr_song_url
                (*(undefined1 *)((int)puVar22 + uVar16 + 0xb),**(undefined1 **)(unaff_r4 + 0x138),0)
      ;
      break;
    case (code *)0xb:
      draw_media_prompt(0x500c,*(undefined1 *)((int)puVar22 + uVar16 + 0xb));
    }
LAB_0c11ac7a:
    unaff_r6 = (code *)0x1;
LAB_0c11ae5a:
    unaff_r4[0x13c] = (code)0x0;
    func_0x0c4349c0(0x200bc87c,0,2);
    if (unaff_r4[0x1cf] != (code)0x1) {
      FUN_0c11ce00();
    }
    if (unaff_r6 == (code *)0x0) goto LAB_0c11a7d4;
  }
LAB_0c11a830:
  FUN_0c10e620(puVar22);
  goto LAB_0c11a7d4;
alarm_close_all:
  while( true ) {
    iVar13 = (int)uVar39 + (int)((ulonglong)uVar39 >> 0x20);
    *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(pcVar18 + (int)unaff_r6 * 4);
    *(int **)(iVar13 + 8) = unaff_r7 + 2;
    iVar11 = (int)unaff_r6 * 0xc;
    *(undefined2 *)(iVar13 + 0xc) = 4;
    unaff_r6 = unaff_r6 + 1;
    iVar20 = *(int *)unaff_r4 + iVar11;
    if ((int)((uint)*(byte *)(*(int *)unaff_r4 + iVar11) << 0x1f) < 0) {
      iVar20 = *(int *)(iVar20 + 8);
    }
    else {
      iVar20 = iVar20 + 1;
    }
    *(int *)(iVar13 + 0x10) = iVar20;
    if ((code *)(uVar28 * (*(int *)(unaff_r4 + 4) - *(int *)unaff_r4 >> 2)) <= unaff_r6) break;
    *unaff_r7 = *(int *)unaff_r9 + (int)unaff_r6 * 7;
    puVar24 = (ushort *)FUN_0c17fd9c(9);
    iVar13 = unaff_r7[0xb];
    *(ushort **)(iVar13 + (int)unaff_r6 * 4) = puVar24;
    *puVar24 = (ushort)(bVar29 >> 5);
    iVar11 = *(int *)(iVar13 + (int)unaff_r6 * 4);
    unaff_r7[1] = iVar13;
    func_0x0c4349f0(iVar11 + 2,*unaff_r7,7);
    uVar39 = CONCAT44((int)unaff_r6 * 0x14,unaff_r7[8]);
    pcVar18 = (code *)unaff_r7[1];
    *(undefined1 *)(unaff_r7[8] + (int)unaff_r6 * 0x14) = 0;
  }
  unaff_r7[4] = unaff_r7[8];
  *(short *)(unaff_r7 + 3) = (short)puVar22;
  widget_structure_update(unaff_r7 + 5,(int)puVar22 * 0xef + 200);
  in_stack_00000000 = (code *)unaff_r7[5];
  in_stack_00000004 = (code *)(unaff_r7[6] - (int)in_stack_00000000);
  puVar22 = (ushort *)bg_grad(4,6,unaff_r7 + 3,8);
  puVar26 = (undefined4 *)unaff_r7[0xc];
  for (puVar25 = (undefined4 *)unaff_r7[0xb]; puVar26 != puVar25; puVar25 = puVar25 + 1) {
    FUN_0c17fdac(*puVar25);
  }
  FUN_0c187518(unaff_r7 + 0xb);
  pcVar23 = (code *)(unaff_r7 + 8);
FUN_0c19b0da:
  FUN_0c187518(pcVar23);
  pcVar17 = (code *)0xaaaaaaab;
  iVar11 = *(int *)(unaff_r4 + 4) - *(int *)unaff_r4 >> 2;
FUN_0c19b0e8:
  uVar27 = 0x2c675414;
  FUN_0c06b0e8(6,0x2c675402,0x2c674cc0,iVar11 * (int)pcVar17);
  unaff_r6 = *(code **)(unaff_r4 + 4);
  pcVar12 = (code *)0x2c674cc0;
  for (unaff_r4 = (code *)(*(int *)unaff_r4 + 1); unaff_r6 != unaff_r4 + -1;
      unaff_r4 = unaff_r4 + 0xc) {
    pcVar18 = unaff_r4;
    unaff_r9 = pcVar12;
    if ((int)((uint)(byte)unaff_r4[-1] << 0x1f) < 0) {
      pcVar18 = *(code **)(unaff_r4 + 7);
    }
FUN_0c19b1bc:
    FUN_0c06b0e8(6,uVar27,pcVar12,pcVar18);
    pcVar12 = unaff_r9;
  }
  if (puVar22 == (ushort *)0x0) {
    pcVar23 = (code *)0x3;
FUN_0c19b1ca:
    uVar4 = 0x2c675459;
  }
  else {
    pcVar17 = (code *)&UNK_0c218a51;
    uVar4 = 0xb;
    iVar11 = unaff_r7[5];
FUN_0c19b112:
    in_stack_00000000 = pcVar17;
    in_stack_00000004 = unaff_r8;
    FUN_0c3b9cb4(*(undefined4 *)(unaff_r8 + 0x14),uVar4,iVar11,puVar22);
    pcVar23 = (code *)0x7;
    uVar4 = 0x2c675423;
  }
  FUN_0c06b0e8(pcVar23,uVar4,0x2c674cc0);
  uVar4 = FUN_0c187518(unaff_r7 + 5);
  return uVar4;
}


