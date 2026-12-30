// FUN_0c29eba0 @ 0xc29eba0  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c29eba0(int param_1,int *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined2 *puVar14;
  uint *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 *puVar19;
  uint *puVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  int iVar24;
  ushort *puVar25;
  uint uVar26;
  int iStack_78;
  undefined1 auStack_58 [4];
  int iStack_54;
  int aiStack_50 [3];
  uint uStack_44;
  short sStack_42;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  
  uVar16 = *(undefined4 *)(param_1 + 0x68);
  puVar20 = *(uint **)(param_1 + 0x2e0);
  uVar17 = *(undefined4 *)(param_1 + 100);
  aiStack_50[1] = 0;
  aiStack_50[2] = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  iStack_54 = 0;
  if (puVar20 == (uint *)0x0) {
    iStack_54 = (**(code **)(param_1 + 0x204))(param_1,0x67766172,uVar16,auStack_58);
    if ((iStack_54 != 0) &&
       (iStack_54 = (**(code **)(param_1 + 0x204))(param_1,0x43464632,uVar16,auStack_58),
       iStack_54 != 0)) {
      return iStack_54;
    }
    iStack_54 = (**(code **)(param_1 + 0x204))(param_1,0x66766172,uVar16,auStack_58);
    if (iStack_54 != 0) {
      return iStack_54;
    }
    iStack_78 = FUN_0c280898(uVar16);
    iStack_54 = FUN_0c280c50(uVar16,0x2ccfbf44,aiStack_50 + 1);
    if (iStack_54 != 0) {
      return iStack_54;
    }
    uVar26 = uStack_40 & 0xffff;
    uVar9 = (uint)aiStack_50[2] >> 0x10;
    puVar15 = (uint *)FUN_0c280d98(uVar17,0x50,&iStack_54);
    *(uint **)(param_1 + 0x2e0) = puVar15;
    if (iStack_54 != 0) {
      return iStack_54;
    }
    uVar23 = (uint)aiStack_50[2] >> 0x10;
    bVar3 = uVar9 * 4 + 6 == uVar26;
    *puVar15 = uVar23;
  }
  else {
    bVar3 = false;
    iStack_78 = 0;
    uVar23 = *puVar20;
  }
  uVar26 = (uint)*(ushort *)(param_1 + 0xe);
  iVar10 = uVar23 * 0x18;
  iVar24 = uVar26 * 0xc;
  uVar9 = uVar23 * 2 + 3 & 0xfffffffc;
  iVar11 = uVar26 * uVar23 * 4;
  if (puVar20 != (uint *)0x0) goto LAB_0c29ec00;
  iVar5 = uVar23 * 4;
  *(uint *)(*(int *)(param_1 + 0x2e0) + 0x10) = iVar24 + 0x14 + uVar23 * 0x1d + uVar9 + iVar11;
  puVar20 = (uint *)FUN_0c280d98(uVar17,*(undefined4 *)(*(int *)(param_1 + 0x2e0) + 0x10),&iStack_54
                                );
  if (iStack_54 != 0) {
    return iStack_54;
  }
  *(uint **)(*(int *)(param_1 + 0x2e0) + 0xc) = puVar20;
  uVar6 = uVar9 + 0x14 + (int)puVar20;
  puVar20[1] = 0xffffffff;
  uVar13 = uVar6 + iVar10;
  puVar20[2] = uVar26;
  puVar20[3] = uVar6;
  *puVar20 = uVar23;
  puVar20[4] = uVar13;
  iVar12 = uVar13 + iVar24;
  if (uVar26 != 0) {
    *(int *)(uVar6 + iVar10) = iVar12;
    if (uVar26 != 1) {
      iVar18 = 0xc;
      do {
        iVar12 = iVar12 + iVar5;
        *(int *)(puVar20[4] + iVar18) = iVar12;
        iVar18 = iVar18 + 0xc;
      } while (iVar24 != iVar18);
    }
    uVar13 = puVar20[4];
  }
  iVar12 = uVar13 + iVar24 + iVar11;
  if (uVar23 == 0) {
    iStack_54 = FUN_0c280844(uVar16,(aiStack_50[2] & 0xffffU) + iStack_78);
    if (iStack_54 != 0) {
      return iStack_54;
    }
  }
  else {
    iVar18 = 0;
    iVar21 = uVar23 * 5 + iVar12;
    do {
      *(int *)(puVar20[3] + iVar18) = iVar12;
      iVar12 = iVar12 + 5;
      iVar18 = iVar18 + 0x18;
    } while (iVar12 != iVar21);
    iVar12 = FUN_0c280844(uVar16,(aiStack_50[2] & 0xffffU) + iStack_78);
    if (iVar12 != 0) {
      return iVar12;
    }
    puVar14 = (undefined2 *)((int)puVar20 + 0x12);
    uVar6 = 0;
    piVar22 = (int *)puVar20[3];
    do {
      iStack_54 = 0;
      iVar12 = FUN_0c280c50(uVar16,0x2ccfbf24,&iStack_3c);
      uVar6 = uVar6 + 1;
      if (iVar12 != 0) {
        return iVar12;
      }
      piVar22[4] = iStack_3c;
      piVar22[1] = iStack_38;
      piVar22[2] = iStack_34;
      piVar22[3] = iStack_30;
      piVar22[5] = (uint)uStack_2a;
      *(char *)*piVar22 = (char)((uint)iStack_3c >> 0x18);
      *(char *)(*piVar22 + 1) = (char)*(undefined2 *)((int)piVar22 + 0x12);
      *(char *)(*piVar22 + 2) = (char)((uint)piVar22[4] >> 8);
      *(char *)(*piVar22 + 3) = (char)piVar22[4];
      *(undefined1 *)(*piVar22 + 4) = 0;
      puVar14 = puVar14 + 1;
      *puVar14 = uStack_2c;
      iVar12 = piVar22[2];
      if ((iVar12 < piVar22[1]) || (piVar22[3] < iVar12)) {
        piVar22[1] = iVar12;
        piVar22[3] = iVar12;
      }
      iStack_54 = 0;
      piVar22 = piVar22 + 6;
    } while (uVar23 != uVar6);
  }
  iVar12 = *(int *)(param_1 + 0x2e0);
  uVar7 = FUN_0c280dfc(uVar17,4,0,uVar26 * uVar23,0,&iStack_54);
  *(undefined4 *)(iVar12 + 0x14) = uVar7;
  if (iStack_54 != 0) {
    return iStack_54;
  }
  iVar12 = iStack_54;
  if (sStack_42 == 0) {
LAB_0c29ef76:
    iStack_54 = iVar12;
    uVar13 = 0;
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x2e0) + 0x18) == '\0') {
      uVar7 = FUN_0c280898(uVar16);
      FUN_0c29c258(param_1);
      iVar12 = FUN_0c280844(uVar16,uVar7);
      if (iVar12 != 0) {
        return iVar12;
      }
      iVar18 = *(int *)(*(int *)(param_1 + 0x2e0) + 0x14);
      uVar6 = puVar20[4];
      iStack_54 = 0;
      iVar12 = 0;
      if (sStack_42 == 0) goto LAB_0c29ef76;
    }
    else {
      iVar18 = *(int *)(*(int *)(param_1 + 0x2e0) + 0x14);
      uVar6 = puVar20[4];
    }
    iVar12 = uVar6 + 0xc;
    if (bVar3) {
      iVar21 = 6;
    }
    else {
      iVar21 = 4;
    }
    uVar6 = 0;
    do {
      while( true ) {
        iStack_54 = FUN_0c280a1c(uVar16,iVar21 + iVar5);
        if (iStack_54 != 0) {
          return iStack_54;
        }
        uVar7 = FUN_0c280b14(uVar16);
        *(undefined4 *)(iVar12 + -8) = uVar7;
        FUN_0c280b14(uVar16);
        uVar13 = 0;
        puVar8 = *(undefined4 **)(iVar12 + -0xc);
        if (uVar23 != 0) {
          do {
            uVar7 = FUN_0c280b44(uVar16);
            uVar13 = uVar13 + 1;
            *puVar8 = uVar7;
            puVar8 = puVar8 + 1;
          } while (uVar23 != uVar13);
        }
        if (bVar3) break;
        *(undefined4 *)(iVar12 + -4) = 0xffff;
        FUN_0c29ea64(*(undefined4 *)(param_1 + 0x2e0),uVar23,*(undefined4 *)(iVar12 + -0xc),iVar18);
        iVar18 = iVar18 + iVar5;
        FUN_0c280ad4(uVar16);
        uVar13 = uStack_44 >> 0x10;
        uVar6 = uVar6 + 1;
        iVar12 = iVar12 + 0xc;
        if (uVar13 <= uVar6) goto LAB_0c29ef78;
      }
      uVar7 = FUN_0c280b14(uVar16);
      *(undefined4 *)(iVar12 + -4) = uVar7;
      FUN_0c29ea64(*(undefined4 *)(param_1 + 0x2e0),uVar23,*(undefined4 *)(iVar12 + -0xc),iVar18);
      iVar18 = iVar18 + iVar5;
      FUN_0c280ad4(uVar16);
      uVar13 = uStack_44 >> 0x10;
      uVar6 = uVar6 + 1;
      iVar12 = iVar12 + 0xc;
    } while (uVar6 < uVar13);
  }
LAB_0c29ef78:
  if (uVar26 != uVar13) {
    iVar12 = *(int *)(param_1 + 0x21c);
    iVar5 = (**(code **)(iVar12 + 0xa4))(param_1,0x11,aiStack_50);
    if (iVar5 == 0) {
      iVar5 = (**(code **)(iVar12 + 0xa4))(param_1,2,aiStack_50,&iStack_3c);
      if (iVar5 == 0) goto LAB_0c29effa;
      uVar16 = 2;
    }
    else {
      uVar16 = 0x11;
    }
    iVar5 = (**(code **)(iVar12 + 0xa4))(param_1,6,aiStack_50,&iStack_3c);
    if (iVar5 != 0) {
      uVar26 = puVar20[4];
      iVar5 = uVar26 + (uStack_44 >> 0x10) * 0xc;
      *(undefined4 *)(iVar5 + 4) = uVar16;
      *(undefined4 *)(iVar5 + 8) = 6;
      uVar6 = puVar20[3];
      if (uVar23 != 0) {
        uVar13 = 0;
        puVar8 = *(undefined4 **)(uVar26 + (uStack_44 >> 0x10) * 0xc);
        do {
          uVar13 = uVar13 + 1;
          *puVar8 = *(undefined4 *)(uVar6 + 8);
          uVar6 = uVar6 + 0x18;
          puVar8 = puVar8 + 1;
        } while (uVar23 != uVar13);
      }
    }
  }
LAB_0c29effa:
  iVar5 = *(int *)(param_1 + 0x68);
  uVar16 = *(undefined4 *)(iVar5 + 0x1c);
  iVar12 = *(int *)(param_1 + 0x2e0);
  aiStack_50[0] = (**(code **)(param_1 + 0x204))(param_1,0x4d564152,iVar5,&iStack_3c);
  if (aiStack_50[0] == 0) {
    iVar18 = FUN_0c280898(iVar5);
    iVar21 = FUN_0c280bb4(iVar5,aiStack_50);
    if (((aiStack_50[0] == 0) && (aiStack_50[0] = FUN_0c280868(iVar5,2), aiStack_50[0] == 0)) &&
       (iVar21 == 1)) {
      uVar7 = FUN_0c280d98(uVar16,0x1c,aiStack_50);
      *(undefined4 *)(iVar12 + 0x38) = uVar7;
      if ((aiStack_50[0] == 0) && (aiStack_50[0] = FUN_0c280868(iVar5,4), aiStack_50[0] == 0)) {
        puVar14 = *(undefined2 **)(iVar12 + 0x38);
        uVar4 = FUN_0c280bb4(iVar5,aiStack_50);
        *puVar14 = uVar4;
        if ((aiStack_50[0] == 0) && (iVar21 = FUN_0c280bb4(iVar5,aiStack_50), aiStack_50[0] == 0)) {
          uVar7 = FUN_0c280898(iVar5);
          aiStack_50[0] = FUN_0c29c910(param_1,iVar21 + iVar18,*(int *)(iVar12 + 0x38) + 4);
          if (aiStack_50[0] == 0) {
            puVar14 = *(undefined2 **)(iVar12 + 0x38);
            uVar16 = FUN_0c280dfc(uVar16,0xc,0,*puVar14,0,aiStack_50);
            *(undefined4 *)(puVar14 + 0xc) = uVar16;
            if (((aiStack_50[0] == 0) &&
                (aiStack_50[0] = FUN_0c280844(iVar5,uVar7), aiStack_50[0] == 0)) &&
               (aiStack_50[0] = FUN_0c280a1c(iVar5,(uint)**(ushort **)(iVar12 + 0x38) << 3),
               aiStack_50[0] == 0)) {
              puVar25 = *(ushort **)(iVar12 + 0x38);
              puVar19 = *(undefined4 **)(puVar25 + 0xc);
              uVar2 = *puVar25;
              puVar8 = puVar19;
              do {
                if (puVar19 + (uint)uVar2 * 3 <= puVar8) goto LAB_0c29f2b8;
                uVar16 = FUN_0c280b44(iVar5);
                *puVar8 = uVar16;
                uVar4 = FUN_0c280b14(iVar5);
                *(undefined2 *)(puVar8 + 1) = uVar4;
                uVar26 = FUN_0c280b14(iVar5);
                puVar1 = (ushort *)(puVar8 + 1);
                *(short *)((int)puVar8 + 6) = (short)uVar26;
              } while (((uint)*puVar1 < *(uint *)(puVar25 + 2)) &&
                      (puVar8 = puVar8 + 3,
                      uVar26 < *(uint *)(*(int *)(puVar25 + 4) + (uint)*puVar1 * 0x10)));
              aiStack_50[0] = 8;
LAB_0c29f2b8:
              FUN_0c280ad4(iVar5);
              if (aiStack_50[0] == 0) {
                puVar15 = *(uint **)(*(ushort **)(iVar12 + 0x38) + 0xc);
                puVar20 = puVar15 + (uint)**(ushort **)(iVar12 + 0x38) * 3;
                for (; puVar15 < puVar20; puVar15 = puVar15 + 3) {
                  uVar26 = *puVar15;
                  if (uVar26 == 0x7362786f) {
                    puVar14 = (undefined2 *)(param_1 + 0x182);
LAB_0c29f342:
                    *(undefined2 *)(puVar15 + 2) = *puVar14;
                  }
                  else {
                    if (0x7362786f < uVar26) {
                      if (uVar26 == 0x756e646f) {
                        puVar14 = (undefined2 *)(param_1 + 0x1e4);
                      }
                      else if (uVar26 < 0x756e6470) {
                        if (uVar26 == 0x73707873) {
                          puVar14 = (undefined2 *)(param_1 + 0x186);
                        }
                        else if (uVar26 < 0x73707874) {
                          if (uVar26 == 0x73627973) {
                            puVar14 = (undefined2 *)(param_1 + 0x180);
                          }
                          else if (uVar26 < 0x73627974) {
                            if (uVar26 == 0x73627873) {
                              puVar14 = (undefined2 *)(param_1 + 0x17e);
                            }
                            else {
                              if (uVar26 != 0x7362796f) goto LAB_0c29f348;
                              puVar14 = (undefined2 *)(param_1 + 0x184);
                            }
                          }
                          else {
                            if (uVar26 != 0x7370786f) goto LAB_0c29f348;
                            puVar14 = (undefined2 *)(param_1 + 0x18a);
                          }
                        }
                        else if (uVar26 == 0x7374726f) {
                          puVar14 = (undefined2 *)(param_1 + 400);
                        }
                        else if (uVar26 < 0x73747270) {
                          if (uVar26 == 0x7370796f) {
                            puVar14 = (undefined2 *)(param_1 + 0x18c);
                          }
                          else {
                            if (uVar26 != 0x73707973) goto LAB_0c29f348;
                            puVar14 = (undefined2 *)(param_1 + 0x188);
                          }
                        }
                        else {
                          if (uVar26 != 0x73747273) goto LAB_0c29f348;
                          puVar14 = (undefined2 *)(param_1 + 0x18e);
                        }
                      }
                      else if (uVar26 == 0x76637273) {
                        puVar14 = (undefined2 *)(param_1 + 0x13a);
                      }
                      else if (uVar26 < 0x76637274) {
                        if (uVar26 == 0x76636f66) {
                          puVar14 = (undefined2 *)(param_1 + 0x13e);
                        }
                        else if (uVar26 < 0x76636f67) {
                          if (uVar26 == 0x756e6473) {
                            puVar14 = (undefined2 *)(param_1 + 0x1e6);
                          }
                          else {
                            if (uVar26 != 0x76617363) goto LAB_0c29f348;
                            puVar14 = (undefined2 *)(param_1 + 300);
                          }
                        }
                        else {
                          if (uVar26 != 0x7663726e) goto LAB_0c29f348;
                          puVar14 = (undefined2 *)(param_1 + 0x13c);
                        }
                      }
                      else if (uVar26 == 0x766c6770) {
                        puVar14 = (undefined2 *)(param_1 + 0x130);
                      }
                      else if (uVar26 == 0x78686774) {
                        puVar14 = (undefined2 *)(param_1 + 0x1cc);
                      }
                      else {
                        if (uVar26 != 0x76647363) goto LAB_0c29f348;
                        puVar14 = (undefined2 *)(param_1 + 0x12e);
                      }
                      goto LAB_0c29f342;
                    }
                    if (0x67737039 < uVar26) {
                      if (uVar26 == 0x6863726e) {
                        puVar14 = (undefined2 *)(param_1 + 0xec);
                      }
                      else if (uVar26 < 0x6863726f) {
                        if (uVar26 == 0x68636c64) {
                          puVar14 = (undefined2 *)(param_1 + 0x1c2);
                        }
                        else if (uVar26 < 0x68636c65) {
                          if (uVar26 == 0x68617363) {
                            puVar14 = (undefined2 *)(param_1 + 0x1ba);
                          }
                          else {
                            if (uVar26 != 0x68636c61) goto LAB_0c29f348;
                            puVar14 = (undefined2 *)(param_1 + 0x1c0);
                          }
                        }
                        else {
                          if (uVar26 != 0x68636f66) goto LAB_0c29f348;
                          puVar14 = (undefined2 *)(param_1 + 0xee);
                        }
                      }
                      else if (uVar26 == 0x68647363) {
                        puVar14 = (undefined2 *)(param_1 + 0x1bc);
                      }
                      else if (uVar26 == 0x686c6770) {
                        puVar14 = (undefined2 *)(param_1 + 0x1be);
                      }
                      else {
                        if (uVar26 != 0x68637273) goto LAB_0c29f348;
                        puVar14 = (undefined2 *)(param_1 + 0xea);
                      }
                      goto LAB_0c29f342;
                    }
                    if (uVar26 < 0x67737030) {
                      if (uVar26 != 0x63706874) goto LAB_0c29f348;
                      puVar14 = (undefined2 *)(param_1 + 0x1ce);
                      goto LAB_0c29f342;
                    }
                    switch(uVar26) {
                    case 0x67737031:
                      if (2 < *(ushort *)(param_1 + 0x232)) {
                        puVar14 = (undefined2 *)(*(int *)(param_1 + 0x234) + 4);
                        goto LAB_0c29f342;
                      }
                      break;
                    case 0x67737032:
                      if (3 < *(ushort *)(param_1 + 0x232)) {
                        puVar14 = (undefined2 *)(*(int *)(param_1 + 0x234) + 8);
                        goto LAB_0c29f342;
                      }
                      break;
                    case 0x67737033:
                      if (4 < *(ushort *)(param_1 + 0x232)) {
                        puVar14 = (undefined2 *)(*(int *)(param_1 + 0x234) + 0xc);
                        goto LAB_0c29f342;
                      }
                      break;
                    case 0x67737034:
                      if (5 < *(ushort *)(param_1 + 0x232)) {
                        puVar14 = (undefined2 *)(*(int *)(param_1 + 0x234) + 0x10);
                        goto LAB_0c29f342;
                      }
                      break;
                    case 0x67737035:
                      if (6 < *(ushort *)(param_1 + 0x232)) {
                        puVar14 = (undefined2 *)(*(int *)(param_1 + 0x234) + 0x14);
                        goto LAB_0c29f342;
                      }
                      break;
                    case 0x67737036:
                      if (7 < *(ushort *)(param_1 + 0x232)) {
                        puVar14 = (undefined2 *)(*(int *)(param_1 + 0x234) + 0x18);
                        goto LAB_0c29f342;
                      }
                      break;
                    case 0x67737037:
                      if (8 < *(ushort *)(param_1 + 0x232)) {
                        puVar14 = (undefined2 *)(*(int *)(param_1 + 0x234) + 0x1c);
                        goto LAB_0c29f342;
                      }
                      break;
                    case 0x67737038:
                      if (9 < *(ushort *)(param_1 + 0x232)) {
                        puVar14 = (undefined2 *)(*(int *)(param_1 + 0x234) + 0x20);
                        goto LAB_0c29f342;
                      }
                      break;
                    case 0x67737039:
                      if (10 < *(ushort *)(param_1 + 0x232)) {
                        puVar14 = (undefined2 *)(*(int *)(param_1 + 0x234) + 0x24);
                        goto LAB_0c29f342;
                      }
                      break;
                    default:
                      if ((1 < *(ushort *)(param_1 + 0x232)) &&
                         (puVar14 = *(undefined2 **)(param_1 + 0x234), puVar14 != (undefined2 *)0x0)
                         ) goto LAB_0c29f342;
                    }
                  }
LAB_0c29f348:
                }
                *(uint *)(param_1 + 0x2e4) = *(uint *)(param_1 + 0x2e4) | 0x100;
              }
            }
          }
        }
      }
    }
  }
LAB_0c29ec00:
  if ((param_2 == (int *)0x0) ||
     (iVar5 = FUN_0c280d98(uVar17,*(undefined4 *)(*(int *)(param_1 + 0x2e0) + 0x10),&iStack_54),
     iStack_54 != 0)) {
    return iStack_54;
  }
  func_0x0c4c8db0(iVar5,*(undefined4 *)(*(int *)(param_1 + 0x2e0) + 0xc),
                  *(undefined4 *)(*(int *)(param_1 + 0x2e0) + 0x10));
  iVar18 = uVar9 + 0x14 + iVar5;
  iVar12 = iVar18 + iVar10;
  *(int *)(iVar5 + 0xc) = iVar18;
  *(int *)(iVar5 + 0x10) = iVar12;
  if (*(int *)(iVar5 + 8) != 0) {
    *(int *)(iVar18 + iVar10) = iVar12 + iVar24;
    iVar10 = iVar12 + iVar24 + uVar23 * 4;
    if (1 < *(uint *)(iVar5 + 8)) {
      iVar12 = 0xc;
      uVar9 = 1;
      do {
        uVar9 = uVar9 + 1;
        *(int *)(*(int *)(iVar5 + 0x10) + iVar12) = iVar10;
        iVar10 = iVar10 + uVar23 * 4;
        iVar12 = iVar12 + 0xc;
      } while (uVar9 < *(uint *)(iVar5 + 8));
    }
    iVar18 = *(int *)(iVar5 + 0xc);
    iVar12 = *(int *)(iVar5 + 0x10);
  }
  iVar12 = iVar12 + iVar24 + iVar11;
  if (uVar23 != 0) {
    iVar18 = iVar18 + 0x18;
    iVar10 = uVar23 * 5 + iVar12;
    do {
      while( true ) {
        iVar11 = *(int *)(iVar18 + -8);
        *(int *)(iVar18 + -0x18) = iVar12;
        if (iVar11 != 0x77676874) break;
        iVar12 = iVar12 + 5;
        *(undefined4 *)(iVar18 + -0x18) = 0x2cc9d258;
        iVar18 = iVar18 + 0x18;
        if (iVar12 == iVar10) goto LAB_0c29ecd0;
      }
      if (iVar11 == 0x77647468) {
        *(undefined4 *)(iVar18 + -0x18) = 0x2cc9d0ac;
      }
      else if (iVar11 == 0x6f70737a) {
        *(undefined4 *)(iVar18 + -0x18) = 0x2cb4d574;
      }
      else if (iVar11 == 0x736c6e74) {
        *(undefined4 *)(iVar18 + -0x18) = 0x2cb4d580;
      }
      iVar12 = iVar12 + 5;
      iVar18 = iVar18 + 0x18;
    } while (iVar12 != iVar10);
  }
LAB_0c29ecd0:
  *param_2 = iVar5;
  return iStack_54;
}


