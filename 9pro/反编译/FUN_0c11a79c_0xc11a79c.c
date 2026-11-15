//  @ 0xc11a79c  (thumb)

/* WARNING: Instruction at (ram,0x0c19b11c) overlaps instruction at (ram,0x0c19b11a)
    */
/* WARNING: Removing unreachable block (ram,0x0c19ac80) */
/* WARNING: Removing unreachable block (ram,0x0c19ac86) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c11a79c(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined1 uVar6;
  ushort uVar7;
  code *pcVar8;
  code **ppcVar9;
  code **ppcVar10;
  code *pcVar11;
  code *pcVar12;
  undefined *puVar13;
  int iVar14;
  code cVar15;
  byte bVar16;
  int *piVar17;
  code **ppcVar18;
  code **ppcVar19;
  code **ppcVar20;
  code *pcVar21;
  uint uVar22;
  code *pcVar23;
  int iVar24;
  code **ppcVar25;
  char *pcVar26;
  code **unaff_r6;
  undefined4 *puVar27;
  code ***pppcVar28;
  code ***pppcVar29;
  code **unaff_r8;
  code **unaff_r9;
  uint uVar30;
  code cVar31;
  code ***pppcVar32;
  code ***pppcVar33;
  code cVar34;
  undefined4 uVar35;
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
  code **extraout_s15;
  code **extraout_s15_00;
  code **extraout_s15_01;
  undefined8 uVar40;
  uint auStack_1f0 [2];
  undefined1 auStack_1e8 [4];
  uint uStack_1e4;
  undefined1 auStack_1dc [196];
  code **ppcStack_118;
  code *pcStack_114;
  code **ppcStack_110;
  undefined1 *puStack_10c;
  code **ppcStack_108;
  undefined4 uStack_104;
  code **ppcStack_100;
  code **ppcStack_fc;
  int iStack_f8;
  code *pcStack_f4;
  code *pcStack_f0;
  code **ppcStack_ec;
  undefined4 uStack_e8;
  code *pcStack_e0;
  code *pcStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  code **ppcStack_d0;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined1 uStack_a0;
  uint auStack_68 [8];
  undefined4 uStack_48;
  undefined1 auStack_44 [32];
  
  pppcVar32 = &ppcStack_100;
  pppcVar33 = &ppcStack_100;
  pppcVar28 = &ppcStack_100;
  pcStack_e0 = (code *)0x0;
  pcStack_dc = (code *)0x0;
  uStack_d8 = 0;
  puRam200bcd70 = (undefined4 *)func_0x0c0657ec(*(undefined4 *)(param_2 + 4),0,0x10);
  if (puRam200bcd70 == (undefined4 *)0x0) {
                    /* WARNING: Read-only address (ram,0x0c11acbc) is written */
                    /* WARNING: Read-only address (ram,0x0c11acc4) is written */
                    /* WARNING: Read-only address (ram,0x0c11acc8) is written */
                    /* WARNING: Read-only address (ram,0x0c11accc) is written */
                    /* WARNING: Read-only address (ram,0x0c11acce) is written */
                    /* WARNING: Read-only address (ram,0x0c11acd0) is written */
    return 0;
  }
  ppcVar25 = (code **)0x200bc748;
  func_0x0c4349c0(0x200bc748,0,0x21c);
  uRam200bc87b = 5;
LAB_0c11a7d4:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            do {
              do {
                do {
                  piVar17 = (int *)puRam200bcd70[1];
                  uStack_c4 = 0xff;
                } while (piVar17 == (int *)0x0);
              } while (*piVar17 == 0);
              uVar35 = 0xc11a7fb;
              uVar40 = func_0x0c03ca38(piVar17 + 2,&pcStack_e0,0xc,&uStack_c4);
              pcVar23 = pcStack_dc;
              iVar2 = (int)((ulonglong)uVar40 >> 0x20);
              ppcVar20 = (code **)uVar40;
            } while (ppcVar20 == (code **)0x0);
            if (pcStack_e0 != (code *)0x20) break;
            uVar7 = *(ushort *)pcStack_dc;
            if (uVar7 == 0x6a) {
              func_0x0c11e52c(0xb2);
            }
            else if (uVar7 == 0x6b) {
              func_0x0c11d098(0xb2,0);
            }
            else if (uVar7 == 0x69) {
              unaff_r6 = (code **)0x200bcef0;
              ppcVar20 = (code **)func_0x0c11d058(uRam200bcf1c);
              if (ppcVar20 == (code **)0x43) {
                uStack_c4 = CONCAT22(uStack_c4._2_2_,0x2b2);
                if (cRam200bcef1 == '\t') {
                  uStack_b8 = 2;
                }
                else {
                  uStack_b8 = 8;
                }
                uStack_c0 = 0;
                uStack_bc = 0;
                ppcStack_fc = ppcVar20;
                func_0x0c11d6d0();
                ppcVar20 = ppcStack_fc;
              }
              else {
                uStack_c4 = CONCAT31(uStack_c4._1_3_,0xb2);
                uStack_c0 = 0;
                if (cRam200bcef0 != '\0') {
                  ppcStack_fc = ppcVar20;
                  func_0x0c11d6d0();
                  ppcVar20 = ppcStack_fc;
                }
                cRam200bcef1 = '\0';
              }
              (*pcRam200bd0b4)(ppcVar20,&uStack_c4);
            }
          }
          if (pcStack_e0 < (code *)0x21) break;
          if (pcStack_e0 == (code *)0x100) {
            uRam200bc878 = 2;
            func_0x0c476378(0);
          }
          else {
            if (pcStack_e0 == (code *)0x8000) {
              category_on_create(puRam200bcd70[2]);
              func_0x0c480364(*puRam200bcd70);
              return 0;
            }
            if (pcStack_e0 == (code *)0x40) {
              uVar7 = *(ushort *)pcStack_dc;
              puVar3 = (ushort *)FUN_0c10e820(8);
              if (puVar3 != (ushort *)0x0) {
                *puVar3 = uVar7;
                puVar3[3] = 0;
                FUN_0c1166b8();
              }
            }
          }
        }
        if (pcStack_e0 != (code *)0x4) break;
        uVar22 = (uint)(*(ushort *)pcStack_dc >> 8);
        if (((0x6ff < *(ushort *)pcStack_dc) || (*(char *)(uVar22 + 0x200a193c) == '\0')) ||
           (iVar2 = (**(code **)(*(int *)(uVar22 * 4 + 0x200a1920) + 4))(pcStack_dc), iVar2 != 0))
        goto LAB_0c11a830;
      }
      if (pcStack_e0 != (code *)0x10) break;
      pcVar23 = (code *)(uint)*(ushort *)pcStack_dc;
      if (pcVar23 < (code *)0x5) {
        puVar13 = &UNK_0c11b91c;
        switch(pcVar23) {
        case (code *)0x1:
          ppcVar20 = (code **)0xa;
          *(undefined4 *)(iRam00000012 + 0x2c) = *(undefined4 *)(iVar2 + 8);
          ppcStack_108 = (code **)&ppcStack_100;
          uStack_104 = uVar35;
        case (code *)0x2:
          ppcVar20[2][0x38] = *(code *)(iVar2 + 0x10);
          *(undefined2 *)(ppcVar20[2] + 0x3a) = *(undefined2 *)(iVar2 + 0xc);
          *(undefined2 *)(ppcVar20[2] + 0x3c) = *(undefined2 *)(iVar2 + 0xe);
          *(undefined2 *)(ppcVar20[2] + 0x3e) = *(undefined2 *)(iVar2 + 0x1c);
          *(undefined4 *)(ppcVar20[2] + 0x34) = *(undefined4 *)(iVar2 + 0x18);
          *(undefined2 *)(ppcVar20[2] + 0x40) = *(undefined2 *)(iVar2 + 0x1e);
          *(undefined2 *)(ppcVar20[2] + 0x42) = *(undefined2 *)(iVar2 + 0x20);
          pcVar23 = ppcVar20[2];
          puVar13 = (undefined *)(uint)*(byte *)(iVar2 + 0x22);
        case (code *)0x0:
          pcVar23[0x44] = SUB41(puVar13,0);
          pcVar23 = ppcVar20[2];
          puVar13 = *(undefined **)(iVar2 + 0x14);
        case (code *)0x4:
          *(undefined **)(pcVar23 + 0x30) = puVar13;
          ppcVar20[2][0x45] = *(code *)(iVar2 + 0x24);
          ppcVar20[2][0x46] = *(code *)(iVar2 + 0x25);
          *(undefined2 *)(ppcVar20[2] + 0x48) = *(undefined2 *)(iVar2 + 0x26);
          *(undefined2 *)(ppcVar20[2] + 0x4a) = *(undefined2 *)(iVar2 + 0x28);
          uVar35 = func_0x0c19b8d8(ppcVar20[1]);
          return uVar35;
        case (code *)0x3:
code_r0x0c19a7d4:
          uVar35 = func_0x0c064a70(0x2c67528c);
                    /* WARNING: Read-only address (ram,0x0c11acbc) is written */
                    /* WARNING: Read-only address (ram,0x0c11acc4) is written */
                    /* WARNING: Read-only address (ram,0x0c11acc8) is written */
                    /* WARNING: Read-only address (ram,0x0c11accc) is written */
                    /* WARNING: Read-only address (ram,0x0c11acce) is written */
                    /* WARNING: Read-only address (ram,0x0c11acd0) is written */
          return uVar35;
        }
      }
      else if (pcVar23 == (code *)0x6f) {
        cRam200bd0c0 = '\0';
        FUN_0c117ef8();
      }
    }
  } while (pcStack_e0 != (code *)0x1);
  if ((*(ushort *)pcStack_dc & 0xff00) != 0x4000) {
    if ((*(ushort *)pcStack_dc & 0xff00) == 0x4300) {
      uStack_c4 = uStack_c4 & 0xffffff00;
      cVar15 = pcStack_dc[8];
      uVar22 = (uint)(byte)cVar15;
      bVar37 = 5 < uVar22;
      bVar36 = uVar22 == 6;
      pcVar12 = (code *)&UNK_0c11b774;
      ppcVar9 = ppcVar25;
      pppcVar29 = &ppcStack_100;
      switch(uVar22) {
      case 0:
        if (*(short *)(uVar22 + 8) == 0xd) {
          ppcVar20[0x21] = (code *)0x0;
          *(undefined2 *)(ppcVar20 + 0x22) = 0;
          *(code *)((int)ppcVar20 + 0x8a) = (code)0x0;
        }
        ppcVar20[0x12a] = ppcVar20[0x12a] + 1;
        uVar35 = func_0x0c187aaa(0x2c66bf40,ppcVar20[1],ppcVar20 + 0x16);
        return uVar35;
      case 1:
        ppcVar25 = ppcVar20 + 0x1a;
        ppcVar20 = unaff_r6;
        pppcVar28 = &ppcStack_100;
code_r0x0c19b792:
        *(code *)((int)pppcVar28 + 0x70) = cVar15;
        *(code *)((int)pppcVar28 + 0x74) = cVar15;
        func_0x0c187aaa(ppcVar25,*(undefined4 *)(ppcVar20[1] + 0x20),pcVar12);
        goto code_r0x0c19b7a2;
      case 2:
        goto code_r0x0c19b7da;
      case 3:
      case 4:
      case 5:
        goto code_r0x0c19a830;
      case 6:
        pppcVar29 = &ppcStack_100;
code_r0x0c19b8ba:
        *(code *)((int)pppcVar29 + 0x60) = cVar15;
        ppcVar20 = unaff_r6;
code_r0x0c19b854:
        func_0x0c187aaa(0x2c674c90,*(undefined4 *)(ppcVar20[1] + 0x28),
                        (undefined1 *)((int)pppcVar29 + 0x30));
code_r0x0c19b862:
        uVar35 = (**(code **)(*(int *)ppcVar20[1] + 0x2c))();
        return uVar35;
      default:
        break;
      }
    }
    goto LAB_0c11a830;
  }
  cVar15 = pcStack_dc[*(ushort *)(pcStack_dc + 4) + 8];
  uVar30 = (uint)(byte)cVar15;
  unaff_r9 = (code **)(pcStack_dc + *(ushort *)(pcStack_dc + 4) + 8);
  uVar22 = (uint)((byte)cVar15 >> 5);
  unaff_r6 = (code **)(uVar30 & 0xf);
  ppcVar20 = (code **)(uint)(byte)*(code *)((int)unaff_r9 + 1);
  fVar38 = extraout_s13;
  fVar39 = extraout_s14;
  ppcVar18 = extraout_s15;
  if (cRam200bd0c0 == '\x01') {
    uVar35 = 0xc11a88b;
    ppcStack_fc = (code **)(uint)(byte)*(code *)((int)unaff_r9 + 1);
    uVar40 = FUN_0c1174d2(0x200bc8a4);
    cRam200bd0c0 = '\0';
    ppcVar20 = ppcStack_fc;
    fVar38 = extraout_s13_00;
    fVar39 = extraout_s14_00;
    ppcVar18 = extraout_s15_00;
  }
  if (cRam200bc804 == '\x01') {
    unaff_r8 = (code **)((uint)ppcVar20 & 0x3f);
    if (uVar22 == 0) {
      if (((uVar30 & 0xd) != 1) || (unaff_r8 != (code **)0x0)) goto LAB_0c11a8ae;
LAB_0c11a8e4:
      cVar15 = pcVar23[*(ushort *)(pcVar23 + 4) + 8];
      unaff_r9 = (code **)(uint)(byte)cVar15;
      unaff_r8 = (code **)(uint)(byte)pcVar23[*(ushort *)(pcVar23 + 4) + 10];
      unaff_r6 = (code **)func_0x0c11ce28((uint)unaff_r9 & 0xf);
      if ((unaff_r6 != (code **)0x0) && (2 < *(ushort *)(pcVar23 + 2))) {
        bVar36 = ((byte)cVar15 & 0x10) != 0;
        *(ushort *)(pcVar23 + 6) = 0;
        if (bVar36) {
          uRam200bc879 = bVar36;
        }
        if (bVar36) {
          *(ushort *)(pcVar23 + 6) = (ushort)bVar36;
        }
        pcVar12 = unaff_r6[5];
        unaff_r9 = unaff_r6 + 4;
        if ((pcVar12 == (code *)0x0) || (-1 < (int)((uint)*(ushort *)(pcVar12 + 6) << 0x1f))) {
          if (((int)((uint)*(ushort *)(pcVar23 + 6) << 0x1f) < 0) &&
             ((*(code *)((int)unaff_r6 + 0x1f) == (code)0x0 && (*unaff_r6 != (code *)0x0)))) {
            (**unaff_r6)(0,0x6005);
          }
          unsubscribe_home_list(unaff_r9,pcVar23);
        }
        else {
          if (((uint)pcVar12 & 1) == 0) {
            pcVar8 = (code *)0x0;
            if ((byte)pcVar12[-4] < 4) {
              pcVar8 = (code *)(uint)*(ushort *)((uint)(byte)pcVar12[-4] * 0x10 + 0x200bbc58);
            }
          }
          else {
            pcVar8 = (code *)0x0;
          }
          if (pcVar8 < (code *)((int)unaff_r8 +
                               (uint)*(ushort *)(pcVar12 + 4) + *(ushort *)(pcVar12 + 2) + 8)) {
            if ((pcVar8 == (code *)0x200) ||
               (pcVar8 = (code *)FUN_0c10ebd8(3), pcVar8 == (code *)0x0)) {
              *(ushort *)(pcVar12 + 6) = *(ushort *)(pcVar12 + 6) | 8;
            }
            else {
              func_0x0c4349f0(pcVar8,pcVar12,8);
              func_0x0c4349f0(pcVar8 + *(ushort *)(pcVar8 + 4) + 8,
                              pcVar12 + *(ushort *)(pcVar12 + 4) + 8,*(undefined2 *)(pcVar12 + 2));
              on_pause();
              if (pcVar12 == unaff_r6[4]) {
                app_flashlight_show_warning();
                fetch_scene_list(unaff_r9);
              }
              else {
                pcVar11 = unaff_r6[4] + -8;
                do {
                  pcVar21 = *(code **)pcVar11;
                  if (pcVar12 + -8 == pcVar21) {
                    *(int *)pcVar11 = *(int *)(pcVar12 + -8);
                    if (pcVar12 == unaff_r6[5]) {
                      pcVar11 = pcVar11 + 8;
                    }
                    *(short *)(unaff_r6 + 6) = *(short *)(unaff_r6 + 6) + -1;
                    if (pcVar12 == unaff_r6[5]) {
                      unaff_r6[5] = pcVar11;
                    }
                    *(undefined4 *)(pcVar12 + -8) = 0;
                    pcVar12[-3] = (code)0x1;
                    break;
                  }
                  pcVar11 = pcVar21;
                } while (pcVar21 != (code *)0x0);
                app_flashlight_show_warning();
              }
              FUN_0c10e620(pcVar12);
              unsubscribe_home_list(unaff_r9,pcVar8);
              pcVar12 = pcVar8;
            }
          }
          unaff_r8 = (code **)(uint)*(ushort *)(pcVar23 + 2);
          if ((int)((uint)*(ushort *)(pcVar12 + 6) << 0x1c) < 0) {
            func_0x0c11cd3c(unaff_r6);
            unsubscribe_home_list(unaff_r9,pcVar23);
            goto LAB_0c11a7d4;
          }
          uVar22 = (uint)((int)unaff_r8 + -3) & 0xffff;
          func_0x0c4349f0(pcVar12 + (uint)*(ushort *)(pcVar12 + 4) + (uint)*(ushort *)(pcVar12 + 2)
                                    + 8,pcVar23 + *(ushort *)(pcVar23 + 4) + 0xb,uVar22);
          unaff_r8 = (code **)(uVar22 + *(ushort *)(pcVar12 + 2));
          *(short *)(pcVar12 + 2) = (short)unaff_r8;
          *(ushort *)(pcVar12 + 6) = *(ushort *)(pcVar23 + 6);
          FUN_0c10e620(pcVar23);
        }
        func_0x0c11cd3c(unaff_r6);
        goto LAB_0c11a7d4;
      }
    }
    else if (uVar22 == 3) {
      if (unaff_r6 == (code **)0x1) {
        if ((unaff_r8 != (code **)0x6) && ((code *)0x1 < (code *)((int)unaff_r8 + -9)))
        goto LAB_0c11a8ae;
        goto LAB_0c11aa7c;
      }
      if (unaff_r6 != (code **)0x2) {
        if ((((byte)cVar15 & 0xf) != 0) ||
           ((unaff_r8 != (code **)0x0 && (unaff_r8 != (code **)0x6)))) goto LAB_0c11a8ae;
LAB_0c11aa28:
        uVar35 = (undefined4)((ulonglong)uVar40 >> 0x20);
        ppcVar20 = (code **)uVar40;
        unaff_r9 = (code **)(pcVar23 + *(ushort *)(pcVar23 + 4) + 8);
        ppcVar18 = (code **)((byte)*(code *)((int)unaff_r9 + 1) & 0x3f);
        ppcVar9 = (code **)&UNK_0c11aa48;
        switch(ppcVar18) {
        case (code **)0x0:
          goto code_r0x0c19b0da;
        case (code **)0x1:
        case (code **)0x2:
        case (code **)0x3:
        case (code **)0x4:
        case (code **)0x5:
          goto code_r0x0c19a830;
        case (code **)0x6:
          *(undefined2 *)ppcVar20 = 0xc748;
          break;
        case (code **)0x7:
          goto code_r0x0c19b0e8;
        case (code **)0x8:
          break;
        default:
          goto LAB_0c11a830;
        }
        goto code_r0x0c19b112;
      }
      if (((uint)ppcVar20 & 0x3e) != 0) goto LAB_0c11a8ae;
LAB_0c11aaec:
      iVar2 = uStack_e8;
      unaff_r8 = ppcRam200bc7f0;
      uVar30 = (uint)*(ushort *)(pcVar23 + 4);
      uVar22 = (byte)pcVar23[uVar30 + 9] & 0x3f;
      if (((byte)pcVar23[uVar30 + 9] & 0x3f) == 0) {
        ppcVar20 = (code **)(pcVar23 + uVar30 + 0xe);
        uStack_c4._0_2_ = CONCAT11(pcVar23[uVar30 + 0xb],(undefined1)uStack_c4);
        pcVar12 = (code *)((int)&uStack_c4 + 3);
        uStack_c4._0_3_ = CONCAT12(pcVar23[uVar30 + 0xc],(undefined2)uStack_c4);
        uVar1 = (uint)(byte)pcVar23[uVar30 + 0xd];
        uVar30 = uVar1;
        if (2 < uVar1) {
          uVar30 = 3;
        }
        uStack_c4 = CONCAT13((char)uVar30,(undefined3)uStack_c4);
        unaff_r6 = ppcVar20;
        for (; (uVar22 & 0xff) < uVar30; uVar22 = uVar22 + 1) {
          pcVar12 = pcVar12 + 1;
          *pcVar12 = *(code *)unaff_r6;
          unaff_r6 = (code **)((int)unaff_r6 + 1);
        }
        cVar15 = *(code *)((int)ppcVar20 + uVar1);
        cVar31 = (code)0x0;
        if (cVar15 != (code)0x0) {
          cVar15 = (code)0x1;
        }
        pcVar12 = (code *)((int)ppcVar20 + uVar1 + 1);
        uStack_c0 = CONCAT13(cVar15,(undefined3)uStack_c0);
        puVar27 = &uStack_c4;
        for (; (byte)cVar31 < (byte)cVar15; cVar31 = (code)((char)cVar31 + '\x01')) {
          uVar7 = (ushort)(byte)*pcVar12;
          if ((byte)*pcVar12 < 0xa0) {
            pcVar8 = pcVar12 + 1;
          }
          else {
            pcVar8 = pcVar12 + 2;
            uVar7 = (ushort)((*(ushort *)pcVar12 & 0xff) << 8) | *(ushort *)pcVar12 >> 8;
          }
          *(ushort *)(puVar27 + 2) = uVar7;
          cVar34 = *pcVar8;
          uVar22 = (uint)(byte)cVar34;
          if (7 < uVar22) {
            cVar34 = (code)0x8;
          }
          unaff_r6 = (code **)((int)puVar27 + 10);
          *(code *)unaff_r6 = cVar34;
          for (unaff_r9 = (code **)(pcVar8 + 1);
              (int)((int)unaff_r9 + (-1 - (int)pcVar8)) < (int)(uint)*(byte *)((int)puVar27 + 10);
              unaff_r9 = (code **)((int)unaff_r9 + 1)) {
            unaff_r6 = (code **)((int)unaff_r6 + 1);
            *(code *)unaff_r6 = *(code *)unaff_r9;
          }
          pcVar12 = (code *)((int)(pcVar8 + 1) + uVar22);
          puVar27 = puVar27 + 3;
        }
        uVar35 = 0x5005;
        puVar27 = &uStack_c4;
      }
      else if (uVar22 == 1) {
        uStack_e8._3_1_ = SUB41(iVar2,3);
        uStack_e8._0_3_ = CONCAT12(uRam200bc1f6,CONCAT11(uRam200bc1f4,pcVar23[uVar30 + 0xb]));
        uRam200bc748 = uRam200bc748 & 0xfffffeff;
        FUN_0c1174d2(0x200bc944);
        uVar35 = 0x5006;
        puVar27 = &uStack_e8;
      }
      else {
        if (uVar22 != 2) goto LAB_0c11a830;
        uVar35 = 0x5015;
        puVar27 = &uStack_d4;
        uStack_d4 = (code **)((uint)CONCAT12(uStack_d4._3_1_,*(undefined2 *)(pcVar23 + uVar30 + 0xb)
                                            ) << 8);
      }
      if (unaff_r8 != (code **)0x0) {
        (*(code *)unaff_r8)(uVar35,puVar27);
      }
    }
    else {
LAB_0c11a8ae:
      uVar35 = 0xc11a8b7;
      uVar40 = (**(code **)(iRam200bc91c + 0x34))();
      uVar5 = (undefined4)((ulonglong)uVar40 >> 0x20);
      if ((int)uVar40 == 1) {
        fVar38 = extraout_s13_01;
        fVar39 = extraout_s14_01;
        ppcVar18 = extraout_s15_01;
        uVar40 = CONCAT44(uVar5,1);
        if (((code **)(uint)bRam200bc960 != unaff_r6) ||
           (uVar40 = CONCAT44(uVar5,1), (code **)(uint)bRam200bc961 != unaff_r8)) goto LAB_0c11ab6a;
      }
      FUN_0c115f04(pcVar23);
    }
  }
  else {
LAB_0c11ab6a:
    uVar1 = uStack_c4;
    if (uVar22 != 2) {
      if (uVar22 != 3) {
        if (uVar22 == 0) goto LAB_0c11a8e4;
        goto LAB_0c11a830;
      }
      if (unaff_r6 != (code **)0x1) {
        if (((byte)cVar15 & 0xe) == 0) {
          if (((byte)cVar15 & 0xf) == 0) goto LAB_0c11aa28;
        }
        else {
          if (unaff_r6 == (code **)0x2) goto LAB_0c11aaec;
          if (unaff_r6 == (code **)0xf) {
            puVar27 = (undefined4 *)0x200bc7f4;
            unaff_r9 = (code **)(pcVar23 + *(ushort *)(pcVar23 + 4) + 8);
            cVar15 = *(code *)((int)unaff_r9 + 1);
            unaff_r8 = (code **)0x200bc800;
            do {
              puVar27 = puVar27 + 1;
              if ((code *)*puVar27 != (code *)0x0) {
                (*(code *)*puVar27)((byte)cVar15 & 0x3f | 0x80,*(ushort *)(pcVar23 + 2),unaff_r9);
              }
            } while (puVar27 != (undefined4 *)0x200bc800);
            unaff_r6 = (code **)0x200bc800;
          }
        }
        goto LAB_0c11a830;
      }
LAB_0c11aa7c:
      ppcVar9 = (code **)((ulonglong)uVar40 >> 0x20);
      ppcVar20 = (code **)uVar40;
      unaff_r6 = (code **)(pcVar23 + *(ushort *)(pcVar23 + 4) + 8);
      unaff_r9 = (code **)(uint)(byte)*(code *)((int)unaff_r6 + 2);
      unaff_r8 = (code **)((byte)*(code *)((int)unaff_r6 + 1) & 0x3f);
      if ((code **)0xa < unaff_r8) {
        if ((unaff_r8 == (code **)0x21) || (unaff_r8 == (code **)0x23)) {
          media_ctrl_callback(unaff_r8);
        }
        goto LAB_0c11a830;
      }
      if (unaff_r8 < (code **)0x3) goto LAB_0c11a830;
      ppcVar19 = (code **)((int)unaff_r8 + -3);
      ppcVar10 = (code **)&UNK_0c11aab0;
      pcVar12 = pcVar23;
      pppcVar29 = &ppcStack_100;
      switch(ppcVar19) {
      case (code **)0x0:
        goto code_r0x0c19b178;
      case (code **)0x1:
code_r0x0c19a830:
        do {
          if (ppcVar20 != (code **)0x0) {
            func_0x0c06b0e8(6,0x2c67527c,0x2c674d24,&uStack_48);
            func_0x0c064a70(&uStack_48);
          }
          do {
            while( true ) {
              pcVar4 = (char *)func_0x0c064198(pcVar23);
              if (pcVar4 == (char *)0x0) {
                func_0x0c064170(pcVar23);
                iVar2 = func_0x0c06e7a6(0x2c67528c,0);
                if (iVar2 == -1) {
                  return 0;
                }
                goto code_r0x0c19a7d4;
              }
              pcVar26 = pcVar4 + 1;
              if (*pcVar4 != '\x04') break;
              iVar2 = func_0x0c434c78(pcVar26,0x2c62b00f);
              if (iVar2 != 0) {
                func_0x0c434c78(pcVar26,0x2c6f6a08);
              }
            }
            uStack_48 = 0;
            func_0x0c4349c0(auStack_44,0,0xfc);
            func_0x0c068300(&uStack_48,unaff_r8,unaff_r6,pcVar26);
            iVar2 = func_0x0c066608(pcVar26,auStack_c8,8);
          } while (iVar2 == 0);
          ppcVar20 = (code **)func_0x0c06683a(pcVar26,unaff_r9);
        } while( true );
      case (code **)0x2:
        goto code_r0x0c19b1ca;
      case (code **)0x3:
        goto code_r0x0c19b1bc;
      case (code **)0x4:
        ppcVar20 = (code **)0xa;
        ppcVar25 = (code **)0xf8876a71;
        pcVar12 = (code *)0xf894fa07;
      case (code **)0x5:
        cVar15 = SUB81((ulonglong)uVar40 >> 0x20,0);
        pcVar12[(int)ppcVar9] = cVar15;
        *(code *)(ppcVar9 + 0x3046aac) = cVar15;
        pppcVar32 = (code ***)auStack_1f0;
        auStack_1f0[0] = (uint)(byte)*(code *)(ppcVar9 + 3);
        pcVar23 = ppcVar20[5];
        pppcVar28 = (code ***)auStack_1e8;
        ppcStack_118 = ppcVar25;
        pcStack_114 = pcVar12;
        ppcStack_110 = unaff_r6;
        puStack_10c = (undefined1 *)&ppcStack_100;
        ppcStack_108 = unaff_r8;
        uStack_104 = uVar35;
        func_0x0c06b0e8(6,0x2c6754a9,0x2c674d55,ppcVar9[2]);
        *(code **)(pcVar23 + 0x24) = ppcVar9[2];
        cVar15 = *(code *)(ppcVar9 + 3);
        *(uint *)(pcVar23 + 8) = (uint)(byte)cVar15;
        *(float *)(pcVar23 + 0x2c) = (float)*(ushort *)((int)ppcVar9 + 0xe);
        *(float *)(pcVar23 + 0x30) = (float)*(ushort *)((int)ppcVar9 + 0xe);
        if (*(code *)(ppcVar9 + 4) == (code)0x0) {
          pcVar12 = *(code **)(pcVar23 + 0x34);
        }
        else {
          pcVar12 = ppcVar9[5];
        }
        *(code **)(pcVar23 + 0x34) = pcVar12;
        uVar7 = (ushort)(byte)*(code *)(ppcVar9 + 6);
        if (uVar7 != 0) {
          uVar7 = *(ushort *)(ppcVar9 + 7);
        }
        *(ushort *)(pcVar23 + 2) = uVar7;
        if (*(code *)(ppcVar9 + 8) == (code)0x0) {
          uVar7 = *(ushort *)(pcVar23 + 6);
        }
        else {
          uVar7 = *(ushort *)(ppcVar9 + 9);
        }
        *(ushort *)(pcVar23 + 6) = uVar7;
        if (*(code *)(ppcVar9 + 10) == (code)0x0) {
          pcVar12 = *(code **)(pcVar23 + 0x18);
        }
        else {
          pcVar12 = ppcVar9[0xb];
        }
        *(code **)(pcVar23 + 0x18) = pcVar12;
        if (*(code *)(ppcVar9 + 0xc) == (code)0x0) {
          fVar38 = *(float *)(pcVar23 + 0x20);
        }
        else {
          fVar38 = (float)*(ushort *)((int)ppcVar9 + 0x32) / 100.0;
        }
        *(float *)(pcVar23 + 0x20) = fVar38;
        if (*(code *)(ppcVar9 + 0xd) == (code)0x0) {
          uVar22 = *(uint *)(pcVar23 + 0x1c);
        }
        else {
          uVar22 = (uint)*(ushort *)((int)ppcVar9 + 0x36);
        }
        *(uint *)(pcVar23 + 0x1c) = uVar22;
        if (*(code *)(ppcVar9 + 0xe) == (code)0x0) {
          pcVar12 = *(code **)(pcVar23 + 0x3c);
        }
        else {
          pcVar12 = ppcVar9[0xf];
        }
        *(code **)(pcVar23 + 0x3c) = pcVar12;
        if (*(code *)(ppcVar9 + 0x10) == (code)0x0) {
          pcVar12 = *(code **)(pcVar23 + 0x40);
        }
        else {
          pcVar12 = ppcVar9[0x11];
        }
        *(code **)(pcVar23 + 0x40) = pcVar12;
        if ((*(code *)(ppcVar9 + 6) == (code)0x0) || (ppcVar9[7] == (code *)0x0)) {
          fVar38 = 0.0;
        }
        else {
          fVar38 = 3600.0 / (float)ppcVar9[7];
        }
        *(float *)(pcVar23 + 0x44) = fVar38;
        if ((*(code *)(ppcVar9 + 8) == (code)0x0) || (ppcVar9[9] == (code *)0x0)) {
          fVar38 = *(float *)(pcVar23 + 0x48);
        }
        else {
          fVar38 = 3600.0 / (float)ppcVar9[9];
        }
        *(float *)(pcVar23 + 0x48) = fVar38;
        uVar22 = (uint)uRam200be40e;
        if (uVar22 == 0) {
          uVar22 = 0xb4;
        }
        uVar35 = func_0x0c0e0b08((uint)(byte)cVar15,uVar22 & 0xff);
        fVar38 = (float)uVar22 * 0.5 + 0.99999;
        uStack_1e4 = (uint)(0.0 < fVar38) * (int)fVar38;
        *(undefined4 *)(pcVar23 + 0xc) = uVar35;
        *(uint *)(pcVar23 + 0x10) = uVar22;
        *(uint *)(pcVar23 + 0x14) = uStack_1e4 & 0xff;
        func_0x0c4349c0(auStack_1dc,0,0x24);
        pppcVar33 = (code ***)auStack_1f0;
        if ((((*(code *)(ppcVar9 + 0x12) != (code)0x0) &&
             (pppcVar33 = (code ***)auStack_1f0, *(code *)(ppcVar9 + 0x14) != (code)0x0)) &&
            (ppcVar10 = (code **)ppcVar9[0x13], pppcVar33 = (code ***)auStack_1f0,
            ppcVar10 != (code **)0x0)) &&
           (ppcVar19 = (code **)ppcVar9[0x15], pppcVar33 = (code ***)auStack_1f0,
           ppcVar19 != (code **)0x0)) {
          fVar38 = 3600.0;
          ppcVar25 = ppcVar9;
          unaff_r6 = ppcVar20;
          ppcVar18 = ppcVar19;
code_r0x0c19b5ce:
          *(code ***)((int)pppcVar28 + 0x1c) = ppcVar19;
          pcVar12 = (code *)(uint)(byte)*(code *)(ppcVar25 + 4);
          *(float *)((int)pppcVar28 + 0x20) = fVar38 / (float)ppcVar18;
          *(undefined1 *)((int)pppcVar28 + 0xc) = 2;
          *(code ***)((int)pppcVar28 + 0x10) = ppcVar10;
          if (pcVar12 != (code *)0x0) {
            pcVar12 = ppcVar25[5];
          }
          pcVar8 = unaff_r6[9];
          *(code **)((int)pppcVar28 + 0x18) = pcVar12;
          func_0x0c187aaa(0x2c676450,pcVar8,(undefined1 *)((int)pppcVar28 + 0xc));
          func_0x0c06b0e8(6,0x2c6754c3,0x2c674d55,*(undefined1 *)((int)pppcVar28 + 0xc));
          ppcVar9 = ppcVar25;
          ppcVar20 = unaff_r6;
          pppcVar33 = pppcVar32;
        }
        if ((*(code *)(ppcVar9 + 0x16) != (code)0x0) &&
           (pcVar12 = ppcVar9[0x17], pcVar12 != (code *)0x0)) {
          fVar39 = 3600.0 / (float)pcVar12;
          uVar22 = uRam200a1ab8 & 0xffff;
          *(code **)((int)pppcVar28 + 0x1c) = pcVar12;
          bVar36 = uVar22 == 6;
          if (bVar36) {
            uVar22 = 4;
          }
          uVar6 = (undefined1)uVar22;
          if (!bVar36) {
            uVar6 = 3;
          }
          ppcVar19 = (code **)0x0;
          pcVar12 = ppcVar20[9];
          *(undefined1 *)((int)pppcVar28 + 0xc) = uVar6;
          uVar40 = CONCAT44(pcVar12,0x2c676450);
          ppcVar25 = ppcVar9;
          unaff_r6 = ppcVar20;
          pppcVar29 = pppcVar28;
code_r0x0c19b632:
          pppcVar28 = pppcVar29;
          ppcVar20 = unaff_r6;
          ppcVar9 = ppcVar25;
          *(char *)((int)pppcVar28 + 0x26) = (char)ppcVar19;
          *(float *)((int)pppcVar28 + 0x20) = fVar39;
          func_0x0c187aaa((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),
                          (undefined1 *)((int)pppcVar28 + 0xc));
          func_0x0c06b0e8(6,0x2c6754c3,0x2c674d55,*(undefined1 *)((int)pppcVar28 + 0xc));
        }
        if ((*(code *)(ppcVar9 + 0x18) != (code)0x0) &&
           (*(code *)((int)ppcVar9 + 0x61) != (code)0x0)) {
          *(code *)((int)pppcVar28 + 0x24) = *(code *)((int)ppcVar9 + 0x61);
          pcVar12 = ppcVar20[9];
          *(undefined1 *)((int)pppcVar28 + 0x26) = 1;
          *(undefined1 *)((int)pppcVar28 + 0xc) = 6;
          func_0x0c187aaa(0x2c676450,pcVar12,(undefined1 *)((int)pppcVar28 + 0xc));
          pppcVar33[1] = (code **)(uint)(byte)*(code *)((int)ppcVar9 + 0x61);
          *pppcVar33 = (code **)(uint)(byte)*(code *)(ppcVar9 + 0x18);
          func_0x0c06b0e8(6,0x2c6754d4,0x2c674d55,*(undefined1 *)((int)pppcVar28 + 0xc));
        }
        if (*(code *)(ppcVar9 + 0x1d) != (code)0x0) {
          cVar15 = *(code *)((int)ppcVar9 + 0x75);
          uVar22 = (uint)(byte)cVar15;
          if ((uVar22 != 0) && (*(code *)((int)ppcVar9 + 0x61) != (code)0x0)) {
            if (*(uint *)(pcVar23 + 0xc) < uVar22) {
              uVar6 = 0;
            }
            else if (*(uint *)(pcVar23 + 0xc) == uVar22) {
              uVar6 = 2;
            }
            else {
              uVar6 = 1;
            }
            *(code *)((int)pppcVar28 + 0x24) = *(code *)((int)ppcVar9 + 0x61);
            *(undefined1 *)((int)pppcVar28 + 0xc) = 5;
            pcVar12 = ppcVar20[9];
            *(undefined1 *)((int)pppcVar28 + 0x26) = uVar6;
            *(code *)((int)pppcVar28 + 0x25) = cVar15;
            func_0x0c187aaa(0x2c676450,pcVar12,(undefined1 *)((int)pppcVar28 + 0xc));
            func_0x0c06b0e8(6,0x2c6754c3,0x2c674d55,*(undefined1 *)((int)pppcVar28 + 0xc));
          }
        }
        *pppcVar33 = (code **)(uint)(byte)*(code *)(ppcVar9 + 0x1d);
        func_0x0c06b0e8(6,0x2c675517,0x2c674d55,*(code *)((int)ppcVar9 + 0x75));
        if (ppcVar20[1][0x4ae] != (code)0x0) {
          func_0x0c4349c0((undefined1 *)((int)pppcVar28 + 0x30),0,0xa0);
          uVar40 = func_0x0c19a4f4();
          *(undefined8 *)((int)pppcVar28 + 0x30) = uVar40;
          ppcVar25 = (code **)0x2c674c90;
          *(undefined2 *)((int)pppcVar28 + 0x38) = (undefined2)uRam200a1ab8;
          pcVar12 = (code *)((int)pppcVar28 + 0x30);
          *(undefined4 *)((int)pppcVar28 + 0x3c) = *(undefined4 *)(ppcVar20[3] + 0xc);
          *(undefined4 *)((int)pppcVar28 + 0x40) = *(undefined4 *)(pcVar23 + 0x24);
          *(char *)((int)pppcVar28 + 0x44) = (char)*(undefined4 *)(pcVar23 + 8);
          *(ushort *)((int)pppcVar28 + 0x46) =
               (ushort)(0.0 < *(float *)(pcVar23 + 0x30)) * (short)(int)*(float *)(pcVar23 + 0x30);
          *(code *)((int)pppcVar28 + 0x48) = *(code *)(ppcVar9 + 10);
          *(code **)((int)pppcVar28 + 0x4c) = ppcVar9[0xb];
          *(code *)((int)pppcVar28 + 0x50) = *(code *)(ppcVar9 + 4);
          *(code **)((int)pppcVar28 + 0x54) = ppcVar9[5];
          *(code *)((int)pppcVar28 + 0x58) = *(code *)(ppcVar9 + 6);
          *(code **)((int)pppcVar28 + 0x5c) = ppcVar9[7];
          cVar15 = (code)0x0;
          *(undefined1 *)((int)pppcVar28 + 0x60) = 0;
          *(undefined1 *)((int)pppcVar28 + 0x68) = 0;
          goto code_r0x0c19b792;
        }
code_r0x0c19b7a2:
        if (*(int *)(ppcVar20[1] + 0x28) == -1) goto code_r0x0c19b862;
        func_0x0c4349c0((undefined1 *)((int)pppcVar28 + 0x30),0,0xa0);
        uVar40 = func_0x0c19a4f4();
        *(undefined8 *)((int)pppcVar28 + 0x30) = uVar40;
        uVar22 = uRam200a1ab8 & 0xffff;
        *(undefined2 *)((int)pppcVar28 + 0x38) = (undefined2)uRam200a1ab8;
        *(char *)((int)pppcVar28 + 0x44) = (char)*(undefined4 *)(pcVar23 + 8);
        pcVar12 = ppcVar20[4];
        uVar1 = *(uint *)(pcVar12 + 0xc);
        bVar37 = 4 < uVar1;
        bVar36 = uVar1 == 5;
        uVar30 = uVar1;
        if (uVar1 < 6) {
          uVar30 = 1;
        }
        unaff_r6 = ppcVar20;
        pppcVar29 = pppcVar28;
        if (uVar1 < 6) {
          *(char *)((int)pppcVar28 + 0x96) = (char)uVar30;
        }
code_r0x0c19b7da:
        if (bVar37 && !bVar36) {
          *(char *)((int)pppcVar29 + 0x96) = (char)*(undefined4 *)(pcVar12 + 0xc);
        }
        else {
          *(char *)((int)pppcVar29 + 0x97) = (char)*(undefined4 *)(pcVar12 + 0xc);
        }
        *(ushort *)((int)pppcVar29 + 0x46) =
             (ushort)(0.0 < *(float *)(pcVar23 + 0x30)) * (short)(int)*(float *)(pcVar23 + 0x30);
        *(undefined4 *)((int)pppcVar29 + 0xc0) = *(undefined4 *)(pcVar12 + 0x3c);
        *(undefined4 *)((int)pppcVar29 + 0xc4) = *(undefined4 *)(pcVar12 + 0x40);
        *(code **)((int)pppcVar29 + 0x5c) = ppcVar9[7];
        *(code **)((int)pppcVar29 + 0x54) = ppcVar9[5];
        *(undefined4 *)((int)pppcVar29 + 100) = *(undefined4 *)(pcVar23 + 0x44);
        *(undefined4 *)((int)pppcVar29 + 0xbc) = *(undefined4 *)(pcVar12 + 0x28);
        *(undefined1 *)((int)pppcVar29 + 0xc9) = uRam200be600;
        *(code **)((int)pppcVar29 + 0x40) = ppcVar9[2];
        *(undefined1 *)((int)pppcVar29 + 0xa6) = 1;
        *(undefined1 *)((int)pppcVar29 + 0xb8) = 1;
        *(undefined1 *)((int)pppcVar29 + 0x50) = 1;
        *(undefined1 *)((int)pppcVar29 + 0x60) = 1;
        ppcVar20 = unaff_r6;
        if (uVar22 < 0x2c6) {
          if (uVar22 < 0x2c4) {
            if ((0xe < uVar22 - 1) || (-1 < (int)((0x8076U >> (uVar22 & 0xff)) << 0x1f)))
            goto code_r0x0c19b8ac;
          }
          else {
            *(undefined1 *)((int)pppcVar29 + 200) = 1;
          }
        }
        else if (uVar22 != 0x2c6) {
code_r0x0c19b8ac:
          cVar15 = (code)0x0;
          *(undefined1 *)((int)pppcVar29 + 0xa6) = 0;
          *(undefined1 *)((int)pppcVar29 + 0xb8) = 0;
          *(undefined1 *)((int)pppcVar29 + 0x50) = 0;
          goto code_r0x0c19b8ba;
        }
        goto code_r0x0c19b854;
      case (code **)0x6:
        goto code_r0x0c19b5ce;
      case (code **)0x7:
        goto code_r0x0c19b632;
      default:
        goto LAB_0c11a830;
      }
    }
    bVar16 = (byte)*(code *)((int)unaff_r9 + 1) & 0x3f;
    if ((unaff_r6 == (code **)(bRam200bc87c & 0xf)) && (bVar16 == (bRam200bc87d & 0x3f))) {
      if (unaff_r6 == (code **)0x2) {
        uVar22 = (uint)*(ushort *)(pcVar23 + 4);
        cVar15 = (code)((byte)pcVar23[uVar22 + 9] & 0x3f);
        if (cVar15 == (code)0x1) {
          uStack_c4._0_2_ = CONCAT11(*puRam200bc880,pcVar23[uVar22 + 0xb]);
          uStack_c4._3_1_ = SUB41(uVar1,3);
          uStack_c4._0_3_ = CONCAT12(puRam200bc880[1],(undefined2)uStack_c4);
          if ((cRam200bc940 == ' ') && (pcVar23[uVar22 + 0xb] == (code)0x0)) goto LAB_0c11ac7a;
          uVar35 = 0x5006;
          uRam200bc748 = uRam200bc748 & 0xfffffeff;
          puVar27 = &uStack_c4;
        }
        else if (cVar15 == (code)0x3) {
          puVar27 = &uStack_d4;
          uVar35 = 0x5014;
          uStack_d4._0_2_ = CONCAT11(*puRam200bc880,pcVar23[uVar22 + 0xb]);
        }
        else {
          if (((byte)pcVar23[uVar22 + 9] & 0x3f) != 0) goto LAB_0c11ac7a;
          if (pcVar23[uVar22 + 0xb] == (code)0x0) {
            cVar15 = pcVar23[uVar22 + 0xc];
          }
          uStack_e8 = CONCAT22(uStack_e8._2_2_,CONCAT11(cVar15,pcVar23[uVar22 + 0xb]));
          uVar35 = 0x5004;
          puVar27 = &uStack_e8;
        }
        if (ppcRam200bc7f0 != (code **)0x0) {
          (*(code *)ppcRam200bc7f0)(uVar35,puVar27);
        }
      }
      else if (unaff_r6 < (code **)0x3) {
        if (((byte)cVar15 & 0xf) == 0) {
          pcVar12 = pcVar23 + *(ushort *)(pcVar23 + 4) + 8;
          auStack_68[0] = (byte)pcVar12[1] & 0x3f;
          switch(auStack_68[0]) {
          case 0:
            unaff_r8 = (code **)0x1;
            uVar35 = 0x2c6752f6;
            unaff_r9 = (code **)0x2c674cc0;
            break;
          case 1:
            uVar35 = 2;
            break;
          case 2:
            func_0x0c474b38(&ppcStack_fc,0x7fffffff);
            pcVar12 = (code *)((int)unaff_r6 + (int)pcStack_f4);
            for (; pcStack_f4 != pcVar12; pcStack_f4 = pcStack_f4 + 1) {
              if (pcStack_f4 != (code *)0x0) {
                *pcStack_f4 = (code)0x0;
              }
            }
            func_0x0c187582(pcVar23,&ppcStack_fc);
            uVar35 = func_0x0c474b16(&ppcStack_fc);
            return uVar35;
          case 3:
            pcVar23 = (code *)((int)pcVar23 << 1);
            ppcVar25 = (code **)0x2c01f814;
          case 4:
            *(short *)((int)ppcVar25 * 2) = (short)pcVar23;
            *(short *)(&stack0x000001f0 + (int)ppcVar25) = (short)unaff_r6;
            *(short *)(pcVar12 + (int)pcVar23) = (short)pcVar23;
            pcRam200a1ab4 = (code *)0xf8b5fbe8;
            uRam200a1ab8 = 0xf1099004;
            uVar35 = *(undefined4 *)(iRam200be624 + 0x10);
            iRam200a1ab0 = iRam200a1ab0 + 1;
            func_0x0c4349c0(&ppcStack_100,0,0x68);
            ppcStack_100 = (code **)CONCAT31(ppcStack_100._1_3_,8);
            uStack_a0 = 0x18;
            iStack_f8 = iRam200a1ab0;
            pcStack_f4 = pcRam200a1ab4;
            pcStack_f0 = (code *)uRam200a1ab8;
            uVar35 = func_0x0c187aaa(0x2c673004,uVar35,&ppcStack_100);
            return uVar35;
          case 5:
            ppcStack_100 = unaff_r6;
            func_0x0c513950(&ppcStack_100,puRam200bc880,auStack_68);
            iVar2 = func_0x0c17fd9c(ppcStack_100);
            if (iVar2 == 0) {
              func_0x0c06b0e8(3,0x2c6753b0,0x2c674cc0);
              uVar35 = extraout_r1;
            }
            else {
              func_0x0c5131a8(&ppcStack_fc,iVar2,ppcStack_100);
              iVar14 = func_0x0c5138d0(&ppcStack_fc,0x2c7cd844,auStack_68);
              if (iVar14 == 0) {
                func_0x0c06b0e8(3,0x2c6753c2,0x2c674cc0,ppcStack_100);
              }
              else {
                ppcStack_100 = unaff_r6;
                ppcStack_fc = unaff_r6;
                func_0x0c3b9cb4(*(undefined4 *)(pcVar23 + 0x14),10,iVar2,unaff_r6);
              }
              func_0x0c17fdac(iVar2);
              uVar35 = extraout_r1_00;
            }
            uVar35 = func_0x0c198384(pcVar23,uVar35,3600000,0);
            return uVar35;
          default:
            goto LAB_0c11ac7a;
          }
          ppcStack_100 = unaff_r8;
          func_0x0c06b0e8(6,0x2c6752ff,unaff_r9,uVar35);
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
                    /* WARNING: Read-only address (ram,0x0c11acc8) is written */
          ppcStack_fc = (code **)0x0;
          iStack_f8 = 0;
          pcStack_f4 = (code *)0x0;
          _UNK_0c11acc8 = uVar35;
          func_0x0c19ac34(&ppcStack_fc,0x70);
          uVar35 = func_0x0c513c84(unaff_r8,&UNK_0c11acbc,ppcStack_fc,iStack_f8 - (int)ppcStack_fc);
          ppcVar25 = ppcStack_fc;
          ppcStack_100 = (code **)&UNK_0c218a19;
          ppcStack_fc = (code **)&UNK_0c11acbc;
          func_0x0c3b9cb4(unaff_r6[5],10,ppcVar25,uVar35);
          func_0x0c187518(&ppcStack_fc);
          uVar35 = func_0x0c06b0e8(6,0x2c675314,unaff_r9,pcVar23);
          return uVar35;
        }
        if (unaff_r6 == (code **)0x1) goto LAB_0c11ac3c;
      }
      else if ((unaff_r6 == (code **)0xf) && (pcRam200bc888 != (code *)0x0)) {
        (*pcRam200bc888)((byte)pcVar23[*(ushort *)(pcVar23 + 4) + 9] & 0x3f | 0x40,
                         *(ushort *)(pcVar23 + 2));
      }
      goto LAB_0c11ac7a;
    }
    if (((unaff_r6 != (code **)0x1) || (bVar16 != 3)) || (cRam200bc917 != '\0')) goto LAB_0c11a830;
    cRam200bc917 = '\x01';
LAB_0c11ac3c:
    uVar22 = (uint)*(ushort *)(pcVar23 + 4);
    unaff_r6 = (code **)((byte)pcVar23[uVar22 + 9] & 0x3f);
    switch(unaff_r6) {
    case (code **)0x0:
      uVar35 = 0x4001;
      cVar15 = pcVar23[uVar22 + 0xb];
      goto code_r0x0c11af80;
    case (code **)0x1:
      draw_media_prompt(0x500a,pcVar23[uVar22 + 0xb]);
      goto LAB_0c11ae5a;
    case (code **)0x3:
      uVar35 = 0x4000;
      cVar15 = pcVar23[uVar22 + 0xb];
      goto code_r0x0c11af80;
    case (code **)0x4:
      uVar35 = 0x4003;
      cVar15 = pcVar23[uVar22 + 0xb];
code_r0x0c11af80:
      read_order_info_list_from_storage(uVar35,cVar15);
      break;
    case (code **)0x6:
      media_data_get_curr_song_url(pcVar23[uVar22 + 0xb],*puRam200bc880,0);
      break;
    case (code **)0xb:
      draw_media_prompt(0x500c,pcVar23[uVar22 + 0xb]);
    }
LAB_0c11ac7a:
    unaff_r6 = (code **)0x1;
LAB_0c11ae5a:
    uRam200bc884 = 0;
    func_0x0c4349c0(0x200bc87c,0,2);
    if (cRam200bc917 != '\x01') {
      func_0x0c11ce00();
    }
    if (unaff_r6 == (code **)0x0) goto LAB_0c11a7d4;
  }
LAB_0c11a830:
  FUN_0c10e620(pcVar23);
  goto LAB_0c11a7d4;
code_r0x0c19b178:
  while( true ) {
    iVar14 = (int)uVar40 + (int)((ulonglong)uVar40 >> 0x20);
    *(code **)(iVar14 + 4) = ppcVar19[(int)unaff_r6];
    *(int **)(iVar14 + 8) = &iStack_f8;
    iVar2 = (int)unaff_r6 * 0xc;
    *(undefined2 *)(iVar14 + 0xc) = 4;
    unaff_r6 = (code **)((int)unaff_r6 + 1);
    iVar24 = uRam200bc748 + iVar2;
    if ((int)((uint)*(byte *)(uRam200bc748 + iVar2) << 0x1f) < 0) {
      iVar24 = *(int *)(iVar24 + 8);
    }
    else {
      iVar24 = iVar24 + 1;
    }
    *(int *)(iVar14 + 0x10) = iVar24;
    if ((code **)(uVar30 * ((int)((int)ppcRam200bc74c - uRam200bc748) >> 2)) <= unaff_r6) break;
    ppcStack_100 = (code **)(*unaff_r9 + (int)unaff_r6 * 7);
    pcVar12 = (code *)func_0x0c17fd9c(9);
    uStack_d4[(int)unaff_r6] = pcVar12;
    *(ushort *)pcVar12 = (ushort)((byte)cVar15 >> 5);
    ppcStack_fc = uStack_d4;
    func_0x0c4349f0(uStack_d4[(int)unaff_r6] + 2,ppcStack_100,7);
    uVar40 = CONCAT44((int)unaff_r6 * 0x14,pcStack_e0);
    pcStack_e0[(int)unaff_r6 * 0x14] = (code)0x0;
    ppcVar19 = ppcStack_fc;
  }
  pcStack_f0 = pcStack_e0;
  pcStack_f4 = (code *)CONCAT22(pcStack_f4._2_2_,(short)pcVar23);
  func_0x0c19ac34(&ppcStack_ec,(int)pcVar23 * 0xef + 200);
  ppcStack_fc = (code **)(uStack_e8 - (int)ppcStack_ec);
  ppcStack_100 = ppcStack_ec;
  pcVar23 = (code *)func_0x0c3b5020(4,6,&pcStack_f4,8);
  for (ppcVar25 = uStack_d4; ppcStack_d0 != ppcVar25; ppcVar25 = ppcVar25 + 1) {
    func_0x0c17fdac(*ppcVar25);
  }
  func_0x0c187518(&uStack_d4);
  ppcVar20 = &pcStack_e0;
code_r0x0c19b0da:
  func_0x0c187518(ppcVar20);
  ppcVar18 = (code **)0xaaaaaaab;
  ppcVar9 = (code **)((int)((int)ppcRam200bc74c - uRam200bc748) >> 2);
code_r0x0c19b0e8:
  uVar22 = 0x2c675414;
  func_0x0c06b0e8(6,0x2c675402,0x2c674cc0,(int)ppcVar9 * (int)ppcVar18);
  unaff_r6 = ppcRam200bc74c;
  ppcVar10 = (code **)0x2c674cc0;
  for (ppcVar25 = (code **)(uRam200bc748 + 1); unaff_r6 != (code **)((int)ppcVar25 + -1);
      ppcVar25 = ppcVar25 + 3) {
    ppcVar19 = ppcVar25;
    unaff_r9 = ppcVar10;
    if ((int)((uint)(byte)*(code *)((int)ppcVar25 + -1) << 0x1f) < 0) {
      ppcVar19 = *(code ***)((int)ppcVar25 + 7);
    }
code_r0x0c19b1bc:
    func_0x0c06b0e8(6,uVar22,ppcVar10,ppcVar19);
    ppcVar10 = unaff_r9;
  }
  if (pcVar23 == (code *)0x0) {
    ppcVar20 = (code **)0x3;
code_r0x0c19b1ca:
    uVar35 = 0x2c675459;
  }
  else {
    ppcVar18 = (code **)&UNK_0c218a51;
    uVar35 = 0xb;
    ppcVar9 = ppcStack_ec;
code_r0x0c19b112:
    ppcStack_100 = ppcVar18;
    ppcStack_fc = unaff_r8;
    func_0x0c3b9cb4(unaff_r8[5],uVar35,ppcVar9,pcVar23);
    ppcVar20 = (code **)0x7;
    uVar35 = 0x2c675423;
  }
  func_0x0c06b0e8(ppcVar20,uVar35,0x2c674cc0);
  uVar35 = func_0x0c187518(&ppcStack_ec);
  return uVar35;
}


