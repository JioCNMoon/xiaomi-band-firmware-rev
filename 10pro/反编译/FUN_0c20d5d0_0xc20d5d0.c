// FUN_0c20d5d0 @ 0xc20d5d0  (thumb)

undefined4 FUN_0c20d5d0(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  int iStack_94;
  int iStack_90;
  uint uStack_84;
  int *piStack_80;
  int iStack_7c;
  uint *puStack_6c;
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
  iVar9 = *param_1;
  bVar1 = *(byte *)(iVar18 + 0x6e);
  iVar5 = param_1[6];
  *(byte *)(iVar18 + 0x6e) = bVar1 | 1;
  iVar3 = FUN_0c20305c();
  if (iVar3 == 0) {
    if (param_1[4] != -0x7d) {
      if (param_2 == 0) {
        if (param_3 != 2) {
          FUN_0c202220(param_1,0x2cb3cb80);
          goto LAB_0c20db94;
        }
LAB_0c20dbb0:
        iStack_94 = 0x7e;
        iStack_7c = 0;
      }
      else {
        iStack_94 = 0;
        iStack_7c = 0;
      }
LAB_0c20d620:
      FUN_0c1d1f64(param_1);
      iVar3 = param_1[4];
joined_r0x0c20d62a:
      if (iVar3 == -0x32) {
        iVar3 = FUN_0c20305c(param_1);
        if ((iVar3 == 0) && (iVar3 = FUN_0c208a38(param_1,2), iVar3 == 0)) {
          uVar20 = 1;
          iStack_90 = 1;
          goto LAB_0c20d654;
        }
      }
      else {
        iVar3 = param_1[0x10];
        iVar15 = iVar3 + 0x100;
        if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
          FUN_0c21a21c(iVar15,0xc0);
          aiStack_48[0] = param_1[1];
          FUN_0c21a158(iVar15,aiStack_48,4);
          *(int *)(iVar3 + 0x11c) = param_1[1];
        }
        *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
        FUN_0c21a21c(iVar15,6);
        uVar20 = 0;
        iStack_90 = 0;
LAB_0c20d654:
        if ((iStack_7c == 0) || (iVar3 = FUN_0c2046cc(param_1,iVar18,iStack_7c,2), -1 < iVar3)) {
          if (param_1[4] == 0x7b) {
            iVar3 = FUN_0c20305c(param_1);
          }
          else {
            iVar3 = FUN_0c202220(param_1,0x2cb3bf24,0x7b);
          }
          if (iVar3 == 0) {
            FUN_0c1d1f64(param_1);
            iVar3 = param_1[0x10];
            iVar15 = iVar3 + 0x100;
            if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
              FUN_0c21a21c(iVar15,0xc0);
              aiStack_48[0] = param_1[1];
              FUN_0c21a158(iVar15,aiStack_48,4);
              *(int *)(iVar3 + 0x11c) = param_1[1];
            }
            piStack_80 = aiStack_48;
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
            FUN_0c21a21c(iVar15,2);
            iVar15 = *(int *)(iVar18 + 0x104);
            aiStack_48[0] = 0;
            FUN_0c21a158(param_1[0x10] + 0x100,piStack_80,4);
            iVar3 = iStack_7c;
            if (iStack_7c == 0) {
              if (iStack_94 == 0) {
                iVar3 = 0x31;
              }
              else {
                iVar3 = 0x16;
              }
            }
            iVar12 = param_1[0x10];
            uVar19 = iVar12 + 0x100;
            if (*(int *)(iVar12 + 0x11c) != param_1[1]) {
              FUN_0c21a21c(uVar19,0xc0);
              aiStack_48[0] = param_1[1];
              FUN_0c21a158(uVar19,piStack_80,4);
              *(int *)(iVar12 + 0x11c) = param_1[1];
            }
            *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(iVar12 + 0x104);
            FUN_0c21a21c(uVar19,0x56);
            if (0xd3 < iVar3) {
              piVar6 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + iVar3 * 4);
              *piVar6 = *piVar6 + 1;
            }
            aiStack_48[0] = iVar3;
            FUN_0c21a158(param_1[0x10] + 0x100,piStack_80,4);
            FUN_0c21a21c(param_1[0x10] + 0x100,uVar20);
            iVar12 = param_1[4];
            iVar3 = *(int *)(iVar18 + 0x118);
            aiStack_48[0] = 0;
            aiStack_48[1] = 0;
            iStack_38 = 0;
            uStack_34 = 0;
            iStack_60 = 0;
            aiStack_48[2] = 0;
            uStack_30 = 0;
            if (iVar12 == 0x7d) goto LAB_0c20e7de;
LAB_0c20d75c:
            if (iVar12 == 0x3b) {
              iVar12 = FUN_0c20305c(param_1);
              uStack_84 = uStack_68;
              if (iVar12 != 0) goto joined_r0x0c20e89e;
              goto LAB_0c20d97c;
            }
            if (iVar12 == -0x28) {
              iVar12 = FUN_0c20305c(param_1);
              uStack_84 = uStack_68;
              if (iVar12 != 0) goto joined_r0x0c20e89e;
              iVar10 = param_1[4];
              if ((iVar10 != 0x3b) && (iVar10 != 0x3d)) {
                iVar12 = param_1[0x10];
                iVar10 = iVar12 + 0x100;
                if (*(int *)(iVar12 + 0x11c) != param_1[1]) {
                  FUN_0c21a21c(iVar10,0xc0);
                  auStack_58[0] = param_1[1];
                  FUN_0c21a158(iVar10,auStack_58,4);
                  *(int *)(iVar12 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(iVar12 + 0x104);
                FUN_0c21a21c(iVar10,0x1b);
                puStack_6c = (uint *)param_1[6];
                uVar19 = 0x10;
                iVar12 = 1;
                goto LAB_0c20dbc8;
              }
              iVar12 = 0;
              uVar19 = 0;
              puStack_6c = (uint *)param_1[6];
              uStack_68 = 0x2e;
              uVar21 = 0;
LAB_0c20d790:
              uVar7 = uStack_68;
              if (iVar10 == 0x28) {
LAB_0c20dd8a:
                uStack_84 = uStack_68;
                if (uStack_68 == 0x3e) {
                  if (iVar12 == 0) goto LAB_0c20e038;
                  uVar19 = 0x10;
                  uVar7 = 0;
                  iVar10 = 6;
                }
                else {
                  uVar7 = 0;
                  iVar10 = 6;
                }
LAB_0c20dcc6:
                if ((uVar21 != 0) && (aiStack_48[iVar12 * 4 + 2] == 0)) {
                  iVar13 = aiStack_48[iVar12 * 4];
                  if (iVar13 == 0) {
                    iVar13 = FUN_0c1da5b8(param_1,(int)piStack_80 + uVar19);
                    if (iVar13 != 0) goto joined_r0x0c20e89e;
                    iVar13 = aiStack_48[iVar12 * 4];
                  }
                  *(undefined1 *)(*(int *)(iVar13 + 0x100) + aiStack_48[iVar12 * 4 + 3]) = 10;
                  aiStack_48[iVar12 * 4 + 2] = 1;
                }
                iVar13 = FUN_0c2076d4(param_1,iVar10,uVar7,puStack_6c,param_1[5],0,&iStack_64);
                if (iVar13 != 0) goto joined_r0x0c20e89e;
                uVar7 = uStack_84;
                if (iVar10 - 7U < 2) {
                  iStack_60 = iStack_64;
                  goto LAB_0c20d968;
                }
                if (uVar21 != 0) {
                  *(undefined4 *)(iStack_64 + 0xb8) = 1;
                  iVar10 = *(int *)(*(int *)(iVar18 + 0xcc) + *(int *)(iVar18 + 0xbc) * 8 + 4);
                  if (iVar10 != -1) {
                    do {
                      iVar13 = *(int *)(iVar18 + 0x74) + iVar10 * 0x10;
                      if (*(int *)(iVar18 + 0xbc) != *(int *)(iVar13 + 4)) break;
                      if (*(uint *)(*(int *)(iVar18 + 0x74) + iVar10 * 0x10) == uStack_84) {
                        if (-1 < iVar10) goto LAB_0c20e4d0;
                        break;
                      }
                      iVar10 = *(int *)(iVar13 + 8);
                    } while (iVar10 != -1);
                  }
                  iVar10 = FUN_0c1d2998(*param_1,iVar18,uStack_84);
                  if (-1 < iVar10) {
                    iVar13 = *(int *)(iVar18 + 0x74) + iVar10 * 0x10;
                    *(byte *)(iVar13 + 0xc) = *(byte *)(iVar13 + 0xc) & 0x87 | 0x30;
                    *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(iVar18 + 0xbc);
                    *(undefined4 *)(iVar13 + 8) = *(undefined4 *)(iVar18 + 0xc0);
                    *(int *)(*(int *)(iVar18 + 0xcc) + *(int *)(iVar18 + 0xbc) * 8 + 4) = iVar10;
                    *(int *)(iVar18 + 0xc0) = iVar10;
                    iVar10 = *(int *)(iVar18 + 0x74) + iVar10 * 0x10;
                    *(byte *)(iVar10 + 0xc) = *(byte *)(iVar10 + 0xc) & 0xfc | 3;
                    FUN_0c1b3f50(param_1,0x50);
                    FUN_0c1b3f50(param_1,0x4d);
                    FUN_0c1b5770(param_1,uStack_84);
                    FUN_0c1b3f50(param_1,0xbb);
                    FUN_0c1b5770(param_1,uStack_84);
                    auStack_58[0] =
                         CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                    FUN_0c21a158(param_1[0x10] + 0x100,auStack_58,2);
                    goto LAB_0c20d968;
                  }
                  goto joined_r0x0c20e89e;
                }
                iVar10 = param_1[0x10];
                if (uStack_84 != 0) {
                  iVar13 = iVar10 + 0x100;
                  if (*(int *)(iVar10 + 0x11c) != param_1[1]) {
                    FUN_0c21a21c(iVar13,0xc0);
                    auStack_58[0] = param_1[1];
                    FUN_0c21a158(iVar13,auStack_58,4);
                    *(int *)(iVar10 + 0x11c) = param_1[1];
                  }
                  puStack_6c = auStack_58;
                  *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
                  FUN_0c21a21c(iVar13,0x54);
                  if (0xd3 < (int)uStack_84) {
                    piVar6 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uStack_84 * 4);
                    *piVar6 = *piVar6 + 1;
                  }
                  auStack_58[0] = uStack_84;
                  FUN_0c21a158(param_1[0x10] + 0x100,puStack_6c,4);
                  FUN_0c21a21c(param_1[0x10] + 0x100,0);
                  goto LAB_0c20d968;
                }
                iVar13 = iVar10 + 0x100;
                if (*(int *)(iVar10 + 0x11c) != param_1[1]) {
                  FUN_0c21a21c(iVar13,0xc0);
                  auStack_58[0] = param_1[1];
                  FUN_0c21a158(iVar13,auStack_58,4);
                  *(int *)(iVar10 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
                FUN_0c21a21c(iVar13,0x55);
                FUN_0c21a21c(param_1[0x10] + 0x100,0);
                if (iVar12 == 0) goto LAB_0c20d978;
LAB_0c20dc66:
                uVar7 = 0;
LAB_0c20dc6c:
                iVar12 = param_1[0x10];
                iVar10 = iVar12 + 0x100;
                if (*(int *)(iVar12 + 0x11c) != param_1[1]) {
                  FUN_0c21a21c(iVar10,0xc0);
                  auStack_58[0] = param_1[1];
                  FUN_0c21a158(iVar10,auStack_58,4);
                  *(int *)(iVar12 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(iVar12 + 0x104);
                FUN_0c21a21c(iVar10,0x1b);
                uVar19 = uVar7;
              }
              else {
                if (uStack_68 - 0x3d < 2) {
LAB_0c20e86e:
                  FUN_0c202220(param_1,0x2cb3cbb4);
                  goto LAB_0c20db7c;
                }
                uStack_84 = uVar7;
                if (uVar21 != 0) {
                  iVar10 = *(int *)(*(int *)(iVar18 + 0xcc) + *(int *)(iVar18 + 0xbc) * 8 + 4);
                  if (iVar10 != -1) {
                    do {
                      iVar13 = *(int *)(iVar18 + 0x74) + iVar10 * 0x10;
                      if (*(int *)(iVar18 + 0xbc) != *(int *)(iVar13 + 4)) break;
                      if (*(uint *)(*(int *)(iVar18 + 0x74) + iVar10 * 0x10) == uStack_68) {
                        if (-1 < iVar10) goto LAB_0c20e4d0;
                        break;
                      }
                      iVar10 = *(int *)(iVar13 + 8);
                    } while (iVar10 != -1);
                  }
                  iVar10 = FUN_0c1d349c(*param_1,iVar18,uStack_68,5);
                  if (iVar10 < 0) goto joined_r0x0c20e89e;
                  iVar10 = *(int *)(iVar18 + 0x74) + iVar10 * 0x10;
                  *(byte *)(iVar10 + 0xc) = *(byte *)(iVar10 + 0xc) & 0xfc | 3;
                  FUN_0c1b3f50(param_1,5);
                  FUN_0c1b5770(param_1,uVar7);
                  FUN_0c1b3f50(param_1,0xbb);
                  FUN_0c1b5770(param_1,uVar7);
                  auStack_58[0] =
                       CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                  FUN_0c21a158(param_1[0x10] + 0x100,auStack_58,2);
                }
                if ((aiStack_48[iVar12 * 4] == 0) &&
                   (iVar10 = FUN_0c1da5b8(param_1,(int)piStack_80 + uVar19), iVar10 != 0))
                goto joined_r0x0c20e89e;
                if (uVar7 == 0) {
                  FUN_0c12a8bc(auStack_58,0x10,0x2cb76660,aiStack_48[iVar12 * 4 + 1]);
                  uStack_84 = FUN_0c1de4c0(iVar9,iVar12 + 0x76,auStack_58);
                  if (uStack_84 == 0) goto LAB_0c20db7c;
                  iVar10 = FUN_0c2046cc(param_1,iVar18,uStack_84,2);
                  if (iVar10 < 0) goto joined_r0x0c20e89e;
                  iVar13 = param_1[0x10];
                  iVar10 = iVar13 + 0x100;
                  if (*(int *)(iVar13 + 0x11c) != param_1[1]) {
                    FUN_0c21a21c(iVar10,0xc0);
                    auStack_58[0] = param_1[1];
                    FUN_0c21a158(iVar10,auStack_58,4);
                    *(int *)(iVar13 + 0x11c) = param_1[1];
                  }
                  puStack_6c = auStack_58;
                  *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
                  FUN_0c21a21c(iVar10,0x70);
                  iVar13 = param_1[0x10];
                  iVar10 = iVar13 + 0x100;
                  if (*(int *)(iVar13 + 0x11c) != param_1[1]) {
                    FUN_0c21a21c(iVar10,0xc0);
                    auStack_58[0] = param_1[1];
                    FUN_0c21a158(iVar10,puStack_6c,4);
                    *(int *)(iVar13 + 0x11c) = param_1[1];
                  }
                  *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
                  FUN_0c21a21c(iVar10,0xbb);
                  if (0xd3 < (int)uStack_84) {
                    piVar6 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uStack_84 * 4);
                    *piVar6 = *piVar6 + 1;
                  }
                  auStack_58[0] = uStack_84;
                  FUN_0c21a158(param_1[0x10] + 0x100,puStack_6c,4);
                  auStack_58[0] =
                       CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                  FUN_0c21a158(param_1[0x10] + 0x100,puStack_6c,2);
                }
                else {
                  uStack_84 = 0;
                }
                puStack_6c = auStack_58;
                iVar13 = aiStack_48[iVar12 * 4];
                param_1[0x10] = iVar13;
                iVar10 = iVar13 + 0x100;
                if (*(int *)(iVar13 + 0x11c) != param_1[1]) {
                  FUN_0c21a21c(iVar10,0xc0);
                  auStack_58[0] = param_1[1];
                  FUN_0c21a158(iVar10,puStack_6c,4);
                  *(int *)(iVar13 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
                FUN_0c21a21c(iVar10,0xb6);
                auStack_58[0] = 8;
                FUN_0c21a158(param_1[0x10] + 0x100,puStack_6c,4);
                auStack_58[0] = auStack_58[0] & 0xffff0000;
                FUN_0c21a158(param_1[0x10] + 0x100,puStack_6c,2);
                if (uVar7 == 0) {
                  FUN_0c1b3f50(param_1,0xb6);
                  auStack_58[0] = uStack_84;
                  if ((int)uStack_84 < 0xd4) {
                    FUN_0c21a158(param_1[0x10] + 0x100,puStack_6c,4);
                    auStack_58[0] =
                         CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                    FUN_0c21a158(param_1[0x10] + 0x100,puStack_6c,2);
                    aiStack_48[iVar12 * 4 + 1] = aiStack_48[iVar12 * 4 + 1] + 1;
                  }
                  else {
                    piVar6 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uStack_84 * 4);
                    *piVar6 = *piVar6 + 1;
                    FUN_0c21a158(param_1[0x10] + 0x100,puStack_6c,4);
                    auStack_58[0] =
                         CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                    FUN_0c21a158(param_1[0x10] + 0x100,puStack_6c,2);
                    aiStack_48[iVar12 * 4 + 1] = aiStack_48[iVar12 * 4 + 1] + 1;
                    FUN_0c1b64b4(*(undefined4 *)(iVar9 + 0x10),uStack_84);
                  }
                }
                else if (uVar21 != 0) {
                  FUN_0c1b3f50(param_1,0xb6);
                  FUN_0c1b5770(param_1,uVar7);
                  auStack_58[0] =
                       CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                  FUN_0c21a158(param_1[0x10] + 0x100,puStack_6c,2);
                }
                if (param_1[4] == 0x3d) {
                  iVar10 = FUN_0c20305c(param_1);
                  uStack_84 = uVar7;
                  if ((iVar10 != 0) || (iVar10 = FUN_0c20ae9c(param_1,1), iVar10 != 0))
                  goto joined_r0x0c20e89e;
                }
                else {
                  iVar10 = param_1[0x10];
                  iVar13 = iVar10 + 0x100;
                  if (*(int *)(iVar10 + 0x11c) != param_1[1]) {
                    FUN_0c21a21c(iVar13,0xc0);
                    auStack_58[0] = param_1[1];
                    FUN_0c21a158(iVar13,puStack_6c,4);
                    *(int *)(iVar10 + 0x11c) = param_1[1];
                  }
                  *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
                  FUN_0c21a21c(iVar13,6);
                }
                if (uVar21 == 0) {
                  if (uVar7 == 0) {
                    FUN_0c1b70a0(param_1);
                    FUN_0c1b3f50(param_1,0x51);
                    FUN_0c1b3f50(param_1,0xe);
                  }
                  else {
                    FUN_0c1b7140(param_1,uVar7);
                    FUN_0c1b3f50(param_1,0x4c);
                    if (0xd3 < (int)uVar7) {
                      piVar6 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar7 * 4);
                      *piVar6 = *piVar6 + 1;
                    }
                    auStack_58[0] = uVar7;
                    FUN_0c21a158(param_1[0x10] + 0x100,puStack_6c,4);
                  }
                }
                else {
                  FUN_0c1b70a0(param_1);
                  FUN_0c1b3f50(param_1,0x46);
                }
                param_1[0x10] = *(int *)(param_1[0x10] + 4);
                iVar10 = param_1[4];
                if (iVar10 != 0x3b) {
                  if ((((iVar10 == -0x56) || (iVar10 == 0x7d)) || (param_1[0xc] != 0)) ||
                     (iVar10 = FUN_0c202220(param_1,0x2cb3bf24,0x3b), uStack_84 = uVar7, iVar10 == 0))
                  goto LAB_0c20d968;
                  goto joined_r0x0c20e89e;
                }
                iVar10 = FUN_0c20305c(param_1);
                uStack_84 = uVar7;
                if (iVar10 != 0) goto joined_r0x0c20e89e;
LAB_0c20d968:
                uVar19 = uVar7;
                if (iVar12 != 0) goto LAB_0c20dc6c;
              }
              if ((0xd3 < (int)uVar19) &&
                 (piVar6 = *(int **)(*(int *)(*(int *)(iVar9 + 0x10) + 0x38) + uVar19 * 4),
                 iVar12 = *piVar6 + -1, *piVar6 = iVar12, iVar12 < 1)) {
                FUN_0c1b3ab0();
              }
            }
            else {
              iVar12 = 0;
              uVar19 = 0;
              puStack_6c = (uint *)param_1[6];
LAB_0c20dbc8:
              uVar4 = FUN_0c20b810(param_1,&uStack_68,1,0,1);
              uVar7 = uStack_68;
              uStack_84 = uVar7;
              if ((int)uVar4 < 0) goto joined_r0x0c20e89e;
              uVar21 = uVar4 & 0x10;
              uVar4 = uVar4 & 0xffffffef;
              if (uStack_68 == 0x3e) {
                if (iVar12 != 0) {
                  uVar19 = 0x10;
                  goto LAB_0c20dbfa;
                }
                if (uVar4 != 0) goto LAB_0c20e87e;
                if (param_1[4] != 0x28) goto LAB_0c20e86e;
LAB_0c20e038:
                if (iStack_60 == 0) {
                  iVar10 = iStack_90 + 7;
                  uStack_84 = 0x3e;
                  uVar7 = 0;
                  iVar12 = 0;
                  uVar19 = 0;
                  goto LAB_0c20dcc6;
                }
                FUN_0c202220(param_1,0x2cb3cbc8);
                goto LAB_0c20db7c;
              }
              if (uStack_68 == 0x3d) {
                if (iVar12 != 0) goto LAB_0c20e87e;
                uVar19 = 0;
              }
              else if (uStack_68 == 0x7a) {
LAB_0c20e87e:
                FUN_0c202220(param_1,0x2cb3cba0);
                goto LAB_0c20db7c;
              }
LAB_0c20dbfa:
              uVar14 = uVar4 - 2;
              if (1 < uVar14) {
                if (uVar4 == 0) {
                  iVar10 = param_1[4];
                  goto LAB_0c20d790;
                }
                if (2 < uVar4 - 4) goto LAB_0c20dd8a;
                iVar10 = 6;
                uVar7 = uVar4 - 3 & 0xff;
                uStack_84 = uStack_68;
                goto LAB_0c20dcc6;
              }
              if (uVar21 != 0) {
                iVar10 = *(int *)(*(int *)(iVar18 + 0xcc) + *(int *)(iVar18 + 0xbc) * 8 + 4);
                if (iVar10 != -1) {
                  do {
                    iVar13 = *(int *)(iVar18 + 0x74) + iVar10 * 0x10;
                    if (*(int *)(iVar18 + 0xbc) != *(int *)(iVar13 + 4)) break;
                    if (uStack_68 == *(uint *)(*(int *)(iVar18 + 0x74) + iVar10 * 0x10)) {
                      if (-1 < iVar10) {
                        uVar21 = ((uint)*(byte *)(iVar13 + 0xc) << 0x19) >> 0x1c;
                        if ((uVar21 - 5 < 2) || (uVar21 == 9)) goto LAB_0c20e4d0;
                        if (uVar4 == 2) {
                          uVar8 = 7;
                        }
                        else {
                          uVar8 = 8;
                        }
                        if (uVar8 == uVar21) goto LAB_0c20e4d0;
                        *(byte *)(iVar13 + 0xc) = *(byte *)(iVar13 + 0xc) & 0x87 | 0x48;
                        goto LAB_0c20de04;
                      }
                      break;
                    }
                    iVar10 = *(int *)(iVar13 + 8);
                  } while (iVar10 != -1);
                }
                iVar10 = FUN_0c1d349c(*param_1,iVar18,uStack_68,uVar4 + 5 & 0xff);
                if (iVar10 < 0) goto joined_r0x0c20e89e;
                iVar10 = *(int *)(iVar18 + 0x74) + iVar10 * 0x10;
                *(byte *)(iVar10 + 0xc) = *(byte *)(iVar10 + 0xc) & 0xfc | 3;
LAB_0c20de04:
                if (aiStack_48[iVar12 * 4 + 2] == 0) {
                  iVar10 = aiStack_48[iVar12 * 4];
                  if (iVar10 == 0) {
                    iVar10 = FUN_0c1da5b8(param_1,(int)piStack_80 + uVar19);
                    if (iVar10 != 0) goto joined_r0x0c20e89e;
                    iVar10 = aiStack_48[iVar12 * 4];
                  }
                  *(undefined1 *)(*(int *)(iVar10 + 0x100) + aiStack_48[iVar12 * 4 + 3]) = 10;
                  aiStack_48[iVar12 * 4 + 2] = 1;
                }
                iVar10 = FUN_0c2076d4(param_1,uVar4 + 2 & 0xff,0,puStack_6c,param_1[5],0,&iStack_5c)
                ;
                if (iVar10 != 0) goto joined_r0x0c20e89e;
                *(undefined4 *)(iStack_5c + 0xb8) = 1;
                iVar10 = param_1[0x10];
                iVar13 = iVar10 + 0x100;
                if (*(int *)(iVar10 + 0x11c) != param_1[1]) {
                  FUN_0c21a21c(iVar13,0xc0);
                  auStack_58[0] = param_1[1];
                  FUN_0c21a158(iVar13,auStack_58,4);
                  *(int *)(iVar10 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
                FUN_0c21a21c(iVar13,0x50);
                iVar10 = param_1[0x10];
                iVar13 = iVar10 + 0x100;
                if (*(int *)(iVar10 + 0x11c) != param_1[1]) {
                  FUN_0c21a21c(iVar13,0xc0);
                  auStack_58[0] = param_1[1];
                  FUN_0c21a158(iVar13,auStack_58,4);
                  *(int *)(iVar10 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
                FUN_0c21a21c(iVar13,0xbb);
                if (uVar14 == 0) {
                  if (0xd3 < (int)uVar7) {
                    piVar6 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar7 * 4);
                    *piVar6 = *piVar6 + 1;
                  }
                  auStack_58[0] = uVar7;
                  FUN_0c21a158(param_1[0x10] + 0x100,auStack_58,4);
                }
                else {
                  uVar19 = FUN_0c1de4c0(iVar9,uVar7,0x2cb3b808);
                  if (uVar19 == 0) goto joined_r0x0c20e89e;
                  if (0xd3 < (int)uVar19) {
                    piVar6 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar19 * 4);
                    *piVar6 = *piVar6 + 1;
                  }
                  auStack_58[0] = uVar19;
                  FUN_0c21a158(param_1[0x10] + 0x100,auStack_58,4);
                  iVar10 = FUN_0c1d2998(*param_1,iVar18,uVar19);
                  if (iVar10 < 0) {
                    if (0xd3 < (int)uVar19) {
                      FUN_0c1b64b4(*(undefined4 *)(iVar9 + 0x10),uVar19);
                    }
                    goto joined_r0x0c20e89e;
                  }
                  iVar13 = *(int *)(iVar18 + 0x74) + iVar10 * 0x10;
                  *(byte *)(iVar13 + 0xc) = *(byte *)(iVar13 + 0xc) & 0x87 | 0x40;
                  *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(iVar18 + 0xbc);
                  *(undefined4 *)(iVar13 + 8) = *(undefined4 *)(iVar18 + 0xc0);
                  *(int *)(*(int *)(iVar18 + 0xcc) + *(int *)(iVar18 + 0xbc) * 8 + 4) = iVar10;
                  *(int *)(iVar18 + 0xc0) = iVar10;
                  iVar10 = *(int *)(iVar18 + 0x74) + iVar10 * 0x10;
                  *(byte *)(iVar10 + 0xc) = *(byte *)(iVar10 + 0xc) & 0xfc | 3;
                  if (0xd3 < (int)uVar19) {
                    FUN_0c1b64b4(*(undefined4 *)(iVar9 + 0x10),uVar19);
                  }
                }
                puStack_6c = auStack_58;
                auStack_58[0] =
                     CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                FUN_0c21a158(param_1[0x10] + 0x100,puStack_6c,2);
                goto LAB_0c20d968;
              }
              uVar14 = uVar14 & 0xff;
              iVar10 = FUN_0c2076d4(param_1,uVar14 + 4 & 0xff,0,puStack_6c,param_1[5],0,&iStack_5c);
              if (iVar10 != 0) goto joined_r0x0c20e89e;
              iVar10 = param_1[0x10];
              if (uVar7 != 0) {
                iVar13 = iVar10 + 0x100;
                if (*(int *)(iVar10 + 0x11c) != param_1[1]) {
                  FUN_0c21a21c(iVar13,0xc0);
                  auStack_58[0] = param_1[1];
                  FUN_0c21a158(iVar13,auStack_58,4);
                  *(int *)(iVar10 + 0x11c) = param_1[1];
                }
                puStack_6c = auStack_58;
                *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
                FUN_0c21a21c(iVar13,0x54);
                if (0xd3 < (int)uVar7) {
                  piVar6 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar7 * 4);
                  *piVar6 = *piVar6 + 1;
                }
                auStack_58[0] = uVar7;
                FUN_0c21a158(param_1[0x10] + 0x100,puStack_6c,4);
                FUN_0c21a21c(param_1[0x10] + 0x100,uVar14 + 1 & 0xff);
                goto LAB_0c20d968;
              }
              iVar13 = iVar10 + 0x100;
              if (*(int *)(iVar10 + 0x11c) != param_1[1]) {
                FUN_0c21a21c(iVar13,0xc0);
                auStack_58[0] = param_1[1];
                FUN_0c21a158(iVar13,auStack_58,4);
                *(int *)(iVar10 + 0x11c) = param_1[1];
              }
              *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
              FUN_0c21a21c(iVar13,0x55);
              FUN_0c21a21c(param_1[0x10] + 0x100,uVar14 + 1 & 0xff);
              if (iVar12 != 0) goto LAB_0c20dc66;
            }
LAB_0c20d978:
            uStack_68 = 0;
LAB_0c20d97c:
            iVar12 = param_1[4];
            if (iVar12 == 0x7d) goto code_r0x0c20d984;
            goto LAB_0c20d75c;
          }
        }
      }
      goto LAB_0c20db7c;
    }
    if (param_1[10] == 0) {
      iStack_94 = param_1[8];
      iStack_7c = iStack_94;
      if (iStack_94 < 0xd4) {
        iVar3 = FUN_0c20305c(param_1);
        if (iVar3 == 0) {
          if (param_2 == 0) {
            if (iStack_94 == 0) goto LAB_0c20dbb0;
            goto LAB_0c20d620;
          }
LAB_0c20e0b2:
          iStack_94 = 0;
          FUN_0c1d1f64(param_1);
          iVar3 = param_1[4];
          goto joined_r0x0c20d62a;
        }
      }
      else {
        piVar6 = *(int **)(*(int *)(*(int *)(iVar9 + 0x10) + 0x38) + iStack_94 * 4);
        *piVar6 = *piVar6 + 1;
        iVar3 = FUN_0c20305c(param_1);
        if (iVar3 == 0) {
          if (param_2 == 0) {
            FUN_0c1b4a74(*(undefined4 *)(iVar9 + 0x10),iStack_94);
            goto LAB_0c20d620;
          }
          goto LAB_0c20e0b2;
        }
        FUN_0c1b64b4(*(undefined4 *)(iVar9 + 0x10),iStack_94);
      }
    }
    else {
      FUN_0c204498(param_1);
    }
  }
  goto LAB_0c20db94;
LAB_0c20e4d0:
  FUN_0c202220(param_1,0x2cb3cbf4);
  goto joined_r0x0c20e89e;
code_r0x0c20d984:
  if (iStack_60 == 0) {
LAB_0c20e7de:
    if (iStack_90 != 0) {
      uVar19 = 0x2cb3cb5c;
    }
    iVar12 = param_1[5];
    iVar10 = param_1[6];
    if (iStack_90 != 0) {
      uVar20 = 8;
    }
    else {
      uVar19 = 0x2cb3cb78;
      uVar20 = 7;
    }
    iVar11 = param_1[1];
    param_1[0xe] = uVar19;
    iVar13 = func_0x0c4c85b0(uVar19);
    iVar16 = param_1[0xf];
    param_1[0xf] = iVar13 + uVar19;
    iVar17 = param_1[0xc];
    iVar13 = FUN_0c20305c(param_1);
    if (iVar13 == 0) {
      iVar13 = FUN_0c2076d4(param_1,uVar20,0,uVar19,iVar12,0,&iStack_60);
      param_1[2] = iVar12;
      param_1[0xf] = iVar16;
      param_1[5] = iVar11;
      param_1[0xe] = iVar10;
      param_1[0xc] = iVar17;
      iVar12 = FUN_0c20305c(param_1);
      uStack_84 = uStack_68;
      if (iVar13 == 0 && iVar12 == 0) goto LAB_0c20d99c;
    }
    else {
      param_1[0xf] = iVar16;
      param_1[5] = iVar11;
      param_1[2] = iVar12;
      param_1[0xe] = iVar10;
      param_1[0xc] = iVar17;
      FUN_0c20305c(param_1);
      uStack_84 = uStack_68;
    }
  }
  else {
LAB_0c20d99c:
    iVar12 = iStack_60;
    *(undefined4 *)(*(int *)(iVar18 + 0x100) + iVar15) = *(undefined4 *)(iStack_60 + 8);
    bVar2 = *(byte *)(iVar18 + 0x6e);
    if ((bVar2 & 2) == 0) {
      (**(code **)(*(int *)(iVar9 + 0x10) + 4))
                (*(int *)(iVar9 + 0x10) + 0x10,*(undefined4 *)(iStack_60 + 0x18c));
      iVar10 = param_1[0xe] - iVar5;
      *(int *)(iVar12 + 400) = iVar10;
      iVar15 = (*(code *)**(undefined4 **)(iVar9 + 0x10))
                         (*(undefined4 **)(iVar9 + 0x10) + 4,iVar10 + 1);
      if (iVar15 == 0) {
        FUN_0c1cfe3c(iVar9);
        *(undefined4 *)(iVar12 + 0x18c) = 0;
        uStack_84 = uStack_68;
        goto joined_r0x0c20e89e;
      }
      func_0x0c4c8db0(iVar15,iVar5,iVar10);
      *(byte *)(iVar15 + iVar10) = bVar2 & 2;
      *(int *)(iVar12 + 0x18c) = iVar15;
    }
    iVar5 = FUN_0c20305c(param_1);
    uStack_84 = uStack_68;
    if ((iVar5 == 0) &&
       (iVar5 = FUN_0c2046cc(param_1,iVar18,0x78,2), uStack_84 = uStack_68, -1 < iVar5)) {
      if (aiStack_48[0] == 0) {
        FUN_0c1b3f50(param_1,6);
      }
      else {
        FUN_0c1d0d48(param_1,piStack_80);
      }
      FUN_0c1b3f50(param_1,0xbb);
      auStack_58[0] = 0x78;
      FUN_0c21a158(param_1[0x10] + 0x100,auStack_58,4);
      auStack_58[0] = CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
      FUN_0c21a158(param_1[0x10] + 0x100,auStack_58,2);
      FUN_0c1b3f50(param_1,0xe);
      if (iStack_38 != 0) {
        FUN_0c1b3f50(param_1,0x11);
        FUN_0c1d0d48(param_1,aiStack_48 + 4);
        FUN_0c1b3f50(param_1,0x24);
        auStack_58[0] = auStack_58[0] & 0xffff0000;
        FUN_0c21a158(param_1[0x10] + 0x100,auStack_58,2);
        FUN_0c1b3f50(param_1,0xe);
      }
      uVar20 = 0;
      if (iStack_7c == 0) {
        FUN_0c1b62cc(param_1);
        FUN_0c1b62cc(param_1);
        if (iStack_94 == 0) {
          FUN_0c1b3f50(param_1,0xbf);
          auStack_58[0] = (*(int *)(iVar18 + 0x118) + 1) - iVar3;
          FUN_0c21a158(param_1[0x10] + 0x100,auStack_58,4);
          if (param_3 == 0) goto LAB_0c20db98;
LAB_0c20dad6:
          iVar3 = iStack_94;
          if (param_3 != 1) {
            iVar3 = 0x16;
          }
          iVar3 = FUN_0c202278(*param_1,param_1,*(undefined4 *)(iVar18 + 0x194),iStack_94,iVar3,0);
          uStack_84 = uStack_68;
          if (iVar3 == 0) goto joined_r0x0c20e89e;
        }
        else {
LAB_0c20e6e2:
          iVar3 = FUN_0c2046cc(param_1,iVar18,iStack_94,1);
          uStack_84 = uStack_68;
          if (iVar3 < 0) goto joined_r0x0c20e89e;
          FUN_0c1b3f50(param_1,0xbb);
          FUN_0c1b5770(param_1,iStack_94);
          auStack_58[0] = CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(iVar18 + 0xbc));
          FUN_0c21a158(param_1[0x10] + 0x100,auStack_58,2);
          if (param_3 != 0) goto LAB_0c20dad6;
        }
        if (0xd3 < iStack_7c) goto LAB_0c20e6d4;
      }
      else {
        FUN_0c1b3f50(param_1,0x11);
        FUN_0c1b3f50(param_1,0xbb);
        FUN_0c1b5770(param_1,iStack_7c);
        auStack_58[0] = CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(iVar18 + 0xbc));
        FUN_0c21a158(param_1[0x10] + 0x100,auStack_58,2);
        FUN_0c1b62cc(param_1);
        FUN_0c1b62cc(param_1);
        if (iStack_94 != 0) goto LAB_0c20e6e2;
        if (param_3 != 0) goto LAB_0c20dad6;
        if (iStack_7c < 0xd4) goto LAB_0c20db98;
LAB_0c20e6d4:
        FUN_0c1b64b4(*(undefined4 *)(iVar9 + 0x10),iStack_7c);
      }
      if (0xd3 < iStack_94) {
        FUN_0c1b64b4(*(undefined4 *)(iVar9 + 0x10),iStack_94);
      }
      goto LAB_0c20db98;
    }
  }
joined_r0x0c20e89e:
  if (0xd3 < (int)uStack_84) {
    FUN_0c1b64b4(*(undefined4 *)(iVar9 + 0x10),uStack_84);
  }
LAB_0c20db7c:
  if (0xd3 < iStack_7c) {
    FUN_0c1b64b4(*(undefined4 *)(iVar9 + 0x10),iStack_7c);
  }
  if (0xd3 < iStack_94) {
    FUN_0c1b64b4(*(undefined4 *)(iVar9 + 0x10),iStack_94);
  }
LAB_0c20db94:
  uVar20 = 0xffffffff;
LAB_0c20db98:
  *(byte *)(iVar18 + 0x6e) = bVar1;
  return uVar20;
}


