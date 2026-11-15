// value_update @ 0xc0ba45c  (thumb)

uint value_update(int param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  ushort *puVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  uint *puVar12;
  int *piVar13;
  uint *puVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  ushort uStack_40;
  ushort uStack_3e;
  int iStack_3c;
  ushort uStack_38;
  ushort uStack_36;
  int iStack_34;
  
  uVar10 = *(undefined4 *)(param_1 + 100);
  uStack_50 = 0;
  *(undefined1 *)(param_1 + 0x2dd) = 0;
  if ((*(int *)(param_1 + 0x2e0) == 0) && (uStack_50 = FUN_0c0b76dc(), uStack_50 != 0)) {
    return uStack_50;
  }
  puVar14 = *(uint **)(param_1 + 0x2e0);
  uVar17 = 0;
  puVar12 = (uint *)puVar14[3];
  if (*puVar12 <= param_2) {
    param_2 = *puVar12;
  }
  for (; param_2 != uVar17; uVar17 = uVar17 + 1) {
    if (0x20000 < *(int *)(param_3 + uVar17 * 4) + 0x10000U) {
      return 6;
    }
  }
  if ((*(char *)(param_1 + 0x2dc) != '\0') || (puVar14[0x12] != 0)) goto LAB_0c0ba4ec;
  iVar15 = *(int *)(param_1 + 0x68);
  uVar16 = *(undefined4 *)(iVar15 + 0x1c);
  uStack_4c = (**(code **)(param_1 + 0x204))(param_1,0x67766172,iVar15,&uStack_48);
  if (uStack_4c == 0) {
    iVar19 = *(int *)(iVar15 + 8);
    uStack_4c = FUN_0c0b6de8(iVar15,0x2c636dc8,&iStack_44);
    if (uStack_4c == 0) {
      if (((iStack_44 == 0x10000) && ((uint)uStack_40 == (uint)*(ushort *)puVar14[3])) &&
         (uVar5 = (uint)uStack_40 * (uint)uStack_3e,
         uVar5 < uStack_48 >> 1 || uVar5 - (uStack_48 >> 1) == 0)) {
        if ((uStack_36 & 1) == 0) {
          iVar9 = 2;
        }
        else {
          iVar9 = 4;
        }
        if ((uint)uStack_38 * iVar9 + iVar9 <= uStack_48) {
          puVar14[0x13] = uStack_48;
          uStack_4c = FUN_0c0b6cf8(iVar15);
          if (uStack_4c == 0) {
            uVar5 = FUN_0c0b6396(uVar16,4,0,uStack_38 + 1,0,&uStack_4c);
            puVar14[0x12] = uVar5;
            if (uStack_4c == 0) {
              uVar6 = uStack_36 & 1;
              uVar8 = iVar19 + uStack_48;
              uVar5 = uVar6;
              if ((uStack_36 & 1) == 0) {
                do {
                  iVar9 = FUN_0c0b624c(iVar15);
                  iVar18 = uVar6 * 4;
                  *(int *)(puVar14[0x12] + uVar6 * 4) = iStack_34 + iVar19 + iVar9 * 2;
                  uVar7 = *(uint *)(puVar14[0x12] + uVar6 * 4);
                  if (uVar7 < uVar5) {
                    *(uint *)(puVar14[0x12] + uVar6 * 4) = uVar5;
                  }
                  if (uVar7 >= uVar5) {
                    uVar5 = uVar7;
                  }
                  uVar6 = uVar6 + 1;
                  if (uVar8 < *(uint *)(puVar14[0x12] + iVar18)) {
                    *(uint *)(puVar14[0x12] + iVar18) = uVar8;
                  }
                } while (uVar6 <= uStack_38);
              }
              else {
                uVar5 = 0;
                uVar6 = 0;
                do {
                  iVar9 = FUN_0c0b626c(iVar15);
                  iVar18 = uVar6 * 4;
                  *(int *)(puVar14[0x12] + uVar6 * 4) = iVar9 + iStack_34 + iVar19;
                  uVar7 = *(uint *)(puVar14[0x12] + uVar6 * 4);
                  if (uVar7 < uVar5) {
                    *(uint *)(puVar14[0x12] + uVar6 * 4) = uVar5;
                  }
                  if (uVar7 >= uVar5) {
                    uVar5 = uVar7;
                  }
                  uVar6 = uVar6 + 1;
                  if (uVar8 < *(uint *)(puVar14[0x12] + iVar18)) {
                    *(uint *)(puVar14[0x12] + iVar18) = uVar8;
                  }
                } while (uVar6 <= uStack_38);
              }
              puVar14[0x11] = (uint)uStack_38;
              FUN_0c0b6dca(iVar15);
              if (uStack_3e != 0) {
                uStack_4c = FUN_0c0b61a8(iVar15,iStack_3c + iVar19);
                if ((uStack_4c != 0) ||
                   (uStack_4c = FUN_0c0b6cf8(iVar15,(uint)uStack_40 * (uint)uStack_3e * 2),
                   uStack_4c != 0)) goto LAB_0c0ba726;
                uVar5 = FUN_0c0b6396(uVar16,4,0,(uint)uStack_3e * (uint)uStack_40,0,&uStack_4c);
                puVar14[0x10] = uVar5;
                uVar5 = uStack_4c;
                if (uStack_4c != 0) goto LAB_0c0ba720;
                for (; uVar5 < uStack_3e; uVar5 = uVar5 + 1) {
                  for (uVar6 = 0; uVar8 = (uint)uStack_40, uVar6 < uVar8; uVar6 = uVar6 + 1) {
                    sVar4 = FUN_0c0b624c(iVar15);
                    *(int *)(puVar14[0x10] + (uVar8 * uVar5 + uVar6) * 4) = (int)sVar4 << 2;
                  }
                }
                puVar14[0xf] = (uint)uStack_3e;
                FUN_0c0b6dca(iVar15);
              }
            }
            else {
LAB_0c0ba720:
              FUN_0c0b6dca(iVar15);
LAB_0c0ba726:
              FUN_0c0b66ba(uVar16,puVar14[0x12]);
              puVar14[0x11] = 0;
              puVar14[0x12] = 0;
            }
          }
          goto LAB_0c0ba4e4;
        }
      }
      uStack_4c = 8;
    }
  }
LAB_0c0ba4e4:
  uStack_50 = uStack_4c;
  if (uStack_4c != 0) {
    return uStack_4c;
  }
LAB_0c0ba4ec:
  if (puVar14[1] == 0) {
    uVar5 = FUN_0c0b6396(uVar10,4,0,*puVar12,0,&uStack_50);
    puVar14[1] = uVar5;
    if (uStack_50 != 0) {
      return uStack_50;
    }
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  piVar11 = (int *)puVar14[2];
  uVar5 = *puVar12;
  if (piVar11 == (int *)0x0) {
    uVar5 = FUN_0c0b6396(uVar10,4,0,uVar5,0,&uStack_50);
    puVar14[2] = uVar5;
    if (uStack_50 != 0) {
      return uStack_50;
    }
    iStack_54 = 1;
  }
  else {
    piVar13 = piVar11;
    for (uVar6 = 0; uVar17 != uVar6; uVar6 = uVar6 + 1) {
      if (*piVar13 != *(int *)(param_3 + uVar6 * 4)) {
        bVar1 = true;
        iStack_54 = 2;
        goto LAB_0c0ba536;
      }
      piVar13 = piVar13 + 1;
    }
    bVar1 = false;
    iStack_54 = 0;
LAB_0c0ba536:
    piVar13 = piVar13 + -1;
    uVar8 = uVar6;
    if ((*(uint *)(param_1 + 4) & 0x7fff0000) == 0) {
      while (uVar8 < uVar5) {
        piVar13 = piVar13 + 1;
        uVar8 = uVar8 + 1;
        if (*piVar13 != 0) {
          bVar1 = true;
        }
      }
    }
    else {
      piVar20 = (int *)((uVar5 * ((*(uint *)(param_1 + 4) >> 0x10) - 1) + uVar6) * 4 + -4 +
                       puVar14[5]);
      while (uVar8 < uVar5) {
        piVar13 = piVar13 + 1;
        piVar20 = piVar20 + 1;
        uVar8 = uVar8 + 1;
        if (*piVar13 != *piVar20) {
          bVar1 = true;
        }
      }
    }
    if (!bVar1) {
      *(undefined1 *)(param_1 + 0x2dd) = 1;
      return 0xffffffff;
    }
    for (; uVar6 < uVar5; uVar6 = uVar6 + 1) {
      if (piVar11[uVar6] != 0) {
        iStack_54 = 2;
        break;
      }
    }
  }
  *puVar14 = *puVar12;
  func_0x0c4349f0(puVar14[2],param_3,uVar17 << 2);
  if (param_4 != 0) {
    if (bVar2) {
      uVar17 = *puVar14;
    }
    puVar12 = *(uint **)(param_1 + 0x2e0);
    piVar11 = (int *)puVar14[1];
    uVar6 = puVar14[2];
    uVar8 = 0;
    uVar5 = *puVar12;
    if (uVar17 <= *puVar12) {
      uVar5 = uVar17;
    }
    for (; uVar7 = uVar8, uVar5 != uVar8; uVar8 = uVar8 + 1) {
      piVar11[uVar8] = *(int *)(uVar6 + uVar8 * 4);
    }
    for (; uVar7 < uVar17; uVar7 = uVar7 + 1) {
      piVar11[uVar7] = 0;
    }
    if ((ushort *)puVar12[7] != (ushort *)0x0) {
      puVar3 = (ushort *)puVar12[7];
      for (piVar13 = piVar11; piVar11 + uVar8 != piVar13; piVar13 = piVar13 + 1) {
        for (uVar17 = 1; uVar17 < *puVar3; uVar17 = uVar17 + 1) {
          iVar19 = *(int *)(puVar3 + 2);
          piVar20 = (int *)(iVar19 + uVar17 * 8);
          iVar15 = piVar20[1];
          if (*piVar13 < iVar15) {
            iVar9 = uVar17 * 8 + -8;
            iVar18 = *(int *)(iVar19 + iVar9);
            iVar19 = *(int *)(iVar19 + iVar9 + 4);
            iVar15 = FUN_0c0b52e8(*piVar13 - iVar19,*piVar20 - iVar18,iVar15 - iVar19);
            *piVar13 = iVar15 + iVar18;
            break;
          }
        }
        puVar3 = puVar3 + 4;
      }
    }
    piVar13 = piVar11 + uVar8;
    iVar15 = *(int *)(puVar12[3] + 0xc);
    for (; piVar11 != piVar13; piVar11 = piVar11 + 1) {
      iVar19 = *piVar11;
      iVar9 = *(int *)(iVar15 + 8);
      if (iVar19 < 0) {
        iVar18 = iVar9 - *(int *)(iVar15 + 4);
LAB_0c0ba8e8:
        iVar19 = FUN_0c0b50c8(iVar19,iVar18);
        iVar9 = iVar9 + iVar19;
      }
      else if (iVar19 != 0) {
        iVar18 = *(int *)(iVar15 + 0xc) - iVar9;
        goto LAB_0c0ba8e8;
      }
      *piVar11 = iVar9;
      iVar15 = iVar15 + 0x18;
    }
  }
  *(undefined1 *)(param_1 + 0x2dd) = 1;
  if (*(int *)(param_1 + 0x2c0) != 0) {
    if (iStack_54 == 1) {
      uStack_50 = FUN_0c0ba084(param_1,*(undefined4 *)(param_1 + 0x68));
    }
    else if (iStack_54 == 2) {
      FUN_0c0b66ba(uVar10);
      *(undefined4 *)(param_1 + 0x2c0) = 0;
      uStack_50 = func_0x0c0bfee0(param_1,*(undefined4 *)(param_1 + 0x68));
    }
  }
  FUN_0c0b66ba(uVar10,*(undefined4 *)(param_1 + 0x2d0));
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  return uStack_50;
}


