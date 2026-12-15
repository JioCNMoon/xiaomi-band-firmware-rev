// FUN_0c2fce38 @ 0xc2fce38  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2fce38(int param_1,uint param_2,int param_3,int param_4)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  ushort *puVar14;
  int iVar15;
  undefined4 uVar16;
  uint *puVar17;
  int *piVar18;
  int iVar19;
  uint *puVar20;
  uint uVar21;
  int *piVar22;
  int iStack_50;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  ushort uStack_38;
  ushort uStack_36;
  int iStack_34;
  ushort uStack_30;
  ushort uStack_2e;
  int iStack_2c;
  
  puVar20 = *(uint **)(param_1 + 0x2e0);
  uVar12 = *(undefined4 *)(param_1 + 100);
  iStack_48 = 0;
  *(undefined1 *)(param_1 + 0x2dd) = 0;
  if (puVar20 == (uint *)0x0) {
    iVar9 = vg_font_create_core(param_1,0);
    if (iVar9 != 0) {
      return iVar9;
    }
    puVar20 = *(uint **)(param_1 + 0x2e0);
  }
  iStack_48 = 0;
  puVar17 = (uint *)puVar20[3];
  uVar13 = *puVar17;
  if (uVar13 <= param_2) {
    param_2 = uVar13;
  }
  if (param_2 != 0) {
    uVar8 = 0;
    piVar5 = (int *)(param_3 + -4);
    do {
      piVar5 = piVar5 + 1;
      uVar8 = uVar8 + 1;
      if (0x20000 < *piVar5 + 0x10000U) {
        return 6;
      }
    } while (uVar8 != param_2);
  }
  if ((*(char *)(param_1 + 0x2dc) == '\0') && (puVar20[0x12] == 0)) {
    iVar9 = *(int *)(param_1 + 0x68);
    uVar16 = *(undefined4 *)(iVar9 + 0x1c);
    iStack_44 = (**(code **)(param_1 + 0x204))(param_1,0x67766172,iVar9,&uStack_40);
    if (iStack_44 != 0) {
      return iStack_44;
    }
    iVar19 = FUN_0c2ddb24(iVar9);
    iStack_44 = FUN_0c2ddedc(iVar9,0x2cd9cee4,&iStack_3c);
    if (iStack_44 != 0) {
      return iStack_44;
    }
    if (((iStack_3c != 0x10000) || ((uint)uStack_38 != (uint)*(ushort *)puVar20[3])) ||
       (uVar13 = (uint)uStack_38 * (uint)uStack_36,
       uStack_40 >> 1 <= uVar13 && uVar13 - (uStack_40 >> 1) != 0)) {
      return 8;
    }
    if ((uStack_2e & 1) == 0) {
      iVar15 = 2;
    }
    else {
      iVar15 = 4;
    }
    if (uStack_40 < (uint)uStack_30 * iVar15 + iVar15) {
      return 8;
    }
    puVar20[0x13] = uStack_40;
    iStack_44 = FUN_0c2ddca8(iVar9);
    if (iStack_44 != 0) {
      return iStack_44;
    }
    uVar13 = FUN_0c2de088(uVar16,4,0,uStack_30 + 1,0,&iStack_44);
    puVar20[0x12] = uVar13;
    if (iStack_44 == 0) {
      uVar8 = iVar19 + uStack_40;
      uVar21 = uStack_2e & 1;
      uVar13 = uVar21;
      if ((uStack_2e & 1) != 0) {
        iVar15 = 0;
        uVar13 = 0;
        do {
          iVar7 = FUN_0c2dddd0(iVar9);
          *(int *)(puVar20[0x12] + iVar15 * 4) = iVar7 + iVar19 + iStack_2c;
          uVar10 = puVar20[0x12];
          uVar21 = *(uint *)(uVar10 + iVar15 * 4);
          if (uVar21 < uVar13) {
            *(uint *)(uVar10 + iVar15 * 4) = uVar13;
            uVar10 = puVar20[0x12];
            uVar21 = uVar13;
          }
          if (uVar8 < *(uint *)(uVar10 + iVar15 * 4)) {
            *(uint *)(uVar10 + iVar15 * 4) = uVar8;
            uVar10 = (uint)uStack_30;
            if (uVar10 < iVar15 + 1U) goto LAB_0c2fd372;
          }
          else {
            uVar10 = (uint)uStack_30;
            if (uVar10 < iVar15 + 1U) goto LAB_0c2fd372;
          }
          iVar15 = iVar15 + 1;
          uVar13 = uVar21;
        } while( true );
      }
      do {
        while( true ) {
          iVar15 = FUN_0c2ddda0(iVar9);
          *(int *)(puVar20[0x12] + uVar21 * 4) = iVar19 + iStack_2c + iVar15 * 2;
          uVar11 = puVar20[0x12];
          uVar10 = *(uint *)(uVar11 + uVar21 * 4);
          if (uVar10 < uVar13) {
            *(uint *)(uVar11 + uVar21 * 4) = uVar13;
            uVar11 = puVar20[0x12];
            uVar10 = uVar13;
          }
          uVar13 = uVar10;
          if (*(uint *)(uVar11 + uVar21 * 4) <= uVar8) break;
          *(uint *)(uVar11 + uVar21 * 4) = uVar8;
          uVar10 = (uint)uStack_30;
          uVar21 = uVar21 + 1;
          if (uVar10 < uVar21) goto LAB_0c2fd372;
        }
        uVar10 = (uint)uStack_30;
        uVar21 = uVar21 + 1;
      } while (uVar21 <= uVar10);
LAB_0c2fd372:
      puVar20[0x11] = uVar10;
      FUN_0c2ddd60(iVar9);
      if (uStack_36 != 0) {
        iStack_44 = FUN_0c2ddad0(iVar9,iVar19 + iStack_34);
        if ((iStack_44 != 0) ||
           (iStack_44 = FUN_0c2ddca8(iVar9,(uint)uStack_38 * (uint)uStack_36 * 2), iStack_44 != 0))
        goto LAB_0c2fd3f0;
        uVar13 = FUN_0c2de088(uVar16,4,0,(uint)uStack_36 * (uint)uStack_38,0,&iStack_44);
        puVar20[0x10] = uVar13;
        if (iStack_44 != 0) goto LAB_0c2fd3ea;
        uVar8 = (uint)uStack_36;
        for (uVar13 = 0; uVar13 < uVar8; uVar13 = uVar13 + 1) {
          uVar21 = 0;
          if (uStack_38 != 0) {
            do {
              sVar4 = FUN_0c2ddda0(iVar9);
              *(int *)(puVar20[0x10] + (uVar13 * uStack_38 + uVar21) * 4) = (int)sVar4 << 2;
              uVar21 = uVar21 + 1;
            } while (uVar21 < uStack_38);
            uVar8 = (uint)uStack_36;
          }
        }
        puVar20[0xf] = uVar8;
        FUN_0c2ddd60(iVar9);
      }
    }
    else {
LAB_0c2fd3ea:
      FUN_0c2ddd60(iVar9);
LAB_0c2fd3f0:
      FUN_0c2de558(uVar16,puVar20[0x12]);
      puVar20[0x11] = 0;
      puVar20[0x12] = 0;
    }
    iStack_48 = iStack_44;
    if (iStack_44 != 0) {
      return iStack_44;
    }
    uVar13 = *puVar17;
  }
  if (puVar20[1] == 0) {
    uVar13 = FUN_0c2de088(uVar12,4,0,uVar13,0,&iStack_48);
    puVar20[1] = uVar13;
    if (iStack_48 != 0) {
      return iStack_48;
    }
    bVar2 = true;
    uVar13 = *puVar17;
  }
  else {
    bVar2 = false;
  }
  piVar5 = (int *)puVar20[2];
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_0c2de088(uVar12,4,0,uVar13,0,&iStack_48);
    puVar20[2] = (uint)piVar5;
    if (iStack_48 != 0) {
      return iStack_48;
    }
    uVar13 = *puVar17;
    iStack_50 = 1;
  }
  else {
    piVar18 = piVar5;
    if (param_2 == 0) {
      bVar3 = false;
      uVar8 = 0;
      iStack_50 = 0;
    }
    else {
      uVar8 = 0;
      piVar6 = (int *)(param_3 + -4);
      do {
        piVar6 = piVar6 + 1;
        if (*piVar18 != *piVar6) {
          bVar3 = true;
          iStack_50 = 2;
          goto LAB_0c2fcef4;
        }
        uVar8 = uVar8 + 1;
        piVar18 = piVar18 + 1;
      } while (uVar8 != param_2);
      bVar3 = false;
      iStack_50 = 0;
      piVar18 = piVar5 + uVar8;
    }
LAB_0c2fcef4:
    if ((*(uint *)(param_1 + 4) & 0x7fff0000) == 0) {
      if (uVar8 < uVar13) {
        piVar18 = piVar18 + -1;
        uVar21 = uVar8;
        do {
          piVar18 = piVar18 + 1;
          uVar21 = uVar21 + 1;
          if (*piVar18 != 0) {
            bVar3 = true;
          }
        } while (uVar13 != uVar21);
        goto LAB_0c2fcf4c;
      }
    }
    else if (uVar8 < uVar13) {
      piVar6 = (int *)(puVar20[5] +
                      (uVar13 * ((*(uint *)(param_1 + 4) >> 0x10) - 1) + uVar8) * 4 + -4);
      piVar18 = piVar18 + -1;
      uVar21 = uVar8;
      do {
        piVar6 = piVar6 + 1;
        piVar18 = piVar18 + 1;
        uVar21 = uVar21 + 1;
        if (*piVar6 != *piVar18) {
          bVar3 = true;
        }
      } while (uVar13 != uVar21);
LAB_0c2fcf4c:
      if (!bVar3) goto LAB_0c2fd336;
      if (uVar8 < uVar13) {
        piVar18 = piVar5 + uVar8 + 0x3fffffff;
        do {
          piVar18 = piVar18 + 1;
          uVar8 = uVar8 + 1;
          if (*piVar18 != 0) {
            iStack_50 = 2;
            break;
          }
        } while (uVar8 != uVar13);
      }
      goto LAB_0c2fcf74;
    }
    if (!bVar3) {
LAB_0c2fd336:
      *(undefined1 *)(param_1 + 0x2dd) = 1;
      return -1;
    }
  }
LAB_0c2fcf74:
  *puVar20 = uVar13;
  if (param_3 != 0) {
    func_0x0c595e30(piVar5,param_3,param_2 << 2);
  }
  if (param_4 == 0) goto LAB_0c2fd0fe;
  if (bVar2) {
    param_2 = *puVar20;
  }
  puVar17 = *(uint **)(param_1 + 0x2e0);
  piVar18 = (int *)puVar20[1];
  piVar5 = (int *)puVar20[2];
  uVar13 = *puVar17;
  if (param_2 <= *puVar17) {
    uVar13 = param_2;
  }
  if (uVar13 == 0) {
    if (param_2 == 0) goto LAB_0c2fd0fe;
LAB_0c2fcfda:
    iVar9 = (param_2 - uVar13) * 4;
    if (param_2 < uVar13 + 1) {
      iVar9 = 4;
    }
    func_0x0c596e18(piVar18 + uVar13,0,iVar9);
    puVar14 = (ushort *)puVar17[7];
    if (puVar14 == (ushort *)0x0) {
      iVar9 = *(int *)(puVar17[3] + 0xc);
      if (uVar13 == 0) goto LAB_0c2fd0fe;
    }
    else {
      if (uVar13 == 0) goto LAB_0c2fd0fe;
LAB_0c2fd002:
      uVar8 = 0;
      piVar5 = piVar18;
      do {
        if (1 < *puVar14) {
          piVar22 = *(int **)(puVar14 + 2);
          uVar21 = 1;
          piVar6 = piVar22;
          do {
            if (*piVar5 < piVar6[3]) {
              iVar19 = uVar21 + 0x1fffffff;
              iVar9 = FUN_0c2daac8(*piVar5 - piVar22[iVar19 * 2 + 1],piVar6[2] - piVar22[iVar19 * 2]
                                   ,piVar6[3] - piVar22[iVar19 * 2 + 1]);
              *piVar5 = *(int *)(*(int *)(puVar14 + 2) + iVar19 * 8) + iVar9;
              break;
            }
            uVar21 = uVar21 + 1;
            piVar6 = piVar6 + 2;
          } while (*puVar14 != uVar21);
        }
        uVar8 = uVar8 + 1;
        piVar5 = piVar5 + 1;
        puVar14 = puVar14 + 4;
      } while (uVar13 != uVar8);
      iVar9 = *(int *)(puVar17[3] + 0xc);
    }
  }
  else {
    if ((uVar13 - 1 < 7) || (piVar18 == piVar5 + 1)) {
      piVar5 = piVar5 + -1;
      piVar6 = piVar18 + -1;
      piVar22 = piVar5 + uVar13;
      do {
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
        *piVar6 = *piVar5;
      } while (piVar22 != piVar5);
    }
    else {
      piVar6 = piVar5;
      piVar22 = piVar18;
      do {
        iVar9 = piVar6[1];
        *piVar22 = *piVar6;
        piVar22[1] = iVar9;
        piVar22 = piVar22 + 2;
        piVar6 = piVar6 + 2;
      } while (piVar18 + (uVar13 & 0xfffffffe) != piVar22);
      if ((uVar13 & 1) != 0) {
        piVar18[uVar13 & 0xfffffffe] = piVar5[uVar13 & 0xfffffffe];
      }
    }
    if (uVar13 < param_2) goto LAB_0c2fcfda;
    puVar14 = (ushort *)puVar17[7];
    if (puVar14 != (ushort *)0x0) goto LAB_0c2fd002;
    iVar9 = *(int *)(puVar17[3] + 0xc);
  }
  uVar8 = 0;
  piVar18 = piVar18 + -1;
  do {
    while( true ) {
      piVar18 = piVar18 + 1;
      iVar15 = *piVar18;
      iVar19 = *(int *)(iVar9 + 8);
      if (-1 < iVar15) break;
      lVar1 = (longlong)(iVar19 - *(int *)(iVar9 + 4)) * (longlong)iVar15;
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
      uVar8 = uVar8 + 1;
      *piVar18 = iVar19 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
      iVar9 = iVar9 + 0x18;
      if (uVar13 == uVar8) goto LAB_0c2fd0fe;
    }
    if (iVar15 != 0) {
      lVar1 = (longlong)(*(int *)(iVar9 + 0xc) - iVar19) * (longlong)iVar15;
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
      iVar19 = iVar19 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
    }
    uVar8 = uVar8 + 1;
    *piVar18 = iVar19;
    iVar9 = iVar9 + 0x18;
  } while (uVar13 != uVar8);
LAB_0c2fd0fe:
  *(undefined1 *)(param_1 + 0x2dd) = 1;
  if (*(int *)(param_1 + 0x2c0) != 0) {
    if (iStack_50 == 1) {
      iStack_48 = FUN_0c2f9bf8(param_1,*(undefined4 *)(param_1 + 0x68));
    }
    else if (iStack_50 == 2) {
      FUN_0c2de558(uVar12);
      *(undefined4 *)(param_1 + 0x2c0) = 0;
      iStack_48 = FUN_0c2fa0b0(param_1,*(undefined4 *)(param_1 + 0x68));
    }
  }
  FUN_0c2de558(uVar12,*(undefined4 *)(param_1 + 0x2d0));
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  return iStack_48;
}


