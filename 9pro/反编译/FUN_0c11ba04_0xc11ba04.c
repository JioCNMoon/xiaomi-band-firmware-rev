//  @ 0xc11ba04  (thumb)

/* WARNING: Instruction at (ram,0x0c19b11c) overlaps instruction at (ram,0x0c19b11a)
    */
/* WARNING: Removing unreachable block (ram,0x0c19ac80) */
/* WARNING: Removing unreachable block (ram,0x0c19ac86) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  undefined *puVar13;
  code *pcVar14;
  int iVar15;
  undefined1 uVar16;
  int *piVar17;
  uint uVar18;
  code *pcVar19;
  code *pcVar20;
  int *piVar21;
  code *in_r3;
  int iVar22;
  code *unaff_r4;
  char *pcVar23;
  ushort *puVar24;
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
                  piVar17 = (int *)puRam200bcd70[1];
                  unaff_r7[0xf] = 0xff;
                } while (piVar17 == (int *)0x0);
              } while (*piVar17 == 0);
              uVar40 = func_0x0c03ca38(piVar17 + 2,unaff_r7 + 8,0xc,unaff_r7 + 0xf);
              iVar6 = (int)((ulonglong)uVar40 >> 0x20);
              pcVar12 = (code *)uVar40;
            } while (pcVar12 == (code *)0x0);
            uVar18 = unaff_r7[8];
            if (uVar18 != 0x20) break;
            sVar2 = *(short *)unaff_r7[9];
            if (sVar2 == 0x6a) {
              func_0x0c11e52c(0xb2);
            }
            else {
              if (sVar2 != 0x6b) goto code_r0x0c11b9ce;
              func_0x0c11d098(0xb2,0);
            }
          }
          if (uVar18 < 0x21) break;
          if (uVar18 == 0x100) {
            unaff_r4[0x130] = (code)0x2;
            func_0x0c476378(0);
          }
          else {
            if (uVar18 == 0x8000) {
              category_on_create(puRam200bcd70[2]);
              func_0x0c480364(*puRam200bcd70);
              return 0;
            }
            if (uVar18 == 0x40) {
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
        if (uVar18 != 4) break;
        puVar24 = (ushort *)unaff_r7[9];
        uVar18 = (uint)(*puVar24 >> 8);
        if (((0x6ff < *puVar24) || (*(char *)(uVar18 + 0x200a193c) == '\0')) ||
           (iVar6 = (**(code **)(*(int *)(uVar18 * 4 + 0x200a1920) + 4))(puVar24), iVar6 != 0))
        goto LAB_0c11a830;
      }
      if (uVar18 != 0x10) break;
      uVar18 = (uint)*(ushort *)unaff_r7[9];
      if (uVar18 < 5) {
        puVar13 = &UNK_0c11b91c;
        switch(uVar18) {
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
          uVar18 = *(uint *)(pcVar12 + 8);
          puVar13 = (undefined *)(uint)*(byte *)(iVar6 + 0x22);
        case 0:
          *(char *)(uVar18 + 0x44) = (char)puVar13;
          uVar18 = *(uint *)(pcVar12 + 8);
          puVar13 = *(undefined **)(iVar6 + 0x14);
        case 4:
          *(undefined **)(uVar18 + 0x30) = puVar13;
          *(undefined1 *)(*(int *)(pcVar12 + 8) + 0x45) = *(undefined1 *)(iVar6 + 0x24);
          *(undefined1 *)(*(int *)(pcVar12 + 8) + 0x46) = *(undefined1 *)(iVar6 + 0x25);
          *(undefined2 *)(*(int *)(pcVar12 + 8) + 0x48) = *(undefined2 *)(iVar6 + 0x26);
          *(undefined2 *)(*(int *)(pcVar12 + 8) + 0x4a) = *(undefined2 *)(iVar6 + 0x28);
          iVar6 = func_0x0c19b8d8(*(undefined4 *)(pcVar12 + 4));
          return iVar6;
        case 3:
          goto code_r0x0c19a7d4;
        }
      }
      else if (uVar18 == 0x6f) {
        cRam200bd0c0 = '\0';
        FUN_0c117ef8();
      }
    }
  } while (uVar18 != 1);
  puVar24 = (ushort *)unaff_r7[9];
  if ((*puVar24 & 0xff00) != 0x4000) {
    if ((*puVar24 & 0xff00) == 0x4300) {
      *(undefined1 *)(unaff_r7 + 0xf) = 0;
      bVar30 = (byte)puVar24[4];
      uVar18 = (uint)bVar30;
      bVar37 = 5 < uVar18;
      bVar36 = uVar18 == 6;
      piVar17 = (int *)&UNK_0c11b774;
      pcVar19 = unaff_r4;
      switch(uVar18) {
      case 0:
        if (*(short *)(uVar18 + 8) == 0xd) {
          *(undefined4 *)(pcVar12 + 0x84) = 0;
          *(undefined2 *)(pcVar12 + 0x88) = 0;
          pcVar12[0x8a] = (code)0x0;
        }
        *(int *)(pcVar12 + 0x4a8) = *(int *)(pcVar12 + 0x4a8) + 1;
        iVar6 = func_0x0c187aaa(0x2c66bf40,*(undefined4 *)(pcVar12 + 4),pcVar12 + 0x58);
        return iVar6;
      case 1:
        pcVar9 = pcVar12 + 0x68;
        pcVar12 = unaff_r6;
code_r0x0c19b792:
        *(byte *)(unaff_r7 + 0x1c) = bVar30;
        *(byte *)(unaff_r7 + 0x1d) = bVar30;
        func_0x0c187aaa(pcVar9,*(undefined4 *)(*(int *)(pcVar12 + 4) + 0x20),piVar17);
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
        pcVar12 = unaff_r6;
code_r0x0c19b854:
        func_0x0c187aaa(0x2c674c90,*(undefined4 *)(*(int *)(pcVar12 + 4) + 0x28),unaff_r7 + 0xc);
code_r0x0c19b862:
        iVar6 = (**(code **)(**(int **)(pcVar12 + 4) + 0x2c))();
        return iVar6;
      default:
        break;
      }
    }
    goto LAB_0c11a830;
  }
  bVar30 = *(byte *)((int)puVar24 + puVar24[2] + 8);
  uVar29 = (uint)bVar30;
  unaff_r9 = (code *)((int)puVar24 + puVar24[2] + 8);
  uVar18 = (uint)(byte)unaff_r9[1];
  uVar28 = (uint)(bVar30 >> 5);
  unaff_r6 = (code *)(uVar29 & 0xf);
  fVar38 = extraout_s13;
  fVar39 = extraout_s14;
  pcVar9 = extraout_s15;
  if (cRam200bd0c0 == '\x01') {
    unaff_r7[1] = uVar18;
    uVar40 = FUN_0c1174d2(0x200bc8a4);
    cRam200bd0c0 = '\0';
    uVar18 = unaff_r7[1];
    fVar38 = extraout_s13_00;
    fVar39 = extraout_s14_00;
    pcVar9 = extraout_s15_00;
  }
  if (unaff_r4[0xbc] == (code)0x1) {
    unaff_r8 = (code *)(uVar18 & 0x3f);
    if (uVar28 == 0) {
      if (((uVar29 & 0xd) != 1) || (unaff_r8 != (code *)0x0)) goto LAB_0c11a8ae;
LAB_0c11a8e4:
      bVar30 = *(byte *)((int)puVar24 + puVar24[2] + 8);
      unaff_r9 = (code *)(uint)bVar30;
      unaff_r8 = (code *)(uint)*(byte *)((int)puVar24 + puVar24[2] + 10);
      unaff_r6 = (code *)func_0x0c11ce28((uint)unaff_r9 & 0xf);
      if ((unaff_r6 != (code *)0x0) && (2 < puVar24[1])) {
        cVar35 = (code)((bVar30 & 0x10) != 0);
        puVar24[3] = 0;
        if ((bool)cVar35) {
          unaff_r4[0x131] = cVar35;
        }
        if ((bool)cVar35) {
          puVar24[3] = (ushort)(byte)cVar35;
        }
        uVar18 = *(uint *)(unaff_r6 + 0x14);
        unaff_r9 = unaff_r6 + 0x10;
        if ((uVar18 == 0) || (-1 < (int)((uint)*(ushort *)(uVar18 + 6) << 0x1f))) {
          if (((int)((uint)puVar24[3] << 0x1f) < 0) &&
             ((unaff_r6[0x1f] == (code)0x0 && (*(code **)unaff_r6 != (code *)0x0)))) {
            (**(code **)unaff_r6)(0,0x6005);
          }
          unsubscribe_home_list(unaff_r9,puVar24);
        }
        else {
          if ((uVar18 & 1) == 0) {
            pcVar12 = (code *)0x0;
            if (*(byte *)(uVar18 - 4) < 4) {
              pcVar12 = (code *)(uint)*(ushort *)((uint)*(byte *)(uVar18 - 4) * 0x10 + 0x200bbc58);
            }
          }
          else {
            pcVar12 = (code *)0x0;
          }
          if (pcVar12 < unaff_r8 + (uint)*(ushort *)(uVar18 + 4) + *(ushort *)(uVar18 + 2) + 8) {
            if ((pcVar12 == (code *)0x200) || (uVar28 = FUN_0c10ebd8(3), uVar28 == 0)) {
              *(ushort *)(uVar18 + 6) = *(ushort *)(uVar18 + 6) | 8;
            }
            else {
              func_0x0c4349f0(uVar28,uVar18,8);
              func_0x0c4349f0(*(ushort *)(uVar28 + 4) + 8 + uVar28,
                              *(ushort *)(uVar18 + 4) + 8 + uVar18,*(undefined2 *)(uVar18 + 2));
              on_pause();
              if (uVar18 == *(uint *)(unaff_r6 + 0x10)) {
                app_flashlight_show_warning();
                fetch_scene_list(unaff_r9);
              }
              else {
                piVar17 = (int *)(*(uint *)(unaff_r6 + 0x10) - 8);
                do {
                  piVar21 = (int *)*piVar17;
                  if ((int *)(uVar18 - 8) == piVar21) {
                    *piVar17 = *(int *)(uVar18 - 8);
                    if (uVar18 == *(uint *)(unaff_r6 + 0x14)) {
                      piVar17 = piVar17 + 2;
                    }
                    *(short *)(unaff_r6 + 0x18) = *(short *)(unaff_r6 + 0x18) + -1;
                    if (uVar18 == *(uint *)(unaff_r6 + 0x14)) {
                      *(int **)(unaff_r6 + 0x14) = piVar17;
                    }
                    *(undefined4 *)(uVar18 - 8) = 0;
                    *(undefined1 *)(uVar18 - 3) = 1;
                    break;
                  }
                  piVar17 = piVar21;
                } while (piVar21 != (int *)0x0);
                app_flashlight_show_warning();
              }
              FUN_0c10e620(uVar18);
              unsubscribe_home_list(unaff_r9,uVar28);
              uVar18 = uVar28;
            }
          }
          unaff_r8 = (code *)(uint)puVar24[1];
          if ((int)((uint)*(ushort *)(uVar18 + 6) << 0x1c) < 0) {
            func_0x0c11cd3c(unaff_r6);
            unsubscribe_home_list(unaff_r9,puVar24);
            goto LAB_0c11a7d4;
          }
          func_0x0c4349f0((uint)*(ushort *)(uVar18 + 4) + (uint)*(ushort *)(uVar18 + 2) + 8 + uVar18
                          ,puVar24[2] + 0xb + (int)puVar24,(uint)(unaff_r8 + -3) & 0xffff);
          unaff_r8 = (code *)(((uint)(unaff_r8 + -3) & 0xffff) + (uint)*(ushort *)(uVar18 + 2));
          *(short *)(uVar18 + 2) = (short)unaff_r8;
          *(ushort *)(uVar18 + 6) = puVar24[3];
          FUN_0c10e620(puVar24);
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
      if (unaff_r6 == (code *)0x2) {
        if ((uVar18 & 0x3e) != 0) goto LAB_0c11a8ae;
LAB_0c11aaec:
        uVar28 = (uint)puVar24[2];
        unaff_r8 = *(code **)(unaff_r4 + 0xa8);
        bVar30 = *(byte *)((int)puVar24 + uVar28 + 9);
        uVar18 = bVar30 & 0x3f;
        if ((bVar30 & 0x3f) == 0) {
          pcVar19 = (code *)((int)puVar24 + uVar28 + 0xe);
          *(undefined1 *)((int)unaff_r7 + 0x3d) = *(undefined1 *)((int)puVar24 + uVar28 + 0xb);
          pcVar12 = (code *)((int)unaff_r7 + 0x3f);
          *(undefined1 *)((int)unaff_r7 + 0x3e) = *(undefined1 *)((int)puVar24 + uVar28 + 0xc);
          uVar29 = (uint)*(byte *)((int)puVar24 + uVar28 + 0xd);
          uVar28 = uVar29;
          if (2 < uVar29) {
            uVar28 = 3;
          }
          *(char *)((int)unaff_r7 + 0x3f) = (char)uVar28;
          unaff_r6 = pcVar19;
          for (; (uVar18 & 0xff) < uVar28; uVar18 = uVar18 + 1) {
            pcVar12 = pcVar12 + 1;
            *pcVar12 = *unaff_r6;
            unaff_r6 = unaff_r6 + 1;
          }
          cVar35 = pcVar19[uVar29];
          bVar30 = 0;
          if (cVar35 != (code)0x0) {
            cVar35 = (code)0x1;
          }
          pcVar19 = pcVar19 + uVar29 + 1;
          *(code *)((int)unaff_r7 + 0x43) = cVar35;
          piVar17 = unaff_r7 + 0xf;
          for (; bVar30 < *(byte *)((int)unaff_r7 + 0x43); bVar30 = bVar30 + 1) {
            uVar11 = (ushort)(byte)*pcVar19;
            if ((byte)*pcVar19 < 0xa0) {
              pcVar12 = pcVar19 + 1;
            }
            else {
              pcVar12 = pcVar19 + 2;
              uVar11 = (ushort)((*(ushort *)pcVar19 & 0xff) << 8) | *(ushort *)pcVar19 >> 8;
            }
            *(ushort *)(piVar17 + 2) = uVar11;
            cVar35 = *pcVar12;
            uVar18 = (uint)(byte)cVar35;
            if (7 < uVar18) {
              cVar35 = (code)0x8;
            }
            unaff_r6 = (code *)((int)piVar17 + 10);
            *unaff_r6 = cVar35;
            for (unaff_r9 = pcVar12 + 1;
                (int)(unaff_r9 + (-1 - (int)pcVar12)) < (int)(uint)*(byte *)((int)piVar17 + 10);
                unaff_r9 = unaff_r9 + 1) {
              unaff_r6 = unaff_r6 + 1;
              *unaff_r6 = *unaff_r9;
            }
            pcVar19 = pcVar12 + 1 + uVar18;
            piVar17 = piVar17 + 3;
          }
          uVar4 = 0x5005;
          piVar17 = unaff_r7 + 0xf;
        }
        else if (uVar18 == 1) {
          *(undefined1 *)(unaff_r7 + 6) = *(undefined1 *)((int)puVar24 + uVar28 + 0xb);
          uVar16 = uRam200bc1f6;
          *(undefined1 *)((int)unaff_r7 + 0x19) = uRam200bc1f4;
          *(undefined1 *)((int)unaff_r7 + 0x1a) = uVar16;
          *(ushort *)unaff_r4 = *(ushort *)unaff_r4 & 0xfeff;
          FUN_0c1174d2(0x200bc944);
          uVar4 = 0x5006;
          piVar17 = unaff_r7 + 6;
        }
        else {
          if (uVar18 != 2) goto LAB_0c11a830;
          *(undefined1 *)(unaff_r7 + 0xb) = 0;
          uVar4 = 0x5015;
          *(undefined1 *)((int)unaff_r7 + 0x2d) = *(undefined1 *)((int)puVar24 + uVar28 + 0xb);
          piVar17 = unaff_r7 + 0xb;
          *(undefined1 *)((int)unaff_r7 + 0x2e) = *(undefined1 *)((int)puVar24 + uVar28 + 0xc);
        }
        if (unaff_r8 != (code *)0x0) {
          (*unaff_r8)(uVar4,piVar17);
        }
        goto LAB_0c11a830;
      }
      if (((bVar30 & 0xf) != 0) || ((unaff_r8 != (code *)0x0 && (unaff_r8 != (code *)0x6))))
      goto LAB_0c11a8ae;
LAB_0c11aa28:
      uVar4 = (undefined4)((ulonglong)uVar40 >> 0x20);
      pcVar12 = (code *)uVar40;
      unaff_r9 = (code *)(puVar24[2] + 8 + (int)puVar24);
      pcVar19 = (code *)((byte)unaff_r9[1] & 0x3f);
      puVar13 = &UNK_0c11aa48;
      switch(pcVar19) {
      case (code *)0x0:
        goto code_r0x0c19b0da;
      case (code *)0x1:
      case (code *)0x2:
      case (code *)0x3:
      case (code *)0x4:
      case (code *)0x5:
        goto code_r0x0c19a830;
      case (code *)0x6:
        *(short *)pcVar12 = (short)unaff_r4;
        goto code_r0x0c19b112;
      case (code *)0x7:
        goto code_r0x0c19b0e8;
      case (code *)0x8:
        goto code_r0x0c19b112;
      }
    }
    else {
LAB_0c11a8ae:
      uVar40 = (**(code **)(*(int *)(unaff_r4 + 0x1d4) + 0x34))();
      uVar4 = (undefined4)((ulonglong)uVar40 >> 0x20);
      if ((int)uVar40 == 1) {
        fVar38 = extraout_s13_01;
        fVar39 = extraout_s14_01;
        pcVar9 = extraout_s15_01;
        uVar40 = CONCAT44(uVar4,1);
        if (((code *)(uint)(byte)unaff_r4[0x218] != unaff_r6) ||
           (uVar40 = CONCAT44(uVar4,1), (code *)(uint)(byte)unaff_r4[0x219] != unaff_r8))
        goto LAB_0c11ab6a;
      }
      FUN_0c115f04(puVar24);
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
            unaff_r9 = (code *)(puVar24[2] + 8 + (int)puVar24);
            cVar35 = unaff_r9[1];
            unaff_r8 = (code *)0x200bc800;
            do {
              puVar26 = puVar26 + 1;
              if ((code *)*puVar26 != (code *)0x0) {
                (*(code *)*puVar26)((byte)cVar35 & 0x3f | 0x80,puVar24[1],unaff_r9);
              }
            } while (puVar26 != (undefined4 *)0x200bc800);
            unaff_r6 = (code *)0x200bc800;
          }
        }
        goto LAB_0c11a830;
      }
LAB_0c11aa7c:
      pcVar19 = (code *)((ulonglong)uVar40 >> 0x20);
      pcVar12 = (code *)uVar40;
      unaff_r6 = (code *)(puVar24[2] + 8 + (int)puVar24);
      unaff_r9 = (code *)(uint)(byte)unaff_r6[2];
      unaff_r8 = (code *)((byte)unaff_r6[1] & 0x3f);
      if ((code *)0xa < unaff_r8) {
        if ((unaff_r8 == (code *)0x21) || (unaff_r8 == (code *)0x23)) {
          media_ctrl_callback(unaff_r8);
        }
        goto LAB_0c11a830;
      }
      if (unaff_r8 < (code *)0x3) goto LAB_0c11a830;
      pcVar20 = unaff_r8 + -3;
      pcVar14 = (code *)&UNK_0c11aab0;
      puVar25 = puVar24;
      puVar34 = (uint *)register0x00000054;
      switch(pcVar20) {
      case (code *)0x0:
        goto code_r0x0c19b178;
      case (code *)0x1:
        goto code_r0x0c19a830;
      case (code *)0x2:
        goto code_r0x0c19b1ca;
      case (code *)0x3:
        goto code_r0x0c19b1bc;
      case (code *)0x4:
        pcVar12 = (code *)0xa;
        unaff_r4 = (code *)0xf8876a71;
        puVar25 = (ushort *)0xf894fa07;
      case (code *)0x5:
        cVar35 = SUB81((ulonglong)uVar40 >> 0x20,0);
        *(code *)((int)puVar25 + (int)pcVar19) = cVar35;
        pcVar19[0xc11aab0] = cVar35;
        puVar31 = auStack_f0;
        puVar32 = auStack_f0;
        puVar33 = auStack_f0;
        puVar34 = auStack_f0;
        auStack_f0[0] = (uint)(byte)pcVar19[0xc];
        puVar24 = *(ushort **)(pcVar12 + 0x14);
        unaff_r7 = &iStack_e8;
        pcStack_18 = unaff_r4;
        puStack_14 = puVar25;
        pcStack_10 = unaff_r6;
        func_0x0c06b0e8(6,0x2c6754a9,0x2c674d55,*(undefined4 *)(pcVar19 + 8));
        *(undefined4 *)(puVar24 + 0x12) = *(undefined4 *)(pcVar19 + 8);
        cVar35 = pcVar19[0xc];
        *(uint *)(puVar24 + 4) = (uint)(byte)cVar35;
        *(float *)(puVar24 + 0x16) = (float)*(ushort *)(pcVar19 + 0xe);
        *(float *)(puVar24 + 0x18) = (float)*(ushort *)(pcVar19 + 0xe);
        if (pcVar19[0x10] == (code)0x0) {
          uVar4 = *(undefined4 *)(puVar24 + 0x1a);
        }
        else {
          uVar4 = *(undefined4 *)(pcVar19 + 0x14);
        }
        *(undefined4 *)(puVar24 + 0x1a) = uVar4;
        uVar11 = (ushort)(byte)pcVar19[0x18];
        if (uVar11 != 0) {
          uVar11 = *(ushort *)(pcVar19 + 0x1c);
        }
        puVar24[1] = uVar11;
        if (pcVar19[0x20] == (code)0x0) {
          uVar11 = puVar24[3];
        }
        else {
          uVar11 = *(ushort *)(pcVar19 + 0x24);
        }
        puVar24[3] = uVar11;
        if (pcVar19[0x28] == (code)0x0) {
          uVar4 = *(undefined4 *)(puVar24 + 0xc);
        }
        else {
          uVar4 = *(undefined4 *)(pcVar19 + 0x2c);
        }
        *(undefined4 *)(puVar24 + 0xc) = uVar4;
        if (pcVar19[0x30] == (code)0x0) {
          fVar38 = *(float *)(puVar24 + 0x10);
        }
        else {
          fVar38 = (float)*(ushort *)(pcVar19 + 0x32) / 100.0;
        }
        *(float *)(puVar24 + 0x10) = fVar38;
        if (pcVar19[0x34] == (code)0x0) {
          uVar18 = *(uint *)(puVar24 + 0xe);
        }
        else {
          uVar18 = (uint)*(ushort *)(pcVar19 + 0x36);
        }
        *(uint *)(puVar24 + 0xe) = uVar18;
        if (pcVar19[0x38] == (code)0x0) {
          uVar4 = *(undefined4 *)(puVar24 + 0x1e);
        }
        else {
          uVar4 = *(undefined4 *)(pcVar19 + 0x3c);
        }
        *(undefined4 *)(puVar24 + 0x1e) = uVar4;
        if (pcVar19[0x40] == (code)0x0) {
          uVar4 = *(undefined4 *)(puVar24 + 0x20);
        }
        else {
          uVar4 = *(undefined4 *)(pcVar19 + 0x44);
        }
        *(undefined4 *)(puVar24 + 0x20) = uVar4;
        if ((pcVar19[0x18] == (code)0x0) || (*(uint *)(pcVar19 + 0x1c) == 0)) {
          fVar38 = 0.0;
        }
        else {
          fVar38 = 3600.0 / (float)*(uint *)(pcVar19 + 0x1c);
        }
        *(float *)(puVar24 + 0x22) = fVar38;
        if ((pcVar19[0x20] == (code)0x0) || (*(uint *)(pcVar19 + 0x24) == 0)) {
          fVar38 = *(float *)(puVar24 + 0x24);
        }
        else {
          fVar38 = 3600.0 / (float)*(uint *)(pcVar19 + 0x24);
        }
        *(float *)(puVar24 + 0x24) = fVar38;
        uVar18 = (uint)uRam200be40e;
        if (uVar18 == 0) {
          uVar18 = 0xb4;
        }
        uVar4 = func_0x0c0e0b08((uint)(byte)cVar35,uVar18 & 0xff);
        fVar38 = (float)uVar18 * 0.5 + 0.99999;
        uStack_e4 = (uint)(0.0 < fVar38) * (int)fVar38;
        *(undefined4 *)(puVar24 + 6) = uVar4;
        *(uint *)(puVar24 + 8) = uVar18;
        *(uint *)(puVar24 + 10) = uStack_e4 & 0xff;
        func_0x0c4349c0(auStack_dc,0,0x24);
        register0x00000054 = (BADSPACEBASE *)auStack_f0;
        if ((((pcVar19[0x48] != (code)0x0) &&
             (register0x00000054 = (BADSPACEBASE *)puVar31, pcVar19[0x50] != (code)0x0)) &&
            (pcVar14 = *(code **)(pcVar19 + 0x4c), register0x00000054 = (BADSPACEBASE *)puVar32,
            pcVar14 != (code *)0x0)) &&
           (pcVar20 = *(code **)(pcVar19 + 0x54), register0x00000054 = (BADSPACEBASE *)puVar33,
           pcVar20 != (code *)0x0)) {
          fVar38 = 3600.0;
          unaff_r4 = pcVar19;
          unaff_r6 = pcVar12;
          pcVar9 = pcVar20;
code_r0x0c19b5ce:
          unaff_r7[7] = (int)pcVar20;
          uVar18 = (uint)(byte)unaff_r4[0x10];
          unaff_r7[8] = (int)(fVar38 / (float)pcVar9);
          *(undefined1 *)(unaff_r7 + 3) = 2;
          unaff_r7[4] = (int)pcVar14;
          if (uVar18 != 0) {
            uVar18 = *(uint *)(unaff_r4 + 0x14);
          }
          uVar4 = *(undefined4 *)(unaff_r6 + 0x24);
          unaff_r7[6] = uVar18;
          func_0x0c187aaa(0x2c676450,uVar4,unaff_r7 + 3);
          func_0x0c06b0e8(6,0x2c6754c3,0x2c674d55,(char)unaff_r7[3]);
          pcVar19 = unaff_r4;
          pcVar12 = unaff_r6;
          register0x00000054 = (BADSPACEBASE *)puVar34;
        }
        if ((pcVar19[0x58] != (code)0x0) && (uVar18 = *(uint *)(pcVar19 + 0x5c), uVar18 != 0)) {
          fVar39 = 3600.0 / (float)uVar18;
          uVar28 = uRam200a1ab8 & 0xffff;
          unaff_r7[7] = uVar18;
          bVar36 = uVar28 == 6;
          if (bVar36) {
            uVar28 = 4;
          }
          uVar16 = (undefined1)uVar28;
          if (!bVar36) {
            uVar16 = 3;
          }
          pcVar20 = (code *)0x0;
          uVar4 = *(undefined4 *)(pcVar12 + 0x24);
          *(undefined1 *)(unaff_r7 + 3) = uVar16;
          uVar40 = CONCAT44(uVar4,0x2c676450);
          unaff_r4 = pcVar19;
          unaff_r6 = pcVar12;
code_r0x0c19b632:
          pcVar12 = unaff_r6;
          pcVar19 = unaff_r4;
          *(char *)((int)unaff_r7 + 0x26) = (char)pcVar20;
          unaff_r7[8] = (int)fVar39;
          func_0x0c187aaa((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),unaff_r7 + 3);
          func_0x0c06b0e8(6,0x2c6754c3,0x2c674d55,(char)unaff_r7[3]);
        }
        if ((pcVar19[0x60] != (code)0x0) && (pcVar19[0x61] != (code)0x0)) {
          *(code *)(unaff_r7 + 9) = pcVar19[0x61];
          uVar4 = *(undefined4 *)(pcVar12 + 0x24);
          *(undefined1 *)((int)unaff_r7 + 0x26) = 1;
          *(undefined1 *)(unaff_r7 + 3) = 6;
          func_0x0c187aaa(0x2c676450,uVar4,unaff_r7 + 3);
          *(uint *)((int)register0x00000054 + 4) = (uint)(byte)pcVar19[0x61];
          *(uint *)register0x00000054 = (uint)(byte)pcVar19[0x60];
          func_0x0c06b0e8(6,0x2c6754d4,0x2c674d55,(char)unaff_r7[3]);
        }
        if (pcVar19[0x74] != (code)0x0) {
          cVar35 = pcVar19[0x75];
          uVar18 = (uint)(byte)cVar35;
          if ((uVar18 != 0) && (pcVar19[0x61] != (code)0x0)) {
            if (*(uint *)(puVar24 + 6) < uVar18) {
              uVar16 = 0;
            }
            else if (*(uint *)(puVar24 + 6) == uVar18) {
              uVar16 = 2;
            }
            else {
              uVar16 = 1;
            }
            *(code *)(unaff_r7 + 9) = pcVar19[0x61];
            *(undefined1 *)(unaff_r7 + 3) = 5;
            uVar4 = *(undefined4 *)(pcVar12 + 0x24);
            *(undefined1 *)((int)unaff_r7 + 0x26) = uVar16;
            *(code *)((int)unaff_r7 + 0x25) = cVar35;
            func_0x0c187aaa(0x2c676450,uVar4,unaff_r7 + 3);
            func_0x0c06b0e8(6,0x2c6754c3,0x2c674d55,(char)unaff_r7[3]);
          }
        }
        *(uint *)register0x00000054 = (uint)(byte)pcVar19[0x74];
        func_0x0c06b0e8(6,0x2c675517,0x2c674d55,pcVar19[0x75]);
        if (*(char *)(*(int *)(pcVar12 + 4) + 0x4ae) != '\0') {
          func_0x0c4349c0(unaff_r7 + 0xc,0,0xa0);
          uVar40 = func_0x0c19a4f4();
          *(undefined8 *)(unaff_r7 + 0xc) = uVar40;
          pcVar9 = (code *)0x2c674c90;
          *(undefined2 *)(unaff_r7 + 0xe) = (undefined2)uRam200a1ab8;
          piVar17 = unaff_r7 + 0xc;
          unaff_r7[0xf] = *(int *)(*(int *)(pcVar12 + 0xc) + 0xc);
          unaff_r7[0x10] = *(int *)(puVar24 + 0x12);
          *(char *)(unaff_r7 + 0x11) = (char)*(undefined4 *)(puVar24 + 4);
          *(ushort *)((int)unaff_r7 + 0x46) =
               (ushort)(0.0 < *(float *)(puVar24 + 0x18)) * (short)(int)*(float *)(puVar24 + 0x18);
          *(code *)(unaff_r7 + 0x12) = pcVar19[0x28];
          unaff_r7[0x13] = *(int *)(pcVar19 + 0x2c);
          *(code *)(unaff_r7 + 0x14) = pcVar19[0x10];
          unaff_r7[0x15] = *(int *)(pcVar19 + 0x14);
          *(code *)(unaff_r7 + 0x16) = pcVar19[0x18];
          unaff_r7[0x17] = *(int *)(pcVar19 + 0x1c);
          bVar30 = 0;
          *(undefined1 *)(unaff_r7 + 0x18) = 0;
          *(undefined1 *)(unaff_r7 + 0x1a) = 0;
          goto code_r0x0c19b792;
        }
code_r0x0c19b7a2:
        if (*(int *)(*(int *)(pcVar12 + 4) + 0x28) == -1) goto code_r0x0c19b862;
        func_0x0c4349c0(unaff_r7 + 0xc,0,0xa0);
        uVar40 = func_0x0c19a4f4();
        *(undefined8 *)(unaff_r7 + 0xc) = uVar40;
        uVar18 = uRam200a1ab8 & 0xffff;
        *(undefined2 *)(unaff_r7 + 0xe) = (undefined2)uRam200a1ab8;
        *(char *)(unaff_r7 + 0x11) = (char)*(undefined4 *)(puVar24 + 4);
        piVar17 = *(int **)(pcVar12 + 0x10);
        uVar29 = piVar17[3];
        bVar37 = 4 < uVar29;
        bVar36 = uVar29 == 5;
        uVar28 = uVar29;
        if (uVar29 < 6) {
          uVar28 = 1;
        }
        unaff_r6 = pcVar12;
        if (uVar29 < 6) {
          *(char *)((int)unaff_r7 + 0x96) = (char)uVar28;
        }
code_r0x0c19b7da:
        if (bVar37 && !bVar36) {
          *(char *)((int)unaff_r7 + 0x96) = (char)piVar17[3];
        }
        else {
          *(char *)((int)unaff_r7 + 0x97) = (char)piVar17[3];
        }
        *(ushort *)((int)unaff_r7 + 0x46) =
             (ushort)(0.0 < *(float *)(puVar24 + 0x18)) * (short)(int)*(float *)(puVar24 + 0x18);
        unaff_r7[0x30] = piVar17[0xf];
        unaff_r7[0x31] = piVar17[0x10];
        unaff_r7[0x17] = *(int *)(pcVar19 + 0x1c);
        unaff_r7[0x15] = *(int *)(pcVar19 + 0x14);
        unaff_r7[0x19] = *(int *)(puVar24 + 0x22);
        unaff_r7[0x2f] = piVar17[10];
        *(undefined1 *)((int)unaff_r7 + 0xc9) = uRam200be600;
        unaff_r7[0x10] = *(int *)(pcVar19 + 8);
        *(undefined1 *)((int)unaff_r7 + 0xa6) = 1;
        *(undefined1 *)(unaff_r7 + 0x2e) = 1;
        *(undefined1 *)(unaff_r7 + 0x14) = 1;
        *(undefined1 *)(unaff_r7 + 0x18) = 1;
        pcVar12 = unaff_r6;
        if (uVar18 < 0x2c6) {
          if (uVar18 < 0x2c4) {
            if ((0xe < uVar18 - 1) || (-1 < (int)((0x8076U >> (uVar18 & 0xff)) << 0x1f)))
            goto code_r0x0c19b8ac;
          }
          else {
            *(undefined1 *)(unaff_r7 + 0x32) = 1;
          }
        }
        else if (uVar18 != 0x2c6) {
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
        uVar18 = (uint)puVar24[2];
        pcVar12 = *(code **)(unaff_r4 + 0xa8);
        bVar30 = *(byte *)((int)puVar24 + uVar18 + 9);
        puVar5 = *(undefined1 **)(unaff_r4 + 0x138);
        bVar10 = bVar30 & 0x3f;
        if (bVar10 == 1) {
          cVar1 = *(char *)((int)puVar24 + uVar18 + 0xb);
          *(undefined1 *)((int)unaff_r7 + 0x3d) = 0;
          *(char *)(unaff_r7 + 0xf) = cVar1;
          *(undefined1 *)((int)unaff_r7 + 0x3d) = *puVar5;
          *(undefined1 *)((int)unaff_r7 + 0x3e) = puVar5[1];
          if ((unaff_r4[0x1f8] == (code)0x20) && (cVar1 == '\0')) goto LAB_0c11ac7a;
          uVar4 = 0x5006;
          *(ushort *)unaff_r4 = *(ushort *)unaff_r4 & 0xfeff;
          piVar17 = unaff_r7 + 0xf;
        }
        else if (bVar10 == 3) {
          piVar17 = unaff_r7 + 0xb;
          *(undefined1 *)(unaff_r7 + 0xb) = *(undefined1 *)((int)puVar24 + uVar18 + 0xb);
          *(undefined1 *)((int)unaff_r7 + 0x2d) = 0;
          uVar4 = 0x5014;
          *(undefined1 *)((int)unaff_r7 + 0x2d) = *puVar5;
        }
        else {
          if ((bVar30 & 0x3f) != 0) goto LAB_0c11ac7a;
          cVar1 = *(char *)((int)puVar24 + uVar18 + 0xb);
          *(char *)(unaff_r7 + 6) = cVar1;
          if (cVar1 == '\0') {
            *(undefined1 *)((int)unaff_r7 + 0x19) = *(undefined1 *)((int)puVar24 + uVar18 + 0xc);
          }
          else {
            *(byte *)((int)unaff_r7 + 0x19) = bVar10;
          }
          uVar4 = 0x5004;
          piVar17 = unaff_r7 + 6;
        }
        if (pcVar12 != (code *)0x0) {
          (*pcVar12)(uVar4,piVar17);
        }
      }
      else if (unaff_r6 < (code *)0x3) {
        if ((bVar30 & 0xf) == 0) {
          iVar6 = puVar24[2] + 8 + (int)puVar24;
          uVar18 = *(byte *)(iVar6 + 1) & 0x3f;
          switch(uVar18) {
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
            pcVar12 = (code *)unaff_r7[3];
            pcVar19 = unaff_r6 + (int)pcVar12;
            for (; pcVar12 != pcVar19; pcVar12 = pcVar12 + 1) {
              if (pcVar12 != (code *)0x0) {
                *pcVar12 = (code)0x0;
              }
            }
            unaff_r7[3] = (int)pcVar12;
            func_0x0c187582(puVar24,unaff_r7 + 1);
            iVar6 = func_0x0c474b16(unaff_r7 + 1);
            return iVar6;
          case 3:
            if (0x67 < (int)unaff_r4) {
              puVar24 = (ushort *)((int)puVar24 << 1);
            }
            unaff_r4 = (code *)0x2c01f814;
          case 4:
            *(short *)((int)unaff_r4 * 2) = (short)puVar24;
            *(short *)(&stack0x000002f0 + (int)unaff_r4) = (short)unaff_r6;
            *(short *)(iVar6 + (int)puVar24) = (short)puVar24;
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
            iVar6 = func_0x0c187aaa(0x2c673004,uVar4,&stack0x00000000);
            return iVar6;
          case 5:
            unaff_r7[0x26] = uVar18;
            *unaff_r7 = (int)unaff_r6;
            func_0x0c513950();
            iVar6 = func_0x0c17fd9c(*unaff_r7);
            if (iVar6 == 0) {
              func_0x0c06b0e8(3,0x2c6753b0,0x2c674cc0);
              uVar4 = extraout_r1;
            }
            else {
              func_0x0c5131a8(unaff_r7 + 1,iVar6,*unaff_r7);
              iVar15 = func_0x0c5138d0(unaff_r7 + 1,0x2c7cd844,unaff_r7 + 0x26);
              if (iVar15 == 0) {
                func_0x0c06b0e8(3,0x2c6753c2,0x2c674cc0,*unaff_r7);
              }
              else {
                in_stack_00000000 = unaff_r6;
                in_stack_00000004 = unaff_r6;
                func_0x0c3b9cb4(*(undefined4 *)(puVar24 + 10),10,iVar6,*unaff_r7);
              }
              func_0x0c17fdac(iVar6);
              uVar4 = extraout_r1_00;
            }
            iVar6 = func_0x0c198384(puVar24,uVar4,3600000,0);
            return iVar6;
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
          iVar6 = func_0x0c06b0e8(6,0x2c675314,unaff_r9,puVar24);
          return iVar6;
        }
        if (unaff_r6 == (code *)0x1) goto LAB_0c11ac3c;
      }
      else if ((unaff_r6 == (code *)0xf) && (*(code **)(unaff_r4 + 0x140) != (code *)0x0)) {
        (**(code **)(unaff_r4 + 0x140))
                  (*(byte *)((int)puVar24 + puVar24[2] + 9) & 0x3f | 0x40,puVar24[1]);
      }
      goto LAB_0c11ac7a;
    }
    if (((unaff_r6 != (code *)0x1) || (((byte)unaff_r9[1] & 0x3f) != 3)) ||
       (unaff_r4[0x1cf] != (code)0x0)) goto LAB_0c11a830;
    unaff_r4[0x1cf] = (code)0x1;
LAB_0c11ac3c:
    uVar18 = (uint)puVar24[2];
    unaff_r6 = (code *)(*(byte *)((int)puVar24 + uVar18 + 9) & 0x3f);
    switch(unaff_r6) {
    case (code *)0x0:
      uVar4 = 0x4001;
      uVar16 = *(undefined1 *)((int)puVar24 + uVar18 + 0xb);
      goto code_r0x0c11af80;
    case (code *)0x1:
      draw_media_prompt(0x500a,*(undefined1 *)((int)puVar24 + uVar18 + 0xb));
      goto LAB_0c11ae5a;
    case (code *)0x3:
      uVar4 = 0x4000;
      uVar16 = *(undefined1 *)((int)puVar24 + uVar18 + 0xb);
      goto code_r0x0c11af80;
    case (code *)0x4:
      uVar4 = 0x4003;
      uVar16 = *(undefined1 *)((int)puVar24 + uVar18 + 0xb);
code_r0x0c11af80:
      read_order_info_list_from_storage(uVar4,uVar16);
      break;
    case (code *)0x6:
      media_data_get_curr_song_url
                (*(undefined1 *)((int)puVar24 + uVar18 + 0xb),**(undefined1 **)(unaff_r4 + 0x138),0)
      ;
      break;
    case (code *)0xb:
      draw_media_prompt(0x500c,*(undefined1 *)((int)puVar24 + uVar18 + 0xb));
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
  FUN_0c10e620(puVar24);
  goto LAB_0c11a7d4;
code_r0x0c19a830:
  if (pcVar12 != (code *)0x0) {
    func_0x0c06b0e8(6,0x2c67527c,0x2c674d24,unaff_r7 + 0x2e);
    func_0x0c064a70(unaff_r7 + 0x2e);
  }
code_r0x0c19a7b8:
  do {
    pcVar8 = (char *)func_0x0c064198(puVar24);
    if (pcVar8 == (char *)0x0) {
      func_0x0c064170(puVar24);
      iVar6 = func_0x0c06e7a6(0x2c67528c,0);
      iVar6 = iVar6 + 1;
      if (iVar6 != 0) {
code_r0x0c19a7d4:
        iVar6 = func_0x0c064a70(0x2c67528c);
      }
      return iVar6;
    }
    pcVar23 = pcVar8 + 1;
    if (*pcVar8 == '\x04') {
      iVar6 = func_0x0c434c78(pcVar23,0x2c62b00f);
      if (iVar6 != 0) {
        func_0x0c434c78(pcVar23,0x2c6f6a08);
      }
      goto code_r0x0c19a7b8;
    }
    unaff_r7[0x2e] = 0;
    func_0x0c4349c0(unaff_r7 + 0x2f,0,0xfc);
    func_0x0c068300(unaff_r7 + 0x2e,unaff_r8,unaff_r6,pcVar23);
    iVar6 = func_0x0c066608(pcVar23,unaff_r7 + 0xe,8);
  } while (iVar6 == 0);
  pcVar12 = (code *)func_0x0c06683a(pcVar23,unaff_r9);
  goto code_r0x0c19a830;
code_r0x0c11b9ce:
  if (sVar2 == 0x69) goto code_r0x0c11b9d4;
  goto LAB_0c11a7d4;
code_r0x0c11b9d4:
  unaff_r6 = (code *)0x200bcef0;
  iVar6 = func_0x0c11d058(uRam200bcf1c);
  if (iVar6 == 0x43) goto code_r0x0c11b9e0;
  *(undefined1 *)(unaff_r7 + 0xf) = 0xb2;
  cVar1 = cRam200bcef0;
  unaff_r7[0x10] = 0;
  if (cVar1 != '\0') {
    unaff_r7[1] = iVar6;
    func_0x0c11d6d0();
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
    uVar16 = 2;
  }
  else {
    uVar16 = 8;
  }
  *(undefined1 *)(unaff_r7 + 0x12) = uVar16;
  unaff_r7[0x10] = 0;
  unaff_r7[0x11] = 0;
  func_0x0c11d6d0();
  in_r3 = pcRam200bd0b4;
  goto code_r0x0c11ba04;
code_r0x0c19b178:
  while( true ) {
    iVar15 = (int)uVar40 + (int)((ulonglong)uVar40 >> 0x20);
    *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(pcVar20 + (int)unaff_r6 * 4);
    *(int **)(iVar15 + 8) = unaff_r7 + 2;
    iVar6 = (int)unaff_r6 * 0xc;
    *(undefined2 *)(iVar15 + 0xc) = 4;
    unaff_r6 = unaff_r6 + 1;
    iVar22 = *(int *)unaff_r4 + iVar6;
    if ((int)((uint)*(byte *)(*(int *)unaff_r4 + iVar6) << 0x1f) < 0) {
      iVar22 = *(int *)(iVar22 + 8);
    }
    else {
      iVar22 = iVar22 + 1;
    }
    *(int *)(iVar15 + 0x10) = iVar22;
    if ((code *)(uVar29 * (*(int *)(unaff_r4 + 4) - *(int *)unaff_r4 >> 2)) <= unaff_r6) break;
    *unaff_r7 = *(int *)unaff_r9 + (int)unaff_r6 * 7;
    puVar25 = (ushort *)func_0x0c17fd9c(9);
    iVar15 = unaff_r7[0xb];
    *(ushort **)(iVar15 + (int)unaff_r6 * 4) = puVar25;
    *puVar25 = (ushort)(bVar30 >> 5);
    iVar6 = *(int *)(iVar15 + (int)unaff_r6 * 4);
    unaff_r7[1] = iVar15;
    func_0x0c4349f0(iVar6 + 2,*unaff_r7,7);
    uVar40 = CONCAT44((int)unaff_r6 * 0x14,unaff_r7[8]);
    pcVar20 = (code *)unaff_r7[1];
    *(undefined1 *)(unaff_r7[8] + (int)unaff_r6 * 0x14) = 0;
  }
  unaff_r7[4] = unaff_r7[8];
  *(short *)(unaff_r7 + 3) = (short)puVar24;
  func_0x0c19ac34(unaff_r7 + 5,(int)puVar24 * 0xef + 200);
  in_stack_00000000 = (code *)unaff_r7[5];
  in_stack_00000004 = (code *)(unaff_r7[6] - (int)in_stack_00000000);
  puVar24 = (ushort *)func_0x0c3b5020(4,6,unaff_r7 + 3,8);
  puVar27 = (undefined4 *)unaff_r7[0xc];
  for (puVar26 = (undefined4 *)unaff_r7[0xb]; puVar27 != puVar26; puVar26 = puVar26 + 1) {
    func_0x0c17fdac(*puVar26);
  }
  func_0x0c187518(unaff_r7 + 0xb);
  pcVar12 = (code *)(unaff_r7 + 8);
code_r0x0c19b0da:
  func_0x0c187518(pcVar12);
  pcVar19 = (code *)0xaaaaaaab;
  puVar13 = (undefined *)(*(int *)(unaff_r4 + 4) - *(int *)unaff_r4 >> 2);
code_r0x0c19b0e8:
  uVar28 = 0x2c675414;
  func_0x0c06b0e8(6,0x2c675402,0x2c674cc0,(int)puVar13 * (int)pcVar19);
  unaff_r6 = *(code **)(unaff_r4 + 4);
  pcVar14 = (code *)0x2c674cc0;
  for (unaff_r4 = (code *)(*(int *)unaff_r4 + 1); unaff_r6 != unaff_r4 + -1;
      unaff_r4 = unaff_r4 + 0xc) {
    pcVar20 = unaff_r4;
    unaff_r9 = pcVar14;
    if ((int)((uint)(byte)unaff_r4[-1] << 0x1f) < 0) {
      pcVar20 = *(code **)(unaff_r4 + 7);
    }
code_r0x0c19b1bc:
    func_0x0c06b0e8(6,uVar28,pcVar14,pcVar20);
    pcVar14 = unaff_r9;
  }
  if (puVar24 == (ushort *)0x0) {
    pcVar12 = (code *)0x3;
code_r0x0c19b1ca:
    uVar4 = 0x2c675459;
  }
  else {
    pcVar19 = (code *)&UNK_0c218a51;
    uVar4 = 0xb;
    puVar13 = (undefined *)unaff_r7[5];
code_r0x0c19b112:
    in_stack_00000000 = pcVar19;
    in_stack_00000004 = unaff_r8;
    func_0x0c3b9cb4(*(undefined4 *)(unaff_r8 + 0x14),uVar4,puVar13,puVar24);
    pcVar12 = (code *)0x7;
    uVar4 = 0x2c675423;
  }
  func_0x0c06b0e8(pcVar12,uVar4,0x2c674cc0);
  iVar6 = func_0x0c187518(unaff_r7 + 5);
  return iVar6;
}


