// FUN_0c5c13b8 @ 0xc5c13b8  (thumb)

undefined4 * FUN_0c5c13b8(undefined4 *param_1,uint *param_2,uint param_3,uint param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
  uint *puVar18;
  undefined1 *puVar19;
  undefined8 uVar20;
  undefined1 *puStack_3c;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  int iStack_2c;
  
  if (param_4 < param_3) {
    FUN_0ca4ef40(3,0,0x2cc39c58,0x2cc397c8);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  uVar13 = (param_4 + 1) - param_3;
  if (0x93a80 < uVar13) {
    FUN_0ca4ef40(3,0,0x2cc39c98,0x2cc397c8,uVar13,param_3,param_4);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  if (uVar13 == 0) {
    puVar14 = (undefined1 *)0x0;
    puStack_3c = (undefined1 *)0x0;
  }
  else {
    puStack_3c = (undefined1 *)FUN_0c9c1e5c(uVar13);
    puVar14 = puStack_3c + uVar13;
  }
  uVar13 = param_2[0x52];
  uVar11 = *param_2;
  puVar19 = puStack_3c;
  if ((((char)param_2[0x51] != '\0') && (uVar13 != 0)) && ((char)param_2[0x53] == '\0')) {
    uVar6 = (uVar13 + uVar11) - 1;
    if (uVar6 < param_3) {
      FUN_0ca4ef40(4,0,0x2cc39cdc,0x2cc397c8,param_3,uVar11,uVar6);
      uVar13 = param_2[0x52];
    }
    else {
      if (uVar11 < param_3) {
        uVar12 = param_3 - uVar11;
        if (uVar12 < uVar13) {
          uVar11 = (uVar13 + uVar11) - param_3;
          goto LAB_0c5c15ae;
        }
      }
      else {
        uVar12 = 0;
        uVar11 = uVar13;
LAB_0c5c15ae:
        if (uVar6 < param_4) {
          iVar4 = uVar6 - param_3;
        }
        else {
          iVar4 = param_4 - param_3;
        }
        uVar9 = iVar4 + 1U;
        if (uVar11 <= iVar4 + 1U) {
          uVar9 = uVar11;
        }
        if (uVar9 != 0) {
          FUN_0c5bf4f0(&puStack_34,param_2 + 0x11,uVar12);
          uVar13 = (int)puStack_30 - (int)puStack_34;
          if ((int)uVar13 < 1) {
LAB_0c5c162a:
            if (puStack_30 == puStack_34) {
LAB_0c5c168c:
              FUN_0ca4ef40(4,0,0x2cc39d30,0x2cc397c8,uVar12,uVar9);
            }
            if (puStack_34 != (undefined1 *)0x0) goto LAB_0c5c160a;
          }
          else {
            uVar11 = (int)puVar14 - (int)puStack_3c;
            if ((int)uVar11 < (int)uVar13) {
              if (uVar11 < 0x3fffffff) {
                uVar15 = uVar11 * 2;
                if (uVar11 * 2 < uVar13) {
                  uVar15 = uVar13;
                }
              }
              else {
                uVar15 = 0x7fffffff;
              }
              puVar2 = (undefined1 *)FUN_0c9c1e5c(uVar15);
              puVar14 = puVar2;
              puVar19 = puStack_34;
              do {
                if (puVar14 != (undefined1 *)0x0) {
                  *puVar14 = *puVar19;
                }
                puVar14 = puVar14 + 1;
                puVar19 = puVar19 + 1;
              } while (puVar2 + uVar13 != puVar14);
              if (puStack_3c != (undefined1 *)0x0) {
                FUN_0c9c1eac(puStack_3c,uVar11);
              }
              puVar14 = puVar2 + uVar15;
              puVar19 = puVar2 + uVar13;
              puStack_3c = puVar2;
              goto LAB_0c5c162a;
            }
            func_0x0c595c58(puStack_3c,puStack_34,uVar13);
            puVar19 = puStack_3c + uVar13;
            if (puStack_30 == puStack_34) goto LAB_0c5c168c;
LAB_0c5c160a:
            FUN_0c9c1eac(puStack_34,iStack_2c - (int)puStack_34);
          }
          uVar13 = param_2[0x52];
        }
      }
      if (param_4 < uVar6) {
        uVar11 = *param_2;
        goto LAB_0c5c13fa;
      }
    }
    *(undefined1 *)(param_2 + 0x53) = 1;
    if (param_2[1] == param_2[2]) {
      *param_2 = param_2[4] + 1;
      goto LAB_0c5c1456;
    }
    uVar11 = (param_2[4] + 1) - (param_2[2] - param_2[1]);
    *param_2 = uVar11;
  }
LAB_0c5c13fa:
  uVar11 = uVar11 + uVar13;
  if (uVar11 <= param_4) {
    uVar6 = param_2[1];
    uVar13 = param_2[2];
    if (uVar6 != uVar13) {
      puVar18 = (uint *)0x0;
      puVar2 = puStack_3c;
      puVar8 = param_2;
      puVar7 = puVar19;
      do {
        puStack_3c = puVar2;
        puVar19 = puVar7;
        if (param_3 <= uVar11) {
          if (param_4 < uVar11) break;
          if (puVar7 == puVar14) {
            uVar13 = (int)puVar7 - (int)puVar2;
            puVar14 = (undefined1 *)(uVar13 + 1);
            if ((int)puVar14 < 0) {
              uVar20 = FUN_0ca47fd4();
              puVar14 = (undefined1 *)((ulonglong)uVar20 >> 0x20);
              puVar3 = (undefined4 *)uVar20;
              if ((puVar8 == (uint *)0x0) || (puVar2 < puVar14)) {
                FUN_0ca4ef40(3,0,0x2cc39d88,0x2cc397c8);
                return (undefined4 *)0x0;
              }
              if (*(char *)(puVar3 + 0x53) == '\0') {
                if (puVar3[1] != puVar3[2]) goto LAB_0c5c16f0;
              }
              else {
                if (*(char *)(puVar3 + 0x51) != '\0') {
                  iVar4 = FUN_0ca2a488(puVar3 + 0x11);
                  if (iVar4 != 0) {
                    FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8,puVar3 + 0x11);
                  }
                  *(undefined1 *)(puVar3 + 0x51) = 0;
                  puVar3[0x52] = 0;
                  *(undefined1 *)(puVar3 + 0x53) = 0;
                }
                if (puVar3[1] == puVar3[2]) goto LAB_0c5c176c;
LAB_0c5c16f0:
                iVar4 = FUN_0c5c1030(puVar3);
                if (iVar4 == 0) {
                  FUN_0ca4ef40(3,0,0x2cc39dbc,0x2cc397c8);
                  return (undefined4 *)0x0;
                }
              }
              if ((*(char *)(puVar3 + 0x51) != '\0') &&
                 (puVar10 = (undefined4 *)puVar3[0x52], puVar10 != (undefined4 *)0x0)) {
                puVar7 = (undefined1 *)*puVar3;
                puVar17 = (undefined1 *)((int)puVar10 + (int)puVar7) + -1;
                puVar19 = puVar14;
                if (puVar14 < puVar7) {
                  puVar19 = puVar7;
                }
                puVar1 = puVar17;
                if (puVar2 <= puVar17) {
                  puVar1 = puVar2;
                }
                if (puVar1 < puVar19) {
                  FUN_0ca4ef40(4,0,0x2cc39e28,0x2cc397c8,puVar14,puVar2,puVar7,puVar17);
                  return (undefined4 *)0x0;
                }
                iVar4 = (int)puVar19 - (int)puVar7;
                puVar16 = (undefined4 *)(puVar1 + (1 - (int)puVar19));
                if ((iVar4 == 0) && (puVar10 == puVar16)) {
                  iVar5 = FUN_0ca28f60(puVar3 + 0x11,puVar8);
                  if (iVar5 == 0) {
                    *(undefined1 *)(puVar3 + 0x51) = 0;
                    puVar3[0x52] = 0;
                    *(undefined1 *)(puVar3 + 0x53) = 0;
                    *puVar3 = puVar1 + 1;
                    return puVar16;
                  }
                  FUN_0ca4ef40(4,0,0x2cc39e6c,0x2cc397c8);
                }
                iVar5 = FUN_0c5bf680(puVar3 + 0x11,iVar4,puVar16,puVar8);
                if (iVar5 == 0) {
                  FUN_0ca4ef40(3,0,0x2cc39eac,0x2cc397c8,iVar4,puVar16);
                  return (undefined4 *)0x0;
                }
                if (puVar17 <= puVar1) {
                  *puVar3 = puVar1 + 1;
                  *(undefined1 *)(puVar3 + 0x53) = 1;
                  return puVar16;
                }
                return puVar16;
              }
LAB_0c5c176c:
              FUN_0ca4ef40(4,0,0x2cc39df8,0x2cc397c8);
              return (undefined4 *)0x0;
            }
            if (uVar13 < 0x3fffffff) {
              puVar19 = (undefined1 *)(uVar13 * 2);
              if (((undefined1 *)(uVar13 * 2) < puVar14) ||
                 (puVar14 = puVar19, puVar19 != (undefined1 *)0x0)) goto LAB_0c5c1554;
            }
            else {
              puVar14 = (undefined1 *)0x7fffffff;
LAB_0c5c1554:
              puVar19 = (undefined1 *)FUN_0c9c1e5c(puVar14);
              puVar14 = puVar14 + (int)puVar19;
            }
            puStack_3c = puVar19 + uVar13;
            if (puStack_3c != (undefined1 *)0x0) {
              puVar19[uVar13] = *(undefined1 *)(uVar6 + (int)puVar18);
            }
            puVar19 = puStack_3c + 1;
            puVar1 = puStack_3c;
            puVar17 = puVar7;
            if (puVar7 != puVar2) {
              do {
                puVar17 = puVar17 + -1;
                puVar1[-1] = *puVar17;
                puVar1 = puVar1 + -1;
              } while (puVar17 != puVar2);
              puStack_3c = puStack_3c + ((int)puVar2 - (int)puVar7);
            }
            if (puVar2 == (undefined1 *)0x0) {
              uVar6 = param_2[1];
              uVar13 = param_2[2];
            }
            else {
              FUN_0c9c1eac(puVar2,uVar13);
              uVar6 = param_2[1];
              uVar13 = param_2[2];
            }
          }
          else if (puVar7 == (undefined1 *)0x0) {
            puVar19 = (undefined1 *)0x1;
          }
          else {
            puVar19 = puVar7 + 1;
            *puVar7 = *(undefined1 *)(uVar6 + (int)puVar18);
            uVar6 = param_2[1];
            uVar13 = param_2[2];
          }
        }
        puVar18 = (uint *)((int)puVar18 + 1);
        puVar8 = (uint *)(uVar13 - uVar6);
        uVar11 = uVar11 + 1;
        puVar2 = puStack_3c;
        puVar7 = puVar19;
      } while (puVar18 < puVar8);
    }
  }
LAB_0c5c1456:
  *param_1 = puStack_3c;
  param_1[1] = puVar19;
  param_1[2] = puVar14;
  return param_1;
}


