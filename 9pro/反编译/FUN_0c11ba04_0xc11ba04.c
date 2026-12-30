// FUN_0c11ba04 @ 0xc11ba04  (thumb)

/* WARNING: Instruction at (ram,0x0c19b11c) overlaps instruction at (ram,0x0c19b11a)
    */
/* WARNING: Removing unreachable block (ram,0x0c19ac80) */
/* WARNING: Removing unreachable block (ram,0x0c19ac86) */

int FUN_0c11ba04(void)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  char *pcVar8;
  code *pcVar9;
  byte bVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  ushort uVar11;
  code *pcVar12;
  code *pcVar13;
  int iVar14;
  undefined1 uVar15;
  int *piVar16;
  uint uVar17;
  code *pcVar18;
  code *pcVar19;
  int *piVar20;
  code *in_r3;
  int iVar21;
  code *unaff_r4;
  char *pcVar22;
  ushort *puVar23;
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
  
code_r0x0c11ba04:
  iVar6 = unaff_r7[1];
LAB_0c11ba0a:
  (*in_r3)(iVar6,unaff_r7 + 0xf);
LAB_0c11a7d4:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            do {
              do {
                do {
                  piVar16 = (int *)puRam200bcd70[1];
                  unaff_r7[0xf] = 0xff;
                } while (piVar16 == (int *)0x0);
              } while (*piVar16 == 0);
              uVar39 = FUN_0c03ca38(piVar16 + 2,unaff_r7 + 8,0xc,unaff_r7 + 0xf);
              iVar6 = (int)((ulonglong)uVar39 >> 0x20);
              pcVar12 = (code *)uVar39;
            } while (pcVar12 == (code *)0x0);
            uVar17 = unaff_r7[8];
            if (uVar17 != 0x20) break;
            sVar2 = *(short *)unaff_r7[9];
            if (sVar2 == 0x6a) {
              FUN_0c11e52c(0xb2);
            }
            else {
              if (sVar2 != 0x6b) goto code_r0x0c11b9ce;
              media_protocol_parse_remove_list(0xb2,0);
            }
          }
          if (uVar17 < 0x21) break;
          if (uVar17 == 0x100) {
            unaff_r4[0x130] = (code)0x2;
            FUN_0c476378(0);
          }
          else {
            if (uVar17 == 0x8000) {
              category_on_create(puRam200bcd70[2]);
              btdrv_regop_tx_power_dig_comp(*puRam200bcd70);
              return 0;
            }
            if (uVar17 == 0x40) {
              uVar3 = *(undefined2 *)unaff_r7[9];
              puVar7 = (undefined2 *)FUN_0c10e820(8);
              if (puVar7 != (undefined2 *)0x0) {
                *puVar7 = uVar3;
                puVar7[3] = 0;
                FUN_0c1166b8();
              }
            }
          }
        }
        if (uVar17 != 4) break;
        puVar23 = (ushort *)unaff_r7[9];
        uVar17 = (uint)(*puVar23 >> 8);
        if (((0x6ff < *puVar23) || (*(char *)(uVar17 + 0x200a193c) == '\0')) ||
           (iVar6 = (**(code **)(*(int *)(uVar17 * 4 + 0x200a1920) + 4))(puVar23), iVar6 != 0))
        goto LAB_0c11a830;
      }
      if (uVar17 != 0x10) break;
      uVar17 = (uint)*(ushort *)unaff_r7[9];
      if (uVar17 < 5) {
        uVar27 = 0xc11b91c;
        switch(uVar17) {
        case 1:
          pcVar12 = (code *)0xa;
          *(undefined4 *)(iRam00000012 + 0x2c) = *(undefined4 *)(iVar6 + 8);
        case 2:
          *(undefined1 *)(*(int *)(pcVar12 + 8) + 0x38) = *(undefined1 *)(iVar6 + 0x10);
          *(undefined2 *)(*(int *)(pcVar12 + 8) + 0x3a) = *(undefined2 *)(iVar6 + 0xc);
          *(undefined2 *)(*(int *)(pcVar12 + 8) + 0x3c) = *(undefined2 *)(iVar6 + 0xe);
          *(undefined2 *)(*(int *)(pcVar12 + 8) + 0x3e) = *(undefined2 *)(iVar6 + 0x1c);
          *(undefined4 *)(*(int *)(pcVar12 + 8) + 0x34) = *(undefined4 *)(iVar6 + 0x18);
          *(undefined2 *)(*(int *)(pcVar12 + 8) + 0x40) = *(undefined2 *)(iVar6 + 0x1e);
          *(undefined2 *)(*(int *)(pcVar12 + 8) + 0x42) = *(undefined2 *)(iVar6 + 0x20);
          uVar17 = *(uint *)(pcVar12 + 8);
          uVar27 = (uint)*(byte *)(iVar6 + 0x22);
        case 0:
          *(char *)(uVar17 + 0x44) = (char)uVar27;
          uVar17 = *(uint *)(pcVar12 + 8);
          uVar27 = *(uint *)(iVar6 + 0x14);
        case 4:
          *(uint *)(uVar17 + 0x30) = uVar27;
          *(undefined1 *)(*(int *)(pcVar12 + 8) + 0x45) = *(undefined1 *)(iVar6 + 0x24);
          *(undefined1 *)(*(int *)(pcVar12 + 8) + 0x46) = *(undefined1 *)(iVar6 + 0x25);
          *(undefined2 *)(*(int *)(pcVar12 + 8) + 0x48) = *(undefined2 *)(iVar6 + 0x26);
          *(undefined2 *)(*(int *)(pcVar12 + 8) + 0x4a) = *(undefined2 *)(iVar6 + 0x28);
          iVar6 = FUN_0c19b8d8(*(undefined4 *)(pcVar12 + 4));
          return iVar6;
        case 3:
          goto FUN_0c19a7d4;
        }
      }
      else if (uVar17 == 0x6f) {
        cRam200bd0c0 = '\0';
        FUN_0c117ef8();
      }
    }
  } while (uVar17 != 1);
  puVar23 = (ushort *)unaff_r7[9];
  if ((*puVar23 & 0xff00) != 0x4000) {
    if ((*puVar23 & 0xff00) == 0x4300) {
      *(undefined1 *)(unaff_r7 + 0xf) = 0;
      bVar29 = (byte)puVar23[4];
      uVar17 = (uint)bVar29;
      bVar36 = 5 < uVar17;
      bVar35 = uVar17 == 6;
      piVar16 = (int *)&UNK_0c11b774;
      pcVar18 = unaff_r4;
      switch(uVar17) {
      case 0:
        if (*(short *)(uVar17 + 8) == 0xd) {
          *(undefined4 *)(pcVar12 + 0x84) = 0;
          *(undefined2 *)(pcVar12 + 0x88) = 0;
          pcVar12[0x8a] = (code)0x0;
        }
        *(int *)(pcVar12 + 0x4a8) = *(int *)(pcVar12 + 0x4a8) + 1;
        iVar6 = FUN_0c187aaa(0x2c66bf40,*(undefined4 *)(pcVar12 + 4),pcVar12 + 0x58);
        return iVar6;
      case 1:
        pcVar9 = pcVar12 + 0x68;
        pcVar12 = unaff_r6;
code_r0x0c19b792:
        *(byte *)(unaff_r7 + 0x1c) = bVar29;
        *(byte *)(unaff_r7 + 0x1d) = bVar29;
        FUN_0c187aaa(pcVar9,*(undefined4 *)(*(int *)(pcVar12 + 4) + 0x20),piVar16);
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
        pcVar12 = unaff_r6;
code_r0x0c19b854:
        FUN_0c187aaa(0x2c674c90,*(undefined4 *)(*(int *)(pcVar12 + 4) + 0x28),unaff_r7 + 0xc);
code_r0x0c19b862:
        iVar6 = (**(code **)(**(int **)(pcVar12 + 4) + 0x2c))();
        return iVar6;
      default:
        break;
      }
    }
    goto LAB_0c11a830;
  }
  bVar29 = *(byte *)((int)puVar23 + puVar23[2] + 8);
  uVar28 = (uint)bVar29;
  unaff_r9 = (code *)((int)puVar23 + puVar23[2] + 8);
  uVar17 = (uint)(byte)unaff_r9[1];
  uVar27 = (uint)(bVar29 >> 5);
  unaff_r6 = (code *)(uVar28 & 0xf);
  fVar37 = extraout_s13;
  fVar38 = extraout_s14;
  pcVar9 = extraout_s15;
  if (cRam200bd0c0 == '\x01') {
    unaff_r7[1] = uVar17;
    uVar39 = FUN_0c1174d2(0x200bc8a4);
    cRam200bd0c0 = '\0';
    uVar17 = unaff_r7[1];
    fVar37 = extraout_s13_00;
    fVar38 = extraout_s14_00;
    pcVar9 = extraout_s15_00;
  }
  if (unaff_r4[0xbc] == (code)0x1) {
    unaff_r8 = (code *)(uVar17 & 0x3f);
    if (uVar27 == 0) {
      if (((uVar28 & 0xd) != 1) || (unaff_r8 != (code *)0x0)) goto LAB_0c11a8ae;
LAB_0c11a8e4:
      bVar29 = *(byte *)((int)puVar23 + puVar23[2] + 8);
      unaff_r9 = (code *)(uint)bVar29;
      unaff_r8 = (code *)(uint)*(byte *)((int)puVar23 + puVar23[2] + 10);
      unaff_r6 = (code *)lvx_notification_remove_all_normal_message((uint)unaff_r9 & 0xf);
      if ((unaff_r6 != (code *)0x0) && (2 < puVar23[1])) {
        cVar34 = (code)((bVar29 & 0x10) != 0);
        puVar23[3] = 0;
        if ((bool)cVar34) {
          unaff_r4[0x131] = cVar34;
        }
        if ((bool)cVar34) {
          puVar23[3] = (ushort)(byte)cVar34;
        }
        uVar17 = *(uint *)(unaff_r6 + 0x14);
        unaff_r9 = unaff_r6 + 0x10;
        if ((uVar17 == 0) || (-1 < (int)((uint)*(ushort *)(uVar17 + 6) << 0x1f))) {
          if (((int)((uint)puVar23[3] << 0x1f) < 0) &&
             ((unaff_r6[0x1f] == (code)0x0 && (*(code **)unaff_r6 != (code *)0x0)))) {
            (**(code **)unaff_r6)(0,0x6005);
          }
          unsubscribe_home_list(unaff_r9,puVar23);
        }
        else {
          if ((uVar17 & 1) == 0) {
            pcVar12 = (code *)0x0;
            if (*(byte *)(uVar17 - 4) < 4) {
              pcVar12 = (code *)(uint)*(ushort *)((uint)*(byte *)(uVar17 - 4) * 0x10 + 0x200bbc58);
            }
          }
          else {
            pcVar12 = (code *)0x0;
          }
          if (pcVar12 < unaff_r8 + (uint)*(ushort *)(uVar17 + 4) + *(ushort *)(uVar17 + 2) + 8) {
            if ((pcVar12 == (code *)0x200) || (uVar27 = FUN_0c10ebd8(3), uVar27 == 0)) {
              *(ushort *)(uVar17 + 6) = *(ushort *)(uVar17 + 6) | 8;
            }
            else {
              func_0x0c4349f0(uVar27,uVar17,8);
              func_0x0c4349f0(*(ushort *)(uVar27 + 4) + 8 + uVar27,
                              *(ushort *)(uVar17 + 4) + 8 + uVar17,*(undefined2 *)(uVar17 + 2));
              FUN_0c10e5b0();
              if (uVar17 == *(uint *)(unaff_r6 + 0x10)) {
                app_flashlight_show_warning();
                FUN_0c10e6cc(unaff_r9);
              }
              else {
                piVar16 = (int *)(*(uint *)(unaff_r6 + 0x10) - 8);
                do {
                  piVar20 = (int *)*piVar16;
                  if ((int *)(uVar17 - 8) == piVar20) {
                    *piVar16 = *(int *)(uVar17 - 8);
                    if (uVar17 == *(uint *)(unaff_r6 + 0x14)) {
                      piVar16 = piVar16 + 2;
                    }
                    *(short *)(unaff_r6 + 0x18) = *(short *)(unaff_r6 + 0x18) + -1;
                    if (uVar17 == *(uint *)(unaff_r6 + 0x14)) {
                      *(int **)(unaff_r6 + 0x14) = piVar16;
                    }
                    *(undefined4 *)(uVar17 - 8) = 0;
                    *(undefined1 *)(uVar17 - 3) = 1;
                    break;
                  }
                  piVar16 = piVar20;
                } while (piVar20 != (int *)0x0);
                app_flashlight_show_warning();
              }
              FUN_0c10e620(uVar17);
              unsubscribe_home_list(unaff_r9,uVar27);
              uVar17 = uVar27;
            }
          }
          unaff_r8 = (code *)(uint)puVar23[1];
          if ((int)((uint)*(ushort *)(uVar17 + 6) << 0x1c) < 0) {
            FUN_0c11cd3c(unaff_r6);
            unsubscribe_home_list(unaff_r9,puVar23);
            goto LAB_0c11a7d4;
          }
          func_0x0c4349f0((uint)*(ushort *)(uVar17 + 4) + (uint)*(ushort *)(uVar17 + 2) + 8 + uVar17
                          ,puVar23[2] + 0xb + (int)puVar23,(uint)(unaff_r8 + -3) & 0xffff);
          unaff_r8 = (code *)(((uint)(unaff_r8 + -3) & 0xffff) + (uint)*(ushort *)(uVar17 + 2));
          *(short *)(uVar17 + 2) = (short)unaff_r8;
          *(ushort *)(uVar17 + 6) = puVar23[3];
          FUN_0c10e620(puVar23);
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
      if (unaff_r6 == (code *)0x2) {
        if ((uVar17 & 0x3e) != 0) goto LAB_0c11a8ae;
LAB_0c11aaec:
        uVar27 = (uint)puVar23[2];
        unaff_r8 = *(code **)(unaff_r4 + 0xa8);
        bVar29 = *(byte *)((int)puVar23 + uVar27 + 9);
        uVar17 = bVar29 & 0x3f;
        if ((bVar29 & 0x3f) == 0) {
          pcVar18 = (code *)((int)puVar23 + uVar27 + 0xe);
          *(undefined1 *)((int)unaff_r7 + 0x3d) = *(undefined1 *)((int)puVar23 + uVar27 + 0xb);
          pcVar12 = (code *)((int)unaff_r7 + 0x3f);
          *(undefined1 *)((int)unaff_r7 + 0x3e) = *(undefined1 *)((int)puVar23 + uVar27 + 0xc);
          uVar28 = (uint)*(byte *)((int)puVar23 + uVar27 + 0xd);
          uVar27 = uVar28;
          if (2 < uVar28) {
            uVar27 = 3;
          }
          *(char *)((int)unaff_r7 + 0x3f) = (char)uVar27;
          unaff_r6 = pcVar18;
          for (; (uVar17 & 0xff) < uVar27; uVar17 = uVar17 + 1) {
            pcVar12 = pcVar12 + 1;
            *pcVar12 = *unaff_r6;
            unaff_r6 = unaff_r6 + 1;
          }
          cVar34 = pcVar18[uVar28];
          bVar29 = 0;
          if (cVar34 != (code)0x0) {
            cVar34 = (code)0x1;
          }
          pcVar18 = pcVar18 + uVar28 + 1;
          *(code *)((int)unaff_r7 + 0x43) = cVar34;
          piVar16 = unaff_r7 + 0xf;
          for (; bVar29 < *(byte *)((int)unaff_r7 + 0x43); bVar29 = bVar29 + 1) {
            uVar11 = (ushort)(byte)*pcVar18;
            if ((byte)*pcVar18 < 0xa0) {
              pcVar12 = pcVar18 + 1;
            }
            else {
              pcVar12 = pcVar18 + 2;
              uVar11 = (ushort)((*(ushort *)pcVar18 & 0xff) << 8) | *(ushort *)pcVar18 >> 8;
            }
            *(ushort *)(piVar16 + 2) = uVar11;
            cVar34 = *pcVar12;
            uVar17 = (uint)(byte)cVar34;
            if (7 < uVar17) {
              cVar34 = (code)0x8;
            }
            unaff_r6 = (code *)((int)piVar16 + 10);
            *unaff_r6 = cVar34;
            for (unaff_r9 = pcVar12 + 1;
                (int)(unaff_r9 + (-1 - (int)pcVar12)) < (int)(uint)*(byte *)((int)piVar16 + 10);
                unaff_r9 = unaff_r9 + 1) {
              unaff_r6 = unaff_r6 + 1;
              *unaff_r6 = *unaff_r9;
            }
            pcVar18 = pcVar12 + 1 + uVar17;
            piVar16 = piVar16 + 3;
          }
          uVar4 = 0x5005;
          piVar16 = unaff_r7 + 0xf;
        }
        else if (uVar17 == 1) {
          *(undefined1 *)(unaff_r7 + 6) = *(undefined1 *)((int)puVar23 + uVar27 + 0xb);
          uVar15 = uRam200bc1f6;
          *(undefined1 *)((int)unaff_r7 + 0x19) = uRam200bc1f4;
          *(undefined1 *)((int)unaff_r7 + 0x1a) = uVar15;
          *(ushort *)unaff_r4 = *(ushort *)unaff_r4 & 0xfeff;
          FUN_0c1174d2(0x200bc944);
          uVar4 = 0x5006;
          piVar16 = unaff_r7 + 6;
        }
        else {
          if (uVar17 != 2) goto LAB_0c11a830;
          *(undefined1 *)(unaff_r7 + 0xb) = 0;
          uVar4 = 0x5015;
          *(undefined1 *)((int)unaff_r7 + 0x2d) = *(undefined1 *)((int)puVar23 + uVar27 + 0xb);
          piVar16 = unaff_r7 + 0xb;
          *(undefined1 *)((int)unaff_r7 + 0x2e) = *(undefined1 *)((int)puVar23 + uVar27 + 0xc);
        }
        if (unaff_r8 != (code *)0x0) {
          (*unaff_r8)(uVar4,piVar16);
        }
        goto LAB_0c11a830;
      }
      if (((bVar29 & 0xf) != 0) || ((unaff_r8 != (code *)0x0 && (unaff_r8 != (code *)0x6))))
      goto LAB_0c11a8ae;
LAB_0c11aa28:
      uVar4 = (undefined4)((ulonglong)uVar39 >> 0x20);
      pcVar12 = (code *)uVar39;
      unaff_r9 = (code *)(puVar23[2] + 8 + (int)puVar23);
      pcVar18 = (code *)((byte)unaff_r9[1] & 0x3f);
      iVar6 = 0xc11aa48;
      switch(pcVar18) {
      case (code *)0x0:
        goto FUN_0c19b0da;
      case (code *)0x1:
      case (code *)0x2:
      case (code *)0x3:
      case (code *)0x4:
      case (code *)0x5:
        goto FUN_0c19a830;
      case (code *)0x6:
        *(short *)pcVar12 = (short)unaff_r4;
        goto FUN_0c19b112;
      case (code *)0x7:
        goto FUN_0c19b0e8;
      case (code *)0x8:
        goto FUN_0c19b112;
      }
    }
    else {
LAB_0c11a8ae:
      uVar39 = (**(code **)(*(int *)(unaff_r4 + 0x1d4) + 0x34))();
      uVar4 = (undefined4)((ulonglong)uVar39 >> 0x20);
      if ((int)uVar39 == 1) {
        fVar37 = extraout_s13_01;
        fVar38 = extraout_s14_01;
        pcVar9 = extraout_s15_01;
        uVar39 = CONCAT44(uVar4,1);
        if (((code *)(uint)(byte)unaff_r4[0x218] != unaff_r6) ||
           (uVar39 = CONCAT44(uVar4,1), (code *)(uint)(byte)unaff_r4[0x219] != unaff_r8))
        goto LAB_0c11ab6a;
      }
      FUN_0c115f04(puVar23);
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
            unaff_r9 = (code *)(puVar23[2] + 8 + (int)puVar23);
            cVar34 = unaff_r9[1];
            unaff_r8 = (code *)0x200bc800;
            do {
              puVar25 = puVar25 + 1;
              if ((code *)*puVar25 != (code *)0x0) {
                (*(code *)*puVar25)((byte)cVar34 & 0x3f | 0x80,puVar23[1],unaff_r9);
              }
            } while (puVar25 != (undefined4 *)0x200bc800);
            unaff_r6 = (code *)0x200bc800;
          }
        }
        goto LAB_0c11a830;
      }
LAB_0c11aa7c:
      pcVar18 = (code *)((ulonglong)uVar39 >> 0x20);
      pcVar12 = (code *)uVar39;
      unaff_r6 = (code *)(puVar23[2] + 8 + (int)puVar23);
      unaff_r9 = (code *)(uint)(byte)unaff_r6[2];
      unaff_r8 = (code *)((byte)unaff_r6[1] & 0x3f);
      if ((code *)0xa < unaff_r8) {
        if ((unaff_r8 == (code *)0x21) || (unaff_r8 == (code *)0x23)) {
          media_ctrl_callback(unaff_r8);
        }
        goto LAB_0c11a830;
      }
      if (unaff_r8 < (code *)0x3) goto LAB_0c11a830;
      pcVar19 = unaff_r8 + -3;
      pcVar13 = (code *)0xc11aab0;
      puVar24 = puVar23;
      puVar33 = (uint *)register0x00000054;
      switch(pcVar19) {
      case (code *)0x0:
        goto alarm_close_all;
      case (code *)0x1:
        goto FUN_0c19a830;
      case (code *)0x2:
        goto FUN_0c19b1ca;
      case (code *)0x3:
        goto FUN_0c19b1bc;
      case (code *)0x4:
        pcVar12 = (code *)0xa;
        unaff_r4 = (code *)0xf8876a71;
        puVar24 = (ushort *)0xf894fa07;
      case (code *)0x5:
        cVar34 = SUB81((ulonglong)uVar39 >> 0x20,0);
        *(code *)((int)puVar24 + (int)pcVar18) = cVar34;
        pcVar18[0xc11aab0] = cVar34;
        puVar30 = auStack_f0;
        puVar31 = auStack_f0;
        puVar32 = auStack_f0;
        puVar33 = auStack_f0;
        auStack_f0[0] = (uint)(byte)pcVar18[0xc];
        puVar23 = *(ushort **)(pcVar12 + 0x14);
        unaff_r7 = &iStack_e8;
        pcStack_18 = unaff_r4;
        puStack_14 = puVar24;
        pcStack_10 = unaff_r6;
        FUN_0c06b0e8(6,0x2c6754a9,0x2c674d55,*(undefined4 *)(pcVar18 + 8));
        *(undefined4 *)(puVar23 + 0x12) = *(undefined4 *)(pcVar18 + 8);
        cVar34 = pcVar18[0xc];
        *(uint *)(puVar23 + 4) = (uint)(byte)cVar34;
        *(float *)(puVar23 + 0x16) = (float)*(ushort *)(pcVar18 + 0xe);
        *(float *)(puVar23 + 0x18) = (float)*(ushort *)(pcVar18 + 0xe);
        if (pcVar18[0x10] == (code)0x0) {
          uVar4 = *(undefined4 *)(puVar23 + 0x1a);
        }
        else {
          uVar4 = *(undefined4 *)(pcVar18 + 0x14);
        }
        *(undefined4 *)(puVar23 + 0x1a) = uVar4;
        uVar11 = (ushort)(byte)pcVar18[0x18];
        if (uVar11 != 0) {
          uVar11 = *(ushort *)(pcVar18 + 0x1c);
        }
        puVar23[1] = uVar11;
        if (pcVar18[0x20] == (code)0x0) {
          uVar11 = puVar23[3];
        }
        else {
          uVar11 = *(ushort *)(pcVar18 + 0x24);
        }
        puVar23[3] = uVar11;
        if (pcVar18[0x28] == (code)0x0) {
          uVar4 = *(undefined4 *)(puVar23 + 0xc);
        }
        else {
          uVar4 = *(undefined4 *)(pcVar18 + 0x2c);
        }
        *(undefined4 *)(puVar23 + 0xc) = uVar4;
        if (pcVar18[0x30] == (code)0x0) {
          fVar37 = *(float *)(puVar23 + 0x10);
        }
        else {
          fVar37 = (float)*(ushort *)(pcVar18 + 0x32) / 100.0;
        }
        *(float *)(puVar23 + 0x10) = fVar37;
        if (pcVar18[0x34] == (code)0x0) {
          uVar17 = *(uint *)(puVar23 + 0xe);
        }
        else {
          uVar17 = (uint)*(ushort *)(pcVar18 + 0x36);
        }
        *(uint *)(puVar23 + 0xe) = uVar17;
        if (pcVar18[0x38] == (code)0x0) {
          uVar4 = *(undefined4 *)(puVar23 + 0x1e);
        }
        else {
          uVar4 = *(undefined4 *)(pcVar18 + 0x3c);
        }
        *(undefined4 *)(puVar23 + 0x1e) = uVar4;
        if (pcVar18[0x40] == (code)0x0) {
          uVar4 = *(undefined4 *)(puVar23 + 0x20);
        }
        else {
          uVar4 = *(undefined4 *)(pcVar18 + 0x44);
        }
        *(undefined4 *)(puVar23 + 0x20) = uVar4;
        if ((pcVar18[0x18] == (code)0x0) || (*(uint *)(pcVar18 + 0x1c) == 0)) {
          fVar37 = 0.0;
        }
        else {
          fVar37 = 3600.0 / (float)*(uint *)(pcVar18 + 0x1c);
        }
        *(float *)(puVar23 + 0x22) = fVar37;
        if ((pcVar18[0x20] == (code)0x0) || (*(uint *)(pcVar18 + 0x24) == 0)) {
          fVar37 = *(float *)(puVar23 + 0x24);
        }
        else {
          fVar37 = 3600.0 / (float)*(uint *)(pcVar18 + 0x24);
        }
        *(float *)(puVar23 + 0x24) = fVar37;
        uVar17 = (uint)uRam200be40e;
        if (uVar17 == 0) {
          uVar17 = 0xb4;
        }
        uVar4 = FUN_0c0e0b08((uint)(byte)cVar34,uVar17 & 0xff);
        fVar37 = (float)uVar17 * 0.5 + 0.99999;
        uStack_e4 = (uint)(0.0 < fVar37) * (int)fVar37;
        *(undefined4 *)(puVar23 + 6) = uVar4;
        *(uint *)(puVar23 + 8) = uVar17;
        *(uint *)(puVar23 + 10) = uStack_e4 & 0xff;
        func_0x0c4349c0(auStack_dc,0,0x24);
        register0x00000054 = (BADSPACEBASE *)auStack_f0;
        if ((((pcVar18[0x48] != (code)0x0) &&
             (register0x00000054 = (BADSPACEBASE *)puVar30, pcVar18[0x50] != (code)0x0)) &&
            (pcVar13 = *(code **)(pcVar18 + 0x4c), register0x00000054 = (BADSPACEBASE *)puVar31,
            pcVar13 != (code *)0x0)) &&
           (pcVar19 = *(code **)(pcVar18 + 0x54), register0x00000054 = (BADSPACEBASE *)puVar32,
           pcVar19 != (code *)0x0)) {
          fVar37 = 3600.0;
          unaff_r4 = pcVar18;
          unaff_r6 = pcVar12;
          pcVar9 = pcVar19;
FUN_0c19b5ce:
          unaff_r7[7] = (int)pcVar19;
          uVar17 = (uint)(byte)unaff_r4[0x10];
          unaff_r7[8] = (int)(fVar37 / (float)pcVar9);
          *(undefined1 *)(unaff_r7 + 3) = 2;
          unaff_r7[4] = (int)pcVar13;
          if (uVar17 != 0) {
            uVar17 = *(uint *)(unaff_r4 + 0x14);
          }
          uVar4 = *(undefined4 *)(unaff_r6 + 0x24);
          unaff_r7[6] = uVar17;
          FUN_0c187aaa(0x2c676450,uVar4,unaff_r7 + 3);
          FUN_0c06b0e8(6,0x2c6754c3,0x2c674d55,(char)unaff_r7[3]);
          pcVar18 = unaff_r4;
          pcVar12 = unaff_r6;
          register0x00000054 = (BADSPACEBASE *)puVar33;
        }
        if ((pcVar18[0x58] != (code)0x0) && (uVar17 = *(uint *)(pcVar18 + 0x5c), uVar17 != 0)) {
          fVar38 = 3600.0 / (float)uVar17;
          uVar27 = uRam200a1ab8 & 0xffff;
          unaff_r7[7] = uVar17;
          bVar35 = uVar27 == 6;
          if (bVar35) {
            uVar27 = 4;
          }
          uVar15 = (undefined1)uVar27;
          if (!bVar35) {
            uVar15 = 3;
          }
          pcVar19 = (code *)0x0;
          uVar4 = *(undefined4 *)(pcVar12 + 0x24);
          *(undefined1 *)(unaff_r7 + 3) = uVar15;
          uVar39 = CONCAT44(uVar4,0x2c676450);
          unaff_r4 = pcVar18;
          unaff_r6 = pcVar12;
FUN_0c19b632:
          pcVar12 = unaff_r6;
          pcVar18 = unaff_r4;
          *(char *)((int)unaff_r7 + 0x26) = (char)pcVar19;
          unaff_r7[8] = (int)fVar38;
          FUN_0c187aaa((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),unaff_r7 + 3);
          FUN_0c06b0e8(6,0x2c6754c3,0x2c674d55,(char)unaff_r7[3]);
        }
        if ((pcVar18[0x60] != (code)0x0) && (pcVar18[0x61] != (code)0x0)) {
          *(code *)(unaff_r7 + 9) = pcVar18[0x61];
          uVar4 = *(undefined4 *)(pcVar12 + 0x24);
          *(undefined1 *)((int)unaff_r7 + 0x26) = 1;
          *(undefined1 *)(unaff_r7 + 3) = 6;
          FUN_0c187aaa(0x2c676450,uVar4,unaff_r7 + 3);
          *(uint *)((int)register0x00000054 + 4) = (uint)(byte)pcVar18[0x61];
          *(uint *)register0x00000054 = (uint)(byte)pcVar18[0x60];
          FUN_0c06b0e8(6,0x2c6754d4,0x2c674d55,(char)unaff_r7[3]);
        }
        if (pcVar18[0x74] != (code)0x0) {
          cVar34 = pcVar18[0x75];
          uVar17 = (uint)(byte)cVar34;
          if ((uVar17 != 0) && (pcVar18[0x61] != (code)0x0)) {
            if (*(uint *)(puVar23 + 6) < uVar17) {
              uVar15 = 0;
            }
            else if (*(uint *)(puVar23 + 6) == uVar17) {
              uVar15 = 2;
            }
            else {
              uVar15 = 1;
            }
            *(code *)(unaff_r7 + 9) = pcVar18[0x61];
            *(undefined1 *)(unaff_r7 + 3) = 5;
            uVar4 = *(undefined4 *)(pcVar12 + 0x24);
            *(undefined1 *)((int)unaff_r7 + 0x26) = uVar15;
            *(code *)((int)unaff_r7 + 0x25) = cVar34;
            FUN_0c187aaa(0x2c676450,uVar4,unaff_r7 + 3);
            FUN_0c06b0e8(6,0x2c6754c3,0x2c674d55,(char)unaff_r7[3]);
          }
        }
        *(uint *)register0x00000054 = (uint)(byte)pcVar18[0x74];
        FUN_0c06b0e8(6,0x2c675517,0x2c674d55,pcVar18[0x75]);
        if (*(char *)(*(int *)(pcVar12 + 4) + 0x4ae) != '\0') {
          func_0x0c4349c0(unaff_r7 + 0xc,0,0xa0);
          uVar39 = FUN_0c19a4f4();
          *(undefined8 *)(unaff_r7 + 0xc) = uVar39;
          pcVar9 = (code *)0x2c674c90;
          *(undefined2 *)(unaff_r7 + 0xe) = (undefined2)uRam200a1ab8;
          piVar16 = unaff_r7 + 0xc;
          unaff_r7[0xf] = *(int *)(*(int *)(pcVar12 + 0xc) + 0xc);
          unaff_r7[0x10] = *(int *)(puVar23 + 0x12);
          *(char *)(unaff_r7 + 0x11) = (char)*(undefined4 *)(puVar23 + 4);
          *(ushort *)((int)unaff_r7 + 0x46) =
               (ushort)(0.0 < *(float *)(puVar23 + 0x18)) * (short)(int)*(float *)(puVar23 + 0x18);
          *(code *)(unaff_r7 + 0x12) = pcVar18[0x28];
          unaff_r7[0x13] = *(int *)(pcVar18 + 0x2c);
          *(code *)(unaff_r7 + 0x14) = pcVar18[0x10];
          unaff_r7[0x15] = *(int *)(pcVar18 + 0x14);
          *(code *)(unaff_r7 + 0x16) = pcVar18[0x18];
          unaff_r7[0x17] = *(int *)(pcVar18 + 0x1c);
          bVar29 = 0;
          *(undefined1 *)(unaff_r7 + 0x18) = 0;
          *(undefined1 *)(unaff_r7 + 0x1a) = 0;
          goto code_r0x0c19b792;
        }
code_r0x0c19b7a2:
        if (*(int *)(*(int *)(pcVar12 + 4) + 0x28) == -1) goto code_r0x0c19b862;
        func_0x0c4349c0(unaff_r7 + 0xc,0,0xa0);
        uVar39 = FUN_0c19a4f4();
        *(undefined8 *)(unaff_r7 + 0xc) = uVar39;
        uVar17 = uRam200a1ab8 & 0xffff;
        *(undefined2 *)(unaff_r7 + 0xe) = (undefined2)uRam200a1ab8;
        *(char *)(unaff_r7 + 0x11) = (char)*(undefined4 *)(puVar23 + 4);
        piVar16 = *(int **)(pcVar12 + 0x10);
        uVar28 = piVar16[3];
        bVar36 = 4 < uVar28;
        bVar35 = uVar28 == 5;
        uVar27 = uVar28;
        if (uVar28 < 6) {
          uVar27 = 1;
        }
        unaff_r6 = pcVar12;
        if (uVar28 < 6) {
          *(char *)((int)unaff_r7 + 0x96) = (char)uVar27;
        }
get_oxygen_monitor_cb:
        if (bVar36 && !bVar35) {
          *(char *)((int)unaff_r7 + 0x96) = (char)piVar16[3];
        }
        else {
          *(char *)((int)unaff_r7 + 0x97) = (char)piVar16[3];
        }
        *(ushort *)((int)unaff_r7 + 0x46) =
             (ushort)(0.0 < *(float *)(puVar23 + 0x18)) * (short)(int)*(float *)(puVar23 + 0x18);
        unaff_r7[0x30] = piVar16[0xf];
        unaff_r7[0x31] = piVar16[0x10];
        unaff_r7[0x17] = *(int *)(pcVar18 + 0x1c);
        unaff_r7[0x15] = *(int *)(pcVar18 + 0x14);
        unaff_r7[0x19] = *(int *)(puVar23 + 0x22);
        unaff_r7[0x2f] = piVar16[10];
        *(undefined1 *)((int)unaff_r7 + 0xc9) = uRam200be600;
        unaff_r7[0x10] = *(int *)(pcVar18 + 8);
        *(undefined1 *)((int)unaff_r7 + 0xa6) = 1;
        *(undefined1 *)(unaff_r7 + 0x2e) = 1;
        *(undefined1 *)(unaff_r7 + 0x14) = 1;
        *(undefined1 *)(unaff_r7 + 0x18) = 1;
        pcVar12 = unaff_r6;
        if (uVar17 < 0x2c6) {
          if (uVar17 < 0x2c4) {
            if ((0xe < uVar17 - 1) || (-1 < (int)((0x8076U >> (uVar17 & 0xff)) << 0x1f)))
            goto code_r0x0c19b8ac;
          }
          else {
            *(undefined1 *)(unaff_r7 + 0x32) = 1;
          }
        }
        else if (uVar17 != 0x2c6) {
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
        uVar17 = (uint)puVar23[2];
        pcVar12 = *(code **)(unaff_r4 + 0xa8);
        bVar29 = *(byte *)((int)puVar23 + uVar17 + 9);
        puVar5 = *(undefined1 **)(unaff_r4 + 0x138);
        bVar10 = bVar29 & 0x3f;
        if (bVar10 == 1) {
          cVar1 = *(char *)((int)puVar23 + uVar17 + 0xb);
          *(undefined1 *)((int)unaff_r7 + 0x3d) = 0;
          *(char *)(unaff_r7 + 0xf) = cVar1;
          *(undefined1 *)((int)unaff_r7 + 0x3d) = *puVar5;
          *(undefined1 *)((int)unaff_r7 + 0x3e) = puVar5[1];
          if ((unaff_r4[0x1f8] == (code)0x20) && (cVar1 == '\0')) goto LAB_0c11ac7a;
          uVar4 = 0x5006;
          *(ushort *)unaff_r4 = *(ushort *)unaff_r4 & 0xfeff;
          piVar16 = unaff_r7 + 0xf;
        }
        else if (bVar10 == 3) {
          piVar16 = unaff_r7 + 0xb;
          *(undefined1 *)(unaff_r7 + 0xb) = *(undefined1 *)((int)puVar23 + uVar17 + 0xb);
          *(undefined1 *)((int)unaff_r7 + 0x2d) = 0;
          uVar4 = 0x5014;
          *(undefined1 *)((int)unaff_r7 + 0x2d) = *puVar5;
        }
        else {
          if ((bVar29 & 0x3f) != 0) goto LAB_0c11ac7a;
          cVar1 = *(char *)((int)puVar23 + uVar17 + 0xb);
          *(char *)(unaff_r7 + 6) = cVar1;
          if (cVar1 == '\0') {
            *(undefined1 *)((int)unaff_r7 + 0x19) = *(undefined1 *)((int)puVar23 + uVar17 + 0xc);
          }
          else {
            *(byte *)((int)unaff_r7 + 0x19) = bVar10;
          }
          uVar4 = 0x5004;
          piVar16 = unaff_r7 + 6;
        }
        if (pcVar12 != (code *)0x0) {
          (*pcVar12)(uVar4,piVar16);
        }
      }
      else if (unaff_r6 < (code *)0x3) {
        if ((bVar29 & 0xf) == 0) {
          iVar6 = puVar23[2] + 8 + (int)puVar23;
          uVar17 = *(byte *)(iVar6 + 1) & 0x3f;
          switch(uVar17) {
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
            pcVar12 = (code *)unaff_r7[3];
            pcVar18 = unaff_r6 + (int)pcVar12;
            for (; pcVar12 != pcVar18; pcVar12 = pcVar12 + 1) {
              if (pcVar12 != (code *)0x0) {
                *pcVar12 = (code)0x0;
              }
            }
            unaff_r7[3] = (int)pcVar12;
            FUN_0c187582(puVar23,unaff_r7 + 1);
            iVar6 = FUN_0c474b16(unaff_r7 + 1);
            return iVar6;
          case 3:
            if (0x67 < (int)unaff_r4) {
              puVar23 = (ushort *)((int)puVar23 << 1);
            }
            unaff_r4 = (code *)0x2c01f814;
          case 4:
            *(short *)((int)unaff_r4 * 2) = (short)puVar23;
            *(short *)(&stack0x000002f0 + (int)unaff_r4) = (short)unaff_r6;
            *(short *)(iVar6 + (int)puVar23) = (short)puVar23;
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
            iVar6 = FUN_0c187aaa(0x2c673004,uVar4,&stack0x00000000);
            return iVar6;
          case 5:
            unaff_r7[0x26] = uVar17;
            *unaff_r7 = (int)unaff_r6;
            func_0x0c513950();
            iVar6 = FUN_0c17fd9c(*unaff_r7);
            if (iVar6 == 0) {
              FUN_0c06b0e8(3,0x2c6753b0,0x2c674cc0);
              uVar4 = extraout_r1;
            }
            else {
              func_0x0c5131a8(unaff_r7 + 1,iVar6,*unaff_r7);
              iVar14 = func_0x0c5138d0(unaff_r7 + 1,0x2c7cd844,unaff_r7 + 0x26);
              if (iVar14 == 0) {
                FUN_0c06b0e8(3,0x2c6753c2,0x2c674cc0,*unaff_r7);
              }
              else {
                in_stack_00000000 = unaff_r6;
                in_stack_00000004 = unaff_r6;
                FUN_0c3b9cb4(*(undefined4 *)(puVar23 + 10),10,iVar6,*unaff_r7);
              }
              FUN_0c17fdac(iVar6);
              uVar4 = extraout_r1_00;
            }
            iVar6 = FUN_0c198384(puVar23,uVar4,3600000,0);
            return iVar6;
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
          iVar6 = FUN_0c06b0e8(6,0x2c675314,unaff_r9,puVar23);
          return iVar6;
        }
        if (unaff_r6 == (code *)0x1) goto LAB_0c11ac3c;
      }
      else if ((unaff_r6 == (code *)0xf) && (*(code **)(unaff_r4 + 0x140) != (code *)0x0)) {
        (**(code **)(unaff_r4 + 0x140))
                  (*(byte *)((int)puVar23 + puVar23[2] + 9) & 0x3f | 0x40,puVar23[1]);
      }
      goto LAB_0c11ac7a;
    }
    if (((unaff_r6 != (code *)0x1) || (((byte)unaff_r9[1] & 0x3f) != 3)) ||
       (unaff_r4[0x1cf] != (code)0x0)) goto LAB_0c11a830;
    unaff_r4[0x1cf] = (code)0x1;
LAB_0c11ac3c:
    uVar17 = (uint)puVar23[2];
    unaff_r6 = (code *)(*(byte *)((int)puVar23 + uVar17 + 9) & 0x3f);
    switch(unaff_r6) {
    case (code *)0x0:
      uVar4 = 0x4001;
      uVar15 = *(undefined1 *)((int)puVar23 + uVar17 + 0xb);
      goto LAB_0c11af80;
    case (code *)0x1:
      draw_media_prompt(0x500a,*(undefined1 *)((int)puVar23 + uVar17 + 0xb));
      goto LAB_0c11ae5a;
    case (code *)0x3:
      uVar4 = 0x4000;
      uVar15 = *(undefined1 *)((int)puVar23 + uVar17 + 0xb);
      goto LAB_0c11af80;
    case (code *)0x4:
      uVar4 = 0x4003;
      uVar15 = *(undefined1 *)((int)puVar23 + uVar17 + 0xb);
LAB_0c11af80:
      read_order_info_list_from_storage(uVar4,uVar15);
      break;
    case (code *)0x6:
      media_data_get_curr_song_url
                (*(undefined1 *)((int)puVar23 + uVar17 + 0xb),**(undefined1 **)(unaff_r4 + 0x138),0)
      ;
      break;
    case (code *)0xb:
      draw_media_prompt(0x500c,*(undefined1 *)((int)puVar23 + uVar17 + 0xb));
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
  FUN_0c10e620(puVar23);
  goto LAB_0c11a7d4;
FUN_0c19a830:
  if (pcVar12 != (code *)0x0) {
    FUN_0c06b0e8(6,0x2c67527c,0x2c674d24,unaff_r7 + 0x2e);
    FUN_0c064a70(unaff_r7 + 0x2e);
  }
code_r0x0c19a7b8:
  do {
    pcVar8 = (char *)FUN_0c064198(puVar23);
    if (pcVar8 == (char *)0x0) {
      tms_cityConfig_update_data(puVar23);
      iVar6 = FUN_0c06e7a6(0x2c67528c,0);
      iVar6 = iVar6 + 1;
      if (iVar6 != 0) {
FUN_0c19a7d4:
        iVar6 = FUN_0c064a70(0x2c67528c);
      }
      return iVar6;
    }
    pcVar22 = pcVar8 + 1;
    if (*pcVar8 == '\x04') {
      iVar6 = func_0x0c434c78(pcVar22,0x2c62b00f);
      if (iVar6 != 0) {
        func_0x0c434c78(pcVar22,0x2c6f6a08);
      }
      goto code_r0x0c19a7b8;
    }
    unaff_r7[0x2e] = 0;
    func_0x0c4349c0(unaff_r7 + 0x2f,0,0xfc);
    FUN_0c068300(unaff_r7 + 0x2e,unaff_r8,unaff_r6,pcVar22);
    iVar6 = FUN_0c066608(pcVar22,unaff_r7 + 0xe,8);
  } while (iVar6 == 0);
  pcVar12 = (code *)FUN_0c06683a(pcVar22,unaff_r9);
  goto FUN_0c19a830;
code_r0x0c11b9ce:
  if (sVar2 == 0x69) goto code_r0x0c11b9d4;
  goto LAB_0c11a7d4;
code_r0x0c11b9d4:
  unaff_r6 = (code *)0x200bcef0;
  iVar6 = media_data_malloc_song_memory(uRam200bcf1c);
  if (iVar6 == 0x43) goto code_r0x0c11b9e0;
  *(undefined1 *)(unaff_r7 + 0xf) = 0xb2;
  cVar1 = cRam200bcef0;
  unaff_r7[0x10] = 0;
  if (cVar1 != '\0') {
    unaff_r7[1] = iVar6;
    draw_notifications_main_list();
    iVar6 = unaff_r7[1];
  }
  cRam200bcef1 = '\0';
  in_r3 = pcRam200bd0b4;
  goto LAB_0c11ba0a;
code_r0x0c11b9e0:
  *(undefined2 *)(unaff_r7 + 0xf) = 0x2b2;
  cVar1 = cRam200bcef1;
  unaff_r7[1] = 0x43;
  if (cVar1 == '\t') {
    uVar15 = 2;
  }
  else {
    uVar15 = 8;
  }
  *(undefined1 *)(unaff_r7 + 0x12) = uVar15;
  unaff_r7[0x10] = 0;
  unaff_r7[0x11] = 0;
  draw_notifications_main_list();
  in_r3 = pcRam200bd0b4;
  goto code_r0x0c11ba04;
alarm_close_all:
  while( true ) {
    iVar14 = (int)uVar39 + (int)((ulonglong)uVar39 >> 0x20);
    *(undefined4 *)(iVar14 + 4) = *(undefined4 *)(pcVar19 + (int)unaff_r6 * 4);
    *(int **)(iVar14 + 8) = unaff_r7 + 2;
    iVar6 = (int)unaff_r6 * 0xc;
    *(undefined2 *)(iVar14 + 0xc) = 4;
    unaff_r6 = unaff_r6 + 1;
    iVar21 = *(int *)unaff_r4 + iVar6;
    if ((int)((uint)*(byte *)(*(int *)unaff_r4 + iVar6) << 0x1f) < 0) {
      iVar21 = *(int *)(iVar21 + 8);
    }
    else {
      iVar21 = iVar21 + 1;
    }
    *(int *)(iVar14 + 0x10) = iVar21;
    if ((code *)(uVar28 * (*(int *)(unaff_r4 + 4) - *(int *)unaff_r4 >> 2)) <= unaff_r6) break;
    *unaff_r7 = *(int *)unaff_r9 + (int)unaff_r6 * 7;
    puVar24 = (ushort *)FUN_0c17fd9c(9);
    iVar14 = unaff_r7[0xb];
    *(ushort **)(iVar14 + (int)unaff_r6 * 4) = puVar24;
    *puVar24 = (ushort)(bVar29 >> 5);
    iVar6 = *(int *)(iVar14 + (int)unaff_r6 * 4);
    unaff_r7[1] = iVar14;
    func_0x0c4349f0(iVar6 + 2,*unaff_r7,7);
    uVar39 = CONCAT44((int)unaff_r6 * 0x14,unaff_r7[8]);
    pcVar19 = (code *)unaff_r7[1];
    *(undefined1 *)(unaff_r7[8] + (int)unaff_r6 * 0x14) = 0;
  }
  unaff_r7[4] = unaff_r7[8];
  *(short *)(unaff_r7 + 3) = (short)puVar23;
  widget_structure_update(unaff_r7 + 5,(int)puVar23 * 0xef + 200);
  in_stack_00000000 = (code *)unaff_r7[5];
  in_stack_00000004 = (code *)(unaff_r7[6] - (int)in_stack_00000000);
  puVar23 = (ushort *)bg_grad(4,6,unaff_r7 + 3,8);
  puVar26 = (undefined4 *)unaff_r7[0xc];
  for (puVar25 = (undefined4 *)unaff_r7[0xb]; puVar26 != puVar25; puVar25 = puVar25 + 1) {
    FUN_0c17fdac(*puVar25);
  }
  FUN_0c187518(unaff_r7 + 0xb);
  pcVar12 = (code *)(unaff_r7 + 8);
FUN_0c19b0da:
  FUN_0c187518(pcVar12);
  pcVar18 = (code *)0xaaaaaaab;
  iVar6 = *(int *)(unaff_r4 + 4) - *(int *)unaff_r4 >> 2;
FUN_0c19b0e8:
  uVar27 = 0x2c675414;
  FUN_0c06b0e8(6,0x2c675402,0x2c674cc0,iVar6 * (int)pcVar18);
  unaff_r6 = *(code **)(unaff_r4 + 4);
  pcVar13 = (code *)0x2c674cc0;
  for (unaff_r4 = (code *)(*(int *)unaff_r4 + 1); unaff_r6 != unaff_r4 + -1;
      unaff_r4 = unaff_r4 + 0xc) {
    pcVar19 = unaff_r4;
    unaff_r9 = pcVar13;
    if ((int)((uint)(byte)unaff_r4[-1] << 0x1f) < 0) {
      pcVar19 = *(code **)(unaff_r4 + 7);
    }
FUN_0c19b1bc:
    FUN_0c06b0e8(6,uVar27,pcVar13,pcVar19);
    pcVar13 = unaff_r9;
  }
  if (puVar23 == (ushort *)0x0) {
    pcVar12 = (code *)0x3;
FUN_0c19b1ca:
    uVar4 = 0x2c675459;
  }
  else {
    pcVar18 = (code *)&UNK_0c218a51;
    uVar4 = 0xb;
    iVar6 = unaff_r7[5];
FUN_0c19b112:
    in_stack_00000000 = pcVar18;
    in_stack_00000004 = unaff_r8;
    FUN_0c3b9cb4(*(undefined4 *)(unaff_r8 + 0x14),uVar4,iVar6,puVar23);
    pcVar12 = (code *)0x7;
    uVar4 = 0x2c675423;
  }
  FUN_0c06b0e8(pcVar12,uVar4,0x2c674cc0);
  iVar6 = FUN_0c187518(unaff_r7 + 5);
  return iVar6;
}


