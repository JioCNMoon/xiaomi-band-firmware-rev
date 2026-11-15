//  @ 0xc11b994  (thumb)

/* WARNING: Instruction at (ram,0x0c19b11c) overlaps instruction at (ram,0x0c19b11a)
    */
/* WARNING: Removing unreachable block (ram,0x0c19ac80) */
/* WARNING: Removing unreachable block (ram,0x0c19ac86) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  undefined *puVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  undefined1 uVar15;
  undefined2 in_r3;
  int *piVar16;
  uint uVar17;
  code *pcVar18;
  code *pcVar19;
  int *piVar20;
  int iVar21;
  code *unaff_r4;
  char *pcVar22;
  ushort *puVar23;
  code *pcVar24;
  ushort *puVar25;
  undefined4 *puVar26;
  code *unaff_r6;
  int *unaff_r7;
  code *unaff_r8;
  code *unaff_r9;
  undefined4 *puVar27;
  uint uVar28;
  uint uVar29;
  byte bVar30;
  uint *puVar31;
  uint *puVar34;
  code cVar35;
  bool bVar36;
  bool bVar37;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float fVar38;
  float fVar39;
  code *extraout_s15;
  code *extraout_s15_00;
  code *extraout_s15_01;
  undefined8 uVar40;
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
  uint *puVar32;
  uint *puVar33;
  
  *(undefined2 *)(unaff_r7 + 0xf) = in_r3;
  *(undefined1 *)((int)unaff_r7 + 0x3e) = 1;
  pcVar24 = *(code **)(unaff_r4 + 0xa8);
  *(ushort *)unaff_r4 = *(ushort *)unaff_r4 & 0xfeff;
  FUN_0c1174d2(0x200bc944);
  if (pcVar24 != (code *)0x0) {
    (*pcVar24)(0x5006,unaff_r7 + 0xf);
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
                  piVar16 = (int *)puRam200bcd70[1];
                  unaff_r7[0xf] = 0xff;
                } while (piVar16 == (int *)0x0);
              } while (*piVar16 == 0);
              uVar40 = func_0x0c03ca38(piVar16 + 2,unaff_r7 + 8,0xc,unaff_r7 + 0xf);
              iVar13 = (int)((ulonglong)uVar40 >> 0x20);
              pcVar24 = (code *)uVar40;
            } while (pcVar24 == (code *)0x0);
            uVar17 = unaff_r7[8];
            if (uVar17 != 0x20) break;
            sVar2 = *(short *)unaff_r7[9];
            if (sVar2 == 0x6a) {
              func_0x0c11e52c(0xb2);
            }
            else if (sVar2 == 0x6b) {
              func_0x0c11d098(0xb2,0);
            }
            else if (sVar2 == 0x69) {
              unaff_r6 = (code *)0x200bcef0;
              iVar13 = func_0x0c11d058(uRam200bcf1c);
              if (iVar13 == 0x43) {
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
                func_0x0c11d6d0();
                iVar13 = unaff_r7[1];
              }
              else {
                *(undefined1 *)(unaff_r7 + 0xf) = 0xb2;
                cVar1 = cRam200bcef0;
                unaff_r7[0x10] = 0;
                if (cVar1 != '\0') {
                  unaff_r7[1] = iVar13;
                  func_0x0c11d6d0();
                  iVar13 = unaff_r7[1];
                }
                cRam200bcef1 = '\0';
              }
              (*pcRam200bd0b4)(iVar13,unaff_r7 + 0xf);
            }
          }
          if (uVar17 < 0x21) break;
          if (uVar17 == 0x100) {
            unaff_r4[0x130] = (code)0x2;
            func_0x0c476378(0);
          }
          else {
            if (uVar17 == 0x8000) {
              category_on_create(puRam200bcd70[2]);
              func_0x0c480364(*puRam200bcd70);
              return 0;
            }
            if (uVar17 == 0x40) {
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
        if (uVar17 != 4) break;
        puVar23 = (ushort *)unaff_r7[9];
        uVar17 = (uint)(*puVar23 >> 8);
        if (((0x6ff < *puVar23) || (*(char *)(uVar17 + 0x200a193c) == '\0')) ||
           (iVar13 = (**(code **)(*(int *)(uVar17 * 4 + 0x200a1920) + 4))(puVar23), iVar13 != 0))
        goto LAB_0c11a830;
      }
      if (uVar17 != 0x10) break;
      uVar17 = (uint)*(ushort *)unaff_r7[9];
      if (uVar17 < 5) {
        puVar11 = &UNK_0c11b91c;
        switch(uVar17) {
        case 1:
          pcVar24 = (code *)0xa;
          *(undefined4 *)(iRam00000012 + 0x2c) = *(undefined4 *)(iVar13 + 8);
        case 2:
          *(undefined1 *)(*(int *)(pcVar24 + 8) + 0x38) = *(undefined1 *)(iVar13 + 0x10);
          *(undefined2 *)(*(int *)(pcVar24 + 8) + 0x3a) = *(undefined2 *)(iVar13 + 0xc);
          *(undefined2 *)(*(int *)(pcVar24 + 8) + 0x3c) = *(undefined2 *)(iVar13 + 0xe);
          *(undefined2 *)(*(int *)(pcVar24 + 8) + 0x3e) = *(undefined2 *)(iVar13 + 0x1c);
          *(undefined4 *)(*(int *)(pcVar24 + 8) + 0x34) = *(undefined4 *)(iVar13 + 0x18);
          *(undefined2 *)(*(int *)(pcVar24 + 8) + 0x40) = *(undefined2 *)(iVar13 + 0x1e);
          *(undefined2 *)(*(int *)(pcVar24 + 8) + 0x42) = *(undefined2 *)(iVar13 + 0x20);
          uVar17 = *(uint *)(pcVar24 + 8);
          puVar11 = (undefined *)(uint)*(byte *)(iVar13 + 0x22);
        case 0:
          *(char *)(uVar17 + 0x44) = (char)puVar11;
          uVar17 = *(uint *)(pcVar24 + 8);
          puVar11 = *(undefined **)(iVar13 + 0x14);
        case 4:
          *(undefined **)(uVar17 + 0x30) = puVar11;
          *(undefined1 *)(*(int *)(pcVar24 + 8) + 0x45) = *(undefined1 *)(iVar13 + 0x24);
          *(undefined1 *)(*(int *)(pcVar24 + 8) + 0x46) = *(undefined1 *)(iVar13 + 0x25);
          *(undefined2 *)(*(int *)(pcVar24 + 8) + 0x48) = *(undefined2 *)(iVar13 + 0x26);
          *(undefined2 *)(*(int *)(pcVar24 + 8) + 0x4a) = *(undefined2 *)(iVar13 + 0x28);
          uVar4 = func_0x0c19b8d8(*(undefined4 *)(pcVar24 + 4));
          return uVar4;
        case 3:
code_r0x0c19a7d4:
          uVar4 = func_0x0c064a70(0x2c67528c);
                    /* WARNING: Read-only address (ram,0x0c11acbc) is written */
                    /* WARNING: Read-only address (ram,0x0c11acc4) is written */
                    /* WARNING: Read-only address (ram,0x0c11acc8) is written */
                    /* WARNING: Read-only address (ram,0x0c11accc) is written */
                    /* WARNING: Read-only address (ram,0x0c11acce) is written */
                    /* WARNING: Read-only address (ram,0x0c11acd0) is written */
          return uVar4;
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
      bVar30 = (byte)puVar23[4];
      uVar17 = (uint)bVar30;
      bVar37 = 5 < uVar17;
      bVar36 = uVar17 == 6;
      piVar16 = (int *)&UNK_0c11b774;
      pcVar18 = unaff_r4;
      switch(uVar17) {
      case 0:
        if (*(short *)(uVar17 + 8) == 0xd) {
          *(undefined4 *)(pcVar24 + 0x84) = 0;
          *(undefined2 *)(pcVar24 + 0x88) = 0;
          pcVar24[0x8a] = (code)0x0;
        }
        *(int *)(pcVar24 + 0x4a8) = *(int *)(pcVar24 + 0x4a8) + 1;
        uVar4 = func_0x0c187aaa(0x2c66bf40,*(undefined4 *)(pcVar24 + 4),pcVar24 + 0x58);
        return uVar4;
      case 1:
        pcVar8 = pcVar24 + 0x68;
        pcVar24 = unaff_r6;
code_r0x0c19b792:
        *(byte *)(unaff_r7 + 0x1c) = bVar30;
        *(byte *)(unaff_r7 + 0x1d) = bVar30;
        func_0x0c187aaa(pcVar8,*(undefined4 *)(*(int *)(pcVar24 + 4) + 0x20),piVar16);
        goto code_r0x0c19b7a2;
      case 2:
        goto code_r0x0c19b7da;
      case 3:
      case 4:
      case 5:
        goto code_r0x0c19a830;
      case 6:
code_r0x0c19b8ba:
        *(byte *)(unaff_r7 + 0x18) = bVar30;
        pcVar24 = unaff_r6;
code_r0x0c19b854:
        func_0x0c187aaa(0x2c674c90,*(undefined4 *)(*(int *)(pcVar24 + 4) + 0x28),unaff_r7 + 0xc);
code_r0x0c19b862:
        uVar4 = (**(code **)(**(int **)(pcVar24 + 4) + 0x2c))();
        return uVar4;
      default:
        break;
      }
    }
    goto LAB_0c11a830;
  }
  bVar30 = *(byte *)((int)puVar23 + puVar23[2] + 8);
  uVar29 = (uint)bVar30;
  unaff_r9 = (code *)((int)puVar23 + puVar23[2] + 8);
  uVar17 = (uint)(byte)unaff_r9[1];
  uVar28 = (uint)(bVar30 >> 5);
  unaff_r6 = (code *)(uVar29 & 0xf);
  fVar38 = extraout_s13;
  fVar39 = extraout_s14;
  pcVar8 = extraout_s15;
  if (cRam200bd0c0 == '\x01') {
    unaff_r7[1] = uVar17;
    uVar40 = FUN_0c1174d2(0x200bc8a4);
    cRam200bd0c0 = '\0';
    uVar17 = unaff_r7[1];
    fVar38 = extraout_s13_00;
    fVar39 = extraout_s14_00;
    pcVar8 = extraout_s15_00;
  }
  if (unaff_r4[0xbc] == (code)0x1) {
    unaff_r8 = (code *)(uVar17 & 0x3f);
    if (uVar28 == 0) {
      if (((uVar29 & 0xd) != 1) || (unaff_r8 != (code *)0x0)) goto LAB_0c11a8ae;
LAB_0c11a8e4:
      bVar30 = *(byte *)((int)puVar23 + puVar23[2] + 8);
      unaff_r9 = (code *)(uint)bVar30;
      unaff_r8 = (code *)(uint)*(byte *)((int)puVar23 + puVar23[2] + 10);
      unaff_r6 = (code *)func_0x0c11ce28((uint)unaff_r9 & 0xf);
      if ((unaff_r6 != (code *)0x0) && (2 < puVar23[1])) {
        cVar35 = (code)((bVar30 & 0x10) != 0);
        puVar23[3] = 0;
        if ((bool)cVar35) {
          unaff_r4[0x131] = cVar35;
        }
        if ((bool)cVar35) {
          puVar23[3] = (ushort)(byte)cVar35;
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
            pcVar24 = (code *)0x0;
            if (*(byte *)(uVar17 - 4) < 4) {
              pcVar24 = (code *)(uint)*(ushort *)((uint)*(byte *)(uVar17 - 4) * 0x10 + 0x200bbc58);
            }
          }
          else {
            pcVar24 = (code *)0x0;
          }
          if (pcVar24 < unaff_r8 + (uint)*(ushort *)(uVar17 + 4) + *(ushort *)(uVar17 + 2) + 8) {
            if ((pcVar24 == (code *)0x200) || (uVar28 = FUN_0c10ebd8(3), uVar28 == 0)) {
              *(ushort *)(uVar17 + 6) = *(ushort *)(uVar17 + 6) | 8;
            }
            else {
              func_0x0c4349f0(uVar28,uVar17,8);
              func_0x0c4349f0(*(ushort *)(uVar28 + 4) + 8 + uVar28,
                              *(ushort *)(uVar17 + 4) + 8 + uVar17,*(undefined2 *)(uVar17 + 2));
              on_pause();
              if (uVar17 == *(uint *)(unaff_r6 + 0x10)) {
                app_flashlight_show_warning();
                fetch_scene_list(unaff_r9);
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
              unsubscribe_home_list(unaff_r9,uVar28);
              uVar17 = uVar28;
            }
          }
          unaff_r8 = (code *)(uint)puVar23[1];
          if ((int)((uint)*(ushort *)(uVar17 + 6) << 0x1c) < 0) {
            func_0x0c11cd3c(unaff_r6);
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
        func_0x0c11cd3c(unaff_r6);
        goto LAB_0c11a7d4;
      }
    }
    else if (uVar28 == 3) {
      if (unaff_r6 == (code *)0x1) {
        if ((unaff_r8 != (code *)0x6) && ((code *)0x1 < unaff_r8 + -9)) goto LAB_0c11a8ae;
        goto LAB_0c11aa7c;
      }
      if (unaff_r6 != (code *)0x2) {
        if (((bVar30 & 0xf) != 0) || ((unaff_r8 != (code *)0x0 && (unaff_r8 != (code *)0x6))))
        goto LAB_0c11a8ae;
LAB_0c11aa28:
        uVar4 = (undefined4)((ulonglong)uVar40 >> 0x20);
        pcVar24 = (code *)uVar40;
        unaff_r9 = (code *)(puVar23[2] + 8 + (int)puVar23);
        pcVar18 = (code *)((byte)unaff_r9[1] & 0x3f);
        puVar11 = &UNK_0c11aa48;
        switch(pcVar18) {
        case (code *)0x0:
          goto code_r0x0c19b0da;
        case (code *)0x1:
        case (code *)0x2:
        case (code *)0x3:
        case (code *)0x4:
        case (code *)0x5:
          goto code_r0x0c19a830;
        case (code *)0x6:
          *(short *)pcVar24 = (short)unaff_r4;
          break;
        case (code *)0x7:
          goto code_r0x0c19b0e8;
        case (code *)0x8:
          break;
        default:
          goto LAB_0c11a830;
        }
        goto code_r0x0c19b112;
      }
      if ((uVar17 & 0x3e) != 0) goto LAB_0c11a8ae;
LAB_0c11aaec:
      uVar28 = (uint)puVar23[2];
      unaff_r8 = *(code **)(unaff_r4 + 0xa8);
      bVar30 = *(byte *)((int)puVar23 + uVar28 + 9);
      uVar17 = bVar30 & 0x3f;
      if ((bVar30 & 0x3f) == 0) {
        pcVar18 = (code *)((int)puVar23 + uVar28 + 0xe);
        *(undefined1 *)((int)unaff_r7 + 0x3d) = *(undefined1 *)((int)puVar23 + uVar28 + 0xb);
        pcVar24 = (code *)((int)unaff_r7 + 0x3f);
        *(undefined1 *)((int)unaff_r7 + 0x3e) = *(undefined1 *)((int)puVar23 + uVar28 + 0xc);
        uVar29 = (uint)*(byte *)((int)puVar23 + uVar28 + 0xd);
        uVar28 = uVar29;
        if (2 < uVar29) {
          uVar28 = 3;
        }
        *(char *)((int)unaff_r7 + 0x3f) = (char)uVar28;
        unaff_r6 = pcVar18;
        for (; (uVar17 & 0xff) < uVar28; uVar17 = uVar17 + 1) {
          pcVar24 = pcVar24 + 1;
          *pcVar24 = *unaff_r6;
          unaff_r6 = unaff_r6 + 1;
        }
        cVar35 = pcVar18[uVar29];
        bVar30 = 0;
        if (cVar35 != (code)0x0) {
          cVar35 = (code)0x1;
        }
        pcVar18 = pcVar18 + uVar29 + 1;
        *(code *)((int)unaff_r7 + 0x43) = cVar35;
        piVar16 = unaff_r7 + 0xf;
        for (; bVar30 < *(byte *)((int)unaff_r7 + 0x43); bVar30 = bVar30 + 1) {
          uVar10 = (ushort)(byte)*pcVar18;
          if ((byte)*pcVar18 < 0xa0) {
            pcVar24 = pcVar18 + 1;
          }
          else {
            pcVar24 = pcVar18 + 2;
            uVar10 = (ushort)((*(ushort *)pcVar18 & 0xff) << 8) | *(ushort *)pcVar18 >> 8;
          }
          *(ushort *)(piVar16 + 2) = uVar10;
          cVar35 = *pcVar24;
          uVar17 = (uint)(byte)cVar35;
          if (7 < uVar17) {
            cVar35 = (code)0x8;
          }
          unaff_r6 = (code *)((int)piVar16 + 10);
          *unaff_r6 = cVar35;
          for (unaff_r9 = pcVar24 + 1;
              (int)(unaff_r9 + (-1 - (int)pcVar24)) < (int)(uint)*(byte *)((int)piVar16 + 10);
              unaff_r9 = unaff_r9 + 1) {
            unaff_r6 = unaff_r6 + 1;
            *unaff_r6 = *unaff_r9;
          }
          pcVar18 = pcVar24 + 1 + uVar17;
          piVar16 = piVar16 + 3;
        }
        uVar4 = 0x5005;
        piVar16 = unaff_r7 + 0xf;
      }
      else if (uVar17 == 1) {
        *(undefined1 *)(unaff_r7 + 6) = *(undefined1 *)((int)puVar23 + uVar28 + 0xb);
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
        *(undefined1 *)((int)unaff_r7 + 0x2d) = *(undefined1 *)((int)puVar23 + uVar28 + 0xb);
        piVar16 = unaff_r7 + 0xb;
        *(undefined1 *)((int)unaff_r7 + 0x2e) = *(undefined1 *)((int)puVar23 + uVar28 + 0xc);
      }
      if (unaff_r8 != (code *)0x0) {
        (*unaff_r8)(uVar4,piVar16);
      }
    }
    else {
LAB_0c11a8ae:
      uVar40 = (**(code **)(*(int *)(unaff_r4 + 0x1d4) + 0x34))();
      uVar4 = (undefined4)((ulonglong)uVar40 >> 0x20);
      if ((int)uVar40 == 1) {
        fVar38 = extraout_s13_01;
        fVar39 = extraout_s14_01;
        pcVar8 = extraout_s15_01;
        uVar40 = CONCAT44(uVar4,1);
        if (((code *)(uint)(byte)unaff_r4[0x218] != unaff_r6) ||
           (uVar40 = CONCAT44(uVar4,1), (code *)(uint)(byte)unaff_r4[0x219] != unaff_r8))
        goto LAB_0c11ab6a;
      }
      FUN_0c115f04(puVar23);
    }
  }
  else {
LAB_0c11ab6a:
    if (uVar28 != 2) {
      if (uVar28 != 3) {
        if (uVar28 == 0) goto LAB_0c11a8e4;
        goto LAB_0c11a830;
      }
      if (unaff_r6 != (code *)0x1) {
        if ((bVar30 & 0xe) == 0) {
          if ((bVar30 & 0xf) == 0) goto LAB_0c11aa28;
        }
        else {
          if (unaff_r6 == (code *)0x2) goto LAB_0c11aaec;
          if (unaff_r6 == (code *)0xf) {
            puVar26 = (undefined4 *)0x200bc7f4;
            unaff_r9 = (code *)(puVar23[2] + 8 + (int)puVar23);
            cVar35 = unaff_r9[1];
            unaff_r8 = (code *)0x200bc800;
            do {
              puVar26 = puVar26 + 1;
              if ((code *)*puVar26 != (code *)0x0) {
                (*(code *)*puVar26)((byte)cVar35 & 0x3f | 0x80,puVar23[1],unaff_r9);
              }
            } while (puVar26 != (undefined4 *)0x200bc800);
            unaff_r6 = (code *)0x200bc800;
          }
        }
        goto LAB_0c11a830;
      }
LAB_0c11aa7c:
      pcVar18 = (code *)((ulonglong)uVar40 >> 0x20);
      pcVar24 = (code *)uVar40;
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
      pcVar12 = (code *)&UNK_0c11aab0;
      puVar25 = puVar23;
      puVar34 = (uint *)register0x00000054;
      switch(pcVar19) {
      case (code *)0x0:
        goto code_r0x0c19b178;
      case (code *)0x1:
code_r0x0c19a830:
        do {
          if (pcVar24 != (code *)0x0) {
            func_0x0c06b0e8(6,0x2c67527c,0x2c674d24,unaff_r7 + 0x2e);
            func_0x0c064a70(unaff_r7 + 0x2e);
          }
          do {
            while( true ) {
              pcVar7 = (char *)func_0x0c064198(puVar23);
              if (pcVar7 == (char *)0x0) {
                func_0x0c064170(puVar23);
                iVar13 = func_0x0c06e7a6(0x2c67528c,0);
                if (iVar13 == -1) {
                  return 0;
                }
                goto code_r0x0c19a7d4;
              }
              pcVar22 = pcVar7 + 1;
              if (*pcVar7 != '\x04') break;
              iVar13 = func_0x0c434c78(pcVar22,0x2c62b00f);
              if (iVar13 != 0) {
                func_0x0c434c78(pcVar22,0x2c6f6a08);
              }
            }
            unaff_r7[0x2e] = 0;
            func_0x0c4349c0(unaff_r7 + 0x2f,0,0xfc);
            func_0x0c068300(unaff_r7 + 0x2e,unaff_r8,unaff_r6,pcVar22);
            iVar13 = func_0x0c066608(pcVar22,unaff_r7 + 0xe,8);
          } while (iVar13 == 0);
          pcVar24 = (code *)func_0x0c06683a(pcVar22,unaff_r9);
        } while( true );
      case (code *)0x2:
        goto code_r0x0c19b1ca;
      case (code *)0x3:
        goto code_r0x0c19b1bc;
      case (code *)0x4:
        pcVar24 = (code *)0xa;
        unaff_r4 = (code *)0xf8876a71;
        puVar25 = (ushort *)0xf894fa07;
      case (code *)0x5:
        cVar35 = SUB81((ulonglong)uVar40 >> 0x20,0);
        *(code *)((int)puVar25 + (int)pcVar18) = cVar35;
        pcVar18[0xc11aab0] = cVar35;
        puVar31 = auStack_f0;
        puVar32 = auStack_f0;
        puVar33 = auStack_f0;
        puVar34 = auStack_f0;
        auStack_f0[0] = (uint)(byte)pcVar18[0xc];
        puVar23 = *(ushort **)(pcVar24 + 0x14);
        unaff_r7 = &iStack_e8;
        pcStack_18 = unaff_r4;
        puStack_14 = puVar25;
        pcStack_10 = unaff_r6;
        func_0x0c06b0e8(6,0x2c6754a9,0x2c674d55,*(undefined4 *)(pcVar18 + 8));
        *(undefined4 *)(puVar23 + 0x12) = *(undefined4 *)(pcVar18 + 8);
        cVar35 = pcVar18[0xc];
        *(uint *)(puVar23 + 4) = (uint)(byte)cVar35;
        *(float *)(puVar23 + 0x16) = (float)*(ushort *)(pcVar18 + 0xe);
        *(float *)(puVar23 + 0x18) = (float)*(ushort *)(pcVar18 + 0xe);
        if (pcVar18[0x10] == (code)0x0) {
          uVar4 = *(undefined4 *)(puVar23 + 0x1a);
        }
        else {
          uVar4 = *(undefined4 *)(pcVar18 + 0x14);
        }
        *(undefined4 *)(puVar23 + 0x1a) = uVar4;
        uVar10 = (ushort)(byte)pcVar18[0x18];
        if (uVar10 != 0) {
          uVar10 = *(ushort *)(pcVar18 + 0x1c);
        }
        puVar23[1] = uVar10;
        if (pcVar18[0x20] == (code)0x0) {
          uVar10 = puVar23[3];
        }
        else {
          uVar10 = *(ushort *)(pcVar18 + 0x24);
        }
        puVar23[3] = uVar10;
        if (pcVar18[0x28] == (code)0x0) {
          uVar4 = *(undefined4 *)(puVar23 + 0xc);
        }
        else {
          uVar4 = *(undefined4 *)(pcVar18 + 0x2c);
        }
        *(undefined4 *)(puVar23 + 0xc) = uVar4;
        if (pcVar18[0x30] == (code)0x0) {
          fVar38 = *(float *)(puVar23 + 0x10);
        }
        else {
          fVar38 = (float)*(ushort *)(pcVar18 + 0x32) / 100.0;
        }
        *(float *)(puVar23 + 0x10) = fVar38;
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
          fVar38 = 0.0;
        }
        else {
          fVar38 = 3600.0 / (float)*(uint *)(pcVar18 + 0x1c);
        }
        *(float *)(puVar23 + 0x22) = fVar38;
        if ((pcVar18[0x20] == (code)0x0) || (*(uint *)(pcVar18 + 0x24) == 0)) {
          fVar38 = *(float *)(puVar23 + 0x24);
        }
        else {
          fVar38 = 3600.0 / (float)*(uint *)(pcVar18 + 0x24);
        }
        *(float *)(puVar23 + 0x24) = fVar38;
        uVar17 = (uint)uRam200be40e;
        if (uVar17 == 0) {
          uVar17 = 0xb4;
        }
        uVar4 = func_0x0c0e0b08((uint)(byte)cVar35,uVar17 & 0xff);
        fVar38 = (float)uVar17 * 0.5 + 0.99999;
        uStack_e4 = (uint)(0.0 < fVar38) * (int)fVar38;
        *(undefined4 *)(puVar23 + 6) = uVar4;
        *(uint *)(puVar23 + 8) = uVar17;
        *(uint *)(puVar23 + 10) = uStack_e4 & 0xff;
        func_0x0c4349c0(auStack_dc,0,0x24);
        register0x00000054 = (BADSPACEBASE *)auStack_f0;
        if ((((pcVar18[0x48] != (code)0x0) &&
             (register0x00000054 = (BADSPACEBASE *)puVar31, pcVar18[0x50] != (code)0x0)) &&
            (pcVar12 = *(code **)(pcVar18 + 0x4c), register0x00000054 = (BADSPACEBASE *)puVar32,
            pcVar12 != (code *)0x0)) &&
           (pcVar19 = *(code **)(pcVar18 + 0x54), register0x00000054 = (BADSPACEBASE *)puVar33,
           pcVar19 != (code *)0x0)) {
          fVar38 = 3600.0;
          unaff_r4 = pcVar18;
          unaff_r6 = pcVar24;
          pcVar8 = pcVar19;
code_r0x0c19b5ce:
          unaff_r7[7] = (int)pcVar19;
          uVar17 = (uint)(byte)unaff_r4[0x10];
          unaff_r7[8] = (int)(fVar38 / (float)pcVar8);
          *(undefined1 *)(unaff_r7 + 3) = 2;
          unaff_r7[4] = (int)pcVar12;
          if (uVar17 != 0) {
            uVar17 = *(uint *)(unaff_r4 + 0x14);
          }
          uVar4 = *(undefined4 *)(unaff_r6 + 0x24);
          unaff_r7[6] = uVar17;
          func_0x0c187aaa(0x2c676450,uVar4,unaff_r7 + 3);
          func_0x0c06b0e8(6,0x2c6754c3,0x2c674d55,(char)unaff_r7[3]);
          pcVar18 = unaff_r4;
          pcVar24 = unaff_r6;
          register0x00000054 = (BADSPACEBASE *)puVar34;
        }
        if ((pcVar18[0x58] != (code)0x0) && (uVar17 = *(uint *)(pcVar18 + 0x5c), uVar17 != 0)) {
          fVar39 = 3600.0 / (float)uVar17;
          uVar28 = uRam200a1ab8 & 0xffff;
          unaff_r7[7] = uVar17;
          bVar36 = uVar28 == 6;
          if (bVar36) {
            uVar28 = 4;
          }
          uVar15 = (undefined1)uVar28;
          if (!bVar36) {
            uVar15 = 3;
          }
          pcVar19 = (code *)0x0;
          uVar4 = *(undefined4 *)(pcVar24 + 0x24);
          *(undefined1 *)(unaff_r7 + 3) = uVar15;
          uVar40 = CONCAT44(uVar4,0x2c676450);
          unaff_r4 = pcVar18;
          unaff_r6 = pcVar24;
code_r0x0c19b632:
          pcVar24 = unaff_r6;
          pcVar18 = unaff_r4;
          *(char *)((int)unaff_r7 + 0x26) = (char)pcVar19;
          unaff_r7[8] = (int)fVar39;
          func_0x0c187aaa((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),unaff_r7 + 3);
          func_0x0c06b0e8(6,0x2c6754c3,0x2c674d55,(char)unaff_r7[3]);
        }
        if ((pcVar18[0x60] != (code)0x0) && (pcVar18[0x61] != (code)0x0)) {
          *(code *)(unaff_r7 + 9) = pcVar18[0x61];
          uVar4 = *(undefined4 *)(pcVar24 + 0x24);
          *(undefined1 *)((int)unaff_r7 + 0x26) = 1;
          *(undefined1 *)(unaff_r7 + 3) = 6;
          func_0x0c187aaa(0x2c676450,uVar4,unaff_r7 + 3);
          *(uint *)((int)register0x00000054 + 4) = (uint)(byte)pcVar18[0x61];
          *(uint *)register0x00000054 = (uint)(byte)pcVar18[0x60];
          func_0x0c06b0e8(6,0x2c6754d4,0x2c674d55,(char)unaff_r7[3]);
        }
        if (pcVar18[0x74] != (code)0x0) {
          cVar35 = pcVar18[0x75];
          uVar17 = (uint)(byte)cVar35;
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
            uVar4 = *(undefined4 *)(pcVar24 + 0x24);
            *(undefined1 *)((int)unaff_r7 + 0x26) = uVar15;
            *(code *)((int)unaff_r7 + 0x25) = cVar35;
            func_0x0c187aaa(0x2c676450,uVar4,unaff_r7 + 3);
            func_0x0c06b0e8(6,0x2c6754c3,0x2c674d55,(char)unaff_r7[3]);
          }
        }
        *(uint *)register0x00000054 = (uint)(byte)pcVar18[0x74];
        func_0x0c06b0e8(6,0x2c675517,0x2c674d55,pcVar18[0x75]);
        if (*(char *)(*(int *)(pcVar24 + 4) + 0x4ae) != '\0') {
          func_0x0c4349c0(unaff_r7 + 0xc,0,0xa0);
          uVar40 = func_0x0c19a4f4();
          *(undefined8 *)(unaff_r7 + 0xc) = uVar40;
          pcVar8 = (code *)0x2c674c90;
          *(undefined2 *)(unaff_r7 + 0xe) = (undefined2)uRam200a1ab8;
          piVar16 = unaff_r7 + 0xc;
          unaff_r7[0xf] = *(int *)(*(int *)(pcVar24 + 0xc) + 0xc);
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
          bVar30 = 0;
          *(undefined1 *)(unaff_r7 + 0x18) = 0;
          *(undefined1 *)(unaff_r7 + 0x1a) = 0;
          goto code_r0x0c19b792;
        }
code_r0x0c19b7a2:
        if (*(int *)(*(int *)(pcVar24 + 4) + 0x28) == -1) goto code_r0x0c19b862;
        func_0x0c4349c0(unaff_r7 + 0xc,0,0xa0);
        uVar40 = func_0x0c19a4f4();
        *(undefined8 *)(unaff_r7 + 0xc) = uVar40;
        uVar17 = uRam200a1ab8 & 0xffff;
        *(undefined2 *)(unaff_r7 + 0xe) = (undefined2)uRam200a1ab8;
        *(char *)(unaff_r7 + 0x11) = (char)*(undefined4 *)(puVar23 + 4);
        piVar16 = *(int **)(pcVar24 + 0x10);
        uVar29 = piVar16[3];
        bVar37 = 4 < uVar29;
        bVar36 = uVar29 == 5;
        uVar28 = uVar29;
        if (uVar29 < 6) {
          uVar28 = 1;
        }
        unaff_r6 = pcVar24;
        if (uVar29 < 6) {
          *(char *)((int)unaff_r7 + 0x96) = (char)uVar28;
        }
code_r0x0c19b7da:
        if (bVar37 && !bVar36) {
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
        pcVar24 = unaff_r6;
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
          bVar30 = 0;
          *(undefined1 *)((int)unaff_r7 + 0xa6) = 0;
          *(undefined1 *)(unaff_r7 + 0x2e) = 0;
          *(undefined1 *)(unaff_r7 + 0x14) = 0;
          goto code_r0x0c19b8ba;
        }
        goto code_r0x0c19b854;
      case (code *)0x6:
        goto code_r0x0c19b5ce;
      case (code *)0x7:
        goto code_r0x0c19b632;
      default:
        goto LAB_0c11a830;
      }
    }
    if ((unaff_r6 == (code *)((byte)unaff_r4[0x134] & 0xf)) &&
       (((byte)unaff_r9[1] & 0x3f) == ((byte)unaff_r4[0x135] & 0x3f))) {
      if (unaff_r6 == (code *)0x2) {
        uVar17 = (uint)puVar23[2];
        pcVar24 = *(code **)(unaff_r4 + 0xa8);
        bVar30 = *(byte *)((int)puVar23 + uVar17 + 9);
        puVar5 = *(undefined1 **)(unaff_r4 + 0x138);
        bVar9 = bVar30 & 0x3f;
        if (bVar9 == 1) {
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
        else if (bVar9 == 3) {
          piVar16 = unaff_r7 + 0xb;
          *(undefined1 *)(unaff_r7 + 0xb) = *(undefined1 *)((int)puVar23 + uVar17 + 0xb);
          *(undefined1 *)((int)unaff_r7 + 0x2d) = 0;
          uVar4 = 0x5014;
          *(undefined1 *)((int)unaff_r7 + 0x2d) = *puVar5;
        }
        else {
          if ((bVar30 & 0x3f) != 0) goto LAB_0c11ac7a;
          cVar1 = *(char *)((int)puVar23 + uVar17 + 0xb);
          *(char *)(unaff_r7 + 6) = cVar1;
          if (cVar1 == '\0') {
            *(undefined1 *)((int)unaff_r7 + 0x19) = *(undefined1 *)((int)puVar23 + uVar17 + 0xc);
          }
          else {
            *(byte *)((int)unaff_r7 + 0x19) = bVar9;
          }
          uVar4 = 0x5004;
          piVar16 = unaff_r7 + 6;
        }
        if (pcVar24 != (code *)0x0) {
          (*pcVar24)(uVar4,piVar16);
        }
      }
      else if (unaff_r6 < (code *)0x3) {
        if ((bVar30 & 0xf) == 0) {
          iVar13 = puVar23[2] + 8 + (int)puVar23;
          uVar17 = *(byte *)(iVar13 + 1) & 0x3f;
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
            func_0x0c474b38(unaff_r7 + 1,0x7fffffff);
            pcVar24 = (code *)unaff_r7[3];
            pcVar18 = unaff_r6 + (int)pcVar24;
            for (; pcVar24 != pcVar18; pcVar24 = pcVar24 + 1) {
              if (pcVar24 != (code *)0x0) {
                *pcVar24 = (code)0x0;
              }
            }
            unaff_r7[3] = (int)pcVar24;
            func_0x0c187582(puVar23,unaff_r7 + 1);
            uVar4 = func_0x0c474b16(unaff_r7 + 1);
            return uVar4;
          case 3:
            if (0x67 < (int)unaff_r4) {
              puVar23 = (ushort *)((int)puVar23 << 1);
            }
            unaff_r4 = (code *)0x2c01f814;
          case 4:
            *(short *)((int)unaff_r4 * 2) = (short)puVar23;
            *(short *)(&stack0x000002f0 + (int)unaff_r4) = (short)unaff_r6;
            *(short *)(iVar13 + (int)puVar23) = (short)puVar23;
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
            uVar4 = func_0x0c187aaa(0x2c673004,uVar4,&stack0x00000000);
            return uVar4;
          case 5:
            unaff_r7[0x26] = uVar17;
            *unaff_r7 = (int)unaff_r6;
            func_0x0c513950();
            iVar13 = func_0x0c17fd9c(*unaff_r7);
            if (iVar13 == 0) {
              func_0x0c06b0e8(3,0x2c6753b0,0x2c674cc0);
              uVar4 = extraout_r1;
            }
            else {
              func_0x0c5131a8(unaff_r7 + 1,iVar13,*unaff_r7);
              iVar14 = func_0x0c5138d0(unaff_r7 + 1,0x2c7cd844,unaff_r7 + 0x26);
              if (iVar14 == 0) {
                func_0x0c06b0e8(3,0x2c6753c2,0x2c674cc0,*unaff_r7);
              }
              else {
                in_stack_00000000 = unaff_r6;
                in_stack_00000004 = unaff_r6;
                func_0x0c3b9cb4(*(undefined4 *)(puVar23 + 10),10,iVar13,*unaff_r7);
              }
              func_0x0c17fdac(iVar13);
              uVar4 = extraout_r1_00;
            }
            uVar4 = func_0x0c198384(puVar23,uVar4,3600000,0);
            return uVar4;
          default:
            goto LAB_0c11ac7a;
          }
          in_stack_00000000 = unaff_r8;
          func_0x0c06b0e8(6,0x2c6752ff,unaff_r9,uVar4);
                    /* WARNING: Read-only address (ram,0x0c11acc4) is written */
          UNK_0c11acc4 = SUB41(unaff_r8,0);
                    /* WARNING: Read-only address (ram,0x0c11acbc) is written */
          _UNK_0c11acbc = 2;
                    /* WARNING: Read-only address (ram,0x0c11acce) is written */
          _UNK_0c11acce = 0;
                    /* WARNING: Read-only address (ram,0x0c11acd0) is written */
          UNK_0c11acd0 = 0;
                    /* WARNING: Read-only address (ram,0x0c11accc) is written */
          UNK_0c11accc = 0;
          _UNK_0c11acc8 = uVar4;
                    /* WARNING: Read-only address (ram,0x0c11acc8) is written */
          unaff_r7[1] = 0;
          unaff_r7[2] = 0;
          unaff_r7[3] = 0;
          func_0x0c19ac34(unaff_r7 + 1,0x70);
          uVar4 = func_0x0c513c84(unaff_r8,&UNK_0c11acbc,unaff_r7[1],unaff_r7[2] - unaff_r7[1]);
          in_stack_00000000 = (code *)&UNK_0c218a19;
          in_stack_00000004 = (code *)&UNK_0c11acbc;
          func_0x0c3b9cb4(*(undefined4 *)(unaff_r6 + 0x14),10,unaff_r7[1],uVar4);
          func_0x0c187518(unaff_r7 + 1);
          uVar4 = func_0x0c06b0e8(6,0x2c675314,unaff_r9,puVar23);
          return uVar4;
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
      goto code_r0x0c11af80;
    case (code *)0x1:
      draw_media_prompt(0x500a,*(undefined1 *)((int)puVar23 + uVar17 + 0xb));
      goto LAB_0c11ae5a;
    case (code *)0x3:
      uVar4 = 0x4000;
      uVar15 = *(undefined1 *)((int)puVar23 + uVar17 + 0xb);
      goto code_r0x0c11af80;
    case (code *)0x4:
      uVar4 = 0x4003;
      uVar15 = *(undefined1 *)((int)puVar23 + uVar17 + 0xb);
code_r0x0c11af80:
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
      func_0x0c11ce00();
    }
    if (unaff_r6 == (code *)0x0) goto LAB_0c11a7d4;
  }
LAB_0c11a830:
  FUN_0c10e620(puVar23);
  goto LAB_0c11a7d4;
code_r0x0c19b178:
  while( true ) {
    iVar14 = (int)uVar40 + (int)((ulonglong)uVar40 >> 0x20);
    *(undefined4 *)(iVar14 + 4) = *(undefined4 *)(pcVar19 + (int)unaff_r6 * 4);
    *(int **)(iVar14 + 8) = unaff_r7 + 2;
    iVar13 = (int)unaff_r6 * 0xc;
    *(undefined2 *)(iVar14 + 0xc) = 4;
    unaff_r6 = unaff_r6 + 1;
    iVar21 = *(int *)unaff_r4 + iVar13;
    if ((int)((uint)*(byte *)(*(int *)unaff_r4 + iVar13) << 0x1f) < 0) {
      iVar21 = *(int *)(iVar21 + 8);
    }
    else {
      iVar21 = iVar21 + 1;
    }
    *(int *)(iVar14 + 0x10) = iVar21;
    if ((code *)(uVar29 * (*(int *)(unaff_r4 + 4) - *(int *)unaff_r4 >> 2)) <= unaff_r6) break;
    *unaff_r7 = *(int *)unaff_r9 + (int)unaff_r6 * 7;
    puVar25 = (ushort *)func_0x0c17fd9c(9);
    iVar14 = unaff_r7[0xb];
    *(ushort **)(iVar14 + (int)unaff_r6 * 4) = puVar25;
    *puVar25 = (ushort)(bVar30 >> 5);
    iVar13 = *(int *)(iVar14 + (int)unaff_r6 * 4);
    unaff_r7[1] = iVar14;
    func_0x0c4349f0(iVar13 + 2,*unaff_r7,7);
    uVar40 = CONCAT44((int)unaff_r6 * 0x14,unaff_r7[8]);
    pcVar19 = (code *)unaff_r7[1];
    *(undefined1 *)(unaff_r7[8] + (int)unaff_r6 * 0x14) = 0;
  }
  unaff_r7[4] = unaff_r7[8];
  *(short *)(unaff_r7 + 3) = (short)puVar23;
  func_0x0c19ac34(unaff_r7 + 5,(int)puVar23 * 0xef + 200);
  in_stack_00000000 = (code *)unaff_r7[5];
  in_stack_00000004 = (code *)(unaff_r7[6] - (int)in_stack_00000000);
  puVar23 = (ushort *)func_0x0c3b5020(4,6,unaff_r7 + 3,8);
  puVar27 = (undefined4 *)unaff_r7[0xc];
  for (puVar26 = (undefined4 *)unaff_r7[0xb]; puVar27 != puVar26; puVar26 = puVar26 + 1) {
    func_0x0c17fdac(*puVar26);
  }
  func_0x0c187518(unaff_r7 + 0xb);
  pcVar24 = (code *)(unaff_r7 + 8);
code_r0x0c19b0da:
  func_0x0c187518(pcVar24);
  pcVar18 = (code *)0xaaaaaaab;
  puVar11 = (undefined *)(*(int *)(unaff_r4 + 4) - *(int *)unaff_r4 >> 2);
code_r0x0c19b0e8:
  uVar28 = 0x2c675414;
  func_0x0c06b0e8(6,0x2c675402,0x2c674cc0,(int)puVar11 * (int)pcVar18);
  unaff_r6 = *(code **)(unaff_r4 + 4);
  pcVar12 = (code *)0x2c674cc0;
  for (unaff_r4 = (code *)(*(int *)unaff_r4 + 1); unaff_r6 != unaff_r4 + -1;
      unaff_r4 = unaff_r4 + 0xc) {
    pcVar19 = unaff_r4;
    unaff_r9 = pcVar12;
    if ((int)((uint)(byte)unaff_r4[-1] << 0x1f) < 0) {
      pcVar19 = *(code **)(unaff_r4 + 7);
    }
code_r0x0c19b1bc:
    func_0x0c06b0e8(6,uVar28,pcVar12,pcVar19);
    pcVar12 = unaff_r9;
  }
  if (puVar23 == (ushort *)0x0) {
    pcVar24 = (code *)0x3;
code_r0x0c19b1ca:
    uVar4 = 0x2c675459;
  }
  else {
    pcVar18 = (code *)&UNK_0c218a51;
    uVar4 = 0xb;
    puVar11 = (undefined *)unaff_r7[5];
code_r0x0c19b112:
    in_stack_00000000 = pcVar18;
    in_stack_00000004 = unaff_r8;
    func_0x0c3b9cb4(*(undefined4 *)(unaff_r8 + 0x14),uVar4,puVar11,puVar23);
    pcVar24 = (code *)0x7;
    uVar4 = 0x2c675423;
  }
  func_0x0c06b0e8(pcVar24,uVar4,0x2c674cc0);
  uVar4 = func_0x0c187518(unaff_r7 + 5);
  return uVar4;
}


