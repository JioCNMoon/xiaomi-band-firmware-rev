// FUN_0c268c30 @ 0xc268c30  (thumb)

int FUN_0c268c30(int *param_1,uint param_2,int param_3,int param_4,uint param_5,int param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iStack_7c;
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
  int iStack_30;
  undefined4 uStack_2c;
  
  uStack_64 = 0;
  if (param_5 == 0xffffffff) {
    FUN_0c260a24(param_1,&uStack_50,0);
    param_5 = uStack_50 & 2;
  }
  puVar11 = (undefined4 *)param_1[0x10];
  iVar13 = puVar11[0x4b];
  iVar6 = iVar13 + 1;
  if ((int)puVar11[0x4a] < iVar6) {
    iVar13 = FUN_0c22cbf0(*puVar11,puVar11 + 0x49,0x14,puVar11 + 0x4a,iVar6);
    if (iVar13 == 0) {
      iVar13 = puVar11[0x4b];
      iVar6 = iVar13 + 1;
      goto LAB_0c268c68;
    }
    iVar13 = -1;
    iStack_7c = -0x14;
  }
  else {
LAB_0c268c68:
    puVar11[0x4b] = iVar6;
    iVar6 = puVar11[0x49] + iVar13 * 0x14;
    iStack_7c = iVar13 * 0x14;
    *(undefined4 *)(puVar11[0x49] + iStack_7c) = 0;
    *(undefined4 *)(iVar6 + 4) = 0xffffffff;
    *(undefined4 *)(iVar6 + 8) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0x10) = 0;
    *(undefined4 *)(iVar6 + 0xc) = 0xffffffff;
  }
  puVar11 = (undefined4 *)param_1[0x10];
  iVar6 = puVar11[0x4b];
  iVar7 = iVar6 + 1;
  if ((int)puVar11[0x4a] < iVar7) {
    iVar6 = FUN_0c22cbf0(*puVar11,puVar11 + 0x49,0x14,puVar11 + 0x4a,iVar7);
    if (iVar6 == 0) {
      iVar6 = puVar11[0x4b];
      iVar7 = iVar6 + 1;
      goto LAB_0c268c9e;
    }
    iVar6 = -1;
  }
  else {
LAB_0c268c9e:
    puVar11[0x4b] = iVar7;
    iVar7 = puVar11[0x49] + iVar6 * 0x14;
    *(undefined4 *)(puVar11[0x49] + iVar6 * 0x14) = 0;
    *(undefined4 *)(iVar7 + 4) = 0xffffffff;
    *(undefined4 *)(iVar7 + 8) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    *(undefined4 *)(iVar7 + 0xc) = 0xffffffff;
  }
  iVar12 = param_1[0x10];
  iVar7 = *(int *)(iVar12 + 0x104);
  if (param_4 == 0) {
    FUN_0c22d8d4(param_1,0x6b,iVar13);
    FUN_0c211f18(param_1,iVar6);
    iVar12 = param_1[0x10];
    iVar15 = iVar12 + 0x100;
    if (*(int *)(iVar12 + 0x11c) != param_1[1]) {
      FUN_0c276e3c(iVar15,0xc0);
      uStack_48 = param_1[1];
      FUN_0c276d7c(iVar15,&uStack_48);
      *(int *)(iVar12 + 0x11c) = param_1[1];
    }
    *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(iVar12 + 0x104);
    FUN_0c276e3c(iVar15,0x11);
  }
  else {
    iVar14 = iVar12 + 0x100;
    iVar15 = iVar7;
    if (*(int *)(iVar12 + 0x11c) != param_1[1]) {
      FUN_0c276e3c(iVar14,0xc0);
      uStack_48 = param_1[1];
      FUN_0c276d7c(iVar14,&uStack_48,4);
      *(int *)(iVar12 + 0x11c) = param_1[1];
      iVar15 = *(int *)(iVar12 + 0x104);
    }
    *(int *)(iVar12 + 0x118) = iVar15;
    FUN_0c276e3c(iVar14,0x11);
    iVar12 = param_1[0x10];
    iVar15 = iVar12 + 0x100;
    if (*(int *)(iVar12 + 0x11c) != param_1[1]) {
      FUN_0c276e3c(iVar15,0xc0);
      uStack_48 = param_1[1];
      FUN_0c276d7c(iVar15,&uStack_48,4);
      *(int *)(iVar12 + 0x11c) = param_1[1];
    }
    *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(iVar12 + 0x104);
    FUN_0c276e3c(iVar15,6);
    iVar12 = param_1[0x10];
    iVar15 = iVar12 + 0x100;
    if (*(int *)(iVar12 + 0x11c) != param_1[1]) {
      FUN_0c276e3c(iVar15,0xc0);
      uStack_48 = param_1[1];
      FUN_0c276d7c(iVar15,&uStack_48,4);
      *(int *)(iVar12 + 0x11c) = param_1[1];
    }
    *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(iVar12 + 0x104);
    FUN_0c276e3c(iVar15,0xab);
    FUN_0c22d8d4(param_1,0x6a);
    FUN_0c211f18(param_1,iVar6);
  }
  iVar12 = *(int *)(param_1[0x10] + 0x104);
  if (param_1[4] != 0x7b) {
    if (param_1[4] != 0x5b) {
      uStack_38 = uStack_38 & 0xffffffff00000000;
      iVar13 = *param_1;
      FUN_0c23cb50(iVar13,3,0x2cbe3e64);
      iStack_30 = param_1[0x10];
      if (iStack_30 != 0) {
        iStack_30 = *(int *)(iStack_30 + 0x68);
        if (iStack_30 != 0) {
          iStack_30 = 1;
        }
        iStack_30 = iStack_30 << 1;
      }
      uStack_38 = CONCAT44(param_1[2],param_1[3]);
      FUN_0c225c98(iVar13,iStack_30,*(undefined4 *)(*(int *)(iVar13 + 0x10) + 0x80),
                   *(undefined4 *)(*(int *)(iVar13 + 0x10) + 0x84));
      return -1;
    }
    uVar1 = FUN_0c25fc14();
    if (uVar1 != 0) {
      return -1;
    }
    iVar15 = param_1[0x10];
    uStack_48 = *(uint *)(iVar15 + 0x130);
    *(uint **)(iVar15 + 0x130) = &uStack_48;
    uStack_40 = 0xffffffffffffffff;
    uStack_38 = 0xffffffff00000002;
    iStack_30 = *(undefined4 *)(iVar15 + 0xbc);
    uStack_2c = 1;
    uStack_44 = uVar1;
    FUN_0c210694(param_1,0x7d);
    bVar5 = param_2 == 0xffffffcb || param_2 == 0xffffffd3;
    if (param_2 == 0) {
      while (uVar1 = param_1[4], uVar1 != 0x5d) {
        if (uVar1 == 0xffffffa5) {
          iVar15 = FUN_0c25fc14(param_1);
          if (iVar15 != 0) {
            return -1;
          }
          uVar1 = param_1[4];
          if ((uVar1 == 0x2c) || (uVar1 == 0x5d)) {
LAB_0c2696b8:
            iVar13 = FUN_0c25ede8(param_1,0x2cbe3df8);
            return iVar13;
          }
          bVar10 = true;
LAB_0c26927c:
          if ((uVar1 & 0xffffffdf) == 0x5b) {
            iVar15 = FUN_0c260a24(param_1,&uStack_50,0);
            if (iVar15 == 0x2c) {
LAB_0c2694e8:
              if (!bVar10) goto LAB_0c2698ce;
              FUN_0c22e0bc(param_1,0);
            }
            else {
              if (iVar15 != 0x3d) {
                if (iVar15 != 0x5d) goto LAB_0c269286;
                goto LAB_0c2694e8;
              }
              if (bVar10) {
LAB_0c26995e:
                iVar13 = FUN_0c25ede8(param_1,0x2cbe3e14);
                return iVar13;
              }
LAB_0c2698ce:
              FUN_0c210694(param_1,0x80);
              FUN_0c276e3c(param_1[0x10] + 0x100,0);
              FUN_0c210694(param_1,0xe);
            }
            iVar15 = FUN_0c268c30(param_1,0,param_3,1,uStack_50 & 2,1);
            if (iVar15 < 0) {
              return -1;
            }
          }
          else {
LAB_0c269286:
            uStack_5c = param_2;
            uStack_4c = param_2;
            iVar15 = FUN_0c2656b4(param_1,2);
            if (iVar15 != 0) {
              return -1;
            }
            iVar15 = FUN_0c260d44(param_1,&iStack_58,&uStack_54,&uStack_5c,&uStack_64,&uStack_4c,0,
                                  0x5b);
            uVar1 = uStack_4c;
            uVar8 = uStack_5c;
            if (iVar15 != 0) {
              return -1;
            }
            if (bVar10) {
              FUN_0c22e0bc(param_1,uStack_4c);
              iVar15 = iStack_58;
            }
            else {
              FUN_0c210694(param_1,0x80);
              FUN_0c276e3c(param_1[0x10] + 0x100,uVar1 & 0xff);
              FUN_0c210694(param_1,0xe);
              iVar15 = iStack_58;
              if (param_1[4] == 0x3d) {
                FUN_0c210694(param_1,0x11);
                FUN_0c210694(param_1,6);
                FUN_0c210694(param_1,0xab);
                uVar3 = FUN_0c22d5b0(param_1,0x69);
                iVar15 = FUN_0c25fc14(param_1);
                if (iVar15 != 0) goto LAB_0c269a74;
                FUN_0c210694(param_1,0xe);
                iVar14 = FUN_0c267b24(param_1,1);
                iVar15 = iStack_58;
                if (iVar14 != 0) goto LAB_0c269a74;
                if ((iStack_58 == 0xb6) || (iStack_58 == 0x3c)) {
                  FUN_0c212ff8(param_1,uVar8);
                }
                FUN_0c211f18(param_1,uVar3);
              }
            }
            FUN_0c213104(param_1,iVar15,uStack_54,uVar8,uStack_64,1,bVar5);
          }
          iVar15 = param_1[4];
          if (iVar15 == 0x5d) break;
          if (bVar10) {
LAB_0c2699da:
            iVar13 = FUN_0c25ede8(param_1,0x2cbe3e40);
            return iVar13;
          }
        }
        else {
          if (uVar1 != 0x2c) {
            bVar10 = false;
            goto LAB_0c26927c;
          }
          FUN_0c210694(param_1,0x80);
          FUN_0c276e3c(param_1[0x10] + 0x100,0);
          FUN_0c210694(param_1,0xe);
          FUN_0c210694(param_1,0xe);
          iVar15 = param_1[4];
          if (iVar15 == 0x5d) break;
        }
        if (iVar15 == 0x2c) {
          iVar15 = FUN_0c25fc14(param_1);
          if (iVar15 != 0) {
            return -1;
          }
        }
        else {
          iVar15 = FUN_0c25ede8(param_1,0x2cbe32c4,0x2c);
          if (iVar15 != 0) {
            return -1;
          }
        }
      }
    }
    else {
      while (uVar8 = param_1[4], uVar8 != 0x5d) {
        if (uVar8 == 0xffffffa5) {
          iVar15 = FUN_0c25fc14(param_1);
          if (iVar15 != 0) {
            return -1;
          }
          uVar8 = param_1[4];
          if ((uVar8 == 0x2c) || (uVar8 == 0x5d)) goto LAB_0c2696b8;
          bVar10 = true;
LAB_0c269334:
          if ((uVar8 & 0xffffffdf) == 0x5b) {
            iVar15 = FUN_0c260a24(param_1,&uStack_50,0);
            if (iVar15 == 0x2c) {
LAB_0c2694a0:
              if (!bVar10) goto LAB_0c2698ec;
              FUN_0c22e0bc(param_1,0);
            }
            else {
              if (iVar15 != 0x3d) {
                if (iVar15 != 0x5d) goto LAB_0c26933e;
                goto LAB_0c2694a0;
              }
              if (bVar10) goto LAB_0c26995e;
LAB_0c2698ec:
              FUN_0c210694(param_1,0x80);
              FUN_0c276e3c(param_1[0x10] + 0x100,0);
              FUN_0c210694(param_1,0xe);
            }
            iVar15 = FUN_0c268c30(param_1,param_2,param_3,1,uStack_50 & 2,1);
            if (iVar15 < 0) {
              return -1;
            }
          }
          else {
LAB_0c26933e:
            uStack_4c = uVar1;
            uVar8 = FUN_0c262100(param_1,param_3);
            uStack_5c = uVar8;
            if ((uVar8 == 0) || (iVar15 = FUN_0c261740(param_1,uVar8,param_2), iVar15 != 0))
            goto LAB_0c269a74;
            iStack_58 = 0xb6;
            uVar3 = *(undefined4 *)(param_1[0x10] + 0xbc);
            uStack_54 = uVar3;
            if (bVar10) {
              FUN_0c22e0bc(param_1,0);
            }
            else {
              FUN_0c210694(param_1,0x80);
              FUN_0c276e3c(param_1[0x10] + 0x100,0);
              FUN_0c210694(param_1,0xe);
              if (param_1[4] == 0x3d) {
                FUN_0c210694(param_1,0x11);
                FUN_0c210694(param_1,6);
                FUN_0c210694(param_1,0xab);
                uVar2 = FUN_0c22d5b0(param_1,0x69);
                iVar15 = FUN_0c25fc14(param_1);
                if (iVar15 != 0) goto LAB_0c269a74;
                FUN_0c210694(param_1,0xe);
                iVar15 = FUN_0c267b24(param_1,1);
                if (iVar15 != 0) goto LAB_0c269a74;
                FUN_0c212ff8(param_1,uVar8);
                FUN_0c211f18(param_1,uVar2);
              }
            }
            FUN_0c213104(param_1,0xb6,uVar3,uVar8,uStack_64,1,bVar5);
          }
          iVar15 = param_1[4];
          if (iVar15 == 0x5d) break;
          if (bVar10) goto LAB_0c2699da;
        }
        else {
          if (uVar8 != 0x2c) {
            bVar10 = false;
            goto LAB_0c269334;
          }
          FUN_0c210694(param_1,0x80);
          FUN_0c276e3c(param_1[0x10] + 0x100,0);
          FUN_0c210694(param_1,0xe);
          FUN_0c210694(param_1,0xe);
          iVar15 = param_1[4];
          if (iVar15 == 0x5d) break;
        }
        if (iVar15 == 0x2c) {
          iVar15 = FUN_0c25fc14(param_1);
          if (iVar15 != 0) {
            return -1;
          }
        }
        else {
          iVar15 = FUN_0c25ede8(param_1,0x2cbe32c4,0x2c);
          if (iVar15 != 0) {
            return -1;
          }
        }
      }
    }
    FUN_0c210694(param_1,0x83);
    *(undefined4 *)(param_1[0x10] + 0x130) = **(undefined4 **)(param_1[0x10] + 0x130);
    iVar15 = FUN_0c25fc14(param_1);
    goto joined_r0x0c268f04;
  }
  iVar15 = FUN_0c25fc14();
  if (iVar15 != 0) {
    return -1;
  }
  FUN_0c210694(param_1,0x6f);
  if (param_5 == 0) {
    iVar15 = param_1[4];
    if (iVar15 != 0x7d) {
LAB_0c268dec:
      if (iVar15 == -0x5b) {
        if (param_5 == 0) {
          FUN_0c22c384(*param_1,0x2cbe3db4);
          return -1;
        }
        iVar15 = FUN_0c25fc14(param_1);
        if (iVar15 != 0) {
          return -1;
        }
        if (param_2 == 0) {
          iVar15 = FUN_0c2656b4(param_1,2);
          if (iVar15 != 0) {
            return -1;
          }
          iVar15 = FUN_0c260d44(param_1,&iStack_58,&uStack_54,&uStack_5c,&uStack_64,&iStack_60,0,
                                0x7b);
          if (iVar15 != 0) {
            return -1;
          }
        }
        else {
          uStack_5c = FUN_0c262100(param_1,param_3);
          if (uStack_5c == 0) {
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
            FUN_0c276e3c(iVar14,0xc0);
            uStack_48 = param_1[1];
            FUN_0c276d7c(iVar14,&uStack_48,4);
            *(int *)(iVar15 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar15 + 0x118) = *(undefined4 *)(iVar15 + 0x104);
          FUN_0c276e3c(iVar14,0xb);
          iVar15 = param_1[0x10];
          iVar14 = iVar15 + 0x100;
          if (*(int *)(iVar15 + 0x11c) != param_1[1]) {
            FUN_0c276e3c(iVar14,0xc0);
            uStack_48 = param_1[1];
            FUN_0c276d7c(iVar14,&uStack_48,4);
            *(int *)(iVar15 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar15 + 0x118) = *(undefined4 *)(iVar15 + 0x104);
          FUN_0c276e3c(iVar14,0x53);
          FUN_0c276e3c(param_1[0x10] + 0x100,((iStack_60 + 2) * 0x20 | (iStack_60 + 1) * 4) & 0xfc);
          uVar8 = uStack_5c;
          goto LAB_0c268e96;
        }
        FUN_0c25ede8(param_1,0x2cbe3dd0);
        iVar13 = *param_1;
        uVar8 = uStack_5c;
        goto LAB_0c26999a;
      }
      iVar15 = FUN_0c26849c(param_1,&uStack_4c,0,1,0);
      uVar1 = uStack_4c;
      if (iVar15 < 0) {
        return -1;
      }
      iStack_58 = 0xb6;
      iVar14 = param_1[0x10];
      uStack_64 = 0xffffffff;
      uStack_54 = *(undefined4 *)(iVar14 + 0xbc);
      iStack_60 = 0;
      uStack_5c = 0;
      if (iVar15 != 0) {
        if (param_3 != 0) {
          if (0 < *(int *)(iVar14 + 0x88)) {
            iVar15 = 0;
            do {
              iVar9 = iVar15 * 0x10;
              iVar15 = iVar15 + 1;
              if (*(uint *)(*(int *)(iVar14 + 0x80) + iVar9) == uStack_4c) goto LAB_0c269472;
            } while (*(int *)(iVar14 + 0x88) != iVar15);
          }
          if (0 < *(int *)(iVar14 + 0x7c)) {
            iVar15 = 0;
            do {
              iVar9 = iVar15 * 0x10;
              iVar15 = iVar15 + 1;
              if (*(uint *)(*(int *)(iVar14 + 0x74) + iVar9) == uStack_4c) goto LAB_0c269472;
            } while (*(int *)(iVar14 + 0x7c) != iVar15);
          }
        }
        goto LAB_0c268fc4;
      }
      iVar15 = FUN_0c25fc14(param_1);
      if (iVar15 != 0) goto LAB_0c269792;
      if (((param_1[4] & 0xffffffdfU) != 0x5b) ||
         ((uVar8 = FUN_0c260a24(param_1,&uStack_50,0), uVar8 != 0x2c &&
          ((uVar8 & 0xffffffbf) != 0x3d)))) {
        if (uVar1 == 0) {
          FUN_0c210694(param_1,0x71);
          if (param_5 != 0) {
            FUN_0c210694(param_1,0x18);
            FUN_0c210694(param_1,7);
            FUN_0c210694(param_1,0x51);
            FUN_0c210694(param_1,0x18);
          }
          FUN_0c210694(param_1,0x12);
        }
        else {
          if (param_5 != 0) {
            FUN_0c210694(param_1,0x1b);
            FUN_0c210694(param_1,7);
            FUN_0c210694(param_1,0x4c);
            FUN_0c211dbc(param_1,uVar1);
            FUN_0c210694(param_1,0x1b);
          }
          FUN_0c210694(param_1,0x11);
        }
        if (param_2 == 0) {
          iVar15 = FUN_0c2656b4(param_1,2);
          if (iVar15 != 0) goto LAB_0c269792;
          goto LAB_0c2693fc;
        }
        uVar8 = FUN_0c262100(param_1,param_3);
        uStack_5c = uVar8;
        if (uVar8 == 0) goto LAB_0c269792;
        if (uVar1 != 0) goto LAB_0c2691f6;
        FUN_0c210694(param_1,0x47);
        goto LAB_0c26901c;
      }
      if (uVar1 == 0) {
        if (param_5 != 0) {
          FUN_0c210694(param_1,0x70);
          FUN_0c210694(param_1,0x18);
          FUN_0c210694(param_1,7);
          FUN_0c210694(param_1,0x51);
          FUN_0c210694(param_1,0x18);
        }
        FUN_0c210694(param_1,0x48);
      }
      else {
        if (param_5 != 0) {
          FUN_0c210694(param_1,0x1b);
          FUN_0c210694(param_1,7);
          FUN_0c210694(param_1,0x4c);
          FUN_0c211dbc(param_1,uVar1);
          FUN_0c210694(param_1,0x1b);
        }
        FUN_0c210694(param_1,0x42);
        uStack_48 = uVar1;
        FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_48,4);
      }
      iVar15 = FUN_0c268c30(param_1,param_2,param_3,1,0xffffffff,1);
      if (iVar15 < 0) {
        return -1;
      }
      if (param_1[4] != 0x7d) {
        iVar15 = FUN_0c261d8c(param_1,0x2c);
        if (iVar15 != 0) {
          return -1;
        }
        goto LAB_0c268ee2;
      }
      goto LAB_0c268ee8;
    }
  }
  else {
    FUN_0c210694(param_1,0xb);
    FUN_0c210694(param_1,0x1b);
    iVar15 = param_1[4];
    if (iVar15 != 0x7d) goto LAB_0c268dec;
    FUN_0c210694(param_1,0xe);
  }
LAB_0c2697c6:
  FUN_0c210694(param_1,0xe);
LAB_0c268efc:
  iVar15 = FUN_0c25fc14(param_1);
joined_r0x0c268f04:
  if (iVar15 == 0) {
    if ((param_1[4] == 0x3d) && (param_6 != 0)) {
      uVar3 = FUN_0c22d5b0(param_1,0x6b);
      iVar7 = FUN_0c25fc14(param_1);
      if (iVar7 == 0) {
        FUN_0c211f18(param_1,iVar13);
        if (param_4 != 0) {
          FUN_0c210694(param_1,0xe);
        }
        iVar13 = FUN_0c267b24(param_1,1);
        if (iVar13 == 0) {
          FUN_0c22d8d4(param_1,0x6b,iVar6);
          FUN_0c211f18(param_1,uVar3);
          return param_6;
        }
      }
    }
    else {
      if (param_4 != 0) {
        func_0x0c596e18(*(int *)(param_1[0x10] + 0x100) + iVar7,0xb1,iVar12 - iVar7);
        *(int *)(*(int *)(param_1[0x10] + 0x124) + iStack_7c) =
             *(int *)(*(int *)(param_1[0x10] + 0x124) + iStack_7c) + -1;
        return 0;
      }
      FUN_0c25ede8(param_1,0x2cbe3e80);
    }
  }
  return -1;
LAB_0c269472:
  iVar15 = FUN_0c25ede8(param_1,0x2cbe361c);
  if (iVar15 != 0) {
LAB_0c269792:
    if ((int)uVar1 < 0xd4) {
      return -1;
    }
    FUN_0c212368(*(undefined4 *)(*param_1 + 0x10),uVar1);
    return -1;
  }
  iVar14 = param_1[0x10];
LAB_0c268fc4:
  if (((int)((uint)*(byte *)(iVar14 + 0x6e) << 0x1f) < 0) && ((uVar1 == 0x3c || (uVar1 == 0x4f)))) {
    FUN_0c25ede8(param_1,0x2cbe333c);
    return -1;
  }
  if (param_5 != 0) {
    FUN_0c210694(param_1,0x1b);
    FUN_0c210694(param_1,7);
    FUN_0c210694(param_1,0x4c);
    FUN_0c211dbc(param_1,uVar1);
    FUN_0c210694(param_1,0x1b);
  }
  if ((param_2 == 0) || (param_2 == 0xffffffb1)) {
    FUN_0c210694(param_1,0x11);
    FUN_0c210694(param_1,0xb6);
    FUN_0c211dbc(param_1,uVar1);
    uStack_48 = CONCAT22(uStack_48._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_48,2);
LAB_0c2693fc:
    iVar15 = FUN_0c260d44(param_1,&iStack_58,&uStack_54,&uStack_5c,&uStack_64,&iStack_60,0,0x7b);
    uVar8 = uStack_5c;
    if (iVar15 != 0) {
      iVar13 = *param_1;
      if (0xd3 < (int)uVar1) {
        FUN_0c212368(*(undefined4 *)(iVar13 + 0x10),uVar1);
        iVar13 = *param_1;
      }
      goto LAB_0c26999a;
    }
    if (uVar1 == 0) {
      if (iStack_60 == 2) {
        FUN_0c210694(param_1,0x1c);
      }
      else if (iStack_60 == 3) {
        FUN_0c210694(param_1,0x20);
        FUN_0c210694(param_1,0x20);
      }
      else if (iStack_60 == 1) {
        FUN_0c210694(param_1,0x1e);
      }
      uVar8 = uStack_5c;
      FUN_0c210694(param_1,0x47);
    }
    else {
      if (iStack_60 == 2) {
        FUN_0c210694(param_1,0x1d);
      }
      else if (iStack_60 == 3) {
        FUN_0c210694(param_1,0x1f);
      }
      else if (iStack_60 == 1) {
        FUN_0c210694(param_1,0x1b);
      }
LAB_0c2691f6:
      uVar8 = uStack_5c;
      FUN_0c210694(param_1,0x41);
      uStack_48 = uVar1;
      FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_48,4);
    }
LAB_0c268e96:
    if (param_2 != 0) goto LAB_0c26901c;
    iVar15 = iStack_58;
    if (param_1[4] == 0x3d) goto LAB_0c2690c0;
  }
  else {
    if (0xd3 < (int)uVar1) {
      piVar4 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar1 * 4);
      *piVar4 = *piVar4 + 1;
    }
    uStack_5c = uVar1;
    FUN_0c210694(param_1,0x42);
    uStack_48 = uVar1;
    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_48,4);
    uVar8 = uVar1;
LAB_0c26901c:
    iVar15 = FUN_0c261740(param_1,uVar8,param_2);
    if (iVar15 != 0) goto LAB_0c269994;
    uStack_54 = *(undefined4 *)(param_1[0x10] + 0xbc);
    iVar15 = iStack_58;
    if (param_1[4] == 0x3d) {
LAB_0c2690c0:
      FUN_0c210694(param_1,0x11);
      FUN_0c210694(param_1,6);
      FUN_0c210694(param_1,0xab);
      uVar3 = FUN_0c22d5b0(param_1,0x69);
      iVar15 = FUN_0c25fc14(param_1);
      if (iVar15 != 0) {
LAB_0c269994:
        iVar13 = *param_1;
        goto LAB_0c26999a;
      }
      FUN_0c210694(param_1,0xe);
      iVar14 = FUN_0c267b24(param_1,1);
      iVar15 = iStack_58;
      if (iVar14 != 0) goto LAB_0c269994;
      if ((iStack_58 == 0xb6) || (iStack_58 == 0x3c)) {
        FUN_0c212ff8(param_1,uVar8);
      }
      FUN_0c211f18(param_1,uVar3);
    }
    if (param_2 == 0xffffffcb) {
      uVar3 = 1;
      goto LAB_0c268eb4;
    }
  }
  if (param_2 == 0xffffffd3) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
LAB_0c268eb4:
  FUN_0c213104(param_1,iVar15,uStack_54,uVar8,uStack_64,1,uVar3);
  if (param_1[4] == 0x7d) goto LAB_0c268ee8;
  if (param_1[4] == 0x2c) {
    iVar15 = FUN_0c25fc14(param_1);
  }
  else {
    iVar15 = FUN_0c25ede8(param_1,0x2cbe32c4,0x2c);
  }
  if (iVar15 != 0) {
    return -1;
  }
LAB_0c268ee2:
  iVar15 = param_1[4];
  if (iVar15 == 0x7d) goto LAB_0c268ee8;
  goto LAB_0c268dec;
LAB_0c268ee8:
  FUN_0c210694(param_1,0xe);
  if (param_5 != 0) goto LAB_0c2697c6;
  goto LAB_0c268efc;
LAB_0c269a74:
  iVar13 = *param_1;
LAB_0c26999a:
  if ((int)uVar8 < 0xd4) {
    return -1;
  }
  FUN_0c212368(*(undefined4 *)(iVar13 + 0x10),uVar8);
  return -1;
}


