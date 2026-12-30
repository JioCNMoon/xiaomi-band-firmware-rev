// FUN_0c20bf6c @ 0xc20bf6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c20bf6c(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                int param_6)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iStack_6c;
  undefined4 uStack_64;
  int iStack_60;
  int *piStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = *param_2;
  iVar6 = param_2[1];
  param_2 = param_2 + 5;
  uStack_64 = 0;
  if (param_5 == 0xffffffff) {
    FUN_0c203e7c(param_1,&uStack_50,0);
    param_5 = uStack_50 & 2;
  }
  puVar11 = (undefined4 *)param_1[0x10];
  iVar13 = puVar11[0x4b];
  iVar7 = iVar13 + 1;
  if ((int)puVar11[0x4a] < iVar7) {
    iVar13 = FUN_0c1d05bc(*puVar11,puVar11 + 0x49,0x14,puVar11 + 0x4a,iVar7);
    if (iVar13 == 0) {
      iVar13 = puVar11[0x4b];
      iVar7 = iVar13 + 1;
      goto LAB_0c20bfa0;
    }
    iVar7 = -0x14;
    iVar13 = -1;
  }
  else {
LAB_0c20bfa0:
    puVar11[0x4b] = iVar7;
    iVar8 = puVar11[0x49] + iVar13 * 0x14;
    iVar7 = iVar13 * 0x14;
    *(undefined4 *)(puVar11[0x49] + iVar7) = 0;
    *(undefined4 *)(iVar8 + 4) = 0xffffffff;
    *(undefined4 *)(iVar8 + 8) = 0xffffffff;
    *(undefined4 *)(iVar8 + 0x10) = 0;
    *(undefined4 *)(iVar8 + 0xc) = 0xffffffff;
  }
  puVar11 = (undefined4 *)param_1[0x10];
  iStack_6c = puVar11[0x4b];
  iVar8 = iStack_6c + 1;
  if ((int)puVar11[0x4a] < iVar8) {
    iVar8 = FUN_0c1d05bc(*puVar11,puVar11 + 0x49,0x14,puVar11 + 0x4a,iVar8);
    if (iVar8 == 0) {
      iStack_6c = puVar11[0x4b];
      iVar8 = iStack_6c + 1;
      goto LAB_0c20bfe0;
    }
    iStack_6c = -1;
  }
  else {
LAB_0c20bfe0:
    puVar11[0x4b] = iVar8;
    iVar8 = puVar11[0x49] + iStack_6c * 0x14;
    *(undefined4 *)(puVar11[0x49] + iStack_6c * 0x14) = 0;
    *(undefined4 *)(iVar8 + 4) = 0xffffffff;
    *(undefined4 *)(iVar8 + 8) = 0xffffffff;
    *(undefined4 *)(iVar8 + 0x10) = 0;
    *(undefined4 *)(iVar8 + 0xc) = 0xffffffff;
  }
  iVar8 = param_1[0x10];
  iVar12 = *(int *)(iVar8 + 0x104);
  if (iVar6 == 0) {
    FUN_0c1d12ac(param_1,0x6b,iVar13);
    FUN_0c1b58cc(param_1,iStack_6c);
    iVar8 = param_1[0x10];
    iVar15 = iVar8 + 0x100;
    if (*(int *)(iVar8 + 0x11c) != param_1[1]) {
      FUN_0c21a21c(iVar15,0xc0);
      piStack_48 = (int *)param_1[1];
      FUN_0c21a158(iVar15,&piStack_48,4);
      *(int *)(iVar8 + 0x11c) = param_1[1];
    }
    *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
    FUN_0c21a21c(iVar15,0x11);
  }
  else {
    iVar14 = iVar8 + 0x100;
    iVar15 = iVar12;
    if (*(int *)(iVar8 + 0x11c) != param_1[1]) {
      FUN_0c21a21c(iVar14,0xc0);
      piStack_48 = (int *)param_1[1];
      FUN_0c21a158(iVar14,&piStack_48,4);
      *(int *)(iVar8 + 0x11c) = param_1[1];
      iVar15 = *(int *)(iVar8 + 0x104);
    }
    *(int *)(iVar8 + 0x118) = iVar15;
    FUN_0c21a21c(iVar14,0x11);
    iVar8 = param_1[0x10];
    iVar15 = iVar8 + 0x100;
    if (*(int *)(iVar8 + 0x11c) != param_1[1]) {
      FUN_0c21a21c(iVar15,0xc0);
      piStack_48 = (int *)param_1[1];
      FUN_0c21a158(iVar15,&piStack_48,4);
      *(int *)(iVar8 + 0x11c) = param_1[1];
    }
    *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
    FUN_0c21a21c(iVar15,6);
    iVar8 = param_1[0x10];
    iVar15 = iVar8 + 0x100;
    if (*(int *)(iVar8 + 0x11c) != param_1[1]) {
      FUN_0c21a21c(iVar15,0xc0);
      piStack_48 = (int *)param_1[1];
      FUN_0c21a158(iVar15,&piStack_48,4);
      *(int *)(iVar8 + 0x11c) = param_1[1];
    }
    *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
    FUN_0c21a21c(iVar15,0xab);
    FUN_0c1d12ac(param_1,0x6a,iVar13);
    FUN_0c1b58cc(param_1,iStack_6c);
  }
  iVar8 = *(int *)(param_1[0x10] + 0x104);
  if (param_1[4] != 0x7b) {
    if (param_1[4] != 0x5b) {
      iVar4 = FUN_0c202220(param_1,0x2cb3cac4);
      return iVar4;
    }
    piVar2 = (int *)FUN_0c20305c(param_1);
    if (piVar2 != (int *)0x0) {
      return -1;
    }
    iVar15 = param_1[0x10];
    piStack_48 = *(int **)(iVar15 + 0x130);
    *(int ***)(iVar15 + 0x130) = &piStack_48;
    uStack_40 = 0xffffffffffffffff;
    uStack_38 = 0xffffffff00000002;
    uStack_30 = *(undefined4 *)(iVar15 + 0xbc);
    uStack_2c = 1;
    piStack_44 = piVar2;
    FUN_0c1b3f50(param_1,0x7d);
    bVar5 = param_2 == (int *)0xffffffcb || param_2 == (int *)0xffffffd3;
    if (param_2 == (int *)0x0) {
      while (uVar9 = param_1[4], uVar9 != 0x5d) {
        if (uVar9 == 0xffffffa5) {
          iVar15 = FUN_0c20305c(param_1);
          if (iVar15 != 0) {
            return -1;
          }
          uVar9 = param_1[4];
          if ((uVar9 == 0x2c) || (uVar9 == 0x5d)) {
LAB_0c20ca56:
            iVar4 = FUN_0c202220(param_1,0x2cb3ca58);
            return iVar4;
          }
          bVar1 = true;
LAB_0c20c85c:
          if ((uVar9 & 0xffffffdf) == 0x5b) {
            iVar15 = FUN_0c203e7c(param_1,&uStack_50,0);
            if (iVar15 == 0x2c) {
LAB_0c20c910:
              if (!bVar1) goto LAB_0c20cc1c;
              FUN_0c1d1aa4(param_1,0);
            }
            else {
              if (iVar15 != 0x3d) {
                if (iVar15 != 0x5d) goto LAB_0c20c864;
                goto LAB_0c20c910;
              }
              if (bVar1) {
LAB_0c20ccc2:
                iVar4 = FUN_0c202220(param_1,0x2cb3ca74);
                return iVar4;
              }
LAB_0c20cc1c:
              FUN_0c1b3f50(param_1,0x80);
              FUN_0c21a21c(param_1[0x10] + 0x100,0);
              FUN_0c1b3f50(param_1,0xe);
            }
            iVar15 = FUN_0c20bf70(param_1,0,iVar4,1,uStack_50 & 2,1);
            if (iVar15 < 0) {
              return -1;
            }
          }
          else {
LAB_0c20c864:
            piStack_5c = param_2;
            piStack_4c = param_2;
            iVar15 = FUN_0c208a38(param_1,2);
            if (iVar15 != 0) {
              return -1;
            }
            iVar15 = FUN_0c20418c(param_1,&iStack_58,&uStack_54,&piStack_5c,&uStack_64,&piStack_4c,0
                                  ,0x5b);
            if (iVar15 != 0) {
              return -1;
            }
            if (bVar1) {
              FUN_0c1d1aa4(param_1,piStack_4c);
            }
            else {
              FUN_0c1b3f50(param_1,0x80);
              FUN_0c21a21c(param_1[0x10] + 0x100,(uint)piStack_4c & 0xff);
              FUN_0c1b3f50(param_1,0xe);
              if (param_1[4] == 0x3d) {
                FUN_0c1b3f50(param_1,0x11);
                FUN_0c1b3f50(param_1,6);
                FUN_0c1b3f50(param_1,0xab);
                uVar3 = FUN_0c1d0f88(param_1,0x69);
                iVar15 = FUN_0c20305c(param_1);
                if (iVar15 != 0) {
LAB_0c20cdde:
                  iVar4 = *param_1;
LAB_0c20cc6a:
                  if (0xd3 < (int)piStack_5c) {
                    FUN_0c1b64b4(*(undefined4 *)(iVar4 + 0x10),piStack_5c);
                    return -1;
                  }
                  return -1;
                }
                FUN_0c1b3f50(param_1,0xe);
                iVar15 = FUN_0c20ae9c(param_1,1);
                if (iVar15 != 0) goto LAB_0c20cdde;
                if ((iStack_58 == 0xb6) || (iStack_58 == 0x3c)) {
                  FUN_0c1b7140(param_1,piStack_5c);
                }
                FUN_0c1b58cc(param_1,uVar3);
              }
            }
            FUN_0c1b724c(param_1,iStack_58,uStack_54,piStack_5c,uStack_64,1,bVar5);
          }
          iVar15 = param_1[4];
          if (iVar15 == 0x5d) break;
          if (bVar1) {
LAB_0c20cd5a:
            iVar4 = FUN_0c202220(param_1,0x2cb3caa0);
            return iVar4;
          }
        }
        else {
          if (uVar9 != 0x2c) {
            bVar1 = false;
            goto LAB_0c20c85c;
          }
          FUN_0c1b3f50(param_1,0x80);
          FUN_0c21a21c(param_1[0x10] + 0x100,0);
          FUN_0c1b3f50(param_1,0xe);
          FUN_0c1b3f50(param_1,0xe);
          iVar15 = param_1[4];
          if (iVar15 == 0x5d) break;
        }
        if (iVar15 == 0x2c) {
          iVar15 = FUN_0c20305c(param_1);
          if (iVar15 != 0) {
            return -1;
          }
        }
        else {
          iVar15 = FUN_0c202220(param_1,0x2cb3bf24,0x2c);
          if (iVar15 != 0) {
            return -1;
          }
        }
      }
    }
    else {
      while (uVar9 = param_1[4], uVar9 != 0x5d) {
        if (uVar9 == 0xffffffa5) {
          iVar15 = FUN_0c20305c(param_1);
          if (iVar15 != 0) {
            return -1;
          }
          uVar9 = param_1[4];
          if ((uVar9 == 0x2c) || (uVar9 == 0x5d)) goto LAB_0c20ca56;
          bVar1 = true;
LAB_0c20c628:
          if ((uVar9 & 0xffffffdf) == 0x5b) {
            iVar15 = FUN_0c203e7c(param_1,&uStack_50,0);
            if (iVar15 == 0x2c) {
LAB_0c20c714:
              if (!bVar1) goto LAB_0c20cc3a;
              FUN_0c1d1aa4(param_1,0);
            }
            else {
              if (iVar15 != 0x3d) {
                if (iVar15 != 0x5d) goto LAB_0c20c630;
                goto LAB_0c20c714;
              }
              if (bVar1) goto LAB_0c20ccc2;
LAB_0c20cc3a:
              FUN_0c1b3f50(param_1,0x80);
              FUN_0c21a21c(param_1[0x10] + 0x100,0);
              FUN_0c1b3f50(param_1,0xe);
            }
            iVar15 = FUN_0c20bf70(param_1,param_2,iVar4,1,uStack_50 & 2,1);
            if (iVar15 < 0) {
              return -1;
            }
          }
          else {
LAB_0c20c630:
            piStack_5c = piVar2;
            piStack_4c = piVar2;
            piStack_5c = (int *)FUN_0c205508(param_1,iVar4);
            if ((piStack_5c == (int *)0x0) ||
               (iVar15 = FUN_0c204b6c(param_1,piStack_5c,param_2), iVar15 != 0)) goto LAB_0c20cdde;
            iStack_58 = 0xb6;
            uStack_54 = *(undefined4 *)(param_1[0x10] + 0xbc);
            if (bVar1) {
              FUN_0c1d1aa4(param_1,piStack_4c);
            }
            else {
              FUN_0c1b3f50(param_1,0x80);
              FUN_0c21a21c(param_1[0x10] + 0x100,(uint)piStack_4c & 0xff);
              FUN_0c1b3f50(param_1,0xe);
              if (param_1[4] == 0x3d) {
                FUN_0c1b3f50(param_1,0x11);
                FUN_0c1b3f50(param_1,6);
                FUN_0c1b3f50(param_1,0xab);
                uVar3 = FUN_0c1d0f88(param_1,0x69);
                iVar15 = FUN_0c20305c(param_1);
                if (iVar15 != 0) goto LAB_0c20cdde;
                FUN_0c1b3f50(param_1,0xe);
                iVar15 = FUN_0c20ae9c(param_1,1);
                if (iVar15 != 0) goto LAB_0c20cdde;
                if ((iStack_58 == 0xb6) || (iStack_58 == 0x3c)) {
                  FUN_0c1b7140(param_1,piStack_5c);
                }
                FUN_0c1b58cc(param_1,uVar3);
              }
            }
            FUN_0c1b724c(param_1,iStack_58,uStack_54,piStack_5c,uStack_64,1,bVar5);
          }
          iVar15 = param_1[4];
          if (iVar15 == 0x5d) break;
          if (bVar1) goto LAB_0c20cd5a;
        }
        else {
          if (uVar9 != 0x2c) {
            bVar1 = false;
            goto LAB_0c20c628;
          }
          FUN_0c1b3f50(param_1,0x80);
          FUN_0c21a21c(param_1[0x10] + 0x100,0);
          FUN_0c1b3f50(param_1,0xe);
          FUN_0c1b3f50(param_1,0xe);
          iVar15 = param_1[4];
          if (iVar15 == 0x5d) break;
        }
        if (iVar15 == 0x2c) {
          iVar15 = FUN_0c20305c(param_1);
          if (iVar15 != 0) {
            return -1;
          }
        }
        else {
          iVar15 = FUN_0c202220(param_1,0x2cb3bf24,0x2c);
          if (iVar15 != 0) {
            return -1;
          }
        }
      }
    }
    FUN_0c1b3f50(param_1,0x83);
    *(undefined4 *)(param_1[0x10] + 0x130) = **(undefined4 **)(param_1[0x10] + 0x130);
    iVar4 = FUN_0c20305c(param_1);
    if (iVar4 != 0) {
      return -1;
    }
    goto LAB_0c20c25c;
  }
  iVar15 = FUN_0c20305c(param_1);
  if (iVar15 != 0) {
    return -1;
  }
  FUN_0c1b3f50(param_1,0x6f);
  if (param_5 == 0) {
    iVar15 = param_1[4];
    if (iVar15 != 0x7d) {
LAB_0c20c140:
      if (iVar15 == -0x5b) {
        if (param_5 == 0) {
          FUN_0c1cfd50(*param_1,0x2cb3ca14);
          return -1;
        }
        iVar15 = FUN_0c20305c(param_1);
        if (iVar15 != 0) {
          return -1;
        }
        if (param_2 == (int *)0x0) {
          iVar15 = FUN_0c208a38(param_1,2);
          if (iVar15 != 0) {
            return -1;
          }
          iVar15 = FUN_0c20418c(param_1,&iStack_58,&uStack_54,&piStack_5c,&uStack_64,&iStack_60,0,
                                0x7b);
          if (iVar15 != 0) {
            return -1;
          }
        }
        else {
          piStack_5c = (int *)FUN_0c205508(param_1,iVar4);
          if (piStack_5c == (int *)0x0) {
            return -1;
          }
          iStack_58 = 0xb6;
          uStack_64 = 0xffffffff;
          uStack_54 = *(undefined4 *)(param_1[0x10] + 0xbc);
          iStack_60 = 0;
        }
        if (param_1[4] == 0x7d) {
          iVar15 = param_1[0x10];
          iVar14 = iVar15 + 0x100;
          if (*(int *)(iVar15 + 0x11c) != param_1[1]) {
            FUN_0c21a21c(iVar14,0xc0);
            piStack_48 = (int *)param_1[1];
            FUN_0c21a158(iVar14,&piStack_48,4);
            *(int *)(iVar15 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar15 + 0x118) = *(undefined4 *)(iVar15 + 0x104);
          FUN_0c21a21c(iVar14,0xb);
          iVar15 = param_1[0x10];
          iVar14 = iVar15 + 0x100;
          if (*(int *)(iVar15 + 0x11c) != param_1[1]) {
            FUN_0c21a21c(iVar14,0xc0);
            piStack_48 = (int *)param_1[1];
            FUN_0c21a158(iVar14,&piStack_48,4);
            *(int *)(iVar15 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar15 + 0x118) = *(undefined4 *)(iVar15 + 0x104);
          FUN_0c21a21c(iVar14,0x53);
          FUN_0c21a21c(param_1[0x10] + 0x100,((iStack_60 + 2) * 0x20 | (iStack_60 + 1) * 4) & 0xfc);
          goto LAB_0c20c1e8;
        }
        FUN_0c202220(param_1,0x2cb3ca30);
        iVar4 = *param_1;
        goto LAB_0c20cc6a;
      }
      iVar15 = FUN_0c20b810(param_1,&piStack_4c,0,1,0);
      if (iVar15 < 0) {
        return -1;
      }
      iStack_58 = 0xb6;
      iVar14 = param_1[0x10];
      uStack_64 = 0xffffffff;
      uStack_54 = *(undefined4 *)(iVar14 + 0xbc);
      iStack_60 = 0;
      piStack_5c = (int *)0x0;
      if (iVar15 != 0) {
        if (iVar4 != 0) {
          if (0 < *(int *)(iVar14 + 0x88)) {
            iVar15 = 0;
            do {
              iVar10 = iVar15 * 0x10;
              iVar15 = iVar15 + 1;
              if (piStack_4c == *(int **)(*(int *)(iVar14 + 0x80) + iVar10)) goto LAB_0c20c6e8;
            } while (*(int *)(iVar14 + 0x88) != iVar15);
          }
          if (0 < *(int *)(iVar14 + 0x7c)) {
            iVar15 = 0;
            do {
              iVar10 = iVar15 * 0x10;
              iVar15 = iVar15 + 1;
              if (piStack_4c == *(int **)(*(int *)(iVar14 + 0x74) + iVar10)) goto LAB_0c20c6e8;
            } while (*(int *)(iVar14 + 0x7c) != iVar15);
          }
        }
        goto LAB_0c20c36c;
      }
      iVar15 = FUN_0c20305c(param_1);
      if (iVar15 != 0) goto LAB_0c20cc60;
      if (((param_1[4] & 0xffffffdfU) != 0x5b) ||
         ((uVar9 = FUN_0c203e7c(param_1,&uStack_50,0), uVar9 != 0x2c &&
          ((uVar9 & 0xffffffbf) != 0x3d)))) {
        if (piStack_4c == (int *)0x0) {
          FUN_0c1b3f50(param_1,0x71);
          if (param_5 != 0) {
            FUN_0c1b3f50(param_1,0x18);
            FUN_0c1b3f50(param_1,7);
            FUN_0c1b3f50(param_1,0x51);
            FUN_0c1b3f50(param_1,0x18);
          }
          FUN_0c1b3f50(param_1,0x12);
        }
        else {
          if (param_5 != 0) {
            FUN_0c1b3f50(param_1,0x1b);
            FUN_0c1b3f50(param_1,7);
            FUN_0c1b3f50(param_1,0x4c);
            FUN_0c1b5770(param_1,piStack_4c);
            FUN_0c1b3f50(param_1,0x1b);
          }
          FUN_0c1b3f50(param_1,0x11);
        }
        if (param_2 == (int *)0x0) {
          iVar15 = FUN_0c208a38(param_1,2);
          if (iVar15 != 0) goto LAB_0c20cc60;
          goto LAB_0c20c548;
        }
        piStack_5c = (int *)FUN_0c205508(param_1,iVar4);
        if (piStack_5c == (int *)0x0) goto LAB_0c20cc60;
        if (piStack_4c != (int *)0x0) goto LAB_0c20c5a0;
        FUN_0c1b3f50(param_1,0x47);
        goto LAB_0c20c3ca;
      }
      if (piStack_4c == (int *)0x0) {
        if (param_5 != 0) {
          FUN_0c1b3f50(param_1,0x70);
          FUN_0c1b3f50(param_1,0x18);
          FUN_0c1b3f50(param_1,7);
          FUN_0c1b3f50(param_1,0x51);
          FUN_0c1b3f50(param_1,0x18);
        }
        FUN_0c1b3f50(param_1,0x48);
      }
      else {
        if (param_5 != 0) {
          FUN_0c1b3f50(param_1,0x1b);
          FUN_0c1b3f50(param_1,7);
          FUN_0c1b3f50(param_1,0x4c);
          FUN_0c1b5770(param_1,piStack_4c);
          FUN_0c1b3f50(param_1,0x1b);
        }
        FUN_0c1b3f50(param_1,0x42);
        piStack_48 = piStack_4c;
        FUN_0c21a158(param_1[0x10] + 0x100,&piStack_48,4);
      }
      iVar15 = FUN_0c20bf70(param_1,param_2,iVar4,1,0xffffffff,1);
      if (iVar15 < 0) {
        return -1;
      }
      if (param_1[4] != 0x7d) {
        iVar15 = FUN_0c2051a0(param_1,0x2c);
        if (iVar15 != 0) {
          return -1;
        }
        goto LAB_0c20c230;
      }
      goto LAB_0c20c236;
    }
  }
  else {
    FUN_0c1b3f50(param_1,0xb);
    FUN_0c1b3f50(param_1,0x1b);
    iVar15 = param_1[4];
    if (iVar15 != 0x7d) goto LAB_0c20c140;
    FUN_0c1b3f50(param_1,0xe);
  }
LAB_0c20cb56:
  FUN_0c1b3f50(param_1,0xe);
LAB_0c20c250:
  iVar4 = FUN_0c20305c(param_1);
  if (iVar4 != 0) {
    return -1;
  }
LAB_0c20c25c:
  if ((param_1[4] == 0x3d) && (param_6 != 0)) {
    uVar3 = FUN_0c1d0f88(param_1,0x6b);
    iVar4 = FUN_0c20305c(param_1);
    if (iVar4 == 0) {
      FUN_0c1b58cc(param_1,iVar13);
      if (iVar6 != 0) {
        FUN_0c1b3f50(param_1,0xe);
      }
      iVar4 = FUN_0c20ae9c(param_1,1);
      if (iVar4 == 0) {
        FUN_0c1d12ac(param_1,0x6b,iStack_6c);
        FUN_0c1b58cc(param_1,uVar3);
        return param_6;
      }
    }
  }
  else {
    if (iVar6 != 0) {
      func_0x0c4c8980(*(int *)(param_1[0x10] + 0x100) + iVar12,0xb1,iVar8 - iVar12);
      *(int *)(*(int *)(param_1[0x10] + 0x124) + iVar7) =
           *(int *)(*(int *)(param_1[0x10] + 0x124) + iVar7) + -1;
      return 0;
    }
    FUN_0c202220(param_1,_FUN_0c20ce24);
  }
  return -1;
LAB_0c20c6e8:
  iVar15 = FUN_0c202220(param_1,0x2cb3c27c);
  if (iVar15 == 0) {
    iVar14 = param_1[0x10];
LAB_0c20c36c:
    if ((-1 < (int)((uint)*(byte *)(iVar14 + 0x6e) << 0x1f)) ||
       ((piStack_4c != (int *)0x3c && (piStack_4c != (int *)0x4f)))) {
      if (param_5 != 0) {
        FUN_0c1b3f50(param_1,0x1b);
        FUN_0c1b3f50(param_1,7);
        FUN_0c1b3f50(param_1,0x4c);
        FUN_0c1b5770(param_1,piStack_4c);
        FUN_0c1b3f50(param_1,0x1b);
      }
      if ((param_2 == (int *)0x0) || (param_2 == (int *)0xffffffb1)) {
        FUN_0c1b3f50(param_1,0x11);
        FUN_0c1b3f50(param_1,0xb6);
        FUN_0c1b5770(param_1,piStack_4c);
        piStack_48 = (int *)CONCAT22(piStack_48._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
        FUN_0c21a158(param_1[0x10] + 0x100,&piStack_48,2);
LAB_0c20c548:
        iVar15 = FUN_0c20418c(param_1,&iStack_58,&uStack_54,&piStack_5c,&uStack_64,&iStack_60,0,0x7b
                             );
        if (iVar15 != 0) goto LAB_0c20cc60;
        if (piStack_4c == (int *)0x0) {
          if (iStack_60 == 2) {
            FUN_0c1b3f50(param_1,0x1c);
          }
          else {
            if (iStack_60 == 3) {
              FUN_0c1b3f50(param_1,0x20);
              FUN_0c1b3f50(param_1,0x20);
              goto joined_r0x0c20c75c;
            }
            if (iStack_60 != 1) goto LAB_0c20c6b8;
            FUN_0c1b3f50(param_1,0x1e);
          }
joined_r0x0c20cd06:
          if (piStack_4c != (int *)0x0) goto LAB_0c20c5a0;
LAB_0c20c6b8:
          FUN_0c1b3f50(param_1,0x47);
        }
        else {
          if (iStack_60 == 2) {
            FUN_0c1b3f50(param_1,0x1d);
joined_r0x0c20c75c:
            if (piStack_4c == (int *)0x0) goto LAB_0c20c6b8;
          }
          else {
            if (iStack_60 == 3) {
              FUN_0c1b3f50(param_1,0x1f);
              goto joined_r0x0c20cd06;
            }
            if (iStack_60 == 1) {
              FUN_0c1b3f50(param_1,0x1b);
              goto joined_r0x0c20c75c;
            }
          }
LAB_0c20c5a0:
          FUN_0c1b3f50(param_1,0x41);
          piStack_48 = piStack_4c;
          FUN_0c21a158(param_1[0x10] + 0x100,&piStack_48,4);
        }
LAB_0c20c1e8:
        if (param_2 != (int *)0x0) goto LAB_0c20c3ca;
        if (param_1[4] == 0x3d) goto LAB_0c20c466;
      }
      else {
        if (0xd3 < (int)piStack_4c) {
          piVar2 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + (int)piStack_4c * 4);
          *piVar2 = *piVar2 + 1;
        }
        piStack_5c = piStack_4c;
        FUN_0c1b3f50(param_1,0x42);
        piStack_48 = piStack_4c;
        FUN_0c21a158(param_1[0x10] + 0x100,&piStack_48,4);
LAB_0c20c3ca:
        iVar15 = FUN_0c204b6c(param_1,piStack_5c,param_2);
        if (iVar15 != 0) goto LAB_0c20cd28;
        uStack_54 = *(undefined4 *)(param_1[0x10] + 0xbc);
        if (param_1[4] == 0x3d) {
LAB_0c20c466:
          FUN_0c1b3f50(param_1,0x11);
          FUN_0c1b3f50(param_1,6);
          FUN_0c1b3f50(param_1,0xab);
          uVar3 = FUN_0c1d0f88(param_1,0x69);
          iVar15 = FUN_0c20305c(param_1);
          if (iVar15 != 0) goto LAB_0c20cd28;
          FUN_0c1b3f50(param_1,0xe);
          iVar15 = FUN_0c20ae9c(param_1,1);
          if (iVar15 != 0) goto LAB_0c20cd28;
          if ((iStack_58 == 0xb6) || (iStack_58 == 0x3c)) {
            FUN_0c1b7140(param_1,piStack_5c);
          }
          FUN_0c1b58cc(param_1,uVar3);
        }
        if (param_2 == (int *)0xffffffcb) {
          uVar3 = 1;
          goto LAB_0c20c208;
        }
      }
      if (param_2 == (int *)0xffffffd3) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
LAB_0c20c208:
      FUN_0c1b724c(param_1,iStack_58,uStack_54,piStack_5c,uStack_64,1,uVar3);
      if (param_1[4] == 0x7d) goto LAB_0c20c236;
      if (param_1[4] == 0x2c) {
        iVar15 = FUN_0c20305c(param_1);
      }
      else {
        iVar15 = FUN_0c202220(param_1,0x2cb3bf24,0x2c);
      }
      if (iVar15 != 0) {
        return -1;
      }
LAB_0c20c230:
      iVar15 = param_1[4];
      if (iVar15 == 0x7d) goto LAB_0c20c236;
      goto LAB_0c20c140;
    }
    FUN_0c202220(param_1,0x2cb3bf9c);
  }
LAB_0c20cc60:
  iVar4 = *param_1;
  if ((int)piStack_4c < 0xd4) goto LAB_0c20cc6a;
  FUN_0c1b64b4(*(undefined4 *)(iVar4 + 0x10));
LAB_0c20cd28:
  iVar4 = *param_1;
  goto LAB_0c20cc6a;
LAB_0c20c236:
  FUN_0c1b3f50(param_1,0xe);
  if (param_5 != 0) goto LAB_0c20cb56;
  goto LAB_0c20c250;
}


