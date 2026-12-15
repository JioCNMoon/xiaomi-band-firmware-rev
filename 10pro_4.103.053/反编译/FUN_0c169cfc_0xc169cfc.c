// FUN_0c169cfc @ 0xc169cfc  (thumb)

int FUN_0c169cfc(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  short sVar19;
  bool bVar20;
  int iStack_4c;
  undefined8 uStack_40;
  uint uStack_38;
  int iStack_34;
  
  iVar15 = *(int *)(param_1 + 0x70);
  uVar7 = (uint)*(byte *)(param_1 + 0x2c);
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x50);
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x54);
  if (iVar15 == 0) {
    return 0;
  }
  bVar6 = 0;
  iStack_4c = 0;
  do {
    iVar13 = 0x100;
    uStack_40 = 0;
    sVar19 = 0;
    iVar18 = 0x100;
    iVar2 = iVar15;
    do {
      uStack_38 = func_0x0c195d2c(iVar2,0,0x6e);
      sVar19 = sVar19 + (short)uStack_38;
      uVar1 = func_0x0c195d2c(iVar2,0,0x6c);
      uStack_38 = uVar1;
      uStack_38 = func_0x0c195d2c(iVar2,0,0x6d);
      if ((int)uVar1 < 1) {
        uVar1 = 1;
      }
      uVar10 = uStack_38;
      if ((int)uStack_38 < 1) {
        uVar10 = 1;
      }
      iVar13 = (int)(iVar13 * uVar10) >> 8;
      iVar2 = FUN_0c143f18(iVar2);
      iVar18 = (int)(iVar18 * uVar1) >> 8;
    } while (iVar2 != 0);
    uStack_38 = *(uint *)(param_1 + 0x58);
    iStack_34 = *(int *)(param_1 + 0x5c);
    if (((sVar19 != 0) || (iVar18 != 0x100)) || (iVar13 != 0x100)) {
      FUN_0c1734cc(&uStack_38,(int)-sVar19,0x10000 / iVar18,0x10000 / iVar13,&uStack_40,0);
    }
    iVar18 = iStack_34;
    if (iStack_34 < 0) {
      iVar18 = -iStack_34;
    }
    bVar20 = (int)((uStack_38 ^ (int)uStack_38 >> 0x1f) - ((int)uStack_38 >> 0x1f)) <= iVar18;
    uVar1 = (uint)bVar20;
    uVar14 = (uint)!bVar20;
    uVar10 = FUN_0c13d740(iVar15,0x10);
    if (uVar10 == 0) {
      iVar18 = FUN_0c13d740(iVar15,0x100);
      if ((iVar18 == 0) && (uVar14 != 0)) goto LAB_0c169e44;
      iVar18 = FUN_0c13d740(iVar15,0x200);
    }
    else {
      uVar3 = FUN_0c141674(iVar15);
      uVar17 = uVar14;
      if ((uVar3 & 1) == 0) {
        uVar17 = 0;
      }
      uVar12 = uVar14;
      if ((uVar3 & 2) == 0) {
        uVar12 = 0;
      }
      uVar9 = uVar1;
      if ((uVar3 & 4) == 0) {
        uVar9 = 0;
      }
      uVar11 = uVar1;
      if ((uVar3 & 8) == 0) {
        uVar11 = 0;
      }
      iVar2 = FUN_0c141704(iVar15);
      iVar18 = FUN_0c141718(iVar15);
      iVar13 = FUN_0c14202c(iVar15);
      iVar4 = FUN_0c142060(iVar15);
      iVar5 = FUN_0c1416c4(iVar15);
      uVar8 = uVar12;
      uVar3 = uVar12;
      if (uVar14 != 0) {
        uVar10 = uVar14;
        if (iVar13 < 1) {
          uVar10 = (uint)(0 < iVar4);
        }
LAB_0c169f28:
        if (uVar9 == 0) goto LAB_0c169f2c;
LAB_0c169f9e:
        uVar9 = (uint)((int)uVar7 <= iStack_34);
        if (uVar11 != 0) goto LAB_0c169f38;
        uVar16 = uVar11;
        if (uVar17 != 0) goto LAB_0c169f4e;
        uVar11 = uVar9;
        if (uVar12 == 0) {
          uVar11 = uVar12;
          uVar16 = uVar12;
          if (iStack_34 < (int)uVar7) goto joined_r0x0c16a036;
          if (iVar2 < 1) {
            uVar11 = 1;
            goto joined_r0x0c16a036;
          }
          goto LAB_0c16a13e;
        }
LAB_0c169fe2:
        uVar9 = 0;
LAB_0c169fe6:
        uVar8 = uVar9;
        uVar12 = uVar11;
        if ((int)-uVar7 < (int)uStack_38) {
          if (uVar11 == 0) {
            uVar3 = uVar11;
            if (uVar17 == 0) {
              uVar12 = uVar17;
              uVar16 = uVar11;
              iVar18 = iVar13;
              if (uVar9 == 0) goto LAB_0c16a0fa;
              goto joined_r0x0c169f7e;
            }
LAB_0c16a008:
            if (0 < iVar18) goto LAB_0c16a13e;
            uVar17 = 1;
          }
          else {
            uVar11 = 0;
LAB_0c169ff6:
            if (0 < iVar2) goto LAB_0c16a13e;
            uVar12 = uVar17;
            uVar3 = uVar11;
            if (uVar17 != 0) goto LAB_0c16a008;
            uVar12 = 1;
          }
          if ((uVar9 == 0) || (iVar13 < 1)) {
            uVar11 = uVar12;
            uVar16 = uVar17;
            if (uVar3 == 0) goto joined_r0x0c16a036;
            goto LAB_0c16a026;
          }
        }
        else {
          if (uVar11 != 0) goto LAB_0c169ff6;
          uVar3 = uVar17;
          if (uVar17 != 0) goto LAB_0c16a008;
          if (uVar9 == 0) {
LAB_0c16a0d0:
            uVar11 = 0;
          }
          else if (0 < iVar13) goto LAB_0c16a13e;
LAB_0c16a026:
          if (iVar4 < 1) {
            uVar3 = 1;
            uVar8 = uVar9;
            uVar16 = uVar17;
            goto joined_r0x0c16a036;
          }
        }
LAB_0c16a13e:
        if (uVar14 == 0) {
          bVar6 = 0xc;
          iStack_4c = iVar15;
        }
        else {
          bVar6 = 3;
          iStack_4c = iVar15;
        }
        goto LAB_0c169e4e;
      }
      if (0 < iVar2) goto LAB_0c169f28;
      uVar10 = (uint)(0 < iVar18);
      if (uVar9 != 0) goto LAB_0c169f9e;
LAB_0c169f2c:
      if (uVar11 == 0) {
        if (uVar17 == 0) {
          uVar11 = uVar12;
          uVar16 = uVar12;
          if (uVar12 != 0) {
            uVar9 = 0;
            uVar8 = 0;
            if (uStack_38 == -uVar7 || (int)(uStack_38 + uVar7) < 0 != SBORROW4(uStack_38,-uVar7))
            goto LAB_0c16a0d0;
LAB_0c16a0fa:
            uVar3 = 0;
            uVar11 = 0;
            uVar16 = uVar17;
          }
        }
        else {
          uVar17 = uVar11;
          if ((int)uStack_38 < (int)uVar7) goto LAB_0c169fde;
          if (uVar12 != 0) {
            uVar9 = 1;
            goto LAB_0c169fe6;
          }
LAB_0c16a1aa:
          if (0 < iVar13) goto LAB_0c16a13e;
          uVar3 = 0;
          uVar8 = 1;
          uVar11 = 0;
          uVar16 = uVar12;
        }
      }
      else {
LAB_0c169f38:
        uVar11 = uVar9;
        uVar16 = (uint)(iStack_34 == -uVar7 ||
                       (int)(iStack_34 + uVar7) < 0 != SBORROW4(iStack_34,-uVar7));
        bVar20 = uVar17 == 0;
        uVar9 = uVar11;
        uVar17 = uVar16;
        if (bVar20) {
LAB_0c169fde:
          if (uVar12 != 0) goto LAB_0c169fe2;
          uVar8 = uVar17;
          uVar16 = uVar17;
          uVar3 = uVar17;
          if (uVar11 == 0) {
            if (uVar17 != 0) {
              if (0 < iVar18) goto LAB_0c16a13e;
              uVar3 = uVar11;
              uVar8 = 0;
            }
          }
          else {
            if (0 < iVar2) goto LAB_0c16a13e;
            uVar9 = uVar12;
            if (uVar17 != 0) goto joined_r0x0c169f7e;
          }
        }
        else {
LAB_0c169f4e:
          uVar11 = uVar9;
          uVar17 = uVar16;
          if ((int)uStack_38 < (int)uVar7) goto LAB_0c169fde;
          if (uVar12 != 0) {
            uVar9 = 1;
            goto LAB_0c169fe6;
          }
          if (uVar11 == 0) {
            uVar12 = uVar16;
            if (uVar16 == 0) goto LAB_0c16a1aa;
            if (iVar18 < 1) goto LAB_0c16a128;
            goto LAB_0c16a13e;
          }
          if (0 < iVar2) goto LAB_0c16a13e;
          if (uVar16 == 0) {
LAB_0c16a128:
            if (iVar13 < 1) {
              uVar3 = 0;
              uVar8 = 1;
              goto joined_r0x0c16a036;
            }
            goto LAB_0c16a13e;
          }
          bVar20 = 0 < iVar18;
          uVar9 = uVar16;
          iVar18 = iVar13;
          if (bVar20) goto LAB_0c16a13e;
joined_r0x0c169f7e:
          uVar3 = uVar12;
          uVar8 = uVar9;
          uVar11 = uVar16;
          uVar16 = uVar17;
          if (0 < iVar18) goto LAB_0c16a13e;
        }
      }
joined_r0x0c16a036:
      if ((iStack_4c == 0) && (iVar18 = FUN_0c13d740(iVar15,0x20), iVar18 != 0)) {
        if (uVar11 == 0) {
          if (uVar16 == 0) {
            if (uVar8 != 0) {
              if (uVar10 != 0) goto LAB_0c16a05c;
              goto LAB_0c16a17c;
            }
            if (uVar3 == 0) goto LAB_0c169e82;
            if (uVar10 != 0) goto LAB_0c16a05c;
LAB_0c16a18c:
            if (-1 < iVar5 << 0x1e) goto LAB_0c169e82;
          }
          else if (uVar10 == 0) goto LAB_0c16a1be;
        }
        else if ((uVar10 == 0) && (-1 < iVar5 << 0x1d)) {
          if (uVar16 != 0) {
LAB_0c16a1be:
            if (iVar5 << 0x1c < 0) goto LAB_0c16a05c;
          }
          if (uVar8 != 0) {
LAB_0c16a17c:
            if (iVar5 << 0x1f < 0) goto LAB_0c16a05c;
          }
          if (uVar3 != 0) goto LAB_0c16a18c;
          goto LAB_0c169e82;
        }
LAB_0c16a05c:
        if (uVar14 == 0) {
          FUN_0c13d740(iVar15,0x100);
          bVar6 = 0xc;
          iStack_4c = iVar15;
        }
        else {
          iVar18 = FUN_0c13d740(iVar15,0x100);
          if (iVar18 == 0) {
            bVar6 = 3;
            iStack_4c = iVar15;
LAB_0c169e44:
            if (iStack_4c == 0) {
              return 0;
            }
LAB_0c169e4e:
            *(undefined4 *)(param_1 + 0x58) = 0;
            *(undefined4 *)(param_1 + 0x5c) = 0;
            *(int *)(param_1 + 0x78) = iStack_4c;
            *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf0 | bVar6;
            return iStack_4c;
          }
          bVar6 = 3;
          iStack_4c = iVar15;
        }
      }
      else {
LAB_0c169e82:
        iVar18 = FUN_0c13d740(iVar15,0x100);
        if ((iVar18 == 0) && (uVar14 != 0)) goto LAB_0c169e44;
      }
      iVar18 = FUN_0c13d740(iVar15,0x200);
    }
    if (((iVar18 == 0) && (uVar1 != 0)) || (iVar15 = FUN_0c143f18(iVar15), iVar15 == 0))
    goto LAB_0c169e44;
  } while( true );
}


