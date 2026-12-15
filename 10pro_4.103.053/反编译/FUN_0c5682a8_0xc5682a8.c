// FUN_0c5682a8 @ 0xc5682a8  (thumb)

void FUN_0c5682a8(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  undefined8 uVar19;
  longlong lVar20;
  longlong lVar21;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  cVar1 = FUN_0c56197c();
  FUN_0c5618f0();
  FUN_0c566710();
  if (*(char *)(param_1 + 0x20) == '\0') {
    FUN_0c567f24(param_1 + 0x18);
  }
  iVar3 = FUN_0c561788();
  FUN_0c5617ac();
  iVar4 = FUN_0c561788();
  iStack_44 = 0;
  uStack_40 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_48 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(1,&uStack_38);
  uVar14 = iVar4 - iVar3;
  iVar3 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
  uVar7 = iStack_30 / 1000;
  iStack_48 = uStack_38 * 1000000 + uVar7;
  iStack_44 = iStack_34 +
              (((iVar3 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar3) -
              (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
              (uint)CARRY4(uStack_38 * 999999,uStack_38) +
              ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar7);
  uStack_3c = CONCAT31(uStack_3c._1_3_,
                       (byte)(((uint)*(byte *)(param_2 + 4) << 0x1e) >> 0x1f) |
                       (byte)((((uint)*(byte *)(param_2 + 4) << 0x1d) >> 0x1f) << 1) |
                       (byte)uStack_3c & 0xfc);
  uStack_40 = uVar14;
  cVar2 = FUN_0c56197c();
  iVar4 = iStack_44;
  iVar3 = iStack_48;
  uVar19 = FUN_0ca9dcb8(iStack_48,iStack_44,1000000,0);
  iVar5 = (int)((ulonglong)uVar19 >> 0x20);
  uVar7 = (uint)uVar19;
  uVar16 = uVar7 - uVar14;
  uVar14 = (iVar5 - ((int)uVar14 >> 0x1f)) - (uint)(uVar7 < uVar14);
  iVar5 = FUN_0c915104(uVar7,iVar5,(int)cVar2);
  iVar6 = FUN_0c915104(uVar16,uVar14,(int)cVar1);
  if (iVar5 == iVar6) {
    lVar20 = FUN_0ca9dcb8(uVar16,uVar14,0xe10,0);
    lVar21 = FUN_0ca9dcb8(iVar3,iVar4,3600000000,0);
    if (lVar20 == lVar21) {
      uVar7 = ((uVar16 & 0xfffffff) + (uVar16 >> 0x1c | uVar14 * 0x10 & 0xfffffff) +
               (uVar14 >> 0x18) + ((int)uVar14 >> 0x1f & 0xdU)) % 0xf +
              ((int)uVar14 >> 0x1f & 0xfffffff2U);
      lVar20 = (ulonglong)(uVar16 - uVar7) * 0xeeeeeeef;
      uVar17 = (uint)lVar20;
      iVar5 = ((uVar14 - ((int)uVar7 >> 0x1f)) - (uint)(uVar16 < uVar7)) * -0x11111111 +
              (uVar16 - uVar7) * -0x11111112 + (int)((ulonglong)lVar20 >> 0x20);
      if (iVar5 < 0) {
        bVar18 = 0xfffffffc < uVar17;
        uVar17 = uVar17 + 3;
        iVar5 = iVar5 + (uint)bVar18;
      }
      lVar20 = FUN_0ca9dcb8(iVar3,iVar4,60000000);
      if (lVar20 != CONCAT44(iVar5 >> 2,uVar17 >> 2 | iVar5 << 0x1e)) {
        uStack_3c._0_2_ = CONCAT11(1,(undefined1)uStack_3c);
      }
    }
    else {
      uStack_3c._0_2_ = CONCAT11(2,(undefined1)uStack_3c);
    }
  }
  else {
    uStack_3c._0_2_ = CONCAT11(3,(undefined1)uStack_3c);
  }
  FUN_0c287554(*(undefined4 *)(param_1 + 0x10),&iStack_48,uRam2cdbc2f0);
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(1,&uStack_38);
  iVar3 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
  uVar7 = iStack_30 / 1000;
  FUN_0ca4ef40(6,0,0x2cc310e0,0x2cc30fc8,uStack_38 * 1000000 + uVar7,
               iStack_34 +
               (((iVar3 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar3) -
               (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
               (uint)CARRY4(uStack_38 * 999999,uStack_38) +
               ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar7),
               (int)*(char *)(param_2 + 5),uStack_40,uStack_3c >> 8 & 0xff);
  if (uStack_3c._1_1_ != '\x03') {
    return;
  }
  if (uRam20104198 == 0) {
    uVar7 = FUN_0c9c1e5c(0x98);
    if (uVar7 != 0) {
      FUN_0c55d7f8(uVar7,0x2cc2f334);
    }
    uRam20104198 = uVar7;
    if (piRam20104224 == (int *)0x0) {
      piVar8 = (int *)0x20104224;
      piVar15 = piVar8;
    }
    else {
      uVar14 = piRam20104224[4];
      piVar15 = (int *)0x20104224;
      bVar18 = uVar14 <= uVar7;
      piVar8 = piRam20104224;
      if (bVar18) goto LAB_0c56855c;
      while (piVar11 = (int *)*piVar8, piVar15 = piVar8, piVar11 != (int *)0x0) {
        while( true ) {
          uVar14 = piVar11[4];
          bVar18 = uVar14 <= uVar7;
          piVar8 = piVar11;
          if (!bVar18) break;
LAB_0c56855c:
          if (!bVar18 || uVar7 == uVar14) {
            if (*piVar15 != 0) goto LAB_0c568496;
            goto LAB_0c568572;
          }
          piVar11 = (int *)piVar8[1];
          piVar15 = piVar8 + 1;
          if (piVar11 == (int *)0x0) {
            piVar15 = piVar8 + 1;
            goto LAB_0c568572;
          }
        }
      }
    }
LAB_0c568572:
    piVar11 = (int *)FUN_0c9c1e5c(0x14);
    piVar11[2] = (int)piVar8;
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[4] = uVar7;
    *piVar15 = (int)piVar11;
    piVar8 = piRam20104224;
    piVar12 = (int *)*piRam20104220;
    if (piVar12 != (int *)0x0) {
      piVar11 = (int *)*piVar15;
      piRam20104220 = piVar12;
    }
    bVar18 = piVar11 == piRam20104224;
    if (bVar18) {
      piVar12 = (int *)0x1;
    }
    uVar10 = SUB41(piVar12,0);
    if (!bVar18) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar10;
    if (!bVar18) {
      do {
        piVar15 = (int *)piVar11[2];
        if ((char)piVar15[3] != '\0') break;
        piVar13 = (int *)piVar15[2];
        piVar12 = (int *)*piVar13;
        if (piVar15 == piVar12) {
          piVar12 = (int *)piVar13[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if (piVar11 != (int *)*piVar15) {
              piVar8 = (int *)piVar15[1];
              iVar3 = *piVar8;
              piVar15[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar15;
                piVar13 = (int *)piVar15[2];
              }
              piVar8[2] = (int)piVar13;
              piVar11 = (int *)*piVar13;
              if (piVar15 == piVar11) {
                *piVar13 = (int)piVar8;
              }
              if (piVar15 != piVar11) {
                piVar13[1] = (int)piVar8;
              }
              *piVar8 = (int)piVar15;
              piVar15[2] = (int)piVar8;
              piVar15 = piVar8;
            }
            piVar8 = (int *)piVar15[2];
            *(undefined1 *)(piVar15 + 3) = 1;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar4 = *piVar8;
            iVar3 = *(int *)(iVar4 + 4);
            *piVar8 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar8;
            }
            piVar11 = (int *)piVar8[2];
            *(int **)(iVar4 + 8) = piVar11;
            piVar15 = (int *)*piVar11;
            if (piVar8 == piVar15) {
              *piVar11 = iVar4;
            }
            if (piVar8 != piVar15) {
              piVar11[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar8;
            piVar8[2] = iVar4;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          piVar8 = (int *)*piVar15;
          if (piVar11 == piVar8) {
            iVar3 = piVar8[1];
            *piVar15 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar15;
              piVar13 = (int *)piVar15[2];
            }
            piVar8[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar15 == piVar11) {
              *piVar13 = (int)piVar8;
            }
            if (piVar15 != piVar11) {
              piVar13[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar15;
            piVar15[2] = (int)piVar8;
            piVar13 = (int *)piVar8[2];
            piVar15 = piVar8;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar8 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar3 = *piVar8;
          piVar13[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar13;
          }
          puVar9 = (undefined4 *)piVar13[2];
          piVar8[2] = (int)puVar9;
          piVar15 = (int *)*puVar9;
          if (piVar15 == piVar13) {
            *puVar9 = piVar8;
          }
          if (piVar15 != piVar13) {
            puVar9[1] = piVar8;
          }
          *piVar8 = (int)piVar13;
          piVar13[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar8 == piVar13;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar11 = piVar13;
      } while (piVar8 != piVar13);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c568496:
  FUN_0c55ec3c(uRam20104198,uRam201041a8);
  return;
}


