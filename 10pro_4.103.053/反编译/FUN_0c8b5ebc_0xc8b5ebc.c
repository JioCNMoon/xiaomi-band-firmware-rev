// FUN_0c8b5ebc @ 0xc8b5ebc  (thumb)

undefined4 FUN_0c8b5ebc(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  char *pcVar19;
  undefined4 uVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  int iStack_dc;
  int iStack_d0;
  char *pcStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined1 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  int *piStack_94;
  int iStack_90;
  int *piStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [16];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [16];
  int iStack_58;
  uint *puStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 uStack_48;
  uint *puStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc7f00,0x2cc66bd0,0x2cdfc7d0);
    return 0xffffffff;
  }
  iVar2 = FUN_0c8fd2c8();
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  func_0x0c596e18(&uStack_c4,0,0x9c);
  iStack_ac = -1;
  iVar3 = FUN_0c1ff578(iVar2);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc7f24,0x2cc66bd0,0x2cdfc7b4);
    FUN_0c8b43d8(0);
  }
  else {
    iVar4 = FUN_0c1ff808(iVar3,0x2ccc7f40);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc7f4c,0x2cc66bd0,0x2cdfc7b4);
      FUN_0c1feff0(iVar3);
LAB_0c8b61aa:
      puVar21 = (uint *)0x0;
    }
    else {
      uStack_c4 = FUN_0ca4803c(*(undefined4 *)(iVar4 + 0x10));
      iVar4 = FUN_0c1ff808(iVar3,0x2ccc7f6c);
      if ((((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\x10')) ||
          (pbVar18 = *(byte **)(iVar4 + 0x10), pbVar18 == (byte *)0x0)) ||
         (pcVar19 = (char *)(uint)*pbVar18, pcVar19 == (char *)0x0)) {
LAB_0c8b5f3e:
        uStack_2c = 0;
      }
      else {
        do {
          if ((char *)0x9 < pcVar19 + -0x30) goto LAB_0c8b5f3e;
          pbVar18 = pbVar18 + 1;
          pcVar19 = (char *)(uint)*pbVar18;
        } while (pcVar19 != (char *)0x0);
        pcStack_c8 = pcVar19;
        puVar5 = (undefined4 *)FUN_0ca40254();
        *puVar5 = 0;
        uVar20 = FUN_0ca48634(*(undefined4 *)(iVar4 + 0x10),&pcStack_c8,10);
        piVar7 = (int *)FUN_0ca40254();
        if (((*piVar7 != 0) || (*(char **)(iVar4 + 0x10) == pcStack_c8)) || (*pcStack_c8 != '\0'))
        goto LAB_0c8b5f3e;
        uStack_2c = 1;
        uStack_30 = uVar20;
      }
      iVar4 = FUN_0c1ff808(iVar3,0x2ccc7f7c);
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0x10) != 0) {
          pcStack_c8 = (char *)0x0;
          puVar5 = (undefined4 *)FUN_0ca40254();
          *puVar5 = 0;
          uVar6 = FUN_0ca48520(*(undefined4 *)(iVar4 + 0x10),&pcStack_c8,10);
          piVar7 = (int *)FUN_0ca40254();
          if (((*piVar7 == 0) && (*(char **)(iVar4 + 0x10) != pcStack_c8)) &&
             ((*pcStack_c8 == '\0' && (uVar6 < 3)))) {
            uStack_c0 = (undefined1)uVar6;
            goto LAB_0c8b5f98;
          }
        }
        FUN_0ca4ef40(3,0,0x2ccc7f88,0x2cc66bd0,0x2cdfc7b4);
LAB_0c8b61a4:
        FUN_0c1feff0(iVar3);
        goto LAB_0c8b61aa;
      }
LAB_0c8b5f98:
      iVar4 = FUN_0c1ff808(iVar3,0x2ccd0304);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc7fac,0x2cc66bd0,0x2cdfc7b4);
        goto LAB_0c8b61a4;
      }
      iVar4 = FUN_0ca4803c(*(undefined4 *)(iVar4 + 0x10));
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      uStack_a8 = (undefined1)iVar4;
      iVar4 = FUN_0c1ff808(iVar3,0x2ccc7fcc);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc7fd8,0x2cc66bd0,0x2cdfc7b4);
        goto LAB_0c8b61a4;
      }
      uStack_a4 = FUN_0ca4803c(*(undefined4 *)(iVar4 + 0x10));
      iVar4 = FUN_0c1ff808(iVar3,0x2ccc7ffc);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc8010,0x2cc66bd0,0x2cdfc7b4);
        goto LAB_0c8b61a4;
      }
      uStack_b4 = FUN_0ca4803c(*(undefined4 *)(iVar4 + 0x10));
      iVar4 = FUN_0c1ff808(iVar3,0x2ccc803c);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc8050,0x2cc66bd0,0x2cdfc7b4);
        goto LAB_0c8b61a4;
      }
      uStack_b0 = FUN_0ca4803c(*(undefined4 *)(iVar4 + 0x10));
      iVar8 = FUN_0c1ff808(iVar3,0x2ccc807c);
      iVar4 = iStack_ac;
      if (iVar8 != 0) {
        iVar4 = FUN_0c2002b4();
        if ((iVar4 != 0) && (*(int *)(iVar8 + 0x10) != 0)) {
          puVar5 = (undefined4 *)FUN_0ca40254();
          *puVar5 = 0;
          iVar4 = FUN_0ca48634(*(undefined4 *)(iVar8 + 0x10),&pcStack_c8,10);
          if (((**(byte **)(iVar8 + 0x10) - 0x30 < 10) &&
              (((piVar7 = (int *)FUN_0ca40254(), *piVar7 != 0x22 &&
                (*(char **)(iVar8 + 0x10) != pcStack_c8)) && (*pcStack_c8 == '\0')))) &&
             (0xffffffee < iVar4 - 0x10U)) goto LAB_0c8b6062;
        }
        goto LAB_0c8b61a4;
      }
LAB_0c8b6062:
      iStack_ac = iVar4;
      iVar4 = FUN_0c1ff808(iVar3,0x2ccc8098);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc80a8,0x2cc66bd0,0x2cdfc7b4);
        goto LAB_0c8b61a4;
      }
      uStack_b8 = FUN_0ca4803c(*(undefined4 *)(iVar4 + 0x10));
      iVar4 = FUN_0c1ff808(iVar3,0x2ccc80d0);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc80e0,0x2cc66bd0,0x2cdfc7b4);
        goto LAB_0c8b61a4;
      }
      uStack_bc = FUN_0ca4803c(*(undefined4 *)(iVar4 + 0x10));
      iVar4 = FUN_0c1ff808(iVar3,0x2ccc8108);
      if (iVar4 == 0) {
        iVar4 = FUN_0c1ff808(iVar3,0x2ccc8120);
        if (iVar4 == 0) goto LAB_0c8b6206;
        uVar6 = FUN_0c1ff7bc();
LAB_0c8b6112:
        uStack_38 = uVar6;
        if (uVar6 == 0) goto LAB_0c8b620c;
        iVar8 = ps_record_2(uVar6,4);
        iStack_34 = iVar8;
        if (iVar8 != 0) goto LAB_0c8b612c;
LAB_0c8b60d6:
        FUN_0ca4ef40(3,0,0x2ccc815c,0x2cc66bd0,0x2cdfc7b4);
        iVar4 = iStack_34;
        FUN_0c1feff0(iVar3);
LAB_0c8b60f0:
        if (iVar4 == 0) {
          FUN_0c8b43d8(0);
          goto LAB_0c8b6180;
        }
        FUN_0ca57f88(iVar4);
        goto LAB_0c8b61aa;
      }
      iVar8 = FUN_0ca4803c(*(undefined4 *)(iVar4 + 0x10));
      uStack_38 = iVar8;
      iVar4 = FUN_0c1ff808(iVar3,0x2ccc8120);
      if (iVar4 == 0) {
        if (iVar8 != 0) {
          FUN_0ca4ef40(3,0,0x2ccc8134,0x2cc66bd0,0x2cdfc7b4);
        }
LAB_0c8b6206:
        uStack_38 = 0;
      }
      else {
        uVar6 = FUN_0c1ff7bc();
        if (iVar8 == 0) goto LAB_0c8b6112;
        if (uVar6 == 0) {
          FUN_0ca4ef40(3,0,0x2ccc8134,0x2cc66bd0,0x2cdfc7b4);
          uStack_38 = uVar6;
        }
        else {
          uStack_38 = uVar6;
          iVar8 = ps_record_2(uVar6,4);
          iStack_34 = iVar8;
          if (iVar8 == 0) goto LAB_0c8b60d6;
LAB_0c8b612c:
          uVar24 = 0;
          puVar5 = (undefined4 *)(iVar8 + -4);
          iStack_34 = iVar8;
          do {
            iVar9 = FUN_0c1ff7dc(iVar4,uVar24);
            if (iVar9 == 0) {
              FUN_0ca4ef40(3,0,0x2ccc818c,0x2cc66bd0,0x2cdfc7b4);
              FUN_0c1feff0(iVar3);
              FUN_0ca57f88(iVar8);
              puVar21 = (uint *)0x0;
              goto LAB_0c8b6172;
            }
            uVar20 = FUN_0ca4803c(*(undefined4 *)(iVar9 + 0x10));
            uVar24 = uVar24 + 1;
            puVar5 = puVar5 + 1;
            *puVar5 = uVar20;
          } while (uVar24 < uVar6);
        }
      }
LAB_0c8b620c:
      iVar4 = FUN_0c1ff808(iVar3,0x2ccc81b8);
      if (iVar4 == 0) {
        uStack_a0 = 0xffffffff;
      }
      else {
        uStack_a0 = FUN_0ca4803c(*(undefined4 *)(iVar4 + 0x10));
      }
      iVar4 = FUN_0c1ff808(iVar3,0x2ccc81c8);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc81d4,0x2cc66bd0,0x2cdfc7b4);
        iVar4 = iStack_34;
        FUN_0c1feff0(iVar3);
        goto LAB_0c8b60f0;
      }
      iStack_dc = FUN_0c1ff7bc();
      if (iStack_dc < 1) {
        iStack_d0 = 0;
        iStack_dc = 0;
LAB_0c8b6304:
        iVar4 = FUN_0c1ff808(iVar3,0x2ccc821c);
        if (iVar4 == 0) {
          uVar20 = 0x2ccc8230;
LAB_0c8b6b00:
          puVar21 = (uint *)0x0;
          FUN_0ca4ef40(3,0,uVar20,0x2cc66bd0,0x2cdfc7b4);
          puVar23 = puVar21;
        }
        else {
          iVar8 = FUN_0c1ff7bc();
          if (iVar8 < 1) {
LAB_0c8b63c2:
            iVar4 = FUN_0c1ff808(iVar3,0x2ccc82cc);
            if ((iVar4 != 0) && (iVar8 = FUN_0c1ff7bc(), 0 < iVar8)) {
              iStack_88 = iVar8;
              piVar7 = (int *)ps_record_2(iVar8,0x14);
              piStack_8c = piVar7;
              if (piVar7 == (int *)0x0) {
                uVar20 = 0x2ccc82e8;
                puVar21 = (uint *)0x0;
                goto LAB_0c8b64d4;
              }
              iVar9 = 0;
LAB_0c8b65ca:
              do {
                iVar10 = FUN_0c1ff7dc(iVar4,iVar9);
                if (iVar10 == 0) {
                  uVar20 = 0x2ccc8310;
                  goto LAB_0c8b6b00;
                }
                iVar11 = FUN_0c1ff808(iVar10,0x2cc3c42c);
                puVar21 = (uint *)(uint)**(byte **)(iVar11 + 0x10);
                if (puVar21 != (uint *)0x0) {
                  iVar15 = func_0x0c5975d8();
                  puVar21 = (uint *)ps_record_2();
                  if (puVar21 != (uint *)0x0) {
                    FUN_0ca46938(puVar21,iVar15 + 1,0x2cbe8de4,*(undefined4 *)(iVar11 + 0x10));
                    goto LAB_0c8b65ea;
                  }
LAB_0c8b6dac:
                  uVar20 = 0x2ccc8338;
                  goto LAB_0c8b64d4;
                }
LAB_0c8b65ea:
                *piVar7 = (int)puVar21;
                iVar11 = FUN_0c1ff808(iVar10,0x2ccbe264);
                puVar21 = (uint *)(uint)**(byte **)(iVar11 + 0x10);
                if (puVar21 != (uint *)0x0) {
                  iVar15 = func_0x0c5975d8();
                  puVar21 = (uint *)ps_record_2();
                  if (puVar21 == (uint *)0x0) goto LAB_0c8b6dac;
                  FUN_0ca46938(puVar21,iVar15 + 1,0x2cbe8de4,*(undefined4 *)(iVar11 + 0x10));
                }
                piVar7[1] = (int)puVar21;
                iVar11 = FUN_0c1ff808(iVar10,0x2ccc83f8);
                puVar21 = (uint *)(uint)**(byte **)(iVar11 + 0x10);
                if (puVar21 != (uint *)0x0) {
                  iVar15 = func_0x0c5975d8();
                  puVar21 = (uint *)ps_record_2();
                  if (puVar21 == (uint *)0x0) goto LAB_0c8b6dac;
                  FUN_0ca46938(puVar21,iVar15 + 1,0x2cbe8de4,*(undefined4 *)(iVar11 + 0x10));
                }
                piVar7[2] = (int)puVar21;
                uVar6 = FUN_0c1ff808(iVar10,0x2ccc82b4);
                if (uVar6 != 0) {
                  bVar1 = FUN_0ca4803c(*(undefined4 *)(uVar6 + 0x10));
                  uVar6 = (uint)bVar1;
                }
                *(char *)(piVar7 + 3) = (char)uVar6;
                iVar10 = FUN_0c1ff808(iVar10,0x2ccc82c0);
                if (iVar10 == 0) {
                  iVar9 = iVar9 + 1;
                  *(undefined1 *)((int)piVar7 + 0xd) = 0;
                  piVar7[4] = 0;
                  piVar7 = piVar7 + 5;
                  if (iVar9 == iVar8) break;
                  goto LAB_0c8b65ca;
                }
                *(undefined1 *)((int)piVar7 + 0xd) = 1;
                iVar10 = FUN_0ca4803c(*(undefined4 *)(iVar10 + 0x10));
                iVar9 = iVar9 + 1;
                piVar7[4] = iVar10;
                piVar7 = piVar7 + 5;
              } while (iVar8 != iVar9);
            }
            iVar4 = FUN_0c1ff808(iVar3,0x2ccc82d8);
            if (iVar4 == 0) {
              uStack_84 = 0xffffffff;
            }
            else {
              uStack_84 = FUN_0ca4803c(*(undefined4 *)(iVar4 + 0x10));
            }
            iVar4 = FUN_0c1ff808(iVar3,0x2ccc8360);
            if (iVar4 != 0) {
              FUN_0c8b4d80(iVar4,auStack_7c,auStack_80);
              iVar4 = FUN_0c1ff808(iVar3,0x2ccc8390);
              if (iVar4 == 0) {
                uVar20 = 0x2ccc839c;
              }
              else {
                FUN_0c8b4d80(iVar4,auStack_68,auStack_6c);
                iVar4 = FUN_0c1ff808(iVar3,0x2ccc83bc);
                if (iVar4 == 0) {
                  uVar20 = 0x2ccc83cc;
                }
                else {
                  iVar8 = FUN_0c1ff7bc();
                  if (0 < iVar8) {
                    iStack_58 = iVar8;
                    puVar23 = (uint *)ps_record_2(iVar8,0x10);
                    puStack_54 = puVar23;
                    if (puVar23 == (uint *)0x0) {
                      uVar20 = 0x2ccc6060;
LAB_0c8b6482:
                      FUN_0ca4ef40(3,0,uVar20,0x2cc66bd0,0x2cdfc7b4);
                      iStack_dc = iStack_98;
                      iStack_d0 = iStack_9c;
                      puVar21 = puStack_44;
                      goto LAB_0c8b649c;
                    }
                    iVar9 = 0;
                    puVar21 = puVar23;
                    do {
                      iVar10 = FUN_0c1ff7dc(iVar4,iVar9);
                      if (iVar10 == 0) {
                        uVar20 = 0x2ccc83fc;
                        goto LAB_0c8b6482;
                      }
                      iVar9 = iVar9 + 1;
                      FUN_0c8b4d80(iVar10,puVar21,0);
                      puVar21 = puVar21 + 4;
                    } while (iVar8 != iVar9);
                  }
                  iVar4 = FUN_0c1ff808(iVar3,0x2ccc83ec);
                  if ((iVar4 != 0) && (iVar8 = FUN_0c1ff7bc(), 0 < iVar8)) {
                    iStack_40 = iVar8;
                    puVar5 = (undefined4 *)ps_record_2(iVar8,0x10);
                    puStack_3c = puVar5;
                    if (puVar5 == (undefined4 *)0x0) {
                      uVar20 = 0x2ccc8424;
                      goto LAB_0c8b6750;
                    }
                    iVar9 = 0;
                    do {
                      iVar10 = FUN_0c1ff7dc(iVar4,iVar9);
                      if (iVar10 == 0) {
                        uVar20 = 0x2ccc8450;
                        goto LAB_0c8b6750;
                      }
                      iVar11 = FUN_0c1ff808(iVar10,0x2ccceadc);
                      if (**(char **)(iVar11 + 0x10) != '\0') {
                        iVar15 = func_0x0c5975d8();
                        iVar16 = ps_record_2(1,iVar15 + 1);
                        if (iVar16 != 0) {
                          FUN_0ca46938(iVar16,iVar15 + 1,0x2cbe8de4,*(undefined4 *)(iVar11 + 0x10));
                          puVar5[1] = iVar16;
                          goto LAB_0c8b699c;
                        }
                        FUN_0ca4ef40(3,0,0x2ccc847c,0x2cc66bd0,0x2cdfc798);
                        goto LAB_0c8b6a8e;
                      }
LAB_0c8b699c:
                      iVar11 = FUN_0c1ff808(iVar10,0x2ccc84a4);
                      if (iVar11 == 0) {
                        FUN_0ca4ef40(3,0,0x2ccc84b4,0x2cc66bd0,0x2cdfc798);
LAB_0c8b6aac:
                        uVar20 = 0x2ccc8668;
                        goto LAB_0c8b6750;
                      }
                      uVar20 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
                      *puVar5 = uVar20;
                      iVar11 = FUN_0c1ff808(iVar10,0x2ccc84dc);
                      if ((iVar11 == 0) || (*(int *)(iVar11 + 0x10) == 0)) {
                        FUN_0ca4ef40(3,0,0x2ccc84ec,0x2cc66bd0,0x2cdfc798);
LAB_0c8b6a8e:
                        if (puVar5[1] != 0) {
                          FUN_0ca57f88();
                          puVar5[1] = 0;
                        }
                        if (puVar5[3] != 0) {
                          FUN_0ca57f88();
                          puVar5[3] = 0;
                        }
                        *puVar5 = 0;
                        puVar5[2] = 0;
                        goto LAB_0c8b6aac;
                      }
                      uVar20 = FUN_0ca4803c();
                      puVar5[2] = uVar20;
                      iVar10 = FUN_0c1ff808(iVar10,0x2ccc8514);
                      if ((iVar10 == 0) || (iVar11 = FUN_0c2002d0(), iVar11 == 0)) {
                        FUN_0ca4ef40(3,0,0x2ccc8520,0x2cc66bd0,0x2cdfc798);
                        goto LAB_0c8b6a8e;
                      }
                      iVar11 = FUN_0c1ff7bc(iVar10);
                      if (puVar5[2] != iVar11) {
                        FUN_0ca4ef40(3,0,0x2ccc8558,0x2cc66bd0,0x2cdfc798,puVar5[2],iVar11);
                        goto LAB_0c8b6a8e;
                      }
                      if (iVar11 == 0) goto LAB_0c8b6a8e;
                      iVar15 = FUN_0ca57fd4(iVar11 << 3);
                      puVar5[3] = iVar15;
                      if (iVar15 == 0) {
                        FUN_0ca4ef40(3,0,0x2ccc85a4,0x2cc66bd0,0x2cdfc798);
                        goto LAB_0c8b6a8e;
                      }
                      if (0 < iVar11) {
                        iVar15 = 0;
                        do {
                          iVar16 = FUN_0c1ff7dc(iVar10,iVar15);
                          if ((iVar16 == 0) || (iVar17 = FUN_0c2002ec(), iVar17 == 0)) {
                            FUN_0ca4ef40(3,0,0x2ccc85cc,0x2cc66bd0,0x2cdfc798,iVar15);
                            goto LAB_0c8b6a8e;
                          }
                          iVar17 = FUN_0c1ff808(iVar16,0x2ccc7a9c);
                          if ((iVar17 == 0) || (*(int *)(iVar17 + 0x10) == 0)) {
                            FUN_0ca4ef40(3,0,0x2ccc85fc,0x2cc66bd0,0x2cdfc798,iVar15);
                            goto LAB_0c8b6a8e;
                          }
                          iVar16 = FUN_0c1ff808(iVar16,0x2ccc862c);
                          if ((iVar16 == 0) || (*(int *)(iVar16 + 0x10) == 0)) {
                            FUN_0ca4ef40(3,0,0x2ccc8638,0x2cc66bd0,0x2cdfc798,iVar15);
                            goto LAB_0c8b6a8e;
                          }
                          uVar20 = FUN_0ca4803c(*(undefined4 *)(iVar17 + 0x10));
                          *(undefined4 *)(puVar5[3] + iVar15 * 8 + 4) = uVar20;
                          uVar20 = FUN_0ca4803c(*(undefined4 *)(iVar16 + 0x10));
                          *(undefined4 *)(puVar5[3] + iVar15 * 8) = uVar20;
                          iVar15 = iVar15 + 1;
                        } while (iVar11 != iVar15);
                      }
                      iVar9 = iVar9 + 1;
                      puVar5 = puVar5 + 4;
                    } while (iVar8 != iVar9);
                  }
                  iVar4 = FUN_0c1ff808(iVar3,0x2ccc8690);
                  if (iVar4 != 0) {
                    iVar8 = FUN_0c1ff7bc();
                    if (0 < iVar8) {
                      iStack_50 = iVar8;
                      iVar9 = ps_record_2(iVar8,0x10);
                      iVar10 = 0;
                      iStack_4c = iVar9;
                      if (iVar9 == 0) {
                        uVar20 = 0x2ccc608c;
                        goto LAB_0c8b6750;
                      }
                      do {
                        iVar11 = FUN_0c1ff7dc(iVar4,iVar10);
                        if (iVar11 == 0) {
                          uVar20 = 0x2ccc86cc;
                          goto LAB_0c8b6750;
                        }
                        iVar10 = iVar10 + 1;
                        FUN_0c8b4d80(iVar11,iVar9,0);
                        iVar9 = iVar9 + 0x10;
                      } while (iVar8 != iVar10);
                    }
                    iVar4 = FUN_0c1ff808(iVar3,0x2ccc86c0);
                    if (iVar4 == 0) {
LAB_0c8b68de:
                      uStack_48 = 0;
                    }
                    else {
                      iVar8 = FUN_0c1ff808(iVar4,0x2ccc86f4);
                      if (iVar8 == 0) {
                        FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc76c,0x2cbe2198);
                        FUN_0c8b43d8(0);
                        goto LAB_0c8b68de;
                      }
                      uVar6 = FUN_0c1ff7bc();
                      if ((int)uVar6 < 1) {
                        uVar20 = 0x2ccc8704;
LAB_0c8b6dc0:
                        FUN_0ca4ef40(3,0,uVar20,0x2cc66bd0,0x2cdfc76c);
                        FUN_0c8b43d8(0);
                        goto LAB_0c8b68de;
                      }
                      puVar21 = (uint *)ps_record_2(1,uVar6 * 0x14 + 8);
                      if (puVar21 == (uint *)0x0) {
                        uVar20 = 0x2ccb0798;
                        goto LAB_0c8b6dc0;
                      }
                      uVar24 = 0;
                      puVar21[1] = uVar6;
                      puVar23 = puVar21;
                      do {
                        iVar9 = FUN_0c1ff7dc(iVar8,uVar24);
                        if (iVar9 == 0) {
                          uVar20 = 0x2ccabcf4;
                          goto LAB_0c8b68c2;
                        }
                        iVar10 = FUN_0c1ff808(iVar9,0x2cc21090);
                        if (iVar10 == 0) {
                          uVar20 = 0x2cc21090;
                          goto LAB_0c8b68c2;
                        }
                        uVar12 = FUN_0ca4803c(*(undefined4 *)(iVar10 + 0x10));
                        puVar23[2] = uVar12;
                        iVar10 = FUN_0c1ff808(iVar9,0x2ccc872c);
                        if (iVar10 == 0) {
                          uVar20 = 0x2ccc872c;
                          goto LAB_0c8b68c2;
                        }
                        uVar12 = FUN_0ca4803c(*(undefined4 *)(iVar10 + 0x10));
                        puVar23[3] = uVar12;
                        iVar10 = FUN_0c1ff808(iVar9,0x2ccc8738);
                        if (iVar10 != 0) {
                          uVar12 = FUN_0ca4803c(*(undefined4 *)(iVar10 + 0x10));
                          puVar23[4] = uVar12;
                        }
                        uVar20 = FUN_0c1ff808(iVar9,0x2ccc8744);
                        uVar12 = FUN_0c1ff7bc();
                        if (uVar12 == 0) {
                          FUN_0ca4ef40(3,0,0x2ccc8754,0x2cc66bd0,0x2cdfc76c);
                          FUN_0c8b43d8(puVar21);
                          goto LAB_0c8b68d8;
                        }
                        puVar23[5] = uVar12;
                        uVar13 = ps_record_2(uVar12,4);
                        uVar22 = 0;
                        puVar23[6] = uVar13;
                        do {
                          iVar9 = FUN_0c1ff7dc(uVar20,uVar22);
                          if (iVar9 == 0) {
                            uVar20 = 0x2cc2d944;
                            goto LAB_0c8b68c2;
                          }
                          iVar10 = func_0x0c5975d8(*(undefined4 *)(iVar9 + 0x10));
                          uVar13 = puVar23[6];
                          uVar14 = ps_record_2(1,iVar10 + 1);
                          *(undefined4 *)(uVar13 + uVar22 * 4) = uVar14;
                          iVar11 = *(int *)(puVar23[6] + uVar22 * 4);
                          if (iVar11 == 0) {
                            uVar20 = 0x2ccc877c;
                            goto LAB_0c8b68c2;
                          }
                          uVar22 = uVar22 + 1;
                          FUN_0ca46938(iVar11,iVar10 + 1,0x2cbe8de4,*(undefined4 *)(iVar9 + 0x10));
                        } while (uVar12 != uVar22);
                        uVar24 = uVar24 + 1;
                        puVar23 = puVar23 + 5;
                      } while (uVar6 != uVar24);
                      iVar4 = FUN_0c1ff808(iVar4,0x2ccc878c);
                      if (iVar4 == 0) {
                        FUN_0c8b43d8(puVar21);
LAB_0c8b68d8:
                        FUN_0ca57f88(puVar21);
                        goto LAB_0c8b68de;
                      }
                      uVar6 = (uint)**(byte **)(iVar4 + 0x10);
                      if (uVar6 != 0) {
                        iVar8 = func_0x0c5975d8();
                        uVar6 = ps_record_2(1,iVar8 + 1);
                        if (uVar6 == 0) {
                          uVar20 = 0x2ccc878c;
LAB_0c8b68c2:
                          FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc76c,uVar20);
                          FUN_0c8b43d8(puVar21);
                          goto LAB_0c8b68d8;
                        }
                        FUN_0ca46938(uVar6,iVar8 + 1,0x2cbe8de4,*(undefined4 *)(iVar4 + 0x10));
                      }
                      uStack_48 = 1;
                      *puVar21 = uVar6;
                      puStack_44 = puVar21;
                    }
                    func_0x0c595e30(param_2,&uStack_c4,0x9c);
                    FUN_0c1feff0(iVar3);
                    uVar20 = 0;
                    goto LAB_0c8b6184;
                  }
                  uVar20 = 0x2ccc86a0;
                }
              }
LAB_0c8b6750:
              FUN_0ca4ef40(3,0,uVar20,0x2cc66bd0,0x2cdfc7b4);
              iStack_dc = iStack_98;
              iStack_d0 = iStack_9c;
              puVar21 = puStack_44;
              puVar23 = puStack_54;
              goto LAB_0c8b649c;
            }
            uVar20 = 0x2ccc836c;
            puVar21 = (uint *)0x0;
          }
          else {
            iStack_90 = iVar8;
            piVar7 = (int *)ps_record_2(iVar8,0x14);
            piStack_94 = piVar7;
            if (piVar7 != (int *)0x0) {
              iVar9 = 0;
LAB_0c8b6338:
              puVar21 = (uint *)FUN_0c1ff7dc(iVar4,iVar9);
              if (puVar21 != (uint *)0x0) {
                do {
                  iVar10 = FUN_0c1ff808(puVar21,0x2cc3c42c);
                  puVar23 = (uint *)(uint)**(byte **)(iVar10 + 0x10);
                  if (puVar23 != (uint *)0x0) {
                    iVar11 = func_0x0c5975d8();
                    puVar23 = (uint *)ps_record_2();
                    if (puVar23 != (uint *)0x0) {
                      FUN_0ca46938(puVar23,iVar11 + 1,0x2cbe8de4,*(undefined4 *)(iVar10 + 0x10));
                      goto LAB_0c8b635a;
                    }
LAB_0c8b6d0e:
                    puVar21 = puVar23;
                    FUN_0ca4ef40(3,0,0x2ccc828c,0x2cc66bd0,0x2cdfc7b4);
                    puVar23 = puVar21;
                    goto LAB_0c8b649c;
                  }
LAB_0c8b635a:
                  *piVar7 = (int)puVar23;
                  iVar10 = FUN_0c1ff808(puVar21,0x2ccbe264);
                  puVar23 = (uint *)(uint)**(byte **)(iVar10 + 0x10);
                  if (puVar23 != (uint *)0x0) {
                    iVar11 = func_0x0c5975d8();
                    puVar23 = (uint *)ps_record_2();
                    if (puVar23 == (uint *)0x0) goto LAB_0c8b6d0e;
                    FUN_0ca46938(puVar23,iVar11 + 1,0x2cbe8de4,*(undefined4 *)(iVar10 + 0x10));
                  }
                  piVar7[1] = (int)puVar23;
                  iVar10 = FUN_0c1ff808(puVar21,0x2ccc83f8);
                  puVar23 = (uint *)(uint)**(byte **)(iVar10 + 0x10);
                  if (puVar23 != (uint *)0x0) {
                    iVar11 = func_0x0c5975d8();
                    puVar23 = (uint *)ps_record_2();
                    if (puVar23 == (uint *)0x0) goto LAB_0c8b6d0e;
                    FUN_0ca46938(puVar23,iVar11 + 1,0x2cbe8de4,*(undefined4 *)(iVar10 + 0x10));
                  }
                  piVar7[2] = (int)puVar23;
                  uVar6 = FUN_0c1ff808(puVar21,0x2ccc82b4);
                  if (uVar6 != 0) {
                    bVar1 = FUN_0ca4803c(*(undefined4 *)(uVar6 + 0x10));
                    uVar6 = (uint)bVar1;
                  }
                  *(char *)(piVar7 + 3) = (char)uVar6;
                  iVar10 = FUN_0c1ff808(puVar21,0x2ccc82c0);
                  if (iVar10 != 0) goto code_r0x0c8b63aa;
                  iVar9 = iVar9 + 1;
                  *(undefined1 *)((int)piVar7 + 0xd) = 0;
                  piVar7[4] = 0;
                  piVar7 = piVar7 + 5;
                  if (iVar8 == iVar9) goto LAB_0c8b63c2;
                  puVar21 = (uint *)FUN_0c1ff7dc(iVar4,iVar9);
                  if (puVar21 == (uint *)0x0) break;
                } while( true );
              }
              uVar20 = 0x2ccc825c;
              goto LAB_0c8b64d4;
            }
            uVar20 = 0x2ccc6104;
            puVar21 = (uint *)0x0;
          }
LAB_0c8b64d4:
          FUN_0ca4ef40(3,0,uVar20,0x2cc66bd0,0x2cdfc7b4);
          puVar23 = puVar21;
        }
LAB_0c8b649c:
        iVar4 = iStack_34;
        FUN_0c1feff0(iVar3);
        if (iStack_dc != 0) goto LAB_0c8b62b8;
      }
      else {
        iStack_98 = iStack_dc;
        iStack_d0 = ps_record_2(iStack_dc,4);
        iStack_9c = iStack_d0;
        if (iStack_d0 != 0) {
          iVar8 = 0;
          do {
            iVar9 = FUN_0c1ff7dc(iVar4,iVar8);
            if (iVar9 == 0) {
              FUN_0ca4ef40(3,0,0x2ccc81f8,0x2cc66bd0,0x2cdfc7b4);
              goto LAB_0c8b62ac;
            }
            iVar10 = func_0x0c5975d8(*(undefined4 *)(iVar9 + 0x10));
            iVar11 = ps_record_2(1,iVar10 + 1);
            if (iVar11 == 0) {
              FUN_0ca4ef40(3,0,0x2ccc60e0,0x2cc66bd0,0x2cdfc7b4);
              goto LAB_0c8b62ac;
            }
            FUN_0ca46938(iVar11,iVar10 + 1,0x2cbe8de4,*(undefined4 *)(iVar9 + 0x10));
            *(int *)(iStack_d0 + iVar8 * 4) = iVar11;
            iVar8 = iVar8 + 1;
          } while (iStack_dc != iVar8);
          goto LAB_0c8b6304;
        }
        FUN_0ca4ef40(3,0,0x2ccc60b8,0x2cc66bd0,0x2cdfc7b4);
LAB_0c8b62ac:
        iVar4 = iStack_34;
        puVar23 = (uint *)0x0;
        FUN_0c1feff0(iVar3);
        puVar21 = (uint *)0x0;
LAB_0c8b62b8:
        piVar7 = (int *)(iStack_d0 + -4);
        do {
          piVar7 = piVar7 + 1;
          if (*piVar7 != 0) {
            FUN_0ca57f88();
            *piVar7 = 0;
          }
        } while (piVar7 != (int *)(iStack_d0 + iStack_dc * 4 + -4));
      }
      if (iVar4 != 0) {
        FUN_0ca57f88(iVar4);
      }
      if (iStack_d0 != 0) {
        FUN_0ca57f88(iStack_d0);
      }
      if (puVar23 != (uint *)0x0) {
        FUN_0ca57f88(puVar23);
      }
    }
LAB_0c8b6172:
    FUN_0c8b43d8(puVar21);
    if (puVar21 != (uint *)0x0) {
      FUN_0ca57f88(puVar21);
    }
  }
LAB_0c8b6180:
  uVar20 = 0xffffffff;
LAB_0c8b6184:
  FUN_0ca57f88(iVar2);
  return uVar20;
code_r0x0c8b63aa:
  *(undefined1 *)((int)piVar7 + 0xd) = 1;
  iVar10 = FUN_0ca4803c(*(undefined4 *)(iVar10 + 0x10));
  iVar9 = iVar9 + 1;
  piVar7[4] = iVar10;
  piVar7 = piVar7 + 5;
  if (iVar8 == iVar9) goto LAB_0c8b63c2;
  goto LAB_0c8b6338;
}


