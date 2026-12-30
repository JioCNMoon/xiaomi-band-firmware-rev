// FUN_0c20bf70 @ 0xc20bf70  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c20bf70(int *param_1,uint param_2,int param_3,int param_4,uint param_5,int param_6)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iStack_6c;
  undefined4 uStack_64;
  int iStack_60;
  uint uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_64 = 0;
  if (param_5 == 0xffffffff) {
    FUN_0c203e7c(param_1,&uStack_50,0);
    param_5 = uStack_50 & 2;
  }
  puVar10 = (undefined4 *)param_1[0x10];
  iVar12 = puVar10[0x4b];
  iVar6 = iVar12 + 1;
  if ((int)puVar10[0x4a] < iVar6) {
    iVar12 = FUN_0c1d05bc(*puVar10,puVar10 + 0x49,0x14,puVar10 + 0x4a,iVar6);
    if (iVar12 == 0) {
      iVar12 = puVar10[0x4b];
      iVar6 = iVar12 + 1;
      goto LAB_0c20bfa0;
    }
    iVar6 = -0x14;
    iVar12 = -1;
  }
  else {
LAB_0c20bfa0:
    puVar10[0x4b] = iVar6;
    iVar7 = puVar10[0x49] + iVar12 * 0x14;
    iVar6 = iVar12 * 0x14;
    *(undefined4 *)(puVar10[0x49] + iVar6) = 0;
    *(undefined4 *)(iVar7 + 4) = 0xffffffff;
    *(undefined4 *)(iVar7 + 8) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    *(undefined4 *)(iVar7 + 0xc) = 0xffffffff;
  }
  puVar10 = (undefined4 *)param_1[0x10];
  iStack_6c = puVar10[0x4b];
  iVar7 = iStack_6c + 1;
  if ((int)puVar10[0x4a] < iVar7) {
    iVar7 = FUN_0c1d05bc(*puVar10,puVar10 + 0x49,0x14,puVar10 + 0x4a,iVar7);
    if (iVar7 == 0) {
      iStack_6c = puVar10[0x4b];
      iVar7 = iStack_6c + 1;
      goto LAB_0c20bfe0;
    }
    iStack_6c = -1;
  }
  else {
LAB_0c20bfe0:
    puVar10[0x4b] = iVar7;
    iVar7 = puVar10[0x49] + iStack_6c * 0x14;
    *(undefined4 *)(puVar10[0x49] + iStack_6c * 0x14) = 0;
    *(undefined4 *)(iVar7 + 4) = 0xffffffff;
    *(undefined4 *)(iVar7 + 8) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    *(undefined4 *)(iVar7 + 0xc) = 0xffffffff;
  }
  iVar7 = param_1[0x10];
  iVar11 = *(int *)(iVar7 + 0x104);
  if (param_4 == 0) {
    FUN_0c1d12ac(param_1,0x6b,iVar12);
    FUN_0c1b58cc(param_1,iStack_6c);
    iVar7 = param_1[0x10];
    iVar14 = iVar7 + 0x100;
    if (*(int *)(iVar7 + 0x11c) != param_1[1]) {
      FUN_0c21a21c(iVar14,0xc0);
      uStack_48 = param_1[1];
      FUN_0c21a158(iVar14,&uStack_48,4);
      *(int *)(iVar7 + 0x11c) = param_1[1];
    }
    *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
    FUN_0c21a21c(iVar14,0x11);
  }
  else {
    iVar13 = iVar7 + 0x100;
    iVar14 = iVar11;
    if (*(int *)(iVar7 + 0x11c) != param_1[1]) {
      FUN_0c21a21c(iVar13,0xc0);
      uStack_48 = param_1[1];
      FUN_0c21a158(iVar13,&uStack_48,4);
      *(int *)(iVar7 + 0x11c) = param_1[1];
      iVar14 = *(int *)(iVar7 + 0x104);
    }
    *(int *)(iVar7 + 0x118) = iVar14;
    FUN_0c21a21c(iVar13,0x11);
    iVar7 = param_1[0x10];
    iVar14 = iVar7 + 0x100;
    if (*(int *)(iVar7 + 0x11c) != param_1[1]) {
      FUN_0c21a21c(iVar14,0xc0);
      uStack_48 = param_1[1];
      FUN_0c21a158(iVar14,&uStack_48,4);
      *(int *)(iVar7 + 0x11c) = param_1[1];
    }
    *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
    FUN_0c21a21c(iVar14,6);
    iVar7 = param_1[0x10];
    iVar14 = iVar7 + 0x100;
    if (*(int *)(iVar7 + 0x11c) != param_1[1]) {
      FUN_0c21a21c(iVar14,0xc0);
      uStack_48 = param_1[1];
      FUN_0c21a158(iVar14,&uStack_48,4);
      *(int *)(iVar7 + 0x11c) = param_1[1];
    }
    *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
    FUN_0c21a21c(iVar14,0xab);
    FUN_0c1d12ac(param_1,0x6a,iVar12);
    FUN_0c1b58cc(param_1,iStack_6c);
  }
  iVar7 = *(int *)(param_1[0x10] + 0x104);
  if (param_1[4] != 0x7b) {
    if (param_1[4] != 0x5b) {
      iVar12 = FUN_0c202220(param_1,0x2cb3cac4);
      return iVar12;
    }
    uVar2 = FUN_0c20305c(param_1);
    if (uVar2 != 0) {
      return -1;
    }
    iVar14 = param_1[0x10];
    uStack_48 = *(uint *)(iVar14 + 0x130);
    *(uint **)(iVar14 + 0x130) = &uStack_48;
    uStack_40 = 0xffffffffffffffff;
    uStack_38 = 0xffffffff00000002;
    uStack_30 = *(undefined4 *)(iVar14 + 0xbc);
    uStack_2c = 1;
    uStack_44 = uVar2;
    FUN_0c1b3f50(param_1,0x7d);
    bVar5 = param_2 == 0xffffffcb || param_2 == 0xffffffd3;
    if (param_2 == 0) {
      while (uVar2 = param_1[4], uVar2 != 0x5d) {
        if (uVar2 == 0xffffffa5) {
          iVar14 = FUN_0c20305c(param_1);
          if (iVar14 != 0) {
            return -1;
          }
          uVar2 = param_1[4];
          if ((uVar2 == 0x2c) || (uVar2 == 0x5d)) {
LAB_0c20ca56:
            iVar12 = FUN_0c202220(param_1,0x2cb3ca58);
            return iVar12;
          }
          bVar1 = true;
LAB_0c20c85c:
          if ((uVar2 & 0xffffffdf) == 0x5b) {
            iVar14 = FUN_0c203e7c(param_1,&uStack_50,0);
            if (iVar14 == 0x2c) {
LAB_0c20c910:
              if (!bVar1) goto LAB_0c20cc1c;
              FUN_0c1d1aa4(param_1,0);
            }
            else {
              if (iVar14 != 0x3d) {
                if (iVar14 != 0x5d) goto LAB_0c20c864;
                goto LAB_0c20c910;
              }
              if (bVar1) {
LAB_0c20ccc2:
                iVar12 = FUN_0c202220(param_1,0x2cb3ca74);
                return iVar12;
              }
LAB_0c20cc1c:
              FUN_0c1b3f50(param_1,0x80);
              FUN_0c21a21c(param_1[0x10] + 0x100,0);
              FUN_0c1b3f50(param_1,0xe);
            }
            iVar14 = FUN_0c20bf70(param_1,0,param_3,1,uStack_50 & 2,1);
            if (iVar14 < 0) {
              return -1;
            }
          }
          else {
LAB_0c20c864:
            uStack_5c = param_2;
            uStack_4c = param_2;
            iVar14 = FUN_0c208a38(param_1,2);
            if (iVar14 != 0) {
              return -1;
            }
            iVar14 = FUN_0c20418c(param_1,&iStack_58,&uStack_54,&uStack_5c,&uStack_64,&uStack_4c,0,
                                  0x5b);
            if (iVar14 != 0) {
              return -1;
            }
            if (bVar1) {
              FUN_0c1d1aa4(param_1,uStack_4c);
            }
            else {
              FUN_0c1b3f50(param_1,0x80);
              FUN_0c21a21c(param_1[0x10] + 0x100,uStack_4c & 0xff);
              FUN_0c1b3f50(param_1,0xe);
              if (param_1[4] == 0x3d) {
                FUN_0c1b3f50(param_1,0x11);
                FUN_0c1b3f50(param_1,6);
                FUN_0c1b3f50(param_1,0xab);
                uVar3 = FUN_0c1d0f88(param_1,0x69);
                iVar14 = FUN_0c20305c(param_1);
                if (iVar14 != 0) {
LAB_0c20cdde:
                  iVar12 = *param_1;
LAB_0c20cc6a:
                  if (0xd3 < (int)uStack_5c) {
                    FUN_0c1b64b4(*(undefined4 *)(iVar12 + 0x10),uStack_5c);
                    return -1;
                  }
                  return -1;
                }
                FUN_0c1b3f50(param_1,0xe);
                iVar14 = FUN_0c20ae9c(param_1,1);
                if (iVar14 != 0) goto LAB_0c20cdde;
                if ((iStack_58 == 0xb6) || (iStack_58 == 0x3c)) {
                  FUN_0c1b7140(param_1,uStack_5c);
                }
                FUN_0c1b58cc(param_1,uVar3);
              }
            }
            FUN_0c1b724c(param_1,iStack_58,uStack_54,uStack_5c,uStack_64,1,bVar5);
          }
          iVar14 = param_1[4];
          if (iVar14 == 0x5d) break;
          if (bVar1) {
LAB_0c20cd5a:
            iVar12 = FUN_0c202220(param_1,0x2cb3caa0);
            return iVar12;
          }
        }
        else {
          if (uVar2 != 0x2c) {
            bVar1 = false;
            goto LAB_0c20c85c;
          }
          FUN_0c1b3f50(param_1,0x80);
          FUN_0c21a21c(param_1[0x10] + 0x100,0);
          FUN_0c1b3f50(param_1,0xe);
          FUN_0c1b3f50(param_1,0xe);
          iVar14 = param_1[4];
          if (iVar14 == 0x5d) break;
        }
        if (iVar14 == 0x2c) {
          iVar14 = FUN_0c20305c(param_1);
          if (iVar14 != 0) {
            return -1;
          }
        }
        else {
          iVar14 = FUN_0c202220(param_1,0x2cb3bf24,0x2c);
          if (iVar14 != 0) {
            return -1;
          }
        }
      }
    }
    else {
      while (uVar8 = param_1[4], uVar8 != 0x5d) {
        if (uVar8 == 0xffffffa5) {
          iVar14 = FUN_0c20305c(param_1);
          if (iVar14 != 0) {
            return -1;
          }
          uVar8 = param_1[4];
          if ((uVar8 == 0x2c) || (uVar8 == 0x5d)) goto LAB_0c20ca56;
          bVar1 = true;
LAB_0c20c628:
          if ((uVar8 & 0xffffffdf) == 0x5b) {
            iVar14 = FUN_0c203e7c(param_1,&uStack_50,0);
            if (iVar14 == 0x2c) {
LAB_0c20c714:
              if (!bVar1) goto LAB_0c20cc3a;
              FUN_0c1d1aa4(param_1,0);
            }
            else {
              if (iVar14 != 0x3d) {
                if (iVar14 != 0x5d) goto LAB_0c20c630;
                goto LAB_0c20c714;
              }
              if (bVar1) goto LAB_0c20ccc2;
LAB_0c20cc3a:
              FUN_0c1b3f50(param_1,0x80);
              FUN_0c21a21c(param_1[0x10] + 0x100,0);
              FUN_0c1b3f50(param_1,0xe);
            }
            iVar14 = FUN_0c20bf70(param_1,param_2,param_3,1,uStack_50 & 2,1);
            if (iVar14 < 0) {
              return -1;
            }
          }
          else {
LAB_0c20c630:
            uStack_5c = uVar2;
            uStack_4c = uVar2;
            uStack_5c = FUN_0c205508(param_1,param_3);
            if ((uStack_5c == 0) || (iVar14 = FUN_0c204b6c(param_1,uStack_5c,param_2), iVar14 != 0))
            goto LAB_0c20cdde;
            iStack_58 = 0xb6;
            uStack_54 = *(undefined4 *)(param_1[0x10] + 0xbc);
            if (bVar1) {
              FUN_0c1d1aa4(param_1,uStack_4c);
            }
            else {
              FUN_0c1b3f50(param_1,0x80);
              FUN_0c21a21c(param_1[0x10] + 0x100,uStack_4c & 0xff);
              FUN_0c1b3f50(param_1,0xe);
              if (param_1[4] == 0x3d) {
                FUN_0c1b3f50(param_1,0x11);
                FUN_0c1b3f50(param_1,6);
                FUN_0c1b3f50(param_1,0xab);
                uVar3 = FUN_0c1d0f88(param_1,0x69);
                iVar14 = FUN_0c20305c(param_1);
                if (iVar14 != 0) goto LAB_0c20cdde;
                FUN_0c1b3f50(param_1,0xe);
                iVar14 = FUN_0c20ae9c(param_1,1);
                if (iVar14 != 0) goto LAB_0c20cdde;
                if ((iStack_58 == 0xb6) || (iStack_58 == 0x3c)) {
                  FUN_0c1b7140(param_1,uStack_5c);
                }
                FUN_0c1b58cc(param_1,uVar3);
              }
            }
            FUN_0c1b724c(param_1,iStack_58,uStack_54,uStack_5c,uStack_64,1,bVar5);
          }
          iVar14 = param_1[4];
          if (iVar14 == 0x5d) break;
          if (bVar1) goto LAB_0c20cd5a;
        }
        else {
          if (uVar8 != 0x2c) {
            bVar1 = false;
            goto LAB_0c20c628;
          }
          FUN_0c1b3f50(param_1,0x80);
          FUN_0c21a21c(param_1[0x10] + 0x100,0);
          FUN_0c1b3f50(param_1,0xe);
          FUN_0c1b3f50(param_1,0xe);
          iVar14 = param_1[4];
          if (iVar14 == 0x5d) break;
        }
        if (iVar14 == 0x2c) {
          iVar14 = FUN_0c20305c(param_1);
          if (iVar14 != 0) {
            return -1;
          }
        }
        else {
          iVar14 = FUN_0c202220(param_1,0x2cb3bf24,0x2c);
          if (iVar14 != 0) {
            return -1;
          }
        }
      }
    }
    FUN_0c1b3f50(param_1,0x83);
    *(undefined4 *)(param_1[0x10] + 0x130) = **(undefined4 **)(param_1[0x10] + 0x130);
    iVar14 = FUN_0c20305c(param_1);
    if (iVar14 != 0) {
      return -1;
    }
    goto LAB_0c20c25c;
  }
  iVar14 = FUN_0c20305c(param_1);
  if (iVar14 != 0) {
    return -1;
  }
  FUN_0c1b3f50(param_1,0x6f);
  if (param_5 == 0) {
    iVar14 = param_1[4];
    if (iVar14 != 0x7d) {
LAB_0c20c140:
      if (iVar14 == -0x5b) {
        if (param_5 == 0) {
          FUN_0c1cfd50(*param_1,0x2cb3ca14);
          return -1;
        }
        iVar14 = FUN_0c20305c(param_1);
        if (iVar14 != 0) {
          return -1;
        }
        if (param_2 == 0) {
          iVar14 = FUN_0c208a38(param_1,2);
          if (iVar14 != 0) {
            return -1;
          }
          iVar14 = FUN_0c20418c(param_1,&iStack_58,&uStack_54,&uStack_5c,&uStack_64,&iStack_60,0,
                                0x7b);
          if (iVar14 != 0) {
            return -1;
          }
        }
        else {
          uStack_5c = FUN_0c205508(param_1,param_3);
          if (uStack_5c == 0) {
            return -1;
          }
          iStack_58 = 0xb6;
          uStack_64 = 0xffffffff;
          uStack_54 = *(undefined4 *)(param_1[0x10] + 0xbc);
          iStack_60 = 0;
        }
        if (param_1[4] == 0x7d) {
          iVar14 = param_1[0x10];
          iVar13 = iVar14 + 0x100;
          if (*(int *)(iVar14 + 0x11c) != param_1[1]) {
            FUN_0c21a21c(iVar13,0xc0);
            uStack_48 = param_1[1];
            FUN_0c21a158(iVar13,&uStack_48,4);
            *(int *)(iVar14 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar14 + 0x118) = *(undefined4 *)(iVar14 + 0x104);
          FUN_0c21a21c(iVar13,0xb);
          iVar14 = param_1[0x10];
          iVar13 = iVar14 + 0x100;
          if (*(int *)(iVar14 + 0x11c) != param_1[1]) {
            FUN_0c21a21c(iVar13,0xc0);
            uStack_48 = param_1[1];
            FUN_0c21a158(iVar13,&uStack_48,4);
            *(int *)(iVar14 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar14 + 0x118) = *(undefined4 *)(iVar14 + 0x104);
          FUN_0c21a21c(iVar13,0x53);
          FUN_0c21a21c(param_1[0x10] + 0x100,((iStack_60 + 2) * 0x20 | (iStack_60 + 1) * 4) & 0xfc);
          goto LAB_0c20c1e8;
        }
        FUN_0c202220(param_1,0x2cb3ca30);
        iVar12 = *param_1;
        goto LAB_0c20cc6a;
      }
      iVar14 = FUN_0c20b810(param_1,&uStack_4c,0,1,0);
      if (iVar14 < 0) {
        return -1;
      }
      iStack_58 = 0xb6;
      iVar13 = param_1[0x10];
      uStack_64 = 0xffffffff;
      uStack_54 = *(undefined4 *)(iVar13 + 0xbc);
      iStack_60 = 0;
      uStack_5c = 0;
      if (iVar14 != 0) {
        if (param_3 != 0) {
          if (0 < *(int *)(iVar13 + 0x88)) {
            iVar14 = 0;
            do {
              iVar9 = iVar14 * 0x10;
              iVar14 = iVar14 + 1;
              if (uStack_4c == *(uint *)(*(int *)(iVar13 + 0x80) + iVar9)) goto LAB_0c20c6e8;
            } while (*(int *)(iVar13 + 0x88) != iVar14);
          }
          if (0 < *(int *)(iVar13 + 0x7c)) {
            iVar14 = 0;
            do {
              iVar9 = iVar14 * 0x10;
              iVar14 = iVar14 + 1;
              if (uStack_4c == *(uint *)(*(int *)(iVar13 + 0x74) + iVar9)) goto LAB_0c20c6e8;
            } while (*(int *)(iVar13 + 0x7c) != iVar14);
          }
        }
        goto LAB_0c20c36c;
      }
      iVar14 = FUN_0c20305c(param_1);
      if (iVar14 != 0) goto LAB_0c20cc60;
      if (((param_1[4] & 0xffffffdfU) != 0x5b) ||
         ((uVar2 = FUN_0c203e7c(param_1,&uStack_50,0), uVar2 != 0x2c &&
          ((uVar2 & 0xffffffbf) != 0x3d)))) {
        if (uStack_4c == 0) {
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
            FUN_0c1b5770(param_1,uStack_4c);
            FUN_0c1b3f50(param_1,0x1b);
          }
          FUN_0c1b3f50(param_1,0x11);
        }
        if (param_2 == 0) {
          iVar14 = FUN_0c208a38(param_1,2);
          if (iVar14 != 0) goto LAB_0c20cc60;
          goto LAB_0c20c548;
        }
        uStack_5c = FUN_0c205508(param_1,param_3);
        if (uStack_5c == 0) goto LAB_0c20cc60;
        if (uStack_4c != 0) goto LAB_0c20c5a0;
        FUN_0c1b3f50(param_1,0x47);
        goto LAB_0c20c3ca;
      }
      if (uStack_4c == 0) {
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
          FUN_0c1b5770(param_1,uStack_4c);
          FUN_0c1b3f50(param_1,0x1b);
        }
        FUN_0c1b3f50(param_1,0x42);
        uStack_48 = uStack_4c;
        FUN_0c21a158(param_1[0x10] + 0x100,&uStack_48,4);
      }
      iVar14 = FUN_0c20bf70(param_1,param_2,param_3,1,0xffffffff,1);
      if (iVar14 < 0) {
        return -1;
      }
      if (param_1[4] != 0x7d) {
        iVar14 = FUN_0c2051a0(param_1,0x2c);
        if (iVar14 != 0) {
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
    iVar14 = param_1[4];
    if (iVar14 != 0x7d) goto LAB_0c20c140;
    FUN_0c1b3f50(param_1,0xe);
  }
LAB_0c20cb56:
  FUN_0c1b3f50(param_1,0xe);
LAB_0c20c250:
  iVar14 = FUN_0c20305c(param_1);
  if (iVar14 != 0) {
    return -1;
  }
LAB_0c20c25c:
  if ((param_1[4] == 0x3d) && (param_6 != 0)) {
    uVar3 = FUN_0c1d0f88(param_1,0x6b);
    iVar6 = FUN_0c20305c(param_1);
    if (iVar6 == 0) {
      FUN_0c1b58cc(param_1,iVar12);
      if (param_4 != 0) {
        FUN_0c1b3f50(param_1,0xe);
      }
      iVar12 = FUN_0c20ae9c(param_1,1);
      if (iVar12 == 0) {
        FUN_0c1d12ac(param_1,0x6b,iStack_6c);
        FUN_0c1b58cc(param_1,uVar3);
        return param_6;
      }
    }
  }
  else {
    if (param_4 != 0) {
      func_0x0c4c8980(*(int *)(param_1[0x10] + 0x100) + iVar11,0xb1,iVar7 - iVar11);
      *(int *)(*(int *)(param_1[0x10] + 0x124) + iVar6) =
           *(int *)(*(int *)(param_1[0x10] + 0x124) + iVar6) + -1;
      return 0;
    }
    FUN_0c202220(param_1,_FUN_0c20ce24);
  }
  return -1;
LAB_0c20c6e8:
  iVar14 = FUN_0c202220(param_1,0x2cb3c27c);
  if (iVar14 == 0) {
    iVar13 = param_1[0x10];
LAB_0c20c36c:
    if ((-1 < (int)((uint)*(byte *)(iVar13 + 0x6e) << 0x1f)) ||
       ((uStack_4c != 0x3c && (uStack_4c != 0x4f)))) {
      if (param_5 != 0) {
        FUN_0c1b3f50(param_1,0x1b);
        FUN_0c1b3f50(param_1,7);
        FUN_0c1b3f50(param_1,0x4c);
        FUN_0c1b5770(param_1,uStack_4c);
        FUN_0c1b3f50(param_1,0x1b);
      }
      if ((param_2 == 0) || (param_2 == 0xffffffb1)) {
        FUN_0c1b3f50(param_1,0x11);
        FUN_0c1b3f50(param_1,0xb6);
        FUN_0c1b5770(param_1,uStack_4c);
        uStack_48 = CONCAT22(uStack_48._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
        FUN_0c21a158(param_1[0x10] + 0x100,&uStack_48,2);
LAB_0c20c548:
        iVar14 = FUN_0c20418c(param_1,&iStack_58,&uStack_54,&uStack_5c,&uStack_64,&iStack_60,0,0x7b)
        ;
        if (iVar14 != 0) goto LAB_0c20cc60;
        if (uStack_4c == 0) {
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
          if (uStack_4c != 0) goto LAB_0c20c5a0;
LAB_0c20c6b8:
          FUN_0c1b3f50(param_1,0x47);
        }
        else {
          if (iStack_60 == 2) {
            FUN_0c1b3f50(param_1,0x1d);
joined_r0x0c20c75c:
            if (uStack_4c == 0) goto LAB_0c20c6b8;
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
          uStack_48 = uStack_4c;
          FUN_0c21a158(param_1[0x10] + 0x100,&uStack_48,4);
        }
LAB_0c20c1e8:
        if (param_2 != 0) goto LAB_0c20c3ca;
        if (param_1[4] == 0x3d) goto LAB_0c20c466;
      }
      else {
        if (0xd3 < (int)uStack_4c) {
          piVar4 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uStack_4c * 4);
          *piVar4 = *piVar4 + 1;
        }
        uStack_5c = uStack_4c;
        FUN_0c1b3f50(param_1,0x42);
        uStack_48 = uStack_4c;
        FUN_0c21a158(param_1[0x10] + 0x100,&uStack_48,4);
LAB_0c20c3ca:
        iVar14 = FUN_0c204b6c(param_1,uStack_5c,param_2);
        if (iVar14 != 0) goto LAB_0c20cd28;
        uStack_54 = *(undefined4 *)(param_1[0x10] + 0xbc);
        if (param_1[4] == 0x3d) {
LAB_0c20c466:
          FUN_0c1b3f50(param_1,0x11);
          FUN_0c1b3f50(param_1,6);
          FUN_0c1b3f50(param_1,0xab);
          uVar3 = FUN_0c1d0f88(param_1,0x69);
          iVar14 = FUN_0c20305c(param_1);
          if (iVar14 != 0) goto LAB_0c20cd28;
          FUN_0c1b3f50(param_1,0xe);
          iVar14 = FUN_0c20ae9c(param_1,1);
          if (iVar14 != 0) goto LAB_0c20cd28;
          if ((iStack_58 == 0xb6) || (iStack_58 == 0x3c)) {
            FUN_0c1b7140(param_1,uStack_5c);
          }
          FUN_0c1b58cc(param_1,uVar3);
        }
        if (param_2 == 0xffffffcb) {
          uVar3 = 1;
          goto LAB_0c20c208;
        }
      }
      if (param_2 == 0xffffffd3) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
LAB_0c20c208:
      FUN_0c1b724c(param_1,iStack_58,uStack_54,uStack_5c,uStack_64,1,uVar3);
      if (param_1[4] == 0x7d) goto LAB_0c20c236;
      if (param_1[4] == 0x2c) {
        iVar14 = FUN_0c20305c(param_1);
      }
      else {
        iVar14 = FUN_0c202220(param_1,0x2cb3bf24,0x2c);
      }
      if (iVar14 != 0) {
        return -1;
      }
LAB_0c20c230:
      iVar14 = param_1[4];
      if (iVar14 == 0x7d) goto LAB_0c20c236;
      goto LAB_0c20c140;
    }
    FUN_0c202220(param_1,0x2cb3bf9c);
  }
LAB_0c20cc60:
  iVar12 = *param_1;
  if ((int)uStack_4c < 0xd4) goto LAB_0c20cc6a;
  FUN_0c1b64b4(*(undefined4 *)(iVar12 + 0x10));
LAB_0c20cd28:
  iVar12 = *param_1;
  goto LAB_0c20cc6a;
LAB_0c20c236:
  FUN_0c1b3f50(param_1,0xe);
  if (param_5 != 0) goto LAB_0c20cb56;
  goto LAB_0c20c250;
}


