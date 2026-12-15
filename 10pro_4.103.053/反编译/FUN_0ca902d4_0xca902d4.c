// FUN_0ca902d4 @ 0xca902d4  (thumb)

int FUN_0ca902d4(int *param_1)

{
  bool bVar1;
  short sVar2;
  ushort *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined2 *puVar11;
  int iVar12;
  ushort *puVar13;
  int *piVar14;
  ushort *puVar15;
  int iVar16;
  ushort *puVar17;
  int iVar18;
  ushort *puVar19;
  ushort *puVar20;
  uint uVar21;
  ushort *puStack_40;
  uint uStack_3c;
  ushort *puStack_34;
  int iStack_30;
  uint auStack_2c [2];
  
  iVar16 = param_1[0xf];
  if (iVar16 == 0) {
    return -0x6c00;
  }
  puVar11 = (undefined2 *)*param_1;
  if (*(int *)(puVar11 + 0x10) == 0) {
    return -0x7400;
  }
  if (param_1[2] == 0) {
    if (*(char *)param_1[0x10] == '\0') {
      *(undefined2 *)(param_1 + 4) = *puVar11;
      uVar10 = puVar11[1];
    }
    else {
      uVar10 = *(undefined2 *)(iVar16 + 2);
      *(undefined2 *)(param_1 + 4) = uVar10;
    }
  }
  else {
    uVar10 = (undefined2)param_1[4];
  }
  *(undefined2 *)((char *)param_1[0x10] + 6) = uVar10;
  iVar12 = *param_1;
  iVar18 = param_1[0x10];
  if ((*(char *)(iVar12 + 5) == '\x01') && (*(int *)(iVar18 + 0x20c) != 0)) {
    sVar2 = (short)param_1[4];
    iVar18 = *(int *)(iVar16 + 0x14);
  }
  else {
    if ((short)param_1[4] == 0x303) {
      uVar21 = (*pcRam200ef06c)(0);
      *(uint *)(iVar18 + 0x2c4) =
           uVar21 >> 0x18 | (uVar21 >> 0x10 & 0xff) << 8 | (uVar21 >> 8 & 0xff) << 0x10 |
           uVar21 << 0x18;
      uVar4 = 0x1c;
      iVar12 = *param_1;
      iVar18 = iVar18 + 0x2c8;
    }
    else {
      uVar4 = 0x20;
      iVar18 = iVar18 + 0x2c4;
    }
    iVar18 = (**(code **)(iVar12 + 0x20))(*(undefined4 *)(iVar12 + 0x24),iVar18,uVar4);
    if (iVar18 != 0) {
      return iVar18;
    }
    sVar2 = (short)param_1[4];
    iVar18 = *(int *)(iVar16 + 0x14);
  }
  if (sVar2 != 0x303) goto LAB_0ca9032e;
  if (iVar18 - 0x10U < 0x11) {
    if (param_1[2] == 0) {
      if (*(char *)param_1[0x10] == '\0') {
        if ((*(int *)(iVar16 + 0x70) == 0) || (*(int *)(iVar16 + 0x74) == 0)) goto LAB_0ca90566;
      }
      else if ((*(int *)(iVar16 + 0x70) == 0) || (*(int *)(iVar16 + 0x74) == 0)) goto LAB_0ca9032e;
      if (iVar18 == 0x20) goto LAB_0ca9032e;
LAB_0ca9050e:
      *(undefined4 *)(iVar16 + 0x14) = 0x20;
      iVar16 = (**(code **)(*param_1 + 0x20))(*(undefined4 *)(*param_1 + 0x24),iVar16 + 0x18);
      if (iVar16 != 0) {
        return iVar16;
      }
      goto LAB_0ca9032e;
    }
  }
  else {
    if (((param_1[2] == 0) && (*(int *)(iVar16 + 0x70) != 0)) && (*(int *)(iVar16 + 0x74) != 0))
    goto LAB_0ca9050e;
    if (iVar18 == 0) goto LAB_0ca9032e;
  }
LAB_0ca90566:
  *(undefined4 *)(iVar16 + 0x14) = 0;
LAB_0ca9032e:
  iVar18 = FUN_0ca91438(param_1,1,&puStack_34,&iStack_30);
  iVar16 = iStack_30;
  puVar3 = puStack_34;
  if (iVar18 != 0) {
    return iVar18;
  }
  iVar18 = param_1[0x10];
  puVar19 = (ushort *)((int)puStack_34 + iStack_30);
  if (*(ushort *)(iVar18 + 6) < 0x304) {
    bVar1 = 0x302 < *(ushort *)(param_1 + 4);
  }
  else {
    bVar1 = false;
  }
  if (((puStack_34 <= puVar19) && (1 < iStack_30)) &&
     ((FUN_0ca93c98(puStack_34,*(undefined1 *)(*param_1 + 5),0x303), puVar3 + 1 <= puVar19 &&
      (0x21 < iVar16)))) {
    uVar4 = *(undefined4 *)(iVar18 + 0x2c8);
    uVar7 = *(undefined4 *)(iVar18 + 0x2cc);
    uVar9 = *(undefined4 *)(iVar18 + 0x2d0);
    *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(iVar18 + 0x2c4);
    *(undefined4 *)(puVar3 + 3) = uVar4;
    *(undefined4 *)(puVar3 + 5) = uVar7;
    *(undefined4 *)(puVar3 + 7) = uVar9;
    uVar9 = *(undefined4 *)(iVar18 + 0x2e0);
    uVar4 = *(undefined4 *)(iVar18 + 0x2d8);
    uVar7 = *(undefined4 *)(iVar18 + 0x2dc);
    *(undefined4 *)(puVar3 + 9) = *(undefined4 *)(iVar18 + 0x2d4);
    *(undefined4 *)(puVar3 + 0xb) = uVar4;
    *(undefined4 *)(puVar3 + 0xd) = uVar7;
    *(undefined4 *)(puVar3 + 0xf) = uVar9;
    if ((puVar3 + 0x11 <= puVar19) && (*(int *)(param_1[0xf] + 0x14) + 1U <= iVar16 - 0x22U)) {
      *(char *)(puVar3 + 0x11) = (char)*(int *)(param_1[0xf] + 0x14);
      iVar12 = (int)puVar3 + 0x23;
      func_0x0cbbb388(iVar12,param_1[0xf] + 0x18,*(undefined4 *)(param_1[0xf] + 0x14));
      iVar16 = *param_1;
      puVar13 = (ushort *)(iVar12 + *(int *)(param_1[0xf] + 0x14));
      if (*(char *)(iVar16 + 5) == '\x01') {
        if (*(int *)(iVar18 + 0x20c) == 0) {
          uVar21 = 0;
        }
        else {
          uVar21 = (uint)*(byte *)(iVar18 + 0x210);
        }
        if (puVar19 < puVar13) {
          return -0x6a00;
        }
        if ((uint)((int)puVar19 - (int)puVar13) < uVar21 + 1) {
          return -0x6a00;
        }
        *(char *)(iVar12 + *(int *)(param_1[0xf] + 0x14)) = (char)uVar21;
        puVar13 = (ushort *)((int)puVar13 + 1);
        if (uVar21 == 0) {
          iVar16 = *param_1;
        }
        else {
          func_0x0cbbb388(puVar13,*(undefined4 *)(iVar18 + 0x20c),uVar21);
          iVar16 = *param_1;
          puVar13 = (ushort *)((int)puVar13 + uVar21);
        }
      }
      puVar5 = *(uint **)(iVar16 + 0x14);
      auStack_2c[0] = 0;
      if ((puVar13 <= puVar19) && (1 < (int)puVar19 - (int)puVar13)) {
        uVar21 = *puVar5;
        puVar17 = puVar13 + 1;
        if (uVar21 == 0) {
          uStack_3c = 0;
          puVar8 = puVar17;
        }
        else {
          uStack_3c = 0;
          puVar20 = puVar17;
          do {
            uVar4 = FUN_0ca901c4(uVar21);
            iVar16 = FUN_0ca968b8(param_1,uVar4,*(undefined2 *)(param_1[0x10] + 6),(short)param_1[4]
                                 );
            puVar8 = puVar20;
            if (iVar16 == 0) {
              uVar6 = FUN_0ca90290(uVar4);
              if (puVar19 < puVar20) {
                return -0x6a00;
              }
              if ((int)puVar19 - (int)puVar20 < 2) {
                return -0x6a00;
              }
              uStack_3c = uStack_3c | uVar6;
              puVar8 = puVar20 + 1;
              *puVar20 = (ushort)((uVar21 & 0xff) << 8) | (ushort)(uVar21 >> 8) & 0xff;
            }
            puVar5 = puVar5 + 1;
            uVar21 = *puVar5;
            puVar20 = puVar8;
          } while (uVar21 != 0);
        }
        puVar20 = puVar8;
        if (param_1[2] == 0) {
          if (puVar19 < puVar8) {
            return -0x6a00;
          }
          if ((int)puVar19 - (int)puVar8 < 2) {
            return -0x6a00;
          }
          puVar20 = puVar8 + 1;
          *puVar8 = 0xff00;
        }
        *puVar13 = (ushort)(((int)puVar20 - (int)puVar17 & 0xffU) << 8) |
                   (ushort)((uint)((int)puVar20 - (int)puVar17) >> 8) & 0xff;
        if ((puVar20 <= puVar19) && (1 < (int)puVar19 - (int)puVar20)) {
          puVar13 = puVar20 + 1;
          *puVar20 = 1;
          if ((puVar13 <= puVar19) && (1 < (int)puVar19 - (int)puVar13)) {
            puVar17 = puVar20 + 2;
            auStack_2c[0] = 0;
            if (param_1[0x3d] != 0) {
              uVar21 = func_0x0cbbb1f8();
              if (puVar19 < puVar17) {
                return -0x6a00;
              }
              if ((uint)((int)puVar19 - (int)puVar17) < uVar21 + 9) {
                return -0x6a00;
              }
              puVar20[2] = 0;
              *(undefined1 *)(puVar20 + 5) = 0;
              uVar6 = uVar21 & 0xffff;
              puVar20[3] = (ushort)((uVar6 + 5 & 0xff) << 8) | (ushort)(uVar6 + 5 >> 8) & 0xff;
              puVar20[4] = (ushort)((uVar6 + 3 & 0xff) << 8) | (ushort)(uVar6 + 3 >> 8) & 0xff;
              *(ushort *)((int)puVar20 + 0xb) =
                   (ushort)((uVar21 & 0xff) << 8) | (ushort)(uVar6 >> 8);
              func_0x0cbbb388((int)puVar20 + 0xd,param_1[0x3d]);
              auStack_2c[0] = uVar21 + 9;
            }
            uVar21 = auStack_2c[0];
            puVar8 = (ushort *)((int)puVar17 + auStack_2c[0]);
            auStack_2c[0] = 0;
            if (*(int *)(*param_1 + 0xb0) != 0) {
              if (puVar19 < puVar8) {
                return -0x6a00;
              }
              if ((int)puVar19 - (int)puVar8 < 6) {
                return -0x6a00;
              }
              *(undefined2 *)((int)puVar17 + uVar21) = 0x1000;
              puVar17 = puVar8 + 3;
              piVar14 = (int *)(*(int *)(*param_1 + 0xb0) + -4);
              while (piVar14 = piVar14 + 1, *piVar14 != 0) {
                iVar16 = func_0x0cbbb1f8();
                if (puVar19 < puVar17) {
                  return -0x6a00;
                }
                if ((uint)((int)puVar19 - (int)puVar17) < iVar16 + 1U) {
                  return -0x6a00;
                }
                *(char *)puVar17 = (char)iVar16;
                func_0x0cbbb388((int)puVar17 + 1,*piVar14);
                puVar17 = (ushort *)((int)puVar17 + 1 + iVar16);
              }
              auStack_2c[0] = (int)puVar17 - (int)puVar8;
              uVar21 = (auStack_2c[0] & 0xffff) - 4;
              uVar6 = (auStack_2c[0] & 0xffff) - 6;
              puVar8[1] = (ushort)((uVar21 & 0xff) << 8) | (ushort)(uVar21 >> 8) & 0xff;
              puVar8[2] = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff;
            }
            uVar21 = auStack_2c[0];
            puVar17 = (ushort *)((int)puVar8 + auStack_2c[0]);
            if (bVar1) {
              puVar15 = puVar17;
              if (uStack_3c != 0) {
                if ((param_1[0x10] == 0) || (iVar16 = *(int *)(param_1[0x10] + 0x48), iVar16 == 0))
                {
                  iVar16 = *(int *)(*param_1 + 0x84);
                }
                auStack_2c[0] = 0;
                if (puVar19 < puVar17) {
                  return -0x6a00;
                }
                if ((int)puVar19 - (int)puVar17 < 6) {
                  return -0x6a00;
                }
                if (iVar16 == 0) {
                  return -0x5e80;
                }
                puStack_40 = (ushort *)(iVar16 + -2);
                puVar15 = puVar17 + 3;
                while( true ) {
                  puStack_40 = puStack_40 + 1;
                  if (*puStack_40 == 0) break;
                  if ((((((ushort *)*param_1)[1] < 0x304) && (0x302 < *(ushort *)*param_1)) &&
                      (*puStack_40 - 0x12 < 0xd)) && (iVar16 = FUN_0ca9588c(), iVar16 != 0)) {
                    if (puVar19 < puVar15) {
                      return -0x6a00;
                    }
                    if ((int)puVar19 - (int)puVar15 < 2) {
                      return -0x6a00;
                    }
                    *puVar15 = (ushort)((*puStack_40 & 0xff) << 8) | *puStack_40 >> 8;
                    puVar15 = puVar15 + 1;
                  }
                }
                uVar6 = (int)puVar15 - (int)(puVar17 + 3);
                if (uVar6 == 0) {
                  return -0x6c00;
                }
                *(undefined2 *)((int)puVar8 + uVar21) = 0xa00;
                uVar21 = (uVar6 & 0xffff) + 2;
                puVar17[1] = (ushort)((uVar21 & 0xff) << 8) | (ushort)(uVar21 >> 8) & 0xff;
                puVar17[2] = (ushort)((uVar6 & 0xff) << 8) | (ushort)((uVar6 & 0xffff) >> 8);
                auStack_2c[0] = (int)puVar15 - (int)puVar17;
              }
              iVar16 = FUN_0ca96904(param_1,puVar15,puVar19,auStack_2c);
              if (iVar16 != 0) {
                return iVar16;
              }
              iVar18 = (int)puVar15 + auStack_2c[0];
              iVar16 = FUN_0ca96c48(param_1,iVar18,puVar19,uStack_3c,auStack_2c);
              if (iVar16 != 0) {
                return iVar16;
              }
              puVar17 = (ushort *)(iVar18 + auStack_2c[0]);
            }
            uVar21 = (int)puVar17 + (-2 - (int)puVar13);
            if (uVar21 != 0) {
              puVar20[1] = (ushort)((uVar21 & 0xff) << 8) | (ushort)(uVar21 >> 8) & 0xff;
              puVar13 = puVar17;
            }
            iVar16 = (int)puVar13 - (int)puVar3;
            if (*(char *)(*param_1 + 5) == '\x01') {
              param_1[0x38] = iVar16 + 4;
              FUN_0ca913f4(param_1);
              param_1[1] = 2;
              iVar16 = FUN_0ca91bf0(param_1,1,1);
              if (iVar16 == 0) {
                iVar16 = FUN_0ca917a8(param_1);
                return iVar16;
              }
              return iVar16;
            }
            iVar18 = FUN_0ca94664(param_1,1,iVar16);
            if (iVar18 != 0) {
              return iVar18;
            }
            iVar18 = (**(code **)(param_1[0x10] + 0x10))(param_1,puStack_34,iVar16);
            if (iVar18 == 0) {
              iVar16 = FUN_0ca91df8(param_1,iStack_30,iVar16);
              if (iVar16 == 0) {
                param_1[1] = 2;
                return 0;
              }
              return iVar16;
            }
            return iVar18;
          }
        }
      }
    }
  }
  return -0x6a00;
}


