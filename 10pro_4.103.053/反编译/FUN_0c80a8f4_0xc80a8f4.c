// FUN_0c80a8f4 @ 0xc80a8f4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c80a8f4(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  undefined1 uVar11;
  uint uVar12;
  uint *puVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint *unaff_r4;
  char *pcVar18;
  ushort *puVar19;
  short sVar20;
  undefined4 unaff_r5;
  uint uVar21;
  uint *unaff_r6;
  int iVar22;
  undefined1 *puVar23;
  uint uVar24;
  int iVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  char cVar28;
  char cVar29;
  bool bVar30;
  undefined8 uVar31;
  undefined4 auStack_b88 [2];
  undefined2 uStack_b80;
  short sStack_b78;
  undefined1 *puStack_b74;
  undefined1 uStack_b70;
  undefined4 uStack_b6c;
  undefined1 auStack_a28 [8];
  undefined1 auStack_a20 [2184];
  undefined4 uStack_198;
  int *piStack_18c;
  undefined1 auStack_188 [8];
  undefined4 uStack_180;
  undefined4 auStack_178 [2];
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  int iStack_160;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 *puStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  uint *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  puVar7 = (uint *)FUN_0c80b4e0();
  puVar8 = puVar7;
  if (puVar7 != (uint *)0x0) {
    uStack_28 = 0x2cdeac70;
    puVar8 = (uint *)FUN_0ca4ef40(6,0,0x2cc6e808,0x2ccab48c);
    if (*param_1 != 0) {
      uStack_28 = 0x2cdeac70;
      puStack_24 = (uint *)(uint)*param_1;
      puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccab48c);
      return puVar8;
    }
    pcVar18 = *(char **)(param_1 + 0x114);
    if (*pcVar18 == '\x11') {
      switch(pcVar18[1]) {
      case '\x0e':
        uStack_28 = 0x2cdeac70;
        FUN_0ca4ef40(6,0,0x2ccabb48,0x2ccab48c);
        puVar8 = (uint *)FUN_0c80b4e0();
        if (puVar8 != (uint *)0x0) {
          func_0x0c596e18(auStack_a28,0,0xa00);
          func_0x0c596e18(auStack_b88,0,0x160);
          auStack_b88[0] = 0x130e11;
          uStack_b80 = 10;
          puVar6 = (undefined4 *)func_0x0c5961e0(puVar8 + 0x1a);
          if (puVar6 == (undefined4 *)0x0) {
            sVar20 = 0;
            iVar22 = 0;
          }
          else {
            iVar22 = 0;
            puVar23 = auStack_a20;
            do {
              FUN_0c808b2c(puVar23,puVar6 + 2);
              *(undefined4 *)(puVar23 + -8) = *puVar6;
              puVar6 = (undefined4 *)func_0x0c596278(puVar8 + 0x1a,puVar6);
              iVar22 = iVar22 + 1;
              puVar23 = puVar23 + 0x40;
              if (puVar6 == (undefined4 *)0x0) {
                sVar20 = (short)iVar22;
                goto LAB_0c809e64;
              }
            } while (iVar22 != 0x14);
            sVar20 = 0x14;
          }
LAB_0c809e64:
          puVar6 = (undefined4 *)func_0x0c5961e0(puVar8 + 0x1d);
          puStack_b74 = auStack_a28;
          if (puVar6 == (undefined4 *)0x0) {
            uStack_b70 = 1;
            uStack_b6c = 0x28;
            sStack_b78 = sVar20;
            puVar8 = (uint *)FUN_0c8ee6ac(auStack_b88,0,0);
            if ((int)puVar8 < 0) {
              puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2ccab75c,0x2ccab48c,0x2cdeac38);
            }
            if (iVar22 == 0) {
              return puVar8;
            }
          }
          else {
            iVar25 = 0;
            puVar23 = auStack_a20 + iVar22 * 0x40;
            do {
              FUN_0c808b2c(puVar23,puVar6 + 2);
              *(undefined4 *)(puVar23 + -8) = *puVar6;
              puVar6 = (undefined4 *)func_0x0c596278(puVar8 + 0x1d,puVar6);
              iVar25 = iVar25 + 1;
              puVar23 = puVar23 + 0x40;
              if (puVar6 == (undefined4 *)0x0) {
                sStack_b78 = sVar20 + (short)iVar25;
                iVar22 = iVar22 + iVar25;
                goto LAB_0c809eb6;
              }
            } while (iVar25 != 0x14);
            sStack_b78 = sVar20 + 0x14;
            iVar22 = iVar22 + 0x14;
LAB_0c809eb6:
            uStack_b70 = 1;
            uStack_b6c = 0x28;
            iVar25 = FUN_0c8ee6ac(auStack_b88,0);
            if (iVar25 < 0) {
              FUN_0ca4ef40(3,0,0x2ccab75c,0x2ccab48c,0x2cdeac38);
            }
          }
          iVar25 = 0;
          puVar23 = auStack_a20;
          do {
            iVar25 = iVar25 + 1;
            puVar8 = (uint *)FUN_0c808a84(puVar23);
            puVar23 = puVar23 + 0x40;
          } while (iVar22 != iVar25);
        }
        return puVar8;
      case '\x0f':
        uStack_28 = 0x2cdeac70;
        FUN_0ca4ef40(6,0,0x2ccabb18,0x2ccab48c);
        puVar8 = (uint *)FUN_0c80b4e0();
        if (puVar8 != (uint *)0x0) {
          if ((pcVar18[0x28] == '\0') || (cVar28 = pcVar18[0x29], cVar28 != '\x02')) {
            cVar28 = '\x01';
            pcVar18[0x28] = '\x01';
            pcVar18[0x29] = '\x01';
          }
          FUN_0c80b754(pcVar18 + 0x10,cVar28);
          FUN_0c80a2ec(1);
          uVar24 = puVar8[0x20];
          func_0x0c596e18(auStack_170,0,0x160);
          auStack_170[0] = 0x130f11;
          uStack_168 = 4;
          iStack_160 = uVar24 - 1;
          puVar8 = (uint *)FUN_0c8ee6ac(auStack_170,0);
          if (-1 < (int)puVar8) {
            return puVar8;
          }
          auStack_178[0] = 0x2cdeac54;
          puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2ccab788,0x2ccab48c);
          return puVar8;
        }
        break;
      case '\x11':
        uStack_28 = 0x2cdeac70;
        FUN_0ca4ef40(6,0,0x2ccabb80,0x2ccab48c);
        puVar8 = (uint *)FUN_0c80b4e0();
        if (puVar8 != (uint *)0x0) {
          puVar7 = puVar8 + 0x1a;
          for (piVar4 = (int *)func_0x0c5961e0(puVar7); piVar4 != (int *)0x0;
              piVar4 = (int *)func_0x0c596278(puVar7,piVar4)) {
            if (*piVar4 == *(int *)(pcVar18 + 0x10)) {
              func_0x0c597188();
              puVar6 = (undefined4 *)func_0x0c5971d0(puVar7);
              goto LAB_0c80a50a;
            }
          }
          puVar8 = puVar8 + 0x1d;
          piVar4 = (int *)func_0x0c5961e0(puVar8);
          if (piVar4 != (int *)0x0) {
LAB_0c80a5dc:
            if (*piVar4 != *(int *)(pcVar18 + 0x10)) goto LAB_0c80a5d4;
            func_0x0c597188();
            puVar6 = (undefined4 *)func_0x0c5971d0(puVar8);
LAB_0c80a50a:
            uVar26 = *(undefined4 *)(pcVar18 + 0x10);
            *(undefined1 *)(puVar6 + 0x14) = 1;
            *puVar6 = uVar26;
            FUN_0c808b2c(puVar6 + 2,pcVar18 + 0x18);
            if (pcVar18[0x30] == '\0') {
              *(char *)(puVar6 + 8) = (char)piVar4[8];
              *(undefined1 *)((int)puVar6 + 0x21) = *(undefined1 *)((int)piVar4 + 0x21);
            }
            if (pcVar18[0x2e] == '\0') {
              *(undefined1 *)((int)puVar6 + 0x1e) = *(undefined1 *)((int)piVar4 + 0x1e);
              *(undefined1 *)((int)puVar6 + 0x1f) = *(undefined1 *)((int)piVar4 + 0x1f);
            }
            if (pcVar18[0x2c] == '\0') {
              *(char *)(puVar6 + 7) = (char)piVar4[7];
              *(undefined1 *)((int)puVar6 + 0x1d) = *(undefined1 *)((int)piVar4 + 0x1d);
            }
            if (pcVar18[0x25] == '\0') {
              *(undefined1 *)((int)puVar6 + 0x15) = *(undefined1 *)((int)piVar4 + 0x15);
              *(undefined1 *)((int)puVar6 + 0x16) = *(undefined1 *)((int)piVar4 + 0x16);
            }
            FUN_0c808f2c(puVar6,0);
            if (*(char *)((int)piVar4 + 0x21) == '\x01') {
              if (*(char *)((int)puVar6 + 0x21) == '\x01') {
                FUN_0c809880(piVar4);
                FUN_0c80974c(puVar6);
                *(undefined1 *)(puVar6 + 0x14) = 1;
              }
              else {
                FUN_0c809880(piVar4);
              }
            }
            else if (*(char *)((int)puVar6 + 0x21) == '\x01') {
              FUN_0c80974c(puVar6);
              *(undefined1 *)(puVar6 + 0x14) = 1;
            }
            FUN_0c808da0(piVar4);
            puVar5 = (undefined4 *)func_0x0c596e18(auStack_178,0,0x160);
            *(undefined2 *)(puVar5 + 2) = 4;
            *puVar5 = 0x131111;
            puVar5[4] = *puVar6;
            iVar22 = FUN_0c8ee6ac(puVar5,0);
            goto joined_r0x0c80a5a4;
          }
LAB_0c80a5f6:
          puVar6 = (undefined4 *)func_0x0c596e18(auStack_178,0,0x160);
          *(undefined1 *)(puVar6 + 4) = 1;
          *(undefined2 *)(puVar6 + 2) = 8;
          *puVar6 = 0x131111;
          iVar22 = FUN_0c8ee6ac(puVar6,0);
joined_r0x0c80a5a4:
          if (-1 < iVar22) {
            puVar8 = (uint *)FUN_0c80a2ec(1);
            return puVar8;
          }
          uStack_180 = 0x2cdeac08;
          FUN_0ca4ef40(3,0,0x2ccab9a4,0x2ccab48c);
          puVar8 = (uint *)FUN_0c80a2ec(1);
        }
        return puVar8;
      case '\x12':
        uStack_28 = 0x2cdeac70;
        FUN_0ca4ef40(6,0,0x2ccabb64,0x2ccab48c);
        puVar8 = (uint *)FUN_0c80b4e0();
        if (puVar8 != (uint *)0x0) {
          uVar24 = (uint)*(ushort *)(pcVar18 + 0x10);
          if (uVar24 == 0) {
            puVar6 = (undefined4 *)func_0x0c596e18(auStack_188,0,0x160);
            *(undefined2 *)(puVar6 + 2) = 8;
            *puVar6 = 0x131211;
            iVar22 = FUN_0c8ee6ac(puVar6,0);
          }
          else {
            uVar21 = 0;
            iVar22 = 0;
            puVar7 = puVar8 + 0x1a;
            puVar8 = puVar8 + 0x1d;
            do {
              piVar4 = (int *)func_0x0c5961e0(puVar7);
              if (piVar4 != (int *)0x0) {
                do {
                  if (*piVar4 == *(int *)(*(int *)(pcVar18 + 0x14) + uVar21 * 4)) {
                    piStack_18c = piVar4;
                    FUN_0c809880(piVar4);
                    func_0x0c597188(puVar7,piStack_18c);
                    iVar22 = iVar22 + 1;
                    FUN_0c808da0(piStack_18c);
                    break;
                  }
                  piVar4 = (int *)func_0x0c596278(puVar7);
                } while (piVar4 != (int *)0x0);
              }
              piVar4 = (int *)func_0x0c5961e0(puVar8);
              if (piVar4 != (int *)0x0) {
                do {
                  if (*piVar4 == *(int *)(*(int *)(pcVar18 + 0x14) + uVar21 * 4)) {
                    piStack_18c = piVar4;
                    func_0x0c597188(puVar8);
                    iVar22 = iVar22 + 1;
                    FUN_0c808da0(piStack_18c);
                    break;
                  }
                  piVar4 = (int *)func_0x0c596278(puVar8);
                } while (piVar4 != (int *)0x0);
              }
              uVar21 = uVar21 + 1;
            } while (uVar24 != uVar21);
            puVar6 = (undefined4 *)func_0x0c596e18(auStack_188,0,0x160);
            uVar11 = 8;
            *(undefined2 *)(puVar6 + 2) = 8;
            if (iVar22 < (int)uVar24) {
              uVar11 = 3;
            }
            if (iVar22 < (int)uVar24) {
              *(undefined1 *)(puVar6 + 4) = uVar11;
            }
            *puVar6 = 0x131211;
            iVar22 = FUN_0c8ee6ac(puVar6,0);
          }
          if (-1 < iVar22) {
            puVar8 = (uint *)FUN_0c80a2ec(1);
            return puVar8;
          }
          uStack_198 = 0x2cdeac20;
          FUN_0ca4ef40(3,0,0x2ccab978,0x2ccab48c);
          puVar8 = (uint *)FUN_0c80a2ec(1);
        }
        return puVar8;
      case '\x13':
        uStack_28 = 0x2cdeac70;
        FUN_0ca4ef40(6,0,0x2ccabaa8,0x2ccab48c);
        if ((char)puVar7[0x23] == '\0') {
          puVar19 = (ushort *)(pcVar18 + 0x10);
          iVar22 = FUN_0c809fc0(puVar19);
          if (iVar22 != 0) {
            puStack_24 = unaff_r4;
            puStack_20 = (uint *)unaff_r5;
            iVar22 = FUN_0c80b4e0();
            if (iVar22 == 0) {
              return (uint *)0x0;
            }
            iStack_70 = iVar22 + 0x74;
            iVar16 = func_0x0c597308(iStack_70);
            iVar25 = iStack_70;
            while (iVar1 = iVar16, iVar1 != 0) {
              iVar16 = func_0x0c597628(iVar25,iVar1);
              if (*(char *)(iVar1 + 0x1f) != '\x03') {
                func_0x0c597188(iVar25,iVar1);
                FUN_0c808da0(iVar1);
              }
            }
            iStack_6c = iVar22 + 0x68;
            iVar16 = func_0x0c597308(iStack_6c);
            iVar25 = iStack_6c;
            while (iVar1 = iVar16, iVar1 != 0) {
              iVar16 = func_0x0c597628(iVar25,iVar1);
              if (*(char *)(iVar1 + 0x1f) != '\x03') {
                FUN_0c809880(iVar1);
                func_0x0c597188(iVar25,iVar1);
                FUN_0c808da0(iVar1);
              }
            }
            uVar24 = 0;
            *(undefined4 *)(iVar22 + 0x88) = 0;
            if (*puVar19 == 0) {
              uStack_98 = 0x2cdeacdc;
              FUN_0ca4ef40(6,0,0x2ccab9cc,0x2ccab48c);
              puVar7 = puStack_24;
              puVar10 = puStack_20;
            }
            else {
              uStack_98 = 0x2cdeacdc;
              uStack_94 = (uint)*puVar19;
              FUN_0ca4ef40(6,0,0x2ccab9ec,0x2ccab48c);
              if (*puVar19 == 0) {
LAB_0c80a8ba:
                uVar21 = *(uint *)(iVar22 + 0x80);
              }
              else {
                iStack_68 = 0;
                iStack_64 = 0;
                iVar25 = *(int *)(pcVar18 + 0x14);
                do {
                  while( true ) {
                    iVar16 = iVar25 + uVar24 * 0x40;
                    puStack_60 = *(uint **)(iVar16 + 8);
                    uStack_5c = *(undefined4 *)(iVar16 + 0xc);
                    uStack_58 = *(undefined4 *)(iVar16 + 0x10);
                    uStack_54 = *(uint *)(iVar16 + 0x14);
                    uStack_84 = *(undefined4 *)(iVar16 + 0x18);
                    uStack_4c = *(uint *)(iVar16 + 0x1c);
                    uStack_48 = *(uint **)(iVar16 + 0x20);
                    puStack_44 = *(uint **)(iVar16 + 0x24);
                    uStack_40 = *(undefined4 *)(iVar16 + 0x28);
                    uStack_3c = *(undefined4 *)(iVar16 + 0x2c);
                    uStack_38 = *(undefined4 *)(iVar16 + 0x30);
                    uStack_34 = *(undefined4 *)(iVar16 + 0x34);
                    uStack_30 = *(uint *)(iVar16 + 0x38);
                    uStack_2c = *(undefined4 *)(iVar16 + 0x3c);
                    iVar16 = uVar24 * 0x40;
                    uStack_8c = (uint)uStack_48 >> 8 & 0xff;
                    uStack_90 = *(undefined4 *)(iVar25 + iVar16);
                    uStack_88 = uStack_54 & 0xff;
                    uStack_80 = uStack_30;
                    if (uStack_30 == 0) {
                      uStack_80 = 0x2cbe70b8;
                    }
                    uStack_98 = 0x2cdeacdc;
                    uStack_94 = uVar24;
                    uStack_50 = uStack_84;
                    FUN_0ca4ef40(6,0,0x2ccaba14,0x2ccab48c);
                    if (((char)uStack_48 != '\0') && (uStack_4c._3_1_ != '\x03')) {
                      uVar31 = FUN_0c808e54(&puStack_60);
                      if (uStack_48._1_1_ == '\x01') {
                        if (iStack_64 < 0x14) {
                          puVar6 = (undefined4 *)func_0x0c596f40(iStack_6c);
                          if (puVar6 == (undefined4 *)0x0) {
                            uStack_98 = 0x2cdeacdc;
                            uStack_94 = uVar24;
                            FUN_0ca4ef40(3,0,0x2ccaba54,0x2ccab48c);
                            goto LAB_0c80a8ba;
                          }
                          puStack_74 = puVar6;
                          FUN_0c808b2c(puVar6 + 2,&puStack_60);
                          *(undefined8 *)(puStack_74 + 0x12) = uVar31;
                          FUN_0c808f2c(puStack_74,1);
                          uVar26 = *(undefined4 *)(*(int *)(pcVar18 + 0x14) + iVar16);
                          *(undefined1 *)(puStack_74 + 0x14) = 1;
                          *puStack_74 = uVar26;
                          FUN_0c80974c(puStack_74);
                          iStack_64 = iStack_64 + 1;
                        }
                      }
                      else if ((uStack_48._1_1_ == '\x02') && (iStack_68 < 0x14)) {
                        puVar6 = (undefined4 *)func_0x0c5971d0(iStack_70);
                        if (puVar6 == (undefined4 *)0x0) {
                          uStack_98 = 0x2cdeacdc;
                          uStack_94 = uVar24;
                          FUN_0ca4ef40(3,0,0x2ccaba80,0x2ccab48c);
                          goto LAB_0c80a8ba;
                        }
                        FUN_0c808b2c(puVar6 + 2,&puStack_60);
                        *(undefined8 *)(puVar6 + 0x12) = uVar31;
                        FUN_0c808f2c(puVar6,1);
                        *(undefined1 *)(puVar6 + 0x14) = 1;
                        iStack_68 = iStack_68 + 1;
                        puVar6[0x10] = 5;
                        puVar6[0x11] = 0;
                        *puVar6 = *(undefined4 *)(*(int *)(pcVar18 + 0x14) + iVar16);
                      }
                    }
                    iVar25 = *(int *)(pcVar18 + 0x14);
                    uVar21 = *(uint *)(iVar22 + 0x80);
                    uVar12 = *(uint *)(iVar25 + iVar16);
                    if (uVar12 <= uVar21) break;
                    *(uint *)(iVar22 + 0x80) = uVar12;
                    uVar24 = uVar24 + 1;
                    if ((int)(uint)*puVar19 <= (int)uVar24) {
                      *(uint *)(iVar22 + 0x80) = uVar12 + 1;
                      puVar7 = puStack_24;
                      puVar10 = puStack_20;
                      goto code_r0x0c80a2ec;
                    }
                    iVar25 = *(int *)(pcVar18 + 0x14);
                  }
                  uVar24 = uVar24 + 1;
                } while ((int)uVar24 < (int)(uint)*puVar19);
              }
              *(uint *)(iVar22 + 0x80) = uVar21 + 1;
              puVar7 = puStack_24;
              puVar10 = puStack_20;
            }
            goto code_r0x0c80a2ec;
          }
          uStack_28 = 0x2cdeac70;
          puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2ccabaf0,0x2ccab48c);
        }
        else {
          uStack_28 = 0x2cdeac70;
          puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2ccabac8,0x2ccab48c);
        }
        break;
      case '\x14':
        uStack_28 = 0x2cdeac70;
        FUN_0ca4ef40(6,0,0x2ccabb30,0x2ccab48c);
        puVar8 = (uint *)FUN_0c80b618(*(undefined4 *)(pcVar18 + 0x10),pcVar18[0x16]);
        if (puVar8 != (uint *)0x0) {
          cVar28 = pcVar18[0x16];
          *(char *)((int)puVar8 + 0x21) = cVar28;
          uVar24 = *(uint *)(pcVar18 + 0x1c);
          puVar8[10] = *(uint *)(pcVar18 + 0x18);
          puVar8[0xb] = uVar24;
          uVar24 = (uint)*(ushort *)(pcVar18 + 0x20);
          if (uVar24 != 0) {
            iVar25 = 0;
            iVar22 = 0;
            uVar21 = (uint)(ushort)puVar8[0xc];
            while (uVar21 != 0) {
              uVar12 = 0;
              pcVar14 = (char *)puVar8[0xd];
              do {
                uVar12 = uVar12 + 1;
                if (*pcVar14 == *(char *)(*(int *)(pcVar18 + 0x24) + iVar25)) {
                  pcVar14[1] = *(char *)(*(int *)(pcVar18 + 0x24) + iVar25 + 1);
                  uVar24 = (uint)*(ushort *)(pcVar18 + 0x20);
                  if ((int)uVar24 <= iVar22 + 1) goto LAB_0c80aadc;
                  uVar21 = (uint)(ushort)puVar8[0xc];
                  goto LAB_0c80a9d0;
                }
                pcVar14 = pcVar14 + 0xc;
              } while (uVar12 != uVar21);
              if ((int)uVar24 <= iVar22 + 1) break;
LAB_0c80a9d0:
              iVar22 = iVar22 + 1;
              iVar25 = iVar25 + 0xc;
            }
LAB_0c80aadc:
            cVar28 = *(char *)((int)puVar8 + 0x21);
          }
          puVar7 = unaff_r4;
          puVar10 = (uint *)unaff_r5;
          if (((cVar28 == '\x02') &&
              (puVar7 = unaff_r4, puVar10 = (uint *)unaff_r5, (char)puVar8[5] != '\x0f')) &&
             (puVar7 = unaff_r4, puVar10 = (uint *)unaff_r5, (char)puVar8[5] != '\0')) {
            FUN_0c809918();
            puVar7 = unaff_r4;
            puVar10 = (uint *)unaff_r5;
          }
code_r0x0c80a2ec:
          iVar22 = FUN_0c80b4e0();
          if (iVar22 == 0) {
            return (uint *)0x0;
          }
          puStack_20 = (uint *)0x2cdeacfc;
          FUN_0ca4ef40(6,0,0x2ccab958,0x2ccab48c);
          iVar25 = func_0x0c595b18(iVar22 + 0x74);
          if (iVar25 == 0) {
            FUN_0c8095d8(1);
            iVar25 = func_0x0c595b18(iVar22 + 0x68);
          }
          else {
            FUN_0c80b7fc(1);
            FUN_0c8091ec(iVar22 + 0x74,1);
            iVar25 = func_0x0c595b18(iVar22 + 0x68);
          }
          if (iVar25 == 0) {
            FUN_0c8095d8();
          }
          else {
            FUN_0c80b7fc(0);
            FUN_0c8091ec(iVar22 + 0x68,0);
          }
          puVar8 = puRam20114170;
          if (puRam20114170 == (uint *)0x0) {
            return (uint *)0x0;
          }
          if (puRam20114170 == (uint *)0x0) {
            return puRam20114170;
          }
          uVar24 = puRam20114170[5];
          puRam20114170[5] = uVar24 + 1;
          puVar9 = puVar8 + 3;
          puVar13 = (uint *)*puVar9;
          puVar3 = puVar8;
          puVar17 = (uint *)*puVar13;
          puStack_20 = puVar7;
          if (puVar13 != puVar9) {
            do {
              if (((char)puVar13[4] == '\0') && ((code *)puVar13[2] != (code *)0x0)) {
                puVar3 = (uint *)(*(code *)puVar13[2])(0,0,puVar13[3]);
              }
              bVar30 = puVar17 != puVar9;
              puVar13 = puVar17;
              puVar17 = (uint *)*puVar17;
            } while (bVar30);
            uVar24 = puVar8[5] - 1;
          }
          puVar8[5] = uVar24;
          if ((int)uVar24 < 1) {
            if ((char)puVar8[6] != '\0') {
              puVar3 = (uint *)puVar8[3];
              puVar13 = (uint *)*puVar3;
              puVar7 = puVar3;
              while (puVar17 = puVar13, puVar7 != puVar9) {
                if ((char)puVar7[4] == '\0') {
                  puVar3 = puVar7;
                  puVar13 = (uint *)*puVar17;
                  puVar7 = puVar17;
                }
                else {
                  puVar3 = (uint *)puVar7[1];
                  puVar17[1] = (uint)puVar3;
                  *puVar3 = *puVar7;
                  puVar3 = (uint *)FUN_0ca57f88();
                  puVar13 = (uint *)*puVar17;
                  puVar7 = puVar17;
                }
              }
              *(undefined1 *)(puVar8 + 6) = 0;
            }
            if (*(char *)((int)puVar8 + 0x19) != '\0') {
              if ((code *)puVar8[2] != (code *)0x0) {
                (*(code *)puVar8[2])(puVar8);
              }
              puVar3 = (uint *)puVar8[3];
              iVar22 = (int)puVar3 - (int)puVar9;
              puVar13 = (uint *)*puVar3;
              puVar7 = puRam20133f48;
              while (puVar17 = puVar13, puRam20133f48 = puVar7, puVar3 != puVar9) {
                puVar7 = (uint *)puVar3[1];
                puVar17[1] = (uint)puVar7;
                *puVar7 = *puVar3;
                FUN_0ca57f88();
                iVar22 = (int)puVar17 - (int)puVar9;
                puVar13 = (uint *)*puVar17;
                puVar7 = puRam20133f48;
                puVar3 = puVar17;
              }
              cVar29 = SBORROW4((int)puVar3,(int)puVar9);
              cVar28 = iVar22 < 0;
              uVar24 = 0x20133f48;
              if (puVar8 == (uint *)0x0) {
                return puVar7;
              }
              puVar9 = (uint *)&stack0xfffffff0;
              iVar22 = FUN_0ca57a5c();
              if (iVar22 == 0) {
                uVar26 = 0xca56dc5;
                uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
                iVar22 = (int)((ulonglong)uVar31 >> 0x20);
                puVar10 = (uint *)uVar31;
                if (cVar28 != cVar29) goto code_r0x0ca56e66;
                puStack_24 = puVar8;
                puVar13 = &uStack_28;
                puVar3 = (uint *)(puVar10[1] & 0xfffffffc);
                uStack_28 = uVar24;
                puStack_20 = puVar7;
                if ((puVar10[1] & 1) == 0) {
                  if ((uint *)0xf < puVar3) {
                    puVar8 = (uint *)puVar10[3];
                    puVar7 = (uint *)puVar8[2];
                    if (puVar7 != puVar10) goto LAB_0ca56e2e;
                    puVar8 = (uint *)puVar8[1];
                    if (puVar3 < (uint *)((uint)puVar8 & 0xfffffffc)) goto LAB_0ca56e36;
                    puVar8 = (uint *)puVar7[2];
                    if (puVar8 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                    iVar22 = (int)((ulonglong)uVar31 >> 0x20);
                    *(int *)(iVar22 + 0x14) = *(int *)(iVar22 + 0x14) + (int)puVar3;
                    *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
                    puVar8 = *(uint **)((int)uVar31 + 4);
                    if (*(uint **)(iVar22 + 0xc) < puVar8) {
                      *(uint **)(iVar22 + 0xc) = puVar3;
                    }
                    return puVar8;
                  }
                  FUN_0ca3dfe4(0x2ccfdb94,0x49);
                }
                else if ((uint *)0x7 < puVar3) {
                  puVar8 = (uint *)(*(int *)(iVar22 + 8) + 1);
                  *(uint **)(iVar22 + 8) = puVar8;
                  *(int *)(iVar22 + 0x10) = *(int *)(iVar22 + 0x10) + (int)puVar3;
                  return puVar8;
                }
                do {
                  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                  uVar31 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                  unaff_r6 = (uint *)puVar8[3];
                  cVar28 = SBORROW4((int)unaff_r6,(int)puVar7);
                  if (unaff_r6 == puVar7) {
                    if (puVar8[1] < 4) goto LAB_0ca56e04;
                    puVar8 = (uint *)(puVar8[1] & 0xfffffffc);
                    cVar28 = SBORROW4((int)puVar8,(int)puVar3);
                    if (puVar3 <= puVar8) goto LAB_0ca56e04;
                    FUN_0ca3dfe4(0x2ccfdb94,0x50);
                  }
                  cVar29 = '\0';
                  uVar26 = 0xca56e63;
                  uVar31 = FUN_0ca3dfe4(0x2ccfdb94);
                  puVar9 = puVar13;
                  if (cVar29 != cVar28) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
code_r0x0ca56e66:
                  iVar22 = (int)((ulonglong)uVar31 >> 0x20);
                  puVar10 = (uint *)uVar31;
                  *(undefined4 *)((int)puVar9 + -4) = uVar26;
                  *(uint **)((int)puVar9 + -8) = puVar9;
                  *(uint **)((int)puVar9 + -0xc) = unaff_r6;
                  *(uint **)((int)puVar9 + -0x10) = puVar7;
                  *(uint **)((int)puVar9 + -0x14) = puVar8;
                  puVar8 = (uint *)0x0;
                  puVar13 = (uint *)((int)puVar9 + -0x50);
                  *(undefined4 *)((int)puVar9 + -0x4c) = 0;
                  *(undefined4 *)((int)puVar9 + -0x48) = 0;
                  *(undefined4 *)((int)puVar9 + -0x44) = 0;
                  *(undefined4 *)((int)puVar9 + -0x40) = 0;
                  *(undefined4 *)((int)puVar9 + -0x3c) = 0;
                  *(undefined4 *)((int)puVar9 + -0x38) = 0;
                  *(undefined4 *)((int)puVar9 + -0x50) = 0;
                  FUN_0ca56f38(iVar22);
                  FUN_0ca572b0(iVar22,0xca56dc9,(undefined1 *)((int)puVar9 + -0x50));
                  iVar25 = *(int *)(iVar22 + 0x14);
                  *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) + 0x170;
                  iVar16 = *(int *)(iVar22 + 0x18);
                  uVar26 = *(undefined4 *)(iVar22 + 0x164);
                  *(int *)((int)puVar9 + -0x50) = iVar25 + 0x170;
                  *(int *)((int)puVar9 + -0x38) = iVar16 + 0x170;
                  FUN_0ca56148((undefined1 *)((int)puVar9 + -0x34),uVar26);
                  puVar3 = (uint *)(*(int *)((int)puVar9 + -0x40) + *(int *)((int)puVar9 + -0x3c));
                  cVar28 = SBORROW4((int)puVar3,(int)*(uint **)((int)puVar9 + -0x50));
                  *(int *)((int)puVar9 + -0x40) =
                       *(int *)((int)puVar9 + -0x40) - *(int *)((int)puVar9 + -0x20);
                  *(int *)((int)puVar9 + -0x3c) =
                       *(int *)((int)puVar9 + -0x20) + *(int *)((int)puVar9 + -0x3c);
                  if (puVar3 == *(uint **)((int)puVar9 + -0x50)) {
                    uVar24 = *(uint *)((int)puVar9 + -0x4c);
                    uVar21 = *(uint *)((int)puVar9 + -0x48);
                    uVar12 = *(uint *)((int)puVar9 + -0x44);
                    *puVar10 = *(uint *)((int)puVar9 + -0x50);
                    puVar10[1] = uVar24;
                    puVar10[2] = uVar21;
                    puVar10[3] = uVar12;
                    uVar24 = *(uint *)((int)puVar9 + -0x3c);
                    uVar21 = *(uint *)((int)puVar9 + -0x38);
                    puVar10[4] = *(uint *)((int)puVar9 + -0x40);
                    puVar10[5] = uVar24;
                    puVar10[6] = uVar21;
                    return puVar10;
                  }
                  uVar27 = 0xca56ef3;
                  uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                  puVar7 = (uint *)0x0;
                  if (cVar28 == '\0') {
                    *(undefined4 *)((int)puVar9 + -0x54) = uVar27;
                    *(undefined1 **)((int)puVar9 + -0x58) = (undefined1 *)((int)puVar9 + -0x50);
                    *(undefined4 *)((int)puVar9 + -0x5c) = 0;
                    FUN_0ca5553c(uVar26,(undefined1 *)((int)puVar9 + -0x7c));
                    *(undefined4 *)((int)puVar9 + -0x88) = *(undefined4 *)((int)puVar9 + -0x6c);
                    *(undefined4 *)((int)puVar9 + -0x8c) = *(undefined4 *)((int)puVar9 + -0x78);
                    *(undefined4 *)((int)puVar9 + -0x90) = *(undefined4 *)((int)puVar9 + -0x74);
                    *(undefined4 *)((int)puVar9 + -0x94) = *(undefined4 *)((int)puVar9 + -0x7c);
                    *(undefined4 *)((int)puVar9 + -0x98) = *(undefined4 *)((int)puVar9 + -0x70);
                    puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                    return puVar8;
                  }
                } while( true );
              }
              if ((puVar7[0x59] == 0) || (puVar9 = (uint *)FUN_0ca55ee0(), (int)puVar9 < 0)) {
                iVar22 = FUN_0ca42594(puVar7);
                if (iVar22 < 0) {
                  uVar21 = 0;
                  puVar10 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
                }
                else {
                  FUN_0ca5690c(puVar7,puVar8);
                  uVar21 = puVar8[-1];
                  unaff_r6 = (uint *)(uVar21 & 1);
                  if (unaff_r6 == (uint *)0x0) {
                    func_0x0cbbb510(&uStack_38,0,0x20);
                    FUN_0c9e8620(0,&uStack_38,8,0);
                    puStack_60 = puVar8;
                    puStack_44 = puStack_20;
                    uVar24 = 0x2ce28000;
                    uStack_48 = puStack_24;
                    uStack_4c = uStack_28;
                    uStack_50 = uStack_2c;
                    uStack_54 = uStack_30;
                    uStack_58 = uStack_34;
                    uStack_5c = uStack_38;
                    uStack_40 = puVar10;
                    FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
                    iVar22 = FUN_0ca42720(puVar7);
                    if (iVar22 < 0) goto LAB_0ca56cc4;
                    puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                    return puVar8;
                  }
                  puVar8[-1] = uVar21 & 0xfffffffe;
                  uVar21 = uVar21 & 0xfffffffc;
                  puVar10 = puVar8 + -2;
                  puVar7[7] = puVar7[7] - uVar21;
                  puVar9 = (uint *)((int)puVar10 + uVar21);
                  uVar24 = puVar9[1];
                  if ((int)(uVar24 << 0x1e) < 0) goto LAB_0ca56cce;
                  unaff_r6 = (uint *)(uVar24 << 0x1f);
                  if ((int)unaff_r6 < 0) {
                    *puVar9 = uVar21;
                    puVar9[1] = uVar24 | 2;
                  }
                  else {
                    uVar24 = uVar24 & 0xfffffffc;
                    unaff_r6 = (uint *)((int)puVar9 + uVar24);
                    if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                    if (*(uint *)((int)puVar9 + uVar24) != uVar24) goto LAB_0ca56cd8;
                    uVar12 = puVar9[3];
                    if (uVar12 == 0) goto LAB_0ca56d04;
                    uVar15 = puVar9[2];
                    *(uint *)(uVar12 + 8) = uVar15;
                    if (uVar15 != 0) {
                      *(uint *)(uVar15 + 0xc) = puVar9[3];
                    }
                    uVar21 = uVar21 + uVar24;
                    puVar8[-1] = puVar8[-1] & 3 | uVar21;
                    *unaff_r6 = uVar21;
                    puVar9 = unaff_r6;
                  }
                  if ((int)(puVar8[-1] << 0x1e) < 0) {
                    puVar10 = (uint *)((int)puVar10 - puVar8[-2]);
                    uVar24 = puVar10[1];
                    unaff_r6 = (uint *)(uVar24 << 0x1f);
                    if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                    if (puVar8[-2] != (uVar24 & 0xfffffffc)) goto LAB_0ca56ce2;
                    uVar12 = puVar10[3];
                    if (uVar12 == 0) goto LAB_0ca56d0c;
                    uVar15 = puVar10[2];
                    *(uint *)(uVar12 + 8) = uVar15;
                    if (uVar15 != 0) {
                      *(uint *)(uVar15 + 0xc) = puVar10[3];
                    }
                    uVar21 = uVar21 + (uVar24 & 0xfffffffc);
                    puVar10[1] = puVar10[1] & 3 | uVar21;
                    *puVar9 = uVar21;
                  }
                  uVar21 = puVar10[1];
                  uVar12 = uVar21 & 0xfffffffc;
                  uVar24 = uVar21;
                  if (uVar12 < 0x10) goto LAB_0ca56cec;
                  uVar24 = uVar21 << 0x1f;
                  if ((int)uVar24 < 0) goto LAB_0ca56cf8;
                  if (uVar12 < 0x400000) {
                    iVar25 = (0x1f - LZCOUNT(uVar21 >> 4)) * 0x10;
                    iVar22 = iVar25 + 0x2c;
                  }
                  else {
                    iVar22 = 0x14c;
                    iVar25 = 0x120;
                  }
                  uVar24 = iVar25 + (int)puVar7;
                  uVar31 = CONCAT44(iVar22 + (int)puVar7,puVar10);
                  uVar15 = iVar22 + (int)puVar7;
                  uVar2 = *(uint *)(uVar24 + 0x34);
                  if (*(uint *)(uVar24 + 0x34) == 0) {
                    uVar12 = 0;
                    goto LAB_0ca56d14;
                  }
                  do {
                    uVar21 = uVar2;
                    uVar24 = *(uint *)(uVar21 + 4);
                    if ((uVar24 == 0) || (uVar24 = uVar24 & 0xfffffffc, uVar12 <= uVar24)) {
                      *(uint **)(uVar15 + 8) = puVar10;
                      puVar10[2] = uVar21;
                      puVar10[3] = uVar15;
                      *(uint **)(uVar21 + 0xc) = puVar10;
                      goto LAB_0ca56be2;
                    }
                    uVar24 = *(uint *)(uVar21 + 8);
                    uVar15 = uVar21;
                    uVar2 = uVar24;
                  } while (uVar24 != 0);
                }
                *(uint **)(uVar21 + 8) = puVar10;
                puVar10[2] = uVar24;
                puVar10[3] = uVar21;
LAB_0ca56be2:
                while (puVar9 = (uint *)FUN_0ca42720(puVar7), (int)puVar9 < 0) {
                  FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
                  FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
                  FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
                  FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
                  FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
                  FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
                  uVar12 = 0;
                  FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
                  FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
                  uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                  iVar22 = (int)uVar31;
                  *(int *)(uVar24 + 0x34) = iVar22;
                  *(uint *)(iVar22 + 8) = uVar12;
                  *(int *)(iVar22 + 0xc) = (int)((ulonglong)uVar31 >> 0x20);
                }
              }
              return puVar9;
            }
          }
          return puVar3;
        }
      }
    }
    else {
      uStack_28 = 0x2cdeac70;
      puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2cc44740,0x2ccab48c);
    }
  }
  return puVar8;
LAB_0c80a5d4:
  piVar4 = (int *)func_0x0c596278(puVar8,piVar4);
  if (piVar4 == (int *)0x0) goto LAB_0c80a5f6;
  goto LAB_0c80a5dc;
}


