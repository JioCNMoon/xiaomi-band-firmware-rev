// FUN_0c68c314 @ 0xc68c314  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c68c314(undefined1 *param_1,undefined4 param_2,byte *param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  int **ppiVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int **ppiVar12;
  int *piVar13;
  char *pcVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  byte bVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  uint uVar21;
  int iVar22;
  undefined1 *puVar23;
  int **ppiVar24;
  int *piVar25;
  byte *pbVar26;
  undefined4 unaff_r8;
  undefined4 uVar27;
  byte *pbVar28;
  int *piVar29;
  bool bVar30;
  int *piStack_70;
  byte *pbStack_6c;
  int *apiStack_68 [2];
  int *apiStack_60 [11];
  undefined1 auStack_34 [16];
  
  if (param_3 == (byte *)0x0) goto LAB_0c68c41c;
  if (*(int *)(param_1 + 0x118) != 0) {
    return;
  }
  uVar21 = (uint)*param_3;
  bVar30 = false;
  switch(uVar21) {
  case 0:
    iVar22 = *(int *)(param_3 + 0xc);
    iVar10 = *(int *)(param_3 + 0x10);
    if (iVar10 != 0) {
      puVar23 = (undefined1 *)(iVar22 + -1);
      iVar11 = *(int *)(param_1 + 0x100);
      do {
        puVar23 = puVar23 + 1;
        uVar3 = *puVar23;
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar4 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar11 = 0;
        }
        else {
          iVar4 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar4;
        param_1[iVar11] = uVar3;
        param_1[0x104] = uVar3;
        iVar11 = iVar4;
      } while ((undefined1 *)(iVar10 + iVar22 + -1) != puVar23);
      return;
    }
    return;
  case 1:
  case 2:
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    FUN_0c689e90(param_1,0x2cc050b4);
    pbVar6 = *(byte **)(param_3 + 0x10);
    if (*pbVar6 == 0x48) {
      FUN_0c689e90(param_1,0x2cc1eaa4);
      FUN_0c12a83c(apiStack_68,0x2cbbd668,*(int *)(pbVar6 + 0x10) + 1);
      iVar10 = func_0x0c4c85b0(apiStack_68);
      if (iVar10 != 0) {
        iVar22 = *(int *)(param_1 + 0x100);
        ppiVar7 = apiStack_68;
        do {
          ppiVar24 = (int **)((int)ppiVar7 + 1);
          uVar3 = *(undefined1 *)ppiVar7;
          if (iVar22 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar11 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            iVar22 = 0;
          }
          else {
            iVar11 = iVar22 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar11;
          param_1[iVar22] = uVar3;
          param_1[0x104] = uVar3;
          iVar22 = iVar11;
          ppiVar7 = ppiVar24;
        } while ((int **)(iVar10 + (int)apiStack_68) != ppiVar24);
      }
      FUN_0c689e90(param_1,0x2cc1eab4);
      pbVar6 = *(byte **)(pbVar6 + 0xc);
    }
    goto code_r0x0c68e89c;
  case 3:
    pbVar6 = *(byte **)(param_3 + 0xc);
    uVar17 = *(undefined4 *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0x114) = 0;
    if (pbVar6 != (byte *)0x0) {
      piVar29 = *(int **)(param_1 + 0x110);
      ppiVar7 = (int **)0x0;
      ppiVar24 = apiStack_68;
      iVar10 = 0;
      do {
        ppiVar12 = ppiVar24;
        iVar22 = iVar10 + 1;
        *ppiVar12 = (int *)ppiVar7;
        ppiVar12[1] = (int *)pbVar6;
        ppiVar12[2] = (int *)0x0;
        ppiVar12[3] = piVar29;
        uVar21 = (uint)*pbVar6;
        if (uVar21 != 0x4e) {
          if (uVar21 < 0x4f) {
            if (4 < uVar21 - 0x1c) {
code_r0x0c68cfe8:
              *(int ***)(param_1 + 0x114) = ppiVar12;
              uVar21 = (uint)*pbVar6;
              if (uVar21 != 2) goto code_r0x0c68cff6;
              pbVar6 = *(byte **)(pbVar6 + 0x10);
              if ((*pbVar6 == 0x48) && (pbVar6 = *(byte **)(pbVar6 + 0xc), pbVar6 == (byte *)0x0))
              break;
              ppiVar7 = apiStack_68 + iVar10 * 4;
              goto code_r0x0c68e148;
            }
          }
          else if (1 < uVar21 - 0x50) goto code_r0x0c68cfe8;
        }
        pbVar6 = *(byte **)(pbVar6 + 0xc);
        if (pbVar6 == (byte *)0x0) {
          *(int ***)(param_1 + 0x114) = ppiVar12;
          break;
        }
        ppiVar7 = ppiVar12;
        ppiVar24 = ppiVar12 + 4;
        iVar10 = iVar22;
        if (iVar22 == 4) {
          *(int ***)(param_1 + 0x114) = ppiVar12;
          *(undefined4 *)(param_1 + 0x118) = 1;
          return;
        }
      } while( true );
    }
    goto LAB_0c68c41c;
  case 4:
    uVar27 = *(undefined4 *)(param_1 + 0x114);
    uVar17 = *(undefined4 *)(param_1 + 0x148);
    *(byte **)(param_1 + 0x148) = param_3;
    *(undefined4 *)(param_1 + 0x114) = 0;
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    if (param_1[0x104] == '<') {
      FUN_0c689e18(param_1,0x20);
    }
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      iVar10 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      iVar22 = 1;
    }
    else {
      iVar22 = iVar10 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar22;
    param_1[iVar10] = 0x3c;
    param_1[0x104] = 0x3c;
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
    if (param_1[0x104] == '>') {
      FUN_0c689e18(param_1,0x20);
    }
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      iVar10 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      iVar22 = 1;
    }
    else {
      iVar22 = iVar10 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar22;
    param_1[iVar10] = 0x3e;
    param_1[0x104] = 0x3e;
    *(undefined4 *)(param_1 + 0x114) = uVar27;
    *(undefined4 *)(param_1 + 0x148) = uVar17;
    return;
  case 5:
    iVar10 = *(int *)(param_3 + 0xc);
    if (iVar10 + 1 < *(int *)(param_1 + 0x120)) {
      iVar22 = iVar10;
      for (pbVar6 = *(byte **)(*(int *)(*(int *)(param_1 + 0x110) + 4) + 0xc); pbVar6 != (byte *)0x0
          ; pbVar6 = *(byte **)((int)pbVar6 + 0x10)) {
        if (iVar22 == 0) {
          if (pbVar6 == (byte *)0x0) break;
          uVar21 = (uint)*pbVar6;
          if (uVar21 == 0x5b) {
            if (*(byte **)((int)pbVar6 + 0xc) == (byte *)0x0) break;
            uVar21 = (uint)**(byte **)((int)pbVar6 + 0xc);
          }
          if (uVar21 - 0x58 < 3) {
            iVar11 = *(int *)((uVar21 - 0x58) * 4 + 0x2cd53814);
            iVar22 = func_0x0c4c85b0(iVar11);
            if (iVar22 != 0) {
              puVar23 = (undefined1 *)(iVar11 + -1);
              puVar20 = puVar23 + iVar22;
              iVar22 = *(int *)(param_1 + 0x100);
              do {
                puVar23 = puVar23 + 1;
                uVar3 = *puVar23;
                if (iVar22 == 0xff) {
                  param_1[0xff] = 0;
                  (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                  iVar11 = 1;
                  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                  iVar22 = 0;
                }
                else {
                  iVar11 = iVar22 + 1;
                }
                *(int *)(param_1 + 0x100) = iVar11;
                param_1[iVar22] = uVar3;
                param_1[0x104] = uVar3;
                iVar22 = iVar11;
              } while (puVar20 != puVar23);
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x118) = 1;
          }
          FUN_0c12a83c(apiStack_68,0x2cbbd668,iVar10);
          iVar10 = func_0x0c4c85b0(apiStack_68);
          if (iVar10 != 0) {
            iVar22 = *(int *)(param_1 + 0x100);
            ppiVar7 = apiStack_68;
            do {
              ppiVar24 = (int **)((int)ppiVar7 + 1);
              uVar3 = *(undefined1 *)ppiVar7;
              if (iVar22 == 0xff) {
                param_1[0xff] = 0;
                (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                iVar11 = 1;
                *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                iVar22 = 0;
              }
              else {
                iVar11 = iVar22 + 1;
              }
              *(int *)(param_1 + 0x100) = iVar11;
              param_1[iVar22] = uVar3;
              param_1[0x104] = uVar3;
              iVar22 = iVar11;
              ppiVar7 = ppiVar24;
            } while ((int **)((int)apiStack_68 + iVar10) != ppiVar24);
            return;
          }
          return;
        }
        iVar22 = iVar22 + -1;
      }
    }
    else {
      if (*(int *)(param_1 + 0x120) != 0) {
        iVar10 = *(int *)(param_1 + 0x100);
        puVar23 = (undefined1 *)0x2cc1eab8;
        do {
          puVar20 = puVar23 + 1;
          uVar3 = *puVar23;
          if (iVar10 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar22 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            iVar10 = 0;
          }
          else {
            iVar22 = iVar10 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar22;
          param_1[iVar10] = uVar3;
          param_1[0x104] = uVar3;
          iVar10 = iVar22;
          puVar23 = puVar20;
        } while (puVar20 != (undefined1 *)0x2cc1eabd);
        FUN_0c12a83c(apiStack_68,0x2cbbd668,*(int *)(param_3 + 0xc) + 1);
        iVar10 = func_0x0c4c85b0(apiStack_68);
        if (iVar10 != 0) {
          iVar22 = *(int *)(param_1 + 0x100);
          ppiVar7 = apiStack_68;
          do {
            ppiVar24 = (int **)((int)ppiVar7 + 1);
            uVar3 = *(undefined1 *)ppiVar7;
            if (iVar22 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar11 = 1;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar22 = 0;
            }
            else {
              iVar11 = iVar22 + 1;
            }
            *(int *)(param_1 + 0x100) = iVar11;
            param_1[iVar22] = uVar3;
            param_1[0x104] = uVar3;
            iVar22 = iVar11;
            ppiVar7 = ppiVar24;
          } while ((int **)(iVar10 + (int)apiStack_68) != ppiVar24);
          return;
        }
        return;
      }
      pcVar1 = (char *)FUN_0c689e5c(param_1,param_3);
      if ((pcVar1 != (char *)0x0) &&
         (((*pcVar1 != '/' || (*(int *)(param_1 + 0x124) < 0)) ||
          (pcVar1 = (char *)FUN_0c689d34(pcVar1,*(int *)(param_1 + 0x124),pcVar1),
          pcVar1 != (char *)0x0)))) {
        puVar15 = *(undefined4 **)(param_1 + 0x110);
        *(undefined4 *)(param_1 + 0x110) = *puVar15;
        FUN_0c68e89c(param_1,0x11,pcVar1);
        *(undefined4 **)(param_1 + 0x110) = puVar15;
        return;
      }
    }
    goto LAB_0c68c41c;
  case 6:
    iVar10 = *(int *)(param_3 + 0xc);
    if (iVar10 != 0) {
      FUN_0c689e90(param_1,0x2cc1ec90);
      FUN_0c12a83c(apiStack_68,0x2cbbd668,iVar10);
      iVar10 = func_0x0c4c85b0(apiStack_68);
      if (iVar10 != 0) {
        iVar22 = *(int *)(param_1 + 0x100);
        ppiVar7 = apiStack_68;
        do {
          ppiVar24 = (int **)((int)ppiVar7 + 1);
          uVar3 = *(undefined1 *)ppiVar7;
          if (iVar22 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar11 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            iVar22 = 0;
          }
          else {
            iVar11 = iVar22 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar11;
          param_1[iVar22] = uVar3;
          param_1[0x104] = uVar3;
          iVar22 = iVar11;
          ppiVar7 = ppiVar24;
        } while ((int **)((int)apiStack_68 + iVar10) != ppiVar24);
      }
      uVar3 = 0x7d;
      goto code_r0x0c689e18;
    }
    iVar10 = 0x2cc1ec88;
    goto code_r0x0c689e90;
  case 7:
    goto code_r0x0c68c53e;
  case 8:
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      iVar10 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar22 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar22 = iVar10 + 1;
    }
    uVar3 = 0x7e;
    goto code_r0x0c68ccfa;
  case 9:
    iVar10 = *(int *)(param_1 + 0x100);
    puVar23 = (undefined1 *)0x2cc1eaf8;
    do {
      puVar20 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
      puVar23 = puVar20;
    } while (puVar20 != (undefined1 *)0x2cc1eb03);
    break;
  case 10:
    puVar23 = (undefined1 *)0x2cc1eb03;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1eb0b);
    break;
  case 0xb:
    puVar23 = (undefined1 *)0x2cc1eb0f;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1eb27);
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    iVar10 = *(int *)(param_1 + 0x100);
    puVar23 = (undefined1 *)0x2cc1eb2c;
    do {
      puVar20 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
      puVar23 = puVar20;
    } while (puVar20 != (undefined1 *)0x2cc1eb30);
    goto code_r0x0c68c53e;
  case 0xc:
    iVar10 = *(int *)(param_1 + 0x100);
    puVar23 = (undefined1 *)0x2cc1eb34;
    do {
      puVar20 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
      puVar23 = puVar20;
    } while (puVar20 != (undefined1 *)0x2cc1eb41);
    break;
  case 0xd:
    puVar23 = (undefined1 *)0x2cc1eb43;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1eb55);
    break;
  case 0xe:
    puVar23 = (undefined1 *)0x2cc1eb57;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1eb67);
    break;
  case 0xf:
    puVar23 = (undefined1 *)0x2cc1eb6b;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1eb80);
    break;
  case 0x10:
    FUN_0c689e90(param_1,0x2cc1eb70);
    pbVar6 = *(byte **)(param_3 + 0xc);
    goto code_r0x0c68e89c;
  case 0x11:
    puVar23 = (undefined1 *)0x2cc1eb83;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1eb9d);
    break;
  case 0x12:
    puVar23 = (undefined1 *)0x2cc1eb9f;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ebae);
    break;
  case 0x13:
    puVar23 = (undefined1 *)0x2cc1ebaf;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ebc2);
    break;
  case 0x14:
    puVar23 = (undefined1 *)0x2cc1ebc3;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ebd9);
    break;
  case 0x15:
    puVar23 = (undefined1 *)0x2cc1ebdb;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ebf4);
    break;
  case 0x16:
    puVar23 = (undefined1 *)0x2cc1ebf7;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ec0c);
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
    iVar10 = *(int *)(param_1 + 0x100);
    puVar23 = (undefined1 *)0x2cc1ebf0;
    do {
      puVar20 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
      puVar23 = puVar20;
    } while (puVar20 != (undefined1 *)0x2cc1ebf5);
    break;
  case 0x17:
    puVar23 = (undefined1 *)0x2cc1ec0f;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ec20);
    break;
  case 0x18:
    iVar22 = *(int *)(param_3 + 0xc);
    iVar10 = *(int *)(param_3 + 0x10);
    if (iVar10 != 0) {
      puVar23 = (undefined1 *)(iVar22 + -1);
      iVar11 = *(int *)(param_1 + 0x100);
      do {
        puVar23 = puVar23 + 1;
        uVar3 = *puVar23;
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar4 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar11 = 0;
        }
        else {
          iVar4 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar4;
        param_1[iVar11] = uVar3;
        param_1[0x104] = uVar3;
        iVar11 = iVar4;
      } while ((undefined1 *)(iVar10 + iVar22 + -1) != puVar23);
      return;
    }
    return;
  case 0x19:
  case 0x1a:
  case 0x1b:
    apiStack_68[0] = *(int **)(param_1 + 0x114);
    piVar29 = apiStack_68[0];
    if (apiStack_68[0] == (int *)0x0) goto code_r0x0c68c5b4;
    do {
      if (piVar29[2] == 0) {
        if (2 < *(byte *)piVar29[1] - 0x19) break;
        if (uVar21 == *(byte *)piVar29[1]) goto code_r0x0c68c452;
      }
      piVar29 = (int *)*piVar29;
    } while (piVar29 != (int *)0x0);
    goto code_r0x0c68c468;
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x4e:
  case 0x50:
  case 0x51:
    apiStack_68[0] = *(int **)(param_1 + 0x114);
code_r0x0c68c468:
    *(int ***)(param_1 + 0x114) = apiStack_68;
    apiStack_60[1] = *(int **)(param_1 + 0x110);
    apiStack_68[1] = (int *)param_3;
code_r0x0c68c480:
    piVar29 = apiStack_68[1];
    apiStack_60[0] = (int *)0x0;
    FUN_0c68e89c(param_1,0x11);
    if (apiStack_60[0] == (int *)0x0) {
      FUN_0c68e8f8(param_1,0x11,piVar29);
    }
    *(int **)(param_1 + 0x114) = apiStack_68[0];
    if (bVar30) {
      *(undefined4 *)(param_1 + 0x110) = unaff_r8;
      return;
    }
    return;
  case 0x23:
  case 0x24:
    pbVar6 = *(byte **)(param_3 + 0xc);
    uVar9 = (uint)*pbVar6;
    if ((*(int *)(param_1 + 0x120) == 0) && (uVar9 == 5)) {
      iVar10 = *(int *)(param_1 + 0x134);
      if (0 < iVar10) {
        iVar22 = 0;
        iVar11 = *(int *)(param_1 + 0x130);
        do {
          iVar4 = iVar22 * 8;
          iVar22 = iVar22 + 1;
          if (pbVar6 == *(byte **)(*(int *)(param_1 + 0x130) + iVar4)) {
            if (iVar11 != 0) {
              puVar15 = *(undefined4 **)(param_1 + 300);
              goto joined_r0x0c68e41c;
            }
            break;
          }
          iVar11 = iVar11 + 8;
        } while (iVar10 != iVar22);
      }
      if (*(int *)(param_1 + 0x138) <= iVar10) goto LAB_0c68c41c;
      iVar22 = *(int *)(param_1 + 0x130);
      piVar29 = *(int **)(param_1 + 0x110);
      *(int *)(param_1 + 0x134) = iVar10 + 1;
      *(byte **)(iVar22 + iVar10 * 8) = pbVar6;
      puVar15 = (undefined4 *)(iVar22 + iVar10 * 8 + 4);
      if (piVar29 != (int *)0x0) {
        iVar22 = *(int *)(param_1 + 0x140);
        iVar10 = *(int *)(param_1 + 0x144);
        puVar16 = puVar15;
        do {
          if (iVar10 <= iVar22) goto LAB_0c68c41c;
          iVar11 = piVar29[1];
          puVar15 = (undefined4 *)(*(int *)(param_1 + 0x13c) + iVar22 * 8);
          iVar22 = iVar22 + 1;
          *(int *)(param_1 + 0x140) = iVar22;
          puVar15[1] = iVar11;
          *puVar16 = puVar15;
          piVar29 = (int *)*piVar29;
          puVar16 = puVar15;
        } while (piVar29 != (int *)0x0);
      }
      *puVar15 = 0;
code_r0x0c68e43a:
      pbVar28 = (byte *)FUN_0c689e5c(param_1,pbVar6);
      bVar30 = false;
      if (pbVar28 == (byte *)0x0) goto LAB_0c68c41c;
      goto code_r0x0c68e44c;
    }
    bVar30 = false;
    pbVar28 = pbVar6;
    goto code_r0x0c68c596;
  case 0x27:
    iVar22 = **(int **)(param_3 + 0xc);
    iVar10 = (*(int **)(param_3 + 0xc))[1];
    if (iVar10 != 0) {
      puVar23 = (undefined1 *)(iVar22 + -1);
      iVar11 = *(int *)(param_1 + 0x100);
      do {
        puVar23 = puVar23 + 1;
        uVar3 = *puVar23;
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar4 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar11 = 0;
        }
        else {
          iVar4 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar4;
        param_1[iVar11] = uVar3;
        param_1[0x104] = uVar3;
        iVar11 = iVar4;
      } while ((undefined1 *)(iVar10 + iVar22 + -1) != puVar23);
      return;
    }
    return;
  case 0x28:
  case 0x59:
    break;
  case 0x29:
    piVar29 = *(int **)(param_1 + 0x114);
    piVar25 = piVar29;
    if (*(int *)(param_3 + 0xc) != 0) {
      *(int ***)(param_1 + 0x114) = apiStack_68;
      apiStack_60[1] = *(int **)(param_1 + 0x110);
      apiStack_60[0] = (int *)0x0;
      apiStack_68[0] = piVar29;
      apiStack_68[1] = (int *)param_3;
      FUN_0c68e89c(param_1,0x11);
      *(int **)(param_1 + 0x114) = apiStack_68[0];
      if (apiStack_60[0] != (int *)0x0) {
        return;
      }
      FUN_0c689e18(param_1,0x20);
      piVar29 = *(int **)(param_1 + 0x114);
      piVar25 = piVar29;
    }
    for (; (piVar29 != (int *)0x0 && (piVar29[2] == 0)); piVar29 = (int *)*piVar29) {
      uVar21 = *(byte *)piVar29[1] - 0x19 & 0xff;
      uVar9 = 1 << uVar21;
      if (uVar21 < 0x13) {
        if ((uVar9 & 0x43107) != 0) {
          bVar18 = param_1[0x104];
code_r0x0c68f04a:
          iVar10 = *(int *)(param_1 + 0x100);
          if (bVar18 == 0x20) {
joined_r0x0c68f068:
            if (iVar10 != 0xff) goto code_r0x0c68ef6e;
            iVar10 = 0;
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            iVar22 = 1;
          }
          else {
            if (iVar10 != 0xff) {
              *(int *)(param_1 + 0x100) = iVar10 + 1;
              param_1[iVar10] = 0x20;
              param_1[0x104] = 0x20;
              iVar10 = iVar10 + 1;
              goto joined_r0x0c68f068;
            }
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar10 = 1;
            *param_1 = 0x20;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
code_r0x0c68ef6e:
            iVar22 = iVar10 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar22;
          param_1[iVar10] = 0x28;
          uVar17 = *(undefined4 *)(param_1 + 0x114);
          param_1[0x104] = 0x28;
          *(undefined4 *)(param_1 + 0x114) = 0;
          FUN_0c68f0e8(param_1,0x11,piVar25,0);
          iVar10 = *(int *)(param_1 + 0x100);
          if (iVar10 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            *param_1 = 0x29;
            iVar22 = 1;
            goto code_r0x0c68efb0;
          }
          iVar22 = iVar10 + 1;
          *(int *)(param_1 + 0x100) = iVar22;
          param_1[iVar10] = 0x29;
          param_1[0x104] = 0x29;
          goto joined_r0x0c68efae;
        }
        if ((uVar9 & 0xe00) != 0) {
          bVar18 = param_1[0x104];
          if ((bVar18 & 0xfd) != 0x28) goto code_r0x0c68f04a;
          iVar10 = *(int *)(param_1 + 0x100);
          goto joined_r0x0c68f068;
        }
      }
    }
    uVar17 = *(undefined4 *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0x114) = 0;
    FUN_0c68f0e8(param_1,0x11,piVar25);
    iVar22 = *(int *)(param_1 + 0x100);
joined_r0x0c68efae:
    if (iVar22 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar10 = 1;
      *(undefined4 *)(param_1 + 0x100) = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      *param_1 = 0x28;
      param_1[0x104] = 0x28;
      if (*(int *)(param_3 + 0x10) != 0) {
code_r0x0c68efc2:
        FUN_0c68e89c(param_1,0x11);
        iVar10 = *(int *)(param_1 + 0x100);
        goto code_r0x0c68efce;
      }
    }
    else {
code_r0x0c68efb0:
      iVar10 = iVar22 + 1;
      *(int *)(param_1 + 0x100) = iVar10;
      param_1[iVar22] = 0x28;
      param_1[0x104] = 0x28;
      if (*(int *)(param_3 + 0x10) != 0) goto code_r0x0c68efc2;
code_r0x0c68efce:
      if (iVar10 == 0xff) {
        iVar10 = 0;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar22 = 1;
        goto code_r0x0c68efd4;
      }
    }
    iVar22 = iVar10 + 1;
code_r0x0c68efd4:
    *(int *)(param_1 + 0x100) = iVar22;
    param_1[iVar10] = 0x29;
    param_1[0x104] = 0x29;
    FUN_0c68f0e8(param_1,0x11,piVar25,1);
    *(undefined4 *)(param_1 + 0x114) = uVar17;
    return;
  case 0x2a:
    piVar29 = *(int **)(param_1 + 0x114);
    apiStack_60[0] = (int *)0x0;
    apiStack_60[1] = *(int **)(param_1 + 0x110);
    *(int ***)(param_1 + 0x114) = apiStack_68;
    apiStack_68[0] = piVar29;
    if (piVar29 == (int *)0x0) {
      apiStack_68[1] = (int *)param_3;
      FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
      *(undefined4 *)(param_1 + 0x114) = 0;
      if (apiStack_60[0] != (int *)0x0) {
        return;
      }
    }
    else {
      uVar21 = 1;
      ppiVar7 = apiStack_68;
      piVar25 = piVar29;
      do {
        if (2 < *(byte *)piVar25[1] - 0x19) break;
        if (piVar25[2] == 0) {
          if (3 < uVar21) goto LAB_0c68c41c;
          piVar5 = (int *)piVar25[1];
          piVar8 = (int *)piVar25[2];
          piVar13 = (int *)piVar25[3];
          apiStack_68[uVar21 * 4] = (int *)*piVar25;
          apiStack_68[uVar21 * 4 + 1] = piVar5;
          apiStack_68[uVar21 * 4 + 2] = piVar8;
          apiStack_68[uVar21 * 4 + 3] = piVar13;
          apiStack_68[uVar21 * 4] = (int *)ppiVar7;
          ppiVar7 = apiStack_68 + uVar21 * 4;
          uVar21 = uVar21 + 1;
          *(int ***)(param_1 + 0x114) = ppiVar7;
          piVar25[2] = 1;
        }
        piVar25 = (int *)*piVar25;
      } while (piVar25 != (int *)0x0);
      apiStack_68[1] = (int *)param_3;
      FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
      *(int **)(param_1 + 0x114) = piVar29;
      if (apiStack_60[0] != (int *)0x0) {
        return;
      }
      if (1 < uVar21) {
        ppiVar7 = apiStack_68 + uVar21 * 4;
        do {
          uVar21 = uVar21 - 1;
          FUN_0c68e8f8(param_1,0x11,ppiVar7[-3]);
          ppiVar7 = ppiVar7 + -4;
        } while (uVar21 != 1);
      }
    }
    FUN_0c68f328(param_1,0x11,param_3,*(undefined4 *)(param_1 + 0x114));
    return;
  case 0x2b:
  case 0x2d:
    apiStack_68[0] = *(int **)(param_1 + 0x114);
    apiStack_60[0] = (int *)0x0;
    apiStack_60[1] = *(int **)(param_1 + 0x110);
    *(int ***)(param_1 + 0x114) = apiStack_68;
    apiStack_68[1] = (int *)param_3;
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
    if (apiStack_60[0] == (int *)0x0) {
      FUN_0c68e8f8(param_1,0x11,param_3);
    }
    *(int **)(param_1 + 0x114) = apiStack_68[0];
    return;
  default:
    goto LAB_0c68c41c;
  case 0x2e:
  case 0x2f:
    if (*(int *)(param_3 + 0xc) != 0) {
      FUN_0c68e89c(param_1,0x11);
    }
    if (*(int *)(param_3 + 0x10) != 0) {
      uVar21 = *(uint *)(param_1 + 0x100);
      if (0xfd < uVar21) {
        param_1[uVar21] = 0;
        (**(code **)(param_1 + 0x108))(param_1,uVar21,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      FUN_0c689e90(param_1,0x2cc0f1cc);
      iVar10 = *(int *)(param_1 + 0x128);
      iVar22 = *(int *)(param_1 + 0x100);
      FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
      if (*(int *)(param_1 + 0x128) == iVar10) {
        if (*(int *)(param_1 + 0x100) == iVar22) {
          *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + -2;
          return;
        }
        return;
      }
      return;
    }
    return;
  case 0x30:
    FUN_0c689e90(param_1,0x2cc1eac0);
    pbVar6 = *(byte **)(param_3 + 0xc);
    goto code_r0x0c68e89c;
  case 0x31:
    uVar17 = *(undefined4 *)(param_3 + 0x10);
    if (*(int *)(param_3 + 0xc) != 0) {
      FUN_0c68e89c(param_1,0x11);
    }
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      iVar10 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar22 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar22 = iVar10 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar22;
    param_1[iVar10] = 0x7b;
    param_1[0x104] = 0x7b;
    FUN_0c68e89c(param_1,0x11,uVar17);
    iVar22 = *(int *)(param_1 + 0x100);
    if (iVar22 == 0xff) goto code_r0x0c68db04;
    goto code_r0x0c68d1b6;
  case 0x32:
    iVar22 = *(int *)(param_3 + 0xc);
    puVar23 = (undefined1 *)0x2cc1ec3f;
    iVar11 = *(int *)(iVar22 + 8);
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar4 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar4;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar4;
    } while (puVar23 != (undefined1 *)0x2cc1ec47);
    pbVar6 = *(byte **)(iVar22 + 4);
    if (*pbVar6 - 0x61 < 0x1a) {
      FUN_0c689e18(param_1,0x20);
      pbVar6 = *(byte **)(iVar22 + 4);
    }
    iVar10 = iVar11 + -1;
    if (pbVar6[iVar10] != 0x20) {
      iVar10 = iVar11;
    }
    if (iVar10 != 0) {
      pbVar6 = pbVar6 + -1;
      pbVar28 = pbVar6 + iVar10;
      iVar10 = *(int *)(param_1 + 0x100);
      do {
        pbVar6 = pbVar6 + 1;
        bVar18 = *pbVar6;
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar22 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar10 = 0;
        }
        else {
          iVar22 = iVar10 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar22;
        param_1[iVar10] = bVar18;
        param_1[0x104] = bVar18;
        iVar10 = iVar22;
      } while (pbVar6 != pbVar28);
      return;
    }
    return;
  case 0x33:
    puVar23 = (undefined1 *)0x2cc1ec4b;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ec54);
    goto code_r0x0c68c53e;
  case 0x35:
    puVar23 = (undefined1 *)0x2cc1ec4b;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ec54);
    if (*(byte **)(param_1 + 0x148) != (byte *)0x0) {
      apiStack_68[0] = *(int **)(param_1 + 0x110);
      *(int ***)(param_1 + 0x110) = apiStack_68;
      apiStack_68[1] = (int *)*(byte **)(param_1 + 0x148);
    }
    if (**(char **)(param_3 + 0xc) == '\x04') {
      FUN_0c68e89c(param_1,0x11,*(undefined4 *)(*(char **)(param_3 + 0xc) + 0xc));
      if (*(int *)(param_1 + 0x148) != 0) {
        *(int **)(param_1 + 0x110) = apiStack_68[0];
      }
      if (param_1[0x104] == '<') {
        FUN_0c689e18(param_1,0x20);
      }
      FUN_0c689e18(param_1,0x3c);
      FUN_0c68e89c(param_1,0x11,*(undefined4 *)(*(int *)(param_3 + 0xc) + 0x10));
      if (param_1[0x104] == '>') {
        FUN_0c689e18(param_1,0x20);
      }
      FUN_0c689e18(param_1,0x3e);
      return;
    }
    FUN_0c68e89c(param_1,0x11);
    if (*(int *)(param_1 + 0x148) != 0) {
      *(int **)(param_1 + 0x110) = apiStack_68[0];
      return;
    }
    return;
  case 0x36:
    pbVar28 = *(byte **)(param_3 + 0xc);
code_r0x0c68d124:
    pbVar6 = pbVar28;
    if (*pbVar28 == 0x32) {
      iVar10 = *(int *)(*(int *)(pbVar28 + 0xc) + 4);
      iVar22 = *(int *)(*(int *)(pbVar28 + 0xc) + 8);
      if (iVar22 != 0) {
        puVar23 = (undefined1 *)(iVar10 + -1);
        puVar20 = (undefined1 *)(iVar22 + iVar10 + -1);
        iVar10 = *(int *)(param_1 + 0x100);
        do {
          while( true ) {
            puVar23 = puVar23 + 1;
            uVar3 = *puVar23;
            if (iVar10 != 0xff) break;
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            *(undefined4 *)(param_1 + 0x100) = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            *param_1 = uVar3;
            param_1[0x104] = uVar3;
            iVar10 = 1;
            if (puVar23 == puVar20) {
              return;
            }
          }
          *(int *)(param_1 + 0x100) = iVar10 + 1;
          param_1[iVar10] = uVar3;
          param_1[0x104] = uVar3;
          iVar10 = iVar10 + 1;
        } while (puVar23 != puVar20);
      }
      return;
    }
    goto code_r0x0c68e89c;
  case 0x37:
    pbVar28 = *(byte **)(param_3 + 0xc);
    pbVar6 = *(byte **)(param_3 + 0x10);
    if (*pbVar28 == 0x32) {
      pbVar26 = (byte *)**(undefined4 **)(pbVar28 + 0xc);
      uVar21 = *pbVar26 - 0x61;
      if ((uVar21 == 0) && (uVar21 = pbVar26[1] - 100, uVar21 == 0)) {
        uVar21 = (uint)pbVar26[2];
      }
      if ((uVar21 == 0) && (*pbVar6 == 3)) {
        if ((**(byte **)(pbVar6 + 0xc) == 1) && (**(char **)(pbVar6 + 0x10) == ')')) {
          pbVar6 = *(byte **)(pbVar6 + 0xc);
        }
      }
      else if (*pbVar6 == 0x39) {
        FUN_0c68f8b8(param_1,0x11,*(undefined4 *)(pbVar6 + 0xc));
        goto code_r0x0c68d124;
      }
      if (*pbVar26 == 0x73) {
        if ((pbVar26[1] == 0x5a) && (pbVar26[2] == 0)) {
          pcVar14 = (char *)FUN_0c689ef4(param_1,pbVar6);
          pcVar1 = (char *)0x0;
          for (; ((pcVar14 != (char *)0x0 && (*pcVar14 == '/')) && (*(int *)(pcVar14 + 0xc) != 0));
              pcVar14 = *(char **)(pcVar14 + 0x10)) {
            pcVar1 = pcVar1 + 1;
          }
FUN_0c68a008:
          FUN_0c12a83c(auStack_34,0x2cbbd668,pcVar1);
          iVar10 = func_0x0c4c85b0(auStack_34);
          if (iVar10 != 0) {
            puVar20 = auStack_34 + iVar10;
            iVar10 = *(int *)(param_1 + 0x100);
            puVar23 = auStack_34;
            do {
              while( true ) {
                puVar19 = puVar23 + 1;
                uVar3 = *puVar23;
                puVar23 = puVar19;
                if (iVar10 != 0xff) break;
                param_1[0xff] = 0;
                (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                *(undefined4 *)(param_1 + 0x100) = 1;
                *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                *param_1 = uVar3;
                param_1[0x104] = uVar3;
                iVar10 = 1;
                if (puVar19 == puVar20) {
                  return;
                }
              }
              *(int *)(param_1 + 0x100) = iVar10 + 1;
              param_1[iVar10] = uVar3;
              param_1[0x104] = uVar3;
              iVar10 = iVar10 + 1;
            } while (puVar19 != puVar20);
          }
          return;
        }
        if ((pbVar26[1] == 0x50) && (pbVar26[2] == 0)) {
          pcVar1 = (char *)0x0;
          do {
            if ((*pbVar6 != 0x2f) || (pcVar14 = *(char **)(pbVar6 + 0xc), pcVar14 == (char *)0x0))
            break;
            if (*pcVar14 == 'L') {
              pcVar2 = (char *)FUN_0c689ef4(param_1,*(undefined4 *)(pcVar14 + 0xc));
              pcVar14 = pcVar2;
              if (pcVar2 != (char *)0x0) {
                pcVar14 = (char *)0x0;
                do {
                  if ((*pcVar2 != '/') || (*(int *)(pcVar2 + 0xc) == 0)) break;
                  pcVar2 = *(char **)(pcVar2 + 0x10);
                  pcVar14 = pcVar14 + 1;
                } while (pcVar2 != (char *)0x0);
              }
              pcVar1 = pcVar1 + (int)pcVar14;
            }
            else {
              pcVar1 = pcVar1 + 1;
            }
            pbVar6 = *(byte **)(pbVar6 + 0x10);
          } while (pbVar6 != (byte *)0x0);
          goto FUN_0c68a008;
        }
      }
      FUN_0c68f4d8(param_1,0x11,pbVar28);
      if (((*pbVar26 == 0x67) && (pbVar26[1] == 0x73)) && (pbVar26[2] == 0)) goto code_r0x0c68e89c;
      if (((*pbVar26 == 0x73) && (pbVar26[1] == 0x74)) && (pbVar26[2] == 0)) {
        FUN_0c689e18(param_1,0x28);
        FUN_0c68e89c(param_1,0x11,pbVar6);
        uVar3 = 0x29;
        goto code_r0x0c689e18;
      }
    }
    else if (*pbVar28 == 0x34) {
      FUN_0c689e18(param_1,0x28);
      FUN_0c68e89c(param_1,0x11,*(undefined4 *)(pbVar28 + 0xc));
      FUN_0c689e18(param_1,0x29);
    }
    else {
      FUN_0c68f4d8(param_1,0x11,pbVar28);
    }
    goto code_r0x0c68d112;
  case 0x38:
    if (**(char **)(param_3 + 0x10) == '9') {
      if ((((byte *)**(undefined4 **)(*(int *)(param_3 + 0xc) + 0xc))[1] == 99) &&
         ((uVar21 = (uint)*(byte *)**(undefined4 **)(*(int *)(param_3 + 0xc) + 0xc), uVar21 - 99 < 2
          || (uVar21 - 0x72 < 2)))) {
        FUN_0c68f4d8(param_1,0x11);
        FUN_0c689e18(param_1,0x3c);
        FUN_0c68e89c(param_1,0x11,*(undefined4 *)(*(int *)(param_3 + 0x10) + 0xc));
        FUN_0c689e90(param_1,0x2cc1ec58);
        FUN_0c68e89c(param_1,0x11,*(undefined4 *)(*(int *)(param_3 + 0x10) + 0x10));
        uVar3 = 0x29;
      }
      else {
        iVar10 = FUN_0c68f9b0(param_1,0x11,param_3);
        if (iVar10 != 0) {
          return;
        }
        iVar10 = FUN_0c68fc1c(param_1,0x11,param_3);
        if (iVar10 != 0) {
          return;
        }
        pcVar1 = *(char **)(param_3 + 0xc);
        if (((*pcVar1 == '2') && (*(int *)(*(int *)(pcVar1 + 0xc) + 8) == 1)) &&
           (**(char **)(*(int *)(pcVar1 + 0xc) + 4) == '>')) {
          FUN_0c689e18(param_1,0x28);
          pcVar1 = *(char **)(param_3 + 0xc);
        }
        iVar10 = func_0x0c4c9518(**(undefined4 **)(pcVar1 + 0xc),0x2cc1ec5c);
        pcVar1 = *(char **)(*(int *)(param_3 + 0x10) + 0xc);
        if ((iVar10 == 0) && (*pcVar1 == '\x03')) {
          if (**(char **)(pcVar1 + 0x10) != ')') {
            *(undefined4 *)(param_1 + 0x118) = 1;
          }
          FUN_0c68f8b8(param_1,0x11,*(undefined4 *)(pcVar1 + 0xc));
        }
        else {
          FUN_0c68f8b8(param_1,0x11);
        }
        iVar22 = *(int *)(param_3 + 0xc);
        uVar17 = **(undefined4 **)(iVar22 + 0xc);
        iVar10 = func_0x0c4c9518(uVar17,0x2cb4a150);
        if (iVar10 == 0) {
          FUN_0c689e18(param_1,0x5b);
          FUN_0c68e89c(param_1,0x11,*(undefined4 *)(*(int *)(param_3 + 0x10) + 0x10));
          FUN_0c689e18(param_1,0x5d);
        }
        else {
          iVar10 = func_0x0c4c9518(uVar17,0x2cc1ec5c);
          if (iVar10 != 0) {
            FUN_0c68f4d8(param_1,0x11,iVar22);
          }
          FUN_0c68f8b8(param_1,0x11,*(undefined4 *)(*(int *)(param_3 + 0x10) + 0x10));
        }
        if (**(char **)(param_3 + 0xc) != '2') {
          return;
        }
        iVar10 = *(int *)(*(char **)(param_3 + 0xc) + 0xc);
        if (*(int *)(iVar10 + 8) != 1) {
          return;
        }
        if (**(char **)(iVar10 + 4) != '>') {
          return;
        }
        uVar3 = 0x29;
      }
      goto code_r0x0c689e18;
    }
LAB_0c68c41c:
    *(undefined4 *)(param_1 + 0x118) = 1;
    return;
  case 0x3a:
    if ((**(char **)(param_3 + 0x10) != ';') ||
       (**(char **)(*(char **)(param_3 + 0x10) + 0x10) != '<')) goto LAB_0c68c41c;
    iVar10 = FUN_0c68f9b0(param_1,0x11,param_3);
    if (iVar10 != 0) {
      return;
    }
    iVar10 = FUN_0c68fc1c(param_1,0x11,param_3);
    if (iVar10 != 0) {
      return;
    }
    iVar11 = *(int *)(param_3 + 0xc);
    iVar22 = *(int *)(*(int *)(param_3 + 0x10) + 0xc);
    iVar10 = *(int *)(*(int *)(param_3 + 0x10) + 0x10);
    uVar17 = *(undefined4 *)(iVar10 + 0xc);
    pbVar6 = *(byte **)(iVar10 + 0x10);
    iVar10 = func_0x0c4c9518(**(undefined4 **)(iVar11 + 0xc),0x2cc1ec60);
    if (iVar10 == 0) {
      FUN_0c68f8b8(param_1,0x11,iVar22);
      FUN_0c68f4d8(param_1,0x11,iVar11);
      FUN_0c68f8b8(param_1,0x11,uVar17);
      FUN_0c689e90(param_1,0x2cb34744);
    }
    else {
      FUN_0c689e90(param_1,0x2cc1ec64);
      if (*(int *)(iVar22 + 0xc) != 0) {
        FUN_0c68f8b8(param_1,0x11,iVar22);
        FUN_0c689e18(param_1,0x20);
      }
      FUN_0c68e89c(param_1,0x11,uVar17);
      if (pbVar6 == (byte *)0x0) {
        return;
      }
    }
code_r0x0c68d112:
    bVar18 = *pbVar6;
    if (((bVar18 < 2) || (bVar18 == 0x31)) || (bVar18 == 6)) {
      iVar10 = *(int *)(pbVar6 + 4);
      if ((1 < iVar10) || (iVar22 = *(int *)(param_1 + 0x11c), 0x400 < iVar22)) {
        *(undefined4 *)(param_1 + 0x118) = 1;
        return;
      }
      bVar30 = true;
    }
    else {
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = bVar18 == 0x31;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar11 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar11 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11;
      param_1[iVar10] = 0x28;
      param_1[0x104] = 0x28;
      iVar10 = *(int *)(pbVar6 + 4);
      if ((1 < iVar10) || (iVar22 = *(int *)(param_1 + 0x11c), 0x400 < iVar22)) {
        *(undefined4 *)(param_1 + 0x118) = 1;
        goto code_r0x0c68f924;
      }
      bVar30 = false;
    }
    *(int *)(pbVar6 + 4) = iVar10 + 1;
    uVar17 = *(undefined4 *)(param_1 + 300);
    *(int *)(param_1 + 0x11c) = iVar22 + 1;
    *(undefined1 **)(param_1 + 300) = &stack0xffffffe8;
    FUN_0c68c314(param_1,0x11,pbVar6);
    iVar10 = *(int *)(pbVar6 + 4);
    iVar22 = *(int *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 300) = uVar17;
    *(int *)(pbVar6 + 4) = iVar10 + -1;
    *(int *)(param_1 + 0x11c) = iVar22 + -1;
    if (bVar30) {
      return;
    }
    iVar11 = *(int *)(param_1 + 0x100);
code_r0x0c68f924:
    if (iVar11 == 0xff) {
      iVar11 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar10 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar10 = iVar11 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10;
    param_1[iVar11] = 0x29;
    param_1[0x104] = 0x29;
    return;
  case 0x3d:
  case 0x3e:
    pcVar1 = *(char **)(param_3 + 0xc);
    if (*pcVar1 != '\'') {
      bVar18 = 0;
code_r0x0c68c4f6:
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        iVar10 = 0;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        pcVar1 = *(char **)(param_3 + 0xc);
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar22 = 1;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = 0x28;
      param_1[0x104] = 0x28;
      FUN_0c68e89c(param_1,0x11,pcVar1);
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        iVar10 = 0;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar22 = 1;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = 0x29;
      param_1[0x104] = 0x29;
      if (*param_3 == 0x3e) {
        FUN_0c689e18(param_1,0x2d);
      }
      if (bVar18 == 8) {
        FUN_0c689e18(param_1,0x5b);
        FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
        uVar3 = 0x5d;
        goto code_r0x0c689e18;
      }
      goto code_r0x0c68c53e;
    }
    bVar18 = *(byte *)(*(int *)(pcVar1 + 0xc) + 0x10);
    if (6 < bVar18) {
      if ((((bVar18 == 7) && (pcVar14 = *(char **)(param_3 + 0x10), *pcVar14 == '\0')) &&
          (*(int *)(pcVar14 + 0x10) == 1)) && (uVar21 == 0x3d)) {
        if (**(char **)(pcVar14 + 0xc) == '0') {
          iVar10 = 0x2cb96a90;
          goto code_r0x0c689e90;
        }
        if (**(char **)(pcVar14 + 0xc) == '1') {
          iVar10 = 0x2cbab0a0;
          goto code_r0x0c689e90;
        }
      }
      goto code_r0x0c68c4f6;
    }
    if ((bVar18 == 0) || (**(char **)(param_3 + 0x10) != '\0')) goto code_r0x0c68c4f6;
    if (uVar21 == 0x3e) {
      FUN_0c689e18(param_1,0x2d);
    }
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
    switch(bVar18) {
    case 2:
      uVar3 = 0x75;
      goto code_r0x0c689e18;
    case 3:
      uVar3 = 0x6c;
code_r0x0c689e18:
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        *param_1 = uVar3;
        param_1[0x104] = uVar3;
        return;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      return;
    case 4:
      iVar10 = 0x2cb7f970;
      break;
    case 5:
      iVar10 = 0x2cb3d630;
      break;
    case 6:
      iVar10 = 0x2cb2c08c;
      break;
    default:
      goto LAB_0c68c422;
    }
    goto code_r0x0c689e90;
  case 0x3f:
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      iVar10 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar22 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar22 = iVar10 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar22;
    param_1[iVar10] = 0x28;
    param_1[0x104] = 0x28;
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
    iVar10 = *(int *)(param_1 + 0x100);
    goto joined_r0x0c68d29e;
  case 0x40:
    puVar23 = (undefined1 *)0x2cc1ec6b;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ec79);
    break;
  case 0x41:
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    pbVar6 = *(byte **)(param_3 + 0x10);
    goto code_r0x0c68e89c;
  case 0x42:
    iVar10 = *(int *)(param_1 + 0x100);
    bVar18 = param_3[0xc];
    if (iVar10 == 0xff) goto code_r0x0c68d9f4;
code_r0x0c68d708:
    iVar22 = iVar10 + 1;
    goto code_r0x0c68d70a;
  case 0x43:
    FUN_0c12a83c(apiStack_68,0x2cbbd668,*(undefined4 *)(param_3 + 0xc));
    iVar10 = func_0x0c4c85b0(apiStack_68);
    if (iVar10 != 0) {
      iVar22 = *(int *)(param_1 + 0x100);
      ppiVar7 = apiStack_68;
      do {
        ppiVar24 = (int **)((int)ppiVar7 + 1);
        uVar3 = *(undefined1 *)ppiVar7;
        if (iVar22 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar11 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar22 = 0;
        }
        else {
          iVar11 = iVar22 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar11;
        param_1[iVar22] = uVar3;
        param_1[0x104] = uVar3;
        iVar22 = iVar11;
        ppiVar7 = ppiVar24;
      } while ((int **)((int)apiStack_68 + iVar10) != ppiVar24);
      return;
    }
    return;
  case 0x44:
    FUN_0c689e90(param_1,0x2cc1ec7c);
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    iVar10 = *(int *)(param_1 + 0x100);
joined_r0x0c68d29e:
    if (iVar10 == 0xff) {
      iVar10 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar22 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar22 = iVar10 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar22;
    param_1[iVar10] = 0x29;
    param_1[0x104] = 0x29;
    return;
  case 0x45:
    puVar23 = (undefined1 *)0x2cc1ec97;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ecb4);
    break;
  case 0x46:
    puVar23 = (undefined1 *)0x2cc1ecb7;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ecd3);
    break;
  case 0x47:
    FUN_0c689e90(param_1,0x2cc1ecd8);
    piStack_70 = *(int **)(param_1 + 0x110);
    pbVar6 = *(byte **)(param_3 + 0xc);
    uVar17 = *(undefined4 *)(param_1 + 0x120);
    pbStack_6c = (byte *)0x0;
    *(undefined4 *)(param_1 + 0x120) = 0;
    *(int ***)(param_1 + 0x110) = &piStack_70;
    if ((pbVar6 == (byte *)0x0) || (*pbVar6 != 0x57)) {
      iVar10 = 1;
    }
    else {
      pbStack_6c = pbVar6;
      FUN_0c689e18(param_1,0x3c);
      for (pbVar28 = *(byte **)(pbVar6 + 0xc); pbVar28 != (byte *)0x0;
          pbVar28 = *(byte **)(pbVar28 + 0x10)) {
        iVar10 = *(int *)(param_1 + 0x120);
        *(int *)(param_1 + 0x120) = iVar10 + 1;
        if (iVar10 != 0) {
          FUN_0c689e90(param_1,0x2cc0f1cc);
        }
        FUN_0c68e89c(param_1,0x11,pbVar28);
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar22 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar10 = 0;
        }
        else {
          iVar22 = iVar10 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar22;
        param_1[iVar10] = 0x20;
        param_1[0x104] = 0x20;
        uVar21 = (uint)*pbVar28;
        if (uVar21 == 0x5b) {
          pbVar28 = *(byte **)(pbVar28 + 0xc);
          uVar21 = (uint)*pbVar28;
        }
        iVar10 = *(int *)(param_1 + 0x120);
        if (uVar21 - 0x58 < 3) {
          iVar4 = *(int *)((uVar21 - 0x58) * 4 + 0x2cd53814);
          iVar11 = func_0x0c4c85b0(iVar4);
          if (iVar11 != 0) {
            puVar23 = (undefined1 *)(iVar4 + -1);
            puVar20 = puVar23 + iVar11;
            do {
              puVar23 = puVar23 + 1;
              uVar3 = *puVar23;
              if (iVar22 == 0xff) {
                param_1[0xff] = 0;
                (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                iVar11 = 1;
                *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                iVar22 = 0;
              }
              else {
                iVar11 = iVar22 + 1;
              }
              *(int *)(param_1 + 0x100) = iVar11;
              param_1[iVar22] = uVar3;
              param_1[0x104] = uVar3;
              iVar22 = iVar11;
            } while (puVar23 != puVar20);
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x118) = 1;
        }
        FUN_0c12a83c(apiStack_68,0x2cbbd668,iVar10 + -1);
        iVar10 = func_0x0c4c85b0(apiStack_68);
        if (iVar10 != 0) {
          iVar22 = *(int *)(param_1 + 0x100);
          ppiVar7 = apiStack_68;
          do {
            ppiVar24 = (int **)((int)ppiVar7 + 1);
            uVar3 = *(undefined1 *)ppiVar7;
            if (iVar22 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar11 = 1;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar22 = 0;
            }
            else {
              iVar11 = iVar22 + 1;
            }
            *(int *)(param_1 + 0x100) = iVar11;
            param_1[iVar22] = uVar3;
            param_1[0x104] = uVar3;
            iVar22 = iVar11;
            ppiVar7 = ppiVar24;
          } while ((int **)((int)apiStack_68 + iVar10) != ppiVar24);
        }
      }
      FUN_0c689e18(param_1,0x3e);
      pbVar6 = *(byte **)(pbVar6 + 0x10);
      iVar10 = *(int *)(param_1 + 0x120) + 1;
    }
    iVar22 = *(int *)(param_1 + 0x100);
    *(int *)(param_1 + 0x120) = iVar10;
    if (iVar22 == 0xff) {
      iVar22 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      iVar10 = 1;
    }
    else {
      iVar10 = iVar22 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10;
    param_1[iVar22] = 0x28;
    param_1[0x104] = 0x28;
    FUN_0c68e89c(param_1,0x11,pbVar6);
    *(int **)(param_1 + 0x110) = piStack_70;
    *(undefined4 *)(param_1 + 0x120) = uVar17;
    iVar10 = *(int *)(param_1 + 0x100);
    puVar23 = (undefined1 *)0x2cc1ece0;
    do {
      puVar20 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
      puVar23 = puVar20;
    } while (puVar20 != (undefined1 *)0x2cc1ece2);
    FUN_0c12a83c(apiStack_68,0x2cbbd668,*(int *)(param_3 + 0x10) + 1);
    iVar10 = func_0x0c4c85b0(apiStack_68);
    iVar22 = *(int *)(param_1 + 0x100);
    if (iVar10 != 0) {
      iVar11 = iVar22;
      ppiVar7 = apiStack_68;
      do {
        ppiVar24 = (int **)((int)ppiVar7 + 1);
        uVar3 = *(undefined1 *)ppiVar7;
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar22 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar11 = 0;
        }
        else {
          iVar22 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar22;
        param_1[iVar11] = uVar3;
        param_1[0x104] = uVar3;
        iVar11 = iVar22;
        ppiVar7 = ppiVar24;
      } while (ppiVar24 != (int **)((int)apiStack_68 + iVar10));
    }
    goto code_r0x0c68dafe;
  case 0x49:
    puVar23 = (undefined1 *)0x2cc1ece3;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ecf1);
    FUN_0c12a83c(apiStack_68,0x2cbbd668,*(int *)(param_3 + 0xc) + 1);
    iVar10 = func_0x0c4c85b0(apiStack_68);
    if (iVar10 == 0) {
      iVar22 = *(int *)(param_1 + 0x100);
    }
    else {
      iVar11 = *(int *)(param_1 + 0x100);
      ppiVar7 = apiStack_68;
      do {
        ppiVar24 = (int **)((int)ppiVar7 + 1);
        uVar3 = *(undefined1 *)ppiVar7;
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar22 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar11 = 0;
        }
        else {
          iVar22 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar22;
        param_1[iVar11] = uVar3;
        param_1[0x104] = uVar3;
        iVar11 = iVar22;
        ppiVar7 = ppiVar24;
      } while (ppiVar24 != (int **)((int)apiStack_68 + iVar10));
    }
code_r0x0c68dafe:
    if (iVar22 == 0xff) {
code_r0x0c68db04:
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,iVar22,*(undefined4 *)(param_1 + 0x10c));
      iVar10 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      iVar22 = 0;
    }
    else {
code_r0x0c68d1b6:
      iVar10 = iVar22 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10;
    param_1[iVar22] = 0x7d;
    param_1[0x104] = 0x7d;
    return;
  case 0x4a:
    puVar23 = (undefined1 *)0x2cc1ec27;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ec3d);
    break;
  case 0x4b:
    puVar23 = (undefined1 *)0x2cc1ec23;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ec3d);
    break;
  case 0x4c:
    uVar17 = *(undefined4 *)(param_3 + 0xc);
    if ((*(int *)(param_1 + 0x120) == 0) &&
       (pcVar1 = (char *)FUN_0c689ef4(param_1,uVar17), pcVar1 != (char *)0x0)) {
      iVar10 = 0;
      while ((*pcVar1 == '/' && (*(int *)(pcVar1 + 0xc) != 0))) {
        pcVar1 = *(char **)(pcVar1 + 0x10);
        iVar10 = iVar10 + 1;
        if (pcVar1 == (char *)0x0) {
code_r0x0c68d5a6:
          iVar22 = 0;
          while( true ) {
            *(int *)(param_1 + 0x124) = iVar22;
            iVar22 = iVar22 + 1;
            FUN_0c68e89c(param_1,0x11,uVar17);
            if (iVar22 == iVar10) break;
            iVar11 = *(int *)(param_1 + 0x100);
            puVar23 = (undefined1 *)0x2cc0f1cc;
            do {
              puVar20 = puVar23 + 1;
              uVar3 = *puVar23;
              if (iVar11 == 0xff) {
                param_1[0xff] = 0;
                (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                iVar4 = 1;
                *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                iVar11 = 0;
              }
              else {
                iVar4 = iVar11 + 1;
              }
              *(int *)(param_1 + 0x100) = iVar4;
              param_1[iVar11] = uVar3;
              param_1[0x104] = uVar3;
              iVar11 = iVar4;
              puVar23 = puVar20;
            } while (puVar20 != (undefined1 *)0x2cc0f1ce);
          }
          return;
        }
      }
      if (iVar10 == 0) {
        return;
      }
      goto code_r0x0c68d5a6;
    }
    FUN_0c68f8b8(param_1,0x11,uVar17);
    iVar10 = 0x2cb6519c;
    goto code_r0x0c689e90;
  case 0x4d:
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    iVar10 = *(int *)(param_1 + 0x100);
    puVar23 = (undefined1 *)0x2cc1ea9c;
    do {
      puVar20 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
      puVar23 = puVar20;
    } while (puVar20 != (undefined1 *)0x2cc1eaa1);
    goto code_r0x0c68d93a;
  case 0x4f:
    puVar23 = (undefined1 *)0x2cc1ecf3;
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ecfb);
code_r0x0c68d93a:
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar22 = 1;
      iVar10 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
code_r0x0c68d950:
      iVar22 = iVar10 + 1;
    }
code_r0x0c68d952:
    *(int *)(param_1 + 0x100) = iVar22;
    param_1[iVar10] = 0x5d;
    param_1[0x104] = 0x5d;
    return;
  case 0x52:
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      iVar10 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar22 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar22 = iVar10 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar22;
    param_1[iVar10] = 0x5b;
    param_1[0x104] = 0x5b;
    while( true ) {
      FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
      param_3 = *(byte **)(param_3 + 0x10);
      if (param_3 == (byte *)0x0) break;
      puVar20 = _FUN_0c68ccdc + 2;
      iVar10 = *(int *)(param_1 + 0x100);
      puVar23 = _FUN_0c68ccdc;
      do {
        puVar19 = puVar23 + 1;
        uVar3 = *puVar23;
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar22 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar10 = 0;
        }
        else {
          iVar22 = iVar10 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar22;
        param_1[iVar10] = uVar3;
        param_1[0x104] = uVar3;
        iVar10 = iVar22;
        puVar23 = puVar19;
      } while (puVar20 != puVar19);
    }
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar22 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      iVar10 = 0;
      goto code_r0x0c68d952;
    }
    goto code_r0x0c68d950;
  case 0x53:
  case 0x54:
    if (*(int *)(param_3 + 0xc) == 0) {
      if (uVar21 == 0x54) goto code_r0x0c68dde2;
    }
    else {
      FUN_0c68e89c(param_1,0x11);
      if (*param_3 == 0x54) {
code_r0x0c68dde2:
        uVar3 = 0x3a;
      }
      else {
        if (*(int *)(param_3 + 0xc) == 0) goto code_r0x0c68c53e;
        uVar3 = 0x2e;
      }
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        iVar10 = 0;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar22 = 1;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
    }
code_r0x0c68c53e:
    pbVar6 = *(byte **)(param_3 + 0x10);
    goto code_r0x0c68e89c;
  case 0x55:
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      iVar10 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar22 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar22 = iVar10 + 1;
    }
    uVar3 = 0x40;
code_r0x0c68ccfa:
    *(int *)(param_1 + 0x100) = iVar22;
    param_1[iVar10] = uVar3;
    param_1[0x104] = uVar3;
    pbVar6 = *(byte **)(param_3 + 0x10);
    goto code_r0x0c68e89c;
  case 0x56:
    puVar23 = (undefined1 *)0x2cc1eadf;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1eaf6);
    break;
  case 0x57:
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      iVar10 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar22 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar22 = iVar10 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar22;
    param_1[iVar10] = 0x3c;
    param_1[0x104] = 0x3c;
    iVar10 = *(int *)(param_3 + 0xc);
    if (iVar10 != 0) {
      iVar22 = 0;
      do {
        if (iVar22 != 0) {
          iVar11 = *(int *)(param_1 + 0x100);
          puVar23 = (undefined1 *)0x2cc0f1cc;
          do {
            puVar20 = puVar23 + 1;
            uVar3 = *puVar23;
            if (iVar11 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar4 = 1;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar11 = 0;
            }
            else {
              iVar4 = iVar11 + 1;
            }
            *(int *)(param_1 + 0x100) = iVar4;
            param_1[iVar11] = uVar3;
            param_1[0x104] = uVar3;
            iVar11 = iVar4;
            puVar23 = puVar20;
          } while (puVar20 != (undefined1 *)0x2cc0f1ce);
        }
        iVar22 = iVar22 + 1;
        FUN_0c68e89c(param_1,0x11,iVar10);
        iVar10 = *(int *)(iVar10 + 0x10);
      } while (iVar10 != 0);
    }
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      iVar10 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar22 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar22 = iVar10 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar22;
    param_1[iVar10] = 0x3e;
    param_1[0x104] = 0x3e;
    return;
  case 0x58:
    puVar23 = (undefined1 *)0x2cc1ecff;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ed07);
    return;
  case 0x5a:
    puVar23 = (undefined1 *)0x2cc1ed0b;
    iVar10 = *(int *)(param_1 + 0x100);
    do {
      puVar23 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
    } while (puVar23 != (undefined1 *)0x2cc1ed13);
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    iVar10 = 0x2cb4ed90;
code_r0x0c689e90:
    iVar22 = func_0x0c4c85b0(iVar10);
    if (iVar22 != 0) {
      puVar23 = (undefined1 *)(iVar10 + -1);
      puVar20 = puVar23 + iVar22;
      iVar10 = *(int *)(param_1 + 0x100);
      do {
        while( true ) {
          puVar23 = puVar23 + 1;
          uVar3 = *puVar23;
          if (iVar10 != 0xff) break;
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x100) = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          *param_1 = uVar3;
          param_1[0x104] = uVar3;
          iVar10 = 1;
          if (puVar23 == puVar20) {
            return;
          }
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = uVar3;
        param_1[0x104] = uVar3;
        iVar10 = iVar10 + 1;
      } while (puVar23 != puVar20);
    }
    return;
  case 0x5b:
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0xc));
    iVar10 = *(int *)(param_1 + 0x100);
    puVar23 = (undefined1 *)0x2cb6519c;
    do {
      puVar20 = puVar23 + 1;
      uVar3 = *puVar23;
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar22 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      else {
        iVar22 = iVar10 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar22;
      param_1[iVar10] = uVar3;
      param_1[0x104] = uVar3;
      iVar10 = iVar22;
      puVar23 = puVar20;
    } while (puVar20 != (undefined1 *)0x2cb6519f);
    return;
  case 0x5c:
    iVar22 = **(int **)(param_3 + 0xc);
    iVar10 = (*(int **)(param_3 + 0xc))[1];
    if (iVar10 != 0) {
      puVar23 = (undefined1 *)(iVar22 + -1);
      iVar11 = *(int *)(param_1 + 0x100);
      do {
        puVar23 = puVar23 + 1;
        uVar3 = *puVar23;
        if (iVar11 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar4 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar11 = 0;
        }
        else {
          iVar4 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar4;
        param_1[iVar11] = uVar3;
        param_1[0x104] = uVar3;
        iVar11 = iVar4;
      } while ((undefined1 *)(iVar10 + iVar22 + -1) != puVar23);
    }
    FUN_0c12a83c(apiStack_68,0x2cbbd668,(int)*(short *)(param_3 + 0x10));
    iVar10 = func_0x0c4c85b0(apiStack_68);
    if (iVar10 != 0) {
      iVar22 = *(int *)(param_1 + 0x100);
      ppiVar7 = apiStack_68;
      do {
        ppiVar24 = (int **)((int)ppiVar7 + 1);
        uVar3 = *(undefined1 *)ppiVar7;
        if (iVar22 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar11 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar22 = 0;
        }
        else {
          iVar11 = iVar22 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar11;
        param_1[iVar22] = uVar3;
        param_1[0x104] = uVar3;
        iVar22 = iVar11;
        ppiVar7 = ppiVar24;
      } while (ppiVar24 != (int **)((int)apiStack_68 + iVar10));
    }
    bVar18 = param_3[0x12];
    if (bVar18 == 0) {
      return;
    }
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 != 0xff) goto code_r0x0c68d708;
code_r0x0c68d9f4:
    param_1[0xff] = 0;
    (**(code **)(param_1 + 0x108))(param_1,iVar10,*(undefined4 *)(param_1 + 0x10c));
    iVar22 = 1;
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    iVar10 = 0;
code_r0x0c68d70a:
    *(int *)(param_1 + 0x100) = iVar22;
    param_1[iVar10] = bVar18;
    param_1[0x104] = bVar18;
LAB_0c68c422:
    return;
  }
code_r0x0c68c452:
  pbVar6 = *(byte **)(param_3 + 0xc);
code_r0x0c68e89c:
  if (((pbVar6 != (byte *)0x0) && (*(int *)(pbVar6 + 4) < 2)) &&
     (iVar10 = *(int *)(param_1 + 0x11c), iVar10 < 0x401)) {
    *(int *)(pbVar6 + 4) = *(int *)(pbVar6 + 4) + 1;
    uVar17 = *(undefined4 *)(param_1 + 300);
    *(int *)(param_1 + 0x11c) = iVar10 + 1;
    *(undefined1 **)(param_1 + 300) = &stack0xffffffe8;
    FUN_0c68c314(param_1,0x11);
    iVar10 = *(int *)(pbVar6 + 4);
    iVar22 = *(int *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 300) = uVar17;
    *(int *)(pbVar6 + 4) = iVar10 + -1;
    *(int *)(param_1 + 0x11c) = iVar22 + -1;
    return;
  }
  *(undefined4 *)(param_1 + 0x118) = 1;
  return;
joined_r0x0c68e41c:
  if (puVar15 == (undefined4 *)0x0) goto code_r0x0c68e660;
  if (((byte *)*puVar15 == pbVar6) ||
     (((byte *)*puVar15 == param_3 && (*(undefined4 **)(param_1 + 300) != puVar15))))
  goto code_r0x0c68e43a;
  puVar15 = *(undefined4 **)((int)puVar15 + 4);
  goto joined_r0x0c68e41c;
code_r0x0c68e660:
  unaff_r8 = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(iVar11 + 4);
  pbVar28 = (byte *)FUN_0c689e5c(param_1,pbVar6);
  if (pbVar28 == (byte *)0x0) {
code_r0x0c68e86a:
    *(undefined4 *)(param_1 + 0x110) = unaff_r8;
    goto LAB_0c68c41c;
  }
  bVar30 = true;
code_r0x0c68e44c:
  uVar9 = (uint)*pbVar28;
  if (uVar9 == 0x2f) {
    if (-1 < *(int *)(param_1 + 0x124)) {
      pbVar28 = (byte *)FUN_0c689d34(pbVar28,*(int *)(param_1 + 0x124),pbVar6);
      if (pbVar28 == (byte *)0x0) {
        if (!bVar30) goto LAB_0c68c41c;
        goto code_r0x0c68e86a;
      }
      uVar9 = (uint)*pbVar28;
      goto code_r0x0c68c596;
    }
    apiStack_68[0] = *(int **)(param_1 + 0x114);
    if (uVar21 != 0x2f) goto code_r0x0c68c5b4;
  }
  else {
code_r0x0c68c596:
    apiStack_68[0] = *(int **)(param_1 + 0x114);
    if ((uVar9 != 0x23) && (uVar21 != uVar9)) {
      if (uVar9 == 0x24) {
        *(int ***)(param_1 + 0x114) = apiStack_68;
        apiStack_60[1] = *(int **)(param_1 + 0x110);
        apiStack_68[1] = (int *)param_3;
        goto code_r0x0c68c480;
      }
      goto code_r0x0c68c5b4;
    }
  }
  param_3 = pbVar28;
code_r0x0c68c5b4:
  *(int ***)(param_1 + 0x114) = apiStack_68;
  apiStack_60[1] = *(int **)(param_1 + 0x110);
  apiStack_68[1] = (int *)param_3;
  goto code_r0x0c68c480;
  while( true ) {
    ppiVar24 = ppiVar7 + 4;
    *ppiVar24 = *ppiVar7;
    ppiVar7[5] = ppiVar7[1];
    ppiVar7[6] = ppiVar7[2];
    ppiVar7[7] = ppiVar7[3];
    ppiVar7[4] = (int *)ppiVar7;
    ppiVar7[1] = (int *)pbVar6;
    ppiVar7[2] = (int *)0x0;
    pbVar6 = *(byte **)(pbVar6 + 0xc);
    ppiVar7[3] = piVar29;
    *(int ***)(param_1 + 0x114) = ppiVar24;
    ppiVar7 = ppiVar24;
    if (pbVar6 == (byte *)0x0) break;
code_r0x0c68e148:
    uVar21 = (uint)*pbVar6;
    if (uVar21 != 0x4e) {
      if (uVar21 < 0x4f) {
        if (4 < uVar21 - 0x1c) goto code_r0x0c68cff6;
      }
      else if (1 < uVar21 - 0x50) {
code_r0x0c68cff6:
        if (uVar21 == 4) {
          *(int ***)(param_1 + 0x110) = &piStack_70;
          piStack_70 = piVar29;
          pbStack_6c = pbVar6;
        }
        FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
        if (*pbVar6 == 4) {
          *(int **)(param_1 + 0x110) = piStack_70;
        }
        ppiVar7 = apiStack_68 + iVar22 * 4;
        do {
          if (ppiVar7[-2] == (int *)0x0) {
            iVar10 = *(int *)(param_1 + 0x100);
            iVar22 = iVar10 + 1;
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar22 = 1;
              iVar10 = 0;
            }
            *(int *)(param_1 + 0x100) = iVar22;
            param_1[iVar10] = 0x20;
            piVar29 = ppiVar7[-3];
            param_1[0x104] = 0x20;
            FUN_0c68e8f8(param_1,0x11,piVar29);
          }
          ppiVar7 = ppiVar7 + -4;
        } while (apiStack_68 != ppiVar7);
        *(undefined4 *)(param_1 + 0x114) = uVar17;
        return;
      }
    }
    bVar30 = iVar22 == 4;
    iVar22 = iVar22 + 1;
    if (bVar30) break;
  }
  goto LAB_0c68c41c;
}


