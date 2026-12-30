// FUN_0c1a1a24 @ 0xc1a1a24  (thumb)

int FUN_0c1a1a24(int *param_1)

{
  bool bVar1;
  short sVar2;
  ushort *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  ushort *puVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined2 *puVar12;
  int iVar13;
  ushort *puVar14;
  ushort *puVar15;
  int iVar16;
  ushort *puVar17;
  int iVar18;
  ushort *puVar19;
  ushort *puVar20;
  uint uVar21;
  int *piVar22;
  ushort *puStack_40;
  uint uStack_3c;
  ushort *puStack_34;
  int iStack_30;
  uint auStack_2c [2];
  
  iVar18 = param_1[0xf];
  if (iVar18 == 0) {
    return -0x6c00;
  }
  puVar12 = (undefined2 *)*param_1;
  if (*(int *)(puVar12 + 0x10) == 0) {
    return -0x7400;
  }
  if (param_1[2] == 0) {
    if (*(char *)param_1[0x10] == '\0') {
      *(undefined2 *)(param_1 + 4) = *puVar12;
      uVar11 = puVar12[1];
    }
    else {
      uVar11 = *(undefined2 *)(iVar18 + 2);
      *(undefined2 *)(param_1 + 4) = uVar11;
    }
  }
  else {
    uVar11 = (undefined2)param_1[4];
  }
  *(undefined2 *)((char *)param_1[0x10] + 6) = uVar11;
  iVar13 = *param_1;
  iVar16 = param_1[0x10];
  if ((*(char *)(iVar13 + 5) == '\x01') && (*(int *)(iVar16 + 0x20c) != 0)) {
    sVar2 = (short)param_1[4];
    iVar13 = *(int *)(iVar18 + 0x14);
  }
  else {
    iVar8 = iVar16 + 0x2c4;
    if ((short)param_1[4] == 0x303) {
      uVar21 = FUN_0c131664(0,iVar8);
      *(uint *)(iVar16 + 0x2c4) =
           uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
           uVar21 >> 0x18;
      uVar4 = 0x1c;
      iVar13 = *param_1;
      iVar8 = iVar16 + 0x2c8;
    }
    else {
      uVar4 = 0x20;
    }
    iVar13 = (**(code **)(iVar13 + 0x20))(*(undefined4 *)(iVar13 + 0x24),iVar8,uVar4);
    if (iVar13 != 0) {
      return iVar13;
    }
    sVar2 = (short)param_1[4];
    iVar13 = *(int *)(iVar18 + 0x14);
  }
  if (sVar2 != 0x303) goto LAB_0c1a1a7c;
  if (iVar13 - 0x10U < 0x11) {
    if (param_1[2] == 0) {
      if (*(char *)param_1[0x10] == '\0') {
        if ((*(int *)(iVar18 + 0x70) == 0) || (*(int *)(iVar18 + 0x74) == 0)) goto LAB_0c1a1c7e;
      }
      else if ((*(int *)(iVar18 + 0x70) == 0) || (*(int *)(iVar18 + 0x74) == 0)) goto LAB_0c1a1a7c;
      if (iVar13 == 0x20) goto LAB_0c1a1a7c;
LAB_0c1a1c56:
      *(undefined4 *)(iVar18 + 0x14) = 0x20;
      iVar18 = (**(code **)(*param_1 + 0x20))(*(undefined4 *)(*param_1 + 0x24),iVar18 + 0x18);
      if (iVar18 != 0) {
        return iVar18;
      }
      goto LAB_0c1a1a7c;
    }
  }
  else {
    if (((param_1[2] == 0) && (*(int *)(iVar18 + 0x70) != 0)) && (*(int *)(iVar18 + 0x74) != 0))
    goto LAB_0c1a1c56;
    if (iVar13 == 0) goto LAB_0c1a1a7c;
  }
LAB_0c1a1c7e:
  *(undefined4 *)(iVar18 + 0x14) = 0;
LAB_0c1a1a7c:
  iVar13 = FUN_0c1a2b3c(param_1,1,&puStack_34,&iStack_30);
  iVar18 = iStack_30;
  puVar3 = puStack_34;
  if (iVar13 != 0) {
    return iVar13;
  }
  iVar13 = param_1[0x10];
  puVar19 = (ushort *)((int)puStack_34 + iStack_30);
  if (*(ushort *)(iVar13 + 6) < 0x304) {
    bVar1 = 0x302 < *(ushort *)(param_1 + 4);
  }
  else {
    bVar1 = false;
  }
  if (((puStack_34 <= puVar19) && (1 < iStack_30)) &&
     ((FUN_0c1a53c8(puStack_34,*(undefined1 *)(*param_1 + 5),0x303), puVar3 + 1 <= puVar19 &&
      (0x21 < iVar18)))) {
    uVar4 = *(undefined4 *)(iVar13 + 0x2c8);
    uVar7 = *(undefined4 *)(iVar13 + 0x2cc);
    uVar10 = *(undefined4 *)(iVar13 + 0x2d0);
    *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(iVar13 + 0x2c4);
    *(undefined4 *)(puVar3 + 3) = uVar4;
    *(undefined4 *)(puVar3 + 5) = uVar7;
    *(undefined4 *)(puVar3 + 7) = uVar10;
    uVar10 = *(undefined4 *)(iVar13 + 0x2e0);
    uVar4 = *(undefined4 *)(iVar13 + 0x2d8);
    uVar7 = *(undefined4 *)(iVar13 + 0x2dc);
    *(undefined4 *)(puVar3 + 9) = *(undefined4 *)(iVar13 + 0x2d4);
    *(undefined4 *)(puVar3 + 0xb) = uVar4;
    *(undefined4 *)(puVar3 + 0xd) = uVar7;
    *(undefined4 *)(puVar3 + 0xf) = uVar10;
    if ((puVar3 + 0x11 <= puVar19) && (*(int *)(param_1[0xf] + 0x14) + 1U <= iVar18 - 0x22U)) {
      *(char *)(puVar3 + 0x11) = (char)*(int *)(param_1[0xf] + 0x14);
      iVar16 = (int)puVar3 + 0x23;
      func_0x0c4c8db0(iVar16,param_1[0xf] + 0x18,*(undefined4 *)(param_1[0xf] + 0x14));
      iVar18 = *param_1;
      puVar14 = (ushort *)(iVar16 + *(int *)(param_1[0xf] + 0x14));
      if (*(char *)(iVar18 + 5) == '\x01') {
        if (*(int *)(iVar13 + 0x20c) == 0) {
          uVar21 = 0;
        }
        else {
          uVar21 = (uint)*(byte *)(iVar13 + 0x210);
        }
        if (puVar19 < puVar14) {
          return -0x6a00;
        }
        if ((uint)((int)puVar19 - (int)puVar14) < uVar21 + 1) {
          return -0x6a00;
        }
        *(char *)(iVar16 + *(int *)(param_1[0xf] + 0x14)) = (char)uVar21;
        puVar14 = (ushort *)((int)puVar14 + 1);
        if (uVar21 != 0) {
          iVar18 = func_0x0c4c8db0(puVar14,*(undefined4 *)(iVar13 + 0x20c),uVar21);
          puVar14 = (ushort *)(iVar18 + uVar21);
        }
        iVar18 = *param_1;
      }
      puVar5 = *(uint **)(iVar18 + 0x14);
      auStack_2c[0] = 0;
      if ((puVar14 <= puVar19) && (1 < (int)puVar19 - (int)puVar14)) {
        uVar21 = *puVar5;
        puVar15 = puVar14 + 1;
        if (uVar21 == 0) {
          uStack_3c = 0;
          puVar9 = puVar15;
        }
        else {
          uStack_3c = 0;
          puVar20 = puVar15;
          do {
            uVar4 = FUN_0c1a1914(uVar21);
            iVar18 = FUN_0c1a7f5c(param_1,uVar4,*(undefined2 *)(param_1[0x10] + 6),(short)param_1[4]
                                 );
            puVar9 = puVar20;
            if (iVar18 == 0) {
              uVar6 = FUN_0c1a19e0(uVar4);
              if (puVar19 < puVar20) {
                return -0x6a00;
              }
              if ((int)puVar19 - (int)puVar20 < 2) {
                return -0x6a00;
              }
              uStack_3c = uStack_3c | uVar6;
              puVar9 = puVar20 + 1;
              *puVar20 = (ushort)((uVar21 & 0xff) << 8) | (ushort)(uVar21 >> 8) & 0xff;
            }
            puVar5 = puVar5 + 1;
            uVar21 = *puVar5;
            puVar20 = puVar9;
          } while (uVar21 != 0);
        }
        puVar20 = puVar9;
        if (param_1[2] == 0) {
          if (puVar19 < puVar9) {
            return -0x6a00;
          }
          if ((int)puVar19 - (int)puVar9 < 2) {
            return -0x6a00;
          }
          puVar20 = puVar9 + 1;
          *puVar9 = 0xff00;
        }
        *puVar14 = (ushort)(((int)puVar20 - (int)puVar15 & 0xffU) << 8) |
                   (ushort)((uint)((int)puVar20 - (int)puVar15) >> 8) & 0xff;
        if ((puVar20 <= puVar19) && (1 < (int)puVar19 - (int)puVar20)) {
          puVar14 = puVar20 + 1;
          *puVar20 = 1;
          if ((puVar14 <= puVar19) && (1 < (int)puVar19 - (int)puVar14)) {
            puVar15 = puVar20 + 2;
            auStack_2c[0] = 0;
            if (param_1[0x3d] != 0) {
              uVar21 = func_0x0c4c85b0();
              if (puVar19 < puVar15) {
                return -0x6a00;
              }
              if ((uint)((int)puVar19 - (int)puVar15) < uVar21 + 9) {
                return -0x6a00;
              }
              puVar20[2] = 0;
              *(undefined1 *)(puVar20 + 5) = 0;
              uVar6 = uVar21 & 0xffff;
              puVar20[3] = (ushort)((uVar6 + 5 & 0xff) << 8) | (ushort)(uVar6 + 5 >> 8) & 0xff;
              puVar20[4] = (ushort)((uVar6 + 3 & 0xff) << 8) | (ushort)(uVar6 + 3 >> 8) & 0xff;
              *(ushort *)((int)puVar20 + 0xb) =
                   (ushort)((uVar21 & 0xff) << 8) | (ushort)(uVar6 >> 8);
              func_0x0c4c8db0((int)puVar20 + 0xd,param_1[0x3d]);
              auStack_2c[0] = uVar21 + 9;
            }
            uVar21 = auStack_2c[0];
            puVar9 = (ushort *)((int)puVar15 + auStack_2c[0]);
            auStack_2c[0] = 0;
            if (*(int *)(*param_1 + 0xb0) != 0) {
              if (puVar19 < puVar9) {
                return -0x6a00;
              }
              if ((int)puVar19 - (int)puVar9 < 6) {
                return -0x6a00;
              }
              *(undefined2 *)((int)puVar15 + uVar21) = 0x1000;
              piVar22 = (int *)(*(int *)(*param_1 + 0xb0) + -4);
              puVar15 = puVar9 + 3;
              while (piVar22 = piVar22 + 1, *piVar22 != 0) {
                iVar18 = func_0x0c4c85b0();
                if (puVar19 < puVar15) {
                  return -0x6a00;
                }
                if ((uint)((int)puVar19 - (int)puVar15) < iVar18 + 1U) {
                  return -0x6a00;
                }
                *(char *)puVar15 = (char)iVar18;
                iVar13 = func_0x0c4c8db0((int)puVar15 + 1,*piVar22);
                puVar15 = (ushort *)(iVar13 + iVar18);
              }
              auStack_2c[0] = (int)puVar15 - (int)puVar9;
              uVar21 = (auStack_2c[0] & 0xffff) - 4;
              uVar6 = (auStack_2c[0] & 0xffff) - 6;
              puVar9[1] = (ushort)((uVar21 & 0xff) << 8) | (ushort)(uVar21 >> 8) & 0xff;
              puVar9[2] = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff;
            }
            uVar21 = auStack_2c[0];
            puVar15 = (ushort *)((int)puVar9 + auStack_2c[0]);
            if (bVar1) {
              puVar17 = puVar15;
              if (uStack_3c != 0) {
                if ((param_1[0x10] == 0) || (iVar18 = *(int *)(param_1[0x10] + 0x48), iVar18 == 0))
                {
                  iVar18 = *(int *)(*param_1 + 0x84);
                }
                auStack_2c[0] = 0;
                if (puVar19 < puVar15) {
                  return -0x6a00;
                }
                if ((int)puVar19 - (int)puVar15 < 6) {
                  return -0x6a00;
                }
                if (iVar18 == 0) {
                  return -0x5e80;
                }
                puStack_40 = (ushort *)(iVar18 + -2);
                puVar17 = puVar15 + 3;
                while( true ) {
                  puStack_40 = puStack_40 + 1;
                  if (*puStack_40 == 0) break;
                  if ((((((ushort *)*param_1)[1] < 0x304) && (0x302 < *(ushort *)*param_1)) &&
                      (*puStack_40 - 0x12 < 0xd)) && (iVar18 = FUN_0c1a6f10(), iVar18 != 0)) {
                    if (puVar19 < puVar17) {
                      return -0x6a00;
                    }
                    if ((int)puVar19 - (int)puVar17 < 2) {
                      return -0x6a00;
                    }
                    *puVar17 = (ushort)((*puStack_40 & 0xff) << 8) | *puStack_40 >> 8;
                    puVar17 = puVar17 + 1;
                  }
                }
                uVar6 = (int)puVar17 - (int)(puVar15 + 3);
                if (uVar6 == 0) {
                  return -0x6c00;
                }
                *(undefined2 *)((int)puVar9 + uVar21) = 0xa00;
                uVar21 = (uVar6 & 0xffff) + 2;
                puVar15[1] = (ushort)((uVar21 & 0xff) << 8) | (ushort)(uVar21 >> 8) & 0xff;
                puVar15[2] = (ushort)((uVar6 & 0xff) << 8) | (ushort)((uVar6 & 0xffff) >> 8);
                auStack_2c[0] = (int)puVar17 - (int)puVar15;
              }
              iVar18 = FUN_0c1a7fa8(param_1,puVar17,puVar19,auStack_2c);
              if (iVar18 != 0) {
                return iVar18;
              }
              iVar13 = (int)puVar17 + auStack_2c[0];
              iVar18 = FUN_0c1a82f8(param_1,iVar13,puVar19,uStack_3c,auStack_2c);
              if (iVar18 != 0) {
                return iVar18;
              }
              puVar15 = (ushort *)(iVar13 + auStack_2c[0]);
            }
            uVar21 = (int)puVar15 + (-2 - (int)puVar14);
            if (uVar21 != 0) {
              puVar20[1] = (ushort)((uVar21 & 0xff) << 8) | (ushort)(uVar21 >> 8) & 0xff;
              puVar14 = puVar15;
            }
            iVar18 = (int)puVar14 - (int)puVar3;
            if (*(char *)(*param_1 + 5) == '\x01') {
              param_1[0x38] = iVar18 + 4;
              FUN_0c1a2af8(param_1);
              param_1[1] = 2;
              iVar18 = FUN_0c1a32f8(param_1,1,1);
              if (iVar18 == 0) {
                iVar18 = FUN_0c1a2eb4(param_1);
                return iVar18;
              }
              return iVar18;
            }
            iVar13 = FUN_0c1a5d7c(param_1,1,iVar18);
            if (iVar13 != 0) {
              return iVar13;
            }
            iVar13 = (**(code **)(param_1[0x10] + 0x10))(param_1,puStack_34,iVar18);
            if (iVar13 == 0) {
              iVar18 = FUN_0c1a3508(param_1,iStack_30,iVar18);
              if (iVar18 == 0) {
                param_1[1] = 2;
                return 0;
              }
              return iVar18;
            }
            return iVar13;
          }
        }
      }
    }
  }
  return -0x6a00;
}


