// FUN_0c26a264 @ 0xc26a264  (thumb)

undefined4 FUN_0c26a264(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iStack_90;
  int iStack_8c;
  uint uStack_84;
  int *piStack_7c;
  int iStack_78;
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  uint auStack_58 [4];
  int aiStack_48 [4];
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar18 = param_1[0x10];
  uStack_68 = 0;
  iVar7 = *param_1;
  bVar1 = *(byte *)(iVar18 + 0x6e);
  iVar3 = param_1[6];
  *(byte *)(iVar18 + 0x6e) = bVar1 | 1;
  iVar2 = FUN_0c25fc14();
  if (iVar2 == 0) {
    if (param_1[4] != -0x7d) {
      if (param_2 == 0) {
        if (param_3 != 2) {
          FUN_0c25ede8(param_1,0x2cbe3f20);
          goto LAB_0c26a804;
        }
LAB_0c26a820:
        iStack_90 = 0x7e;
        iStack_78 = 0;
      }
      else {
        iStack_90 = 0;
        iStack_78 = 0;
      }
LAB_0c26a2b4:
      FUN_0c22e57c(param_1);
      iVar2 = param_1[4];
joined_r0x0c26a2be:
      if (iVar2 == -0x32) {
        iVar2 = FUN_0c25fc14(param_1);
        if ((iVar2 == 0) && (iVar2 = FUN_0c2656b4(param_1,2), iVar2 == 0)) {
          uVar16 = 1;
          iStack_8c = 1;
          goto LAB_0c26a2e8;
        }
      }
      else {
        iVar2 = param_1[0x10];
        iVar13 = iVar2 + 0x100;
        if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
          FUN_0c276e3c(iVar13,0xc0);
          aiStack_48[0] = param_1[1];
          FUN_0c276d7c(iVar13,aiStack_48,4);
          *(int *)(iVar2 + 0x11c) = param_1[1];
        }
        *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
        FUN_0c276e3c(iVar13,6);
        uVar16 = 0;
        iStack_8c = 0;
LAB_0c26a2e8:
        if ((iStack_78 == 0) || (iVar2 = FUN_0c2612b0(param_1,iVar18,iStack_78,2), -1 < iVar2)) {
          if (param_1[4] == 0x7b) {
            iVar2 = FUN_0c25fc14(param_1);
          }
          else {
            iVar2 = FUN_0c25ede8(param_1,0x2cbe32c4,0x7b);
          }
          if (iVar2 == 0) {
            FUN_0c22e57c(param_1);
            iVar2 = param_1[0x10];
            iVar13 = iVar2 + 0x100;
            if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
              FUN_0c276e3c(iVar13,0xc0);
              aiStack_48[0] = param_1[1];
              FUN_0c276d7c(iVar13,aiStack_48,4);
              *(int *)(iVar2 + 0x11c) = param_1[1];
            }
            piStack_7c = aiStack_48;
            *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
            FUN_0c276e3c(iVar13,2);
            iVar13 = *(int *)(iVar18 + 0x104);
            aiStack_48[0] = 0;
            FUN_0c276d7c(param_1[0x10] + 0x100,piStack_7c,4);
            iVar2 = iStack_78;
            if (iStack_78 == 0) {
              if (iStack_90 == 0) {
                iVar2 = 0x31;
              }
              else {
                iVar2 = 0x16;
              }
            }
            iVar10 = param_1[0x10];
            iVar19 = iVar10 + 0x100;
            if (*(int *)(iVar10 + 0x11c) != param_1[1]) {
              FUN_0c276e3c(iVar19,0xc0);
              aiStack_48[0] = param_1[1];
              FUN_0c276d7c(iVar19,piStack_7c,4);
              *(int *)(iVar10 + 0x11c) = param_1[1];
            }
            *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
            FUN_0c276e3c(iVar19,0x56);
            if (0xd3 < iVar2) {
              piVar4 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + iVar2 * 4);
              *piVar4 = *piVar4 + 1;
            }
            aiStack_48[0] = iVar2;
            FUN_0c276d7c(param_1[0x10] + 0x100,piStack_7c,4);
            FUN_0c276e3c(param_1[0x10] + 0x100,uVar16);
            iStack_60 = 0;
            iVar2 = param_1[4];
            iVar10 = *(int *)(iVar18 + 0x118);
            aiStack_48[0] = 0;
            aiStack_48[1] = 0;
            iStack_38 = 0;
            uStack_34 = 0;
            aiStack_48[2] = 0;
            uStack_30 = 0;
            if (iVar2 == 0x7d) goto LAB_0c26b424;
LAB_0c26a3ec:
            if (iVar2 == 0x3b) {
              iVar2 = FUN_0c25fc14(param_1);
              uVar14 = uStack_68;
              if (iVar2 != 0) goto LAB_0c26a7dc;
              goto LAB_0c26a606;
            }
            if (iVar2 == -0x28) {
              iVar2 = FUN_0c25fc14(param_1);
              uVar14 = uStack_68;
              if (iVar2 != 0) goto LAB_0c26a7dc;
              iVar8 = param_1[4];
              if ((iVar8 != 0x3b) && (iVar8 != 0x3d)) {
                iVar2 = param_1[0x10];
                iVar19 = iVar2 + 0x100;
                if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
                  FUN_0c276e3c(iVar19,0xc0);
                  auStack_58[0] = param_1[1];
                  FUN_0c276d7c(iVar19,auStack_58,4);
                  *(int *)(iVar2 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
                FUN_0c276e3c(iVar19,0x1b);
                iVar2 = 1;
                iVar19 = param_1[6];
                iStack_6c = 0x10;
                goto LAB_0c26a83a;
              }
              iVar2 = 0;
              iStack_6c = 0;
              uStack_68 = 0x2e;
              iVar19 = param_1[6];
              uVar11 = 0;
LAB_0c26a420:
              uVar14 = uStack_68;
              if (iVar8 == 0x28) {
LAB_0c26aa00:
                uStack_84 = uStack_68;
                if (uStack_68 == 0x3e) {
                  if (iVar2 == 0) goto LAB_0c26aca2;
                  uVar5 = 0;
                  iVar8 = 6;
                  iStack_6c = 0x10;
                }
                else {
                  uVar5 = 0;
                  iVar8 = 6;
                }
LAB_0c26a93e:
                uVar14 = uStack_84;
                if (uVar11 != 0) {
                  if (aiStack_48[iVar2 * 4 + 2] == 0) {
                    iVar9 = aiStack_48[iVar2 * 4];
                    if (iVar9 == 0) {
                      iVar9 = FUN_0c236364(param_1,iStack_6c + (int)piStack_7c);
                      if (iVar9 != 0) goto LAB_0c26a7dc;
                      iVar9 = aiStack_48[iVar2 * 4];
                    }
                    *(undefined1 *)(*(int *)(iVar9 + 0x100) + aiStack_48[iVar2 * 4 + 3]) = 10;
                    aiStack_48[iVar2 * 4 + 2] = 1;
                  }
                }
                iVar19 = FUN_0c26433c(param_1,iVar8,uVar5,iVar19,param_1[5],0,&iStack_64);
                if (iVar19 != 0) goto LAB_0c26a7dc;
                if (iVar8 - 7U < 2) {
                  iStack_60 = iStack_64;
                  goto LAB_0c26a5f4;
                }
                if (uVar11 != 0) {
                  *(undefined4 *)(iStack_64 + 0xb8) = 1;
                  iVar19 = *(int *)(*(int *)(iVar18 + 0xcc) + *(int *)(iVar18 + 0xbc) * 8 + 4);
                  if (iVar19 != -1) {
                    do {
                      iVar8 = *(int *)(iVar18 + 0x74) + iVar19 * 0x10;
                      if (*(int *)(iVar18 + 0xbc) != *(int *)(iVar8 + 4)) break;
                      if (*(uint *)(*(int *)(iVar18 + 0x74) + iVar19 * 0x10) == uStack_84) {
                        if (-1 < iVar19) goto LAB_0c26b136;
                        break;
                      }
                      iVar19 = *(int *)(iVar8 + 8);
                    } while (iVar19 != -1);
                  }
                  iVar19 = FUN_0c22ef74(*param_1,iVar18,uStack_84);
                  if (-1 < iVar19) {
                    iVar8 = *(int *)(iVar18 + 0x74) + iVar19 * 0x10;
                    *(byte *)(iVar8 + 0xc) = *(byte *)(iVar8 + 0xc) & 0x87 | 0x30;
                    *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar18 + 0xbc);
                    *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar18 + 0xc0);
                    *(int *)(*(int *)(iVar18 + 0xcc) + *(int *)(iVar18 + 0xbc) * 8 + 4) = iVar19;
                    *(int *)(iVar18 + 0xc0) = iVar19;
                    iVar19 = *(int *)(iVar18 + 0x74) + iVar19 * 0x10;
                    *(byte *)(iVar19 + 0xc) = *(byte *)(iVar19 + 0xc) & 0xfc | 3;
                    FUN_0c210694(param_1,0x50);
                    FUN_0c210694(param_1,0x4d);
                    FUN_0c211dbc(param_1,uStack_84);
                    FUN_0c210694(param_1,0xbb);
                    FUN_0c211dbc(param_1,uStack_84);
                    auStack_58[0] =
                         CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                    FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                    goto LAB_0c26a5f4;
                  }
                  goto LAB_0c26a7dc;
                }
                iVar19 = param_1[0x10];
                if (uStack_84 != 0) {
                  iVar8 = iVar19 + 0x100;
                  if (*(int *)(iVar19 + 0x11c) != param_1[1]) {
                    FUN_0c276e3c(iVar8,0xc0);
                    auStack_58[0] = param_1[1];
                    FUN_0c276d7c(iVar8,auStack_58,4);
                    *(int *)(iVar19 + 0x11c) = param_1[1];
                  }
                  *(undefined4 *)(iVar19 + 0x118) = *(undefined4 *)(iVar19 + 0x104);
                  FUN_0c276e3c(iVar8,0x54);
                  if (0xd3 < (int)uStack_84) {
                    piVar4 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uStack_84 * 4);
                    *piVar4 = *piVar4 + 1;
                  }
                  auStack_58[0] = uStack_84;
                  FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                  FUN_0c276e3c(param_1[0x10] + 0x100,0);
                  goto LAB_0c26a5f4;
                }
                iVar8 = iVar19 + 0x100;
                if (*(int *)(iVar19 + 0x11c) != param_1[1]) {
                  FUN_0c276e3c(iVar8,0xc0);
                  auStack_58[0] = param_1[1];
                  FUN_0c276d7c(iVar8,auStack_58,4);
                  *(int *)(iVar19 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar19 + 0x118) = *(undefined4 *)(iVar19 + 0x104);
                FUN_0c276e3c(iVar8,0x55);
                FUN_0c276e3c(param_1[0x10] + 0x100,0);
                if (iVar2 == 0) goto LAB_0c26a602;
LAB_0c26a8e0:
                uVar14 = 0;
LAB_0c26a8e4:
                iVar2 = param_1[0x10];
                iVar19 = iVar2 + 0x100;
                if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
                  FUN_0c276e3c(iVar19,0xc0);
                  auStack_58[0] = param_1[1];
                  FUN_0c276d7c(iVar19,auStack_58,4);
                  *(int *)(iVar2 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
                FUN_0c276e3c(iVar19,0x1b);
              }
              else {
                if (uStack_68 - 0x3d < 2) {
LAB_0c26b4b4:
                  FUN_0c25ede8(param_1,0x2cbe3f54);
                  goto LAB_0c26a7ec;
                }
                if (uVar11 != 0) {
                  iVar19 = *(int *)(*(int *)(iVar18 + 0xcc) + *(int *)(iVar18 + 0xbc) * 8 + 4);
                  if (iVar19 != -1) {
                    do {
                      iVar8 = *(int *)(iVar18 + 0x74) + iVar19 * 0x10;
                      if (*(int *)(iVar18 + 0xbc) != *(int *)(iVar8 + 4)) break;
                      if (*(uint *)(*(int *)(iVar18 + 0x74) + iVar19 * 0x10) == uStack_68) {
                        uStack_84 = uStack_68;
                        if (-1 < iVar19) goto LAB_0c26b136;
                        break;
                      }
                      iVar19 = *(int *)(iVar8 + 8);
                    } while (iVar19 != -1);
                  }
                  iVar19 = FUN_0c22fa9c(*param_1,iVar18,uStack_68,5);
                  if (iVar19 < 0) goto LAB_0c26a7dc;
                  iVar19 = *(int *)(iVar18 + 0x74) + iVar19 * 0x10;
                  *(byte *)(iVar19 + 0xc) = *(byte *)(iVar19 + 0xc) & 0xfc | 3;
                  FUN_0c210694(param_1,5);
                  FUN_0c211dbc(param_1,uVar14);
                  FUN_0c210694(param_1,0xbb);
                  FUN_0c211dbc(param_1,uVar14);
                  auStack_58[0] =
                       CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                  FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                }
                if ((aiStack_48[iVar2 * 4] == 0) &&
                   (iVar19 = FUN_0c236364(param_1,iStack_6c + (int)piStack_7c), iVar19 != 0))
                goto LAB_0c26a7dc;
                if (uVar14 == 0) {
                  FUN_0ca46938(auStack_58,0x10,0x2cca9584,aiStack_48[iVar2 * 4 + 1]);
                  uStack_84 = FUN_0c23a208(iVar7,iVar2 + 0x76,auStack_58);
                  if (uStack_84 == 0) goto LAB_0c26a7ec;
                  iVar19 = FUN_0c2612b0(param_1,iVar18,uStack_84,2);
                  if (iVar19 < 0) {
                    if (0xd3 < (int)uStack_84) {
                      FUN_0c212368(*(undefined4 *)(iVar7 + 0x10),uStack_84);
                    }
                    goto LAB_0c26a7ec;
                  }
                  iVar8 = param_1[0x10];
                  iVar19 = iVar8 + 0x100;
                  if (*(int *)(iVar8 + 0x11c) != param_1[1]) {
                    FUN_0c276e3c(iVar19,0xc0);
                    auStack_58[0] = param_1[1];
                    FUN_0c276d7c(iVar19,auStack_58,4);
                    *(int *)(iVar8 + 0x11c) = param_1[1];
                  }
                  *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
                  FUN_0c276e3c(iVar19,0x70);
                  iVar8 = param_1[0x10];
                  iVar19 = iVar8 + 0x100;
                  if (*(int *)(iVar8 + 0x11c) != param_1[1]) {
                    FUN_0c276e3c(iVar19,0xc0);
                    auStack_58[0] = param_1[1];
                    FUN_0c276d7c(iVar19,auStack_58,4);
                    *(int *)(iVar8 + 0x11c) = param_1[1];
                  }
                  *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
                  FUN_0c276e3c(iVar19,0xbb);
                  if (0xd3 < (int)uStack_84) {
                    piVar4 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uStack_84 * 4);
                    *piVar4 = *piVar4 + 1;
                  }
                  auStack_58[0] = uStack_84;
                  FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                  auStack_58[0] =
                       CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                  FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                }
                else {
                  uStack_84 = 0;
                }
                iVar8 = aiStack_48[iVar2 * 4];
                param_1[0x10] = iVar8;
                iVar19 = iVar8 + 0x100;
                if (*(int *)(iVar8 + 0x11c) != param_1[1]) {
                  FUN_0c276e3c(iVar19,0xc0);
                  auStack_58[0] = param_1[1];
                  FUN_0c276d7c(iVar19,auStack_58,4);
                  *(int *)(iVar8 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
                FUN_0c276e3c(iVar19,0xb6);
                auStack_58[0] = 8;
                FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                auStack_58[0] = auStack_58[0] & 0xffff0000;
                FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                if (uVar14 == 0) {
                  FUN_0c210694(param_1,0xb6);
                  auStack_58[0] = uStack_84;
                  if ((int)uStack_84 < 0xd4) {
                    FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                    auStack_58[0] =
                         CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                    FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                    aiStack_48[iVar2 * 4 + 1] = aiStack_48[iVar2 * 4 + 1] + 1;
                  }
                  else {
                    piVar4 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uStack_84 * 4);
                    *piVar4 = *piVar4 + 1;
                    FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                    auStack_58[0] =
                         CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                    FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                    aiStack_48[iVar2 * 4 + 1] = aiStack_48[iVar2 * 4 + 1] + 1;
                    FUN_0c212368(*(undefined4 *)(iVar7 + 0x10),uStack_84);
                  }
                }
                else if (uVar11 != 0) {
                  FUN_0c210694(param_1,0xb6);
                  FUN_0c211dbc(param_1,uVar14);
                  auStack_58[0] =
                       CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                  FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                }
                if (param_1[4] == 0x3d) {
                  iVar19 = FUN_0c25fc14(param_1);
                  if ((iVar19 != 0) || (iVar19 = FUN_0c267b24(param_1,1), iVar19 != 0))
                  goto LAB_0c26a7dc;
                }
                else {
                  iVar19 = param_1[0x10];
                  iVar8 = iVar19 + 0x100;
                  if (*(int *)(iVar19 + 0x11c) != param_1[1]) {
                    FUN_0c276e3c(iVar8,0xc0);
                    auStack_58[0] = param_1[1];
                    FUN_0c276d7c(iVar8,auStack_58,4);
                    *(int *)(iVar19 + 0x11c) = param_1[1];
                  }
                  *(undefined4 *)(iVar19 + 0x118) = *(undefined4 *)(iVar19 + 0x104);
                  FUN_0c276e3c(iVar8,6);
                }
                if (uVar11 == 0) {
                  if (uVar14 == 0) {
                    FUN_0c212f54(param_1);
                    FUN_0c210694(param_1,0x51);
                    FUN_0c210694(param_1,0xe);
                  }
                  else {
                    FUN_0c212ff8(param_1,uVar14);
                    FUN_0c210694(param_1,0x4c);
                    if (0xd3 < (int)uVar14) {
                      piVar4 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar14 * 4);
                      *piVar4 = *piVar4 + 1;
                    }
                    auStack_58[0] = uVar14;
                    FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                  }
                }
                else {
                  FUN_0c212f54(param_1);
                  FUN_0c210694(param_1,0x46);
                }
                param_1[0x10] = *(int *)(param_1[0x10] + 4);
                iVar19 = param_1[4];
                if (iVar19 != 0x3b) {
                  if ((((iVar19 == -0x56) || (iVar19 == 0x7d)) || (param_1[0xc] != 0)) ||
                     (iVar19 = FUN_0c25ede8(param_1,0x2cbe32c4,0x3b), iVar19 == 0))
                  goto LAB_0c26a5f4;
                  goto LAB_0c26a7dc;
                }
                iVar19 = FUN_0c25fc14(param_1);
                if (iVar19 != 0) goto LAB_0c26a7dc;
LAB_0c26a5f4:
                if (iVar2 != 0) goto LAB_0c26a8e4;
              }
              if ((0xd3 < (int)uVar14) &&
                 (piVar4 = *(int **)(*(int *)(*(int *)(iVar7 + 0x10) + 0x38) + uVar14 * 4),
                 iVar2 = *piVar4 + -1, *piVar4 = iVar2, iVar2 < 1)) {
                FUN_0c210220();
              }
            }
            else {
              iVar2 = 0;
              iVar19 = param_1[6];
              iStack_6c = 0;
LAB_0c26a83a:
              uVar5 = FUN_0c26849c(param_1,&uStack_68,1,0,1);
              uVar14 = uStack_68;
              if ((int)uVar5 < 0) goto LAB_0c26a7dc;
              uVar11 = uVar5 & 0x10;
              uVar5 = uVar5 & 0xffffffef;
              if (uStack_68 == 0x3e) {
                if (iVar2 != 0) {
                  iStack_6c = 0x10;
                  goto LAB_0c26a86c;
                }
                if (uVar5 != 0) goto LAB_0c26b4c2;
                if (param_1[4] != 0x28) goto LAB_0c26b4b4;
LAB_0c26aca2:
                iStack_6c = iStack_60;
                if (iStack_60 == 0) {
                  iVar8 = iStack_8c + 7;
                  uStack_84 = 0x3e;
                  uVar5 = 0;
                  iVar2 = 0;
                  goto LAB_0c26a93e;
                }
                FUN_0c25ede8(param_1,0x2cbe3f68);
                goto LAB_0c26a7ec;
              }
              if (uStack_68 == 0x3d) {
                if (iVar2 != 0) goto LAB_0c26b4c2;
                iStack_6c = 0;
              }
              else if (uStack_68 == 0x7a) {
LAB_0c26b4c2:
                FUN_0c25ede8(param_1,0x2cbe3f40);
                goto LAB_0c26a7ec;
              }
LAB_0c26a86c:
              uVar17 = uVar5 - 2;
              if (1 < uVar17) {
                if (uVar5 == 0) {
                  iVar8 = param_1[4];
                  goto LAB_0c26a420;
                }
                if (2 < uVar5 - 4) goto LAB_0c26aa00;
                iVar8 = 6;
                uVar5 = uVar5 - 3 & 0xff;
                uStack_84 = uStack_68;
                goto LAB_0c26a93e;
              }
              if (uVar11 != 0) {
                iVar8 = *(int *)(*(int *)(iVar18 + 0xcc) + *(int *)(iVar18 + 0xbc) * 8 + 4);
                if (iVar8 != -1) {
                  do {
                    iVar9 = *(int *)(iVar18 + 0x74) + iVar8 * 0x10;
                    if (*(int *)(iVar18 + 0xbc) != *(int *)(iVar9 + 4)) break;
                    if (uStack_68 == *(uint *)(*(int *)(iVar18 + 0x74) + iVar8 * 0x10)) {
                      if (-1 < iVar8) {
                        uVar11 = ((uint)*(byte *)(iVar9 + 0xc) << 0x19) >> 0x1c;
                        uStack_84 = uStack_68;
                        if ((uVar11 - 5 < 2) || (uVar11 == 9)) goto LAB_0c26b136;
                        if (uVar5 == 2) {
                          uVar6 = 7;
                        }
                        else {
                          uVar6 = 8;
                        }
                        if (uVar6 == uVar11) goto LAB_0c26b136;
                        *(byte *)(iVar9 + 0xc) = *(byte *)(iVar9 + 0xc) & 0x87 | 0x48;
                        goto LAB_0c26aa78;
                      }
                      break;
                    }
                    iVar8 = *(int *)(iVar9 + 8);
                  } while (iVar8 != -1);
                }
                iVar8 = FUN_0c22fa9c(*param_1,iVar18,uStack_68,uVar5 + 5 & 0xff);
                if (iVar8 < 0) goto LAB_0c26a7dc;
                iVar8 = *(int *)(iVar18 + 0x74) + iVar8 * 0x10;
                *(byte *)(iVar8 + 0xc) = *(byte *)(iVar8 + 0xc) & 0xfc | 3;
LAB_0c26aa78:
                if (aiStack_48[iVar2 * 4 + 2] == 0) {
                  iVar8 = aiStack_48[iVar2 * 4];
                  if (iVar8 == 0) {
                    iVar8 = FUN_0c236364(param_1,iStack_6c + (int)piStack_7c);
                    if (iVar8 != 0) goto LAB_0c26a7dc;
                    iVar8 = aiStack_48[iVar2 * 4];
                  }
                  *(undefined1 *)(*(int *)(iVar8 + 0x100) + aiStack_48[iVar2 * 4 + 3]) = 10;
                  aiStack_48[iVar2 * 4 + 2] = 1;
                }
                iVar19 = FUN_0c26433c(param_1,uVar5 + 2 & 0xff,0,iVar19,param_1[5],0,&iStack_5c);
                if (iVar19 != 0) goto LAB_0c26a7dc;
                *(undefined4 *)(iStack_5c + 0xb8) = 1;
                iVar19 = param_1[0x10];
                iVar8 = iVar19 + 0x100;
                if (*(int *)(iVar19 + 0x11c) != param_1[1]) {
                  FUN_0c276e3c(iVar8,0xc0);
                  auStack_58[0] = param_1[1];
                  FUN_0c276d7c(iVar8,auStack_58,4);
                  *(int *)(iVar19 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar19 + 0x118) = *(undefined4 *)(iVar19 + 0x104);
                FUN_0c276e3c(iVar8,0x50);
                iVar19 = param_1[0x10];
                iVar8 = iVar19 + 0x100;
                if (*(int *)(iVar19 + 0x11c) != param_1[1]) {
                  FUN_0c276e3c(iVar8,0xc0);
                  auStack_58[0] = param_1[1];
                  FUN_0c276d7c(iVar8,auStack_58,4);
                  *(int *)(iVar19 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar19 + 0x118) = *(undefined4 *)(iVar19 + 0x104);
                FUN_0c276e3c(iVar8,0xbb);
                if (uVar17 == 0) {
                  if (0xd3 < (int)uVar14) {
                    piVar4 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar14 * 4);
                    *piVar4 = *piVar4 + 1;
                  }
                  auStack_58[0] = uVar14;
                  FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                }
                else {
                  uVar5 = FUN_0c23a208(iVar7,uVar14,0x2cbe2c20);
                  if (uVar5 == 0) goto LAB_0c26a7dc;
                  if (0xd3 < (int)uVar5) {
                    piVar4 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar5 * 4);
                    *piVar4 = *piVar4 + 1;
                  }
                  auStack_58[0] = uVar5;
                  FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                  iVar19 = FUN_0c22ef74(*param_1,iVar18,uVar5);
                  if (iVar19 < 0) {
                    if (0xd3 < (int)uVar5) {
                      FUN_0c212368(*(undefined4 *)(iVar7 + 0x10),uVar5);
                    }
                    goto LAB_0c26a7dc;
                  }
                  iVar8 = *(int *)(iVar18 + 0x74) + iVar19 * 0x10;
                  *(byte *)(iVar8 + 0xc) = *(byte *)(iVar8 + 0xc) & 0x87 | 0x40;
                  *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar18 + 0xbc);
                  *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar18 + 0xc0);
                  *(int *)(*(int *)(iVar18 + 0xcc) + *(int *)(iVar18 + 0xbc) * 8 + 4) = iVar19;
                  *(int *)(iVar18 + 0xc0) = iVar19;
                  iVar19 = *(int *)(iVar18 + 0x74) + iVar19 * 0x10;
                  *(byte *)(iVar19 + 0xc) = *(byte *)(iVar19 + 0xc) & 0xfc | 3;
                  if (0xd3 < (int)uVar5) {
                    FUN_0c212368(*(undefined4 *)(iVar7 + 0x10),uVar5);
                  }
                }
                auStack_58[0] =
                     CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                goto LAB_0c26a5f4;
              }
              uVar17 = uVar17 & 0xff;
              iVar19 = FUN_0c26433c(param_1,uVar17 + 4 & 0xff,0,iVar19,param_1[5],0,&iStack_5c);
              if (iVar19 != 0) goto LAB_0c26a7dc;
              iVar19 = param_1[0x10];
              if (uVar14 != 0) {
                iVar8 = iVar19 + 0x100;
                if (*(int *)(iVar19 + 0x11c) != param_1[1]) {
                  FUN_0c276e3c(iVar8,0xc0);
                  auStack_58[0] = param_1[1];
                  FUN_0c276d7c(iVar8,auStack_58,4);
                  *(int *)(iVar19 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar19 + 0x118) = *(undefined4 *)(iVar19 + 0x104);
                FUN_0c276e3c(iVar8,0x54);
                if (0xd3 < (int)uVar14) {
                  piVar4 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar14 * 4);
                  *piVar4 = *piVar4 + 1;
                }
                auStack_58[0] = uVar14;
                FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                FUN_0c276e3c(param_1[0x10] + 0x100,uVar17 + 1 & 0xff);
                goto LAB_0c26a5f4;
              }
              iVar8 = iVar19 + 0x100;
              if (*(int *)(iVar19 + 0x11c) != param_1[1]) {
                FUN_0c276e3c(iVar8,0xc0);
                auStack_58[0] = param_1[1];
                FUN_0c276d7c(iVar8,auStack_58,4);
                *(int *)(iVar19 + 0x11c) = param_1[1];
              }
              *(undefined4 *)(iVar19 + 0x118) = *(undefined4 *)(iVar19 + 0x104);
              FUN_0c276e3c(iVar8,0x55);
              FUN_0c276e3c(param_1[0x10] + 0x100,uVar17 + 1 & 0xff);
              if (iVar2 != 0) goto LAB_0c26a8e0;
            }
LAB_0c26a602:
            uStack_68 = 0;
LAB_0c26a606:
            iVar2 = param_1[4];
            if (iVar2 == 0x7d) goto code_r0x0c26a60e;
            goto LAB_0c26a3ec;
          }
        }
      }
      goto LAB_0c26a7ec;
    }
    if (param_1[10] == 0) {
      iStack_90 = param_1[8];
      iStack_78 = iStack_90;
      if (iStack_90 < 0xd4) {
        iVar2 = FUN_0c25fc14(param_1);
        if (iVar2 == 0) {
          if (param_2 == 0) {
            if (iStack_90 == 0) goto LAB_0c26a820;
            goto LAB_0c26a2b4;
          }
LAB_0c26ad20:
          iStack_90 = 0;
          FUN_0c22e57c(param_1);
          iVar2 = param_1[4];
          goto joined_r0x0c26a2be;
        }
      }
      else {
        piVar4 = *(int **)(*(int *)(*(int *)(iVar7 + 0x10) + 0x38) + iStack_90 * 4);
        *piVar4 = *piVar4 + 1;
        iVar2 = FUN_0c25fc14(param_1);
        if (iVar2 == 0) {
          if (param_2 == 0) {
            FUN_0c21111c(*(undefined4 *)(iVar7 + 0x10),iStack_90);
            goto LAB_0c26a2b4;
          }
          goto LAB_0c26ad20;
        }
        FUN_0c212368(*(undefined4 *)(iVar7 + 0x10),iStack_90);
      }
    }
    else {
      FUN_0c26107c(param_1);
    }
  }
  goto LAB_0c26a804;
LAB_0c26b136:
  FUN_0c25ede8(param_1,0x2cbe3f94);
  uVar14 = uStack_84;
  goto LAB_0c26a7dc;
code_r0x0c26a60e:
  if (iStack_60 == 0) {
LAB_0c26b424:
    if (iStack_8c == 0) {
      iVar2 = 0x2cbe3f18;
      uVar16 = 7;
    }
    else {
      iVar2 = 0x2cbe3efc;
      uVar16 = 8;
    }
    iVar8 = param_1[1];
    param_1[0xe] = iVar2;
    iVar20 = param_1[0xc];
    iVar12 = param_1[5];
    iVar9 = param_1[6];
    iVar15 = param_1[0xf];
    iVar19 = func_0x0c5975d8(iVar2);
    param_1[0xf] = iVar19 + iVar2;
    iVar19 = FUN_0c25fc14(param_1);
    if (iVar19 == 0) {
      iVar2 = FUN_0c26433c(param_1,uVar16,0,iVar2,iVar12,0,&iStack_60);
      param_1[2] = iVar12;
      param_1[5] = iVar8;
      param_1[0xf] = iVar15;
      param_1[0xe] = iVar9;
      param_1[0xc] = iVar20;
      iVar19 = FUN_0c25fc14(param_1);
      uVar14 = uStack_68;
      if (iVar2 == 0 && iVar19 == 0) goto LAB_0c26a628;
    }
    else {
      param_1[5] = iVar8;
      param_1[0xf] = iVar15;
      param_1[2] = iVar12;
      param_1[0xe] = iVar9;
      param_1[0xc] = iVar20;
      FUN_0c25fc14(param_1);
      uVar14 = uStack_68;
    }
  }
  else {
LAB_0c26a628:
    iVar2 = iStack_60;
    *(undefined4 *)(*(int *)(iVar18 + 0x100) + iVar13) = *(undefined4 *)(iStack_60 + 8);
    if (-1 < (int)((uint)*(byte *)(iVar18 + 0x6e) << 0x1e)) {
      (**(code **)(*(int *)(iVar7 + 0x10) + 4))
                (*(int *)(iVar7 + 0x10) + 0x10,*(undefined4 *)(iStack_60 + 0x18c));
      *(int *)(iVar2 + 400) = param_1[0xe] - iVar3;
      iVar3 = FUN_0c22fdb4(iVar7);
      *(int *)(iVar2 + 0x18c) = iVar3;
      uVar14 = uStack_68;
      if (iVar3 == 0) goto LAB_0c26a7dc;
    }
    iVar2 = FUN_0c25fc14(param_1);
    uVar14 = uStack_68;
    if ((iVar2 == 0) &&
       (iVar2 = FUN_0c2612b0(param_1,iVar18,0x78,2), uVar14 = uStack_68, -1 < iVar2)) {
      if (aiStack_48[0] == 0) {
        FUN_0c210694(param_1,6);
      }
      else {
        FUN_0c22d370(param_1,piStack_7c);
      }
      FUN_0c210694(param_1,0xbb);
      auStack_58[0] = 0x78;
      FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
      auStack_58[0] = CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
      FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
      FUN_0c210694(param_1,0xe);
      if (iStack_38 != 0) {
        FUN_0c210694(param_1,0x11);
        FUN_0c22d370(param_1,aiStack_48 + 4);
        FUN_0c210694(param_1,0x24);
        auStack_58[0] = auStack_58[0] & 0xffff0000;
        FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
        FUN_0c210694(param_1,0xe);
      }
      uVar16 = 0;
      if (iStack_78 == 0) {
        FUN_0c212180(param_1);
        FUN_0c212180(param_1);
        if (iStack_90 == 0) {
          FUN_0c210694(param_1,0xbf);
          auStack_58[0] = (*(int *)(iVar18 + 0x118) + 1) - iVar10;
          FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
          if (param_3 == 0) goto LAB_0c26a808;
LAB_0c26a74c:
          iVar2 = iStack_90;
          if (param_3 != 1) {
            iVar2 = 0x16;
          }
          iVar2 = FUN_0c25ee40(*param_1,param_1,*(undefined4 *)(iVar18 + 0x194),iStack_90,iVar2,0);
          uVar14 = uStack_68;
          if (iVar2 == 0) goto LAB_0c26a7dc;
        }
        else {
LAB_0c26b2e6:
          iVar2 = FUN_0c2612b0(param_1,iVar18,iStack_90,1);
          uVar14 = uStack_68;
          if (iVar2 < 0) goto LAB_0c26a7dc;
          FUN_0c210694(param_1,0xbb);
          FUN_0c211dbc(param_1,iStack_90);
          auStack_58[0] = CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(iVar18 + 0xbc));
          FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
          if (param_3 != 0) goto LAB_0c26a74c;
        }
        if (0xd3 < iStack_78) goto LAB_0c26b37a;
      }
      else {
        FUN_0c210694(param_1,0x11);
        FUN_0c210694(param_1,0xbb);
        FUN_0c211dbc(param_1,iStack_78);
        auStack_58[0] = CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(iVar18 + 0xbc));
        FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
        FUN_0c212180(param_1);
        FUN_0c212180(param_1);
        if (iStack_90 != 0) goto LAB_0c26b2e6;
        if (param_3 != 0) goto LAB_0c26a74c;
        if (iStack_78 < 0xd4) goto LAB_0c26a808;
LAB_0c26b37a:
        FUN_0c212368(*(undefined4 *)(iVar7 + 0x10),iStack_78);
      }
      if (0xd3 < iStack_90) {
        FUN_0c212368(*(undefined4 *)(iVar7 + 0x10),iStack_90);
      }
      goto LAB_0c26a808;
    }
  }
LAB_0c26a7dc:
  if (0xd3 < (int)uVar14) {
    FUN_0c212368(*(undefined4 *)(iVar7 + 0x10),uVar14);
  }
LAB_0c26a7ec:
  if (0xd3 < iStack_78) {
    FUN_0c212368(*(undefined4 *)(iVar7 + 0x10),iStack_78);
  }
  if (0xd3 < iStack_90) {
    FUN_0c212368(*(undefined4 *)(iVar7 + 0x10),iStack_90);
  }
LAB_0c26a804:
  uVar16 = 0xffffffff;
LAB_0c26a808:
  *(byte *)(iVar18 + 0x6e) = bVar1;
  return uVar16;
}


