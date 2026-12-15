// FUN_0c5cc078 @ 0xc5cc078  (thumb)

void FUN_0c5cc078(int param_1)

{
  longlong lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  undefined2 *puVar18;
  bool bVar19;
  ulonglong uVar20;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  uint uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  
  if (uRam20104198 == 0) {
    uVar7 = FUN_0c9c1e5c(0x98);
    if (uVar7 != 0) {
      FUN_0c55d7f8(uVar7,0x2cc2f334);
    }
    uRam20104198 = uVar7;
    if (piRam20104224 == (int *)0x0) {
      piVar8 = (int *)0x20104224;
      piVar17 = piVar8;
    }
    else {
      uVar6 = piRam20104224[4];
      piVar17 = (int *)0x20104224;
      bVar19 = uVar6 <= uVar7;
      piVar8 = piRam20104224;
      if (bVar19) goto LAB_0c5cc3cc;
      while (piVar12 = (int *)*piVar8, piVar17 = piVar8, piVar12 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar12[4];
          bVar19 = uVar6 <= uVar7;
          piVar8 = piVar12;
          if (!bVar19) break;
LAB_0c5cc3cc:
          if (!bVar19 || uVar7 == uVar6) {
            if (*piVar17 == 0) goto LAB_0c5cc41e;
            goto LAB_0c5cc090;
          }
          piVar12 = (int *)piVar8[1];
          piVar17 = piVar8 + 1;
          if (piVar12 == (int *)0x0) {
            piVar17 = piVar8 + 1;
            goto LAB_0c5cc41e;
          }
        }
      }
    }
LAB_0c5cc41e:
    piVar12 = (int *)FUN_0c9c1e5c(0x14);
    piVar12[4] = uVar7;
    *piVar12 = 0;
    piVar12[1] = 0;
    piVar12[2] = (int)piVar8;
    *piVar17 = (int)piVar12;
    piVar8 = piRam20104224;
    piVar13 = (int *)*piRam20104220;
    if (piVar13 != (int *)0x0) {
      piVar12 = (int *)*piVar17;
      piRam20104220 = piVar13;
    }
    bVar19 = piRam20104224 == piVar12;
    if (bVar19) {
      piVar13 = (int *)0x1;
    }
    uVar10 = SUB41(piVar13,0);
    if (!bVar19) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar10;
    if (!bVar19) {
      do {
        piVar17 = (int *)piVar12[2];
        if ((char)piVar17[3] != '\0') break;
        piVar14 = (int *)piVar17[2];
        piVar13 = (int *)*piVar14;
        if (piVar17 == piVar13) {
          piVar13 = (int *)piVar14[1];
          if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            if (piVar12 != (int *)*piVar17) {
              piVar8 = (int *)piVar17[1];
              iVar16 = *piVar8;
              piVar17[1] = iVar16;
              if (iVar16 != 0) {
                *(int **)(iVar16 + 8) = piVar17;
                piVar14 = (int *)piVar17[2];
              }
              piVar8[2] = (int)piVar14;
              piVar12 = (int *)*piVar14;
              if (piVar17 == piVar12) {
                *piVar14 = (int)piVar8;
              }
              if (piVar17 != piVar12) {
                piVar14[1] = (int)piVar8;
              }
              *piVar8 = (int)piVar17;
              piVar17[2] = (int)piVar8;
              piVar14 = (int *)piVar8[2];
              piVar17 = piVar8;
            }
            *(undefined1 *)(piVar17 + 3) = 1;
            iVar5 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar16 = *(int *)(iVar5 + 4);
            *piVar14 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar14;
            }
            piVar17 = (int *)piVar14[2];
            *(int **)(iVar5 + 8) = piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar8 == piVar14) {
              *piVar17 = iVar5;
            }
            if (piVar8 != piVar14) {
              piVar17[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar14;
            piVar14[2] = iVar5;
            break;
          }
        }
        else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          piVar8 = (int *)*piVar17;
          if (piVar12 == piVar8) {
            iVar16 = piVar8[1];
            *piVar17 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar17;
              piVar14 = (int *)piVar17[2];
            }
            piVar8[2] = (int)piVar14;
            piVar12 = (int *)*piVar14;
            if (piVar17 == piVar12) {
              *piVar14 = (int)piVar8;
            }
            if (piVar17 != piVar12) {
              piVar14[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar17;
            piVar17[2] = (int)piVar8;
            piVar14 = (int *)piVar8[2];
            piVar17 = piVar8;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar8 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar16 = *piVar8;
          piVar14[1] = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar14;
          }
          puVar9 = (undefined4 *)piVar14[2];
          piVar8[2] = (int)puVar9;
          piVar17 = (int *)*puVar9;
          if (piVar17 == piVar14) {
            *puVar9 = piVar8;
          }
          if (piVar17 != piVar14) {
            puVar9[1] = piVar8;
          }
          *piVar8 = (int)piVar14;
          piVar14[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar8 == piVar14;
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar12 = piVar14;
      } while (piVar8 != piVar14);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5cc090:
  uVar20 = FUN_0c55e7d0(uRam20104198,0x1c);
  puVar18 = (undefined2 *)(param_1 + 0x17a);
  lVar1 = (uVar20 & 0xffffffff) * 0x88888889;
  uVar4 = FUN_0cafe9b0((uint)((int)((ulonglong)lVar1 >> 0x20) << 0xb) >> 0x10,(int)(uVar20 >> 0x20),
                       (int)lVar1);
  iVar15 = 0;
  *(char *)(param_1 + 0x155) = (char)uVar4;
  *(char *)(param_1 + 0x8a) = (char)uVar4;
  FUN_0ca4ef40(6,0,0x2cc3b888,0x2cc3b414,(uint)uVar20 / 0x3c,uVar4);
  *(undefined4 *)(param_1 + 0x196) = 0;
  *(undefined2 *)(param_1 + 0x19a) = 0;
  *(undefined4 *)(param_1 + 0x17a) = 0;
  *(undefined4 *)(param_1 + 0x17e) = 0;
  *(undefined4 *)(param_1 + 0x182) = 0;
  *(undefined2 *)(param_1 + 0x186) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined2 *)(param_1 + 0x194) = 0;
  uStack_80 = 0;
  iStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  FUN_0ca61a5c(1,&uStack_80);
  iVar16 = iStack_7c;
  uVar7 = uStack_80;
  iVar5 = FUN_0c56197c();
  uVar6 = iVar5 * 900;
  iVar5 = uVar6 + uVar7;
  iVar16 = iVar16 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar7);
  FUN_0ca4ef40(6,0,0x2cc3b8cc,0x2cc3b414,iVar5,iVar16);
  uVar4 = FUN_0ca9dd58(iVar5,iVar16,0x15180,0);
  FUN_0c5cbed4(param_1,&uStack_80,uVar4);
  iVar5 = iVar5 + -0x7e900;
  *(undefined4 *)(param_1 + 0x7c) = uStack_3c;
  *(undefined4 *)(param_1 + 0x80) = uStack_38;
  *(undefined4 *)(param_1 + 0x84) = uStack_34;
  *(undefined2 *)(param_1 + 0x88) = uStack_30;
  do {
    while( true ) {
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      uStack_84 = uStack_84 & 0xffff0000;
      iVar16 = FUN_0cafe9bc(&uStack_90,(int)&uStack_80 + iVar15 * 2,*(undefined4 *)(param_1 + 0x230)
                            ,iVar5);
      if (iVar16 != 0) break;
      if (uStack_8c._1_1_ == '\0') {
        if (iVar15 == 6) {
          *(undefined2 *)(param_1 + 0x196) = uStack_8c._2_2_;
          if ((char)uStack_84 == '\0') goto LAB_0c5cc1c0;
LAB_0c5cc2f2:
          *(undefined2 *)(param_1 + 0x198) = (undefined2)uStack_88;
          *(undefined2 *)(param_1 + 0x19a) = uStack_88._2_2_;
          uVar2 = uStack_88._2_2_;
          uVar3 = (undefined2)uStack_88;
          uVar11 = uStack_8c._2_2_;
          goto LAB_0c5cc1c8;
        }
      }
      else {
        *puVar18 = (undefined2)uStack_90;
        puVar18[7] = uStack_90._2_2_;
        if (iVar15 == 6) {
          *(undefined1 *)(param_1 + 0x178) = (undefined1)uStack_8c;
          FUN_0ca4ef40(6,0,0x2cc3b91c,0x2cc3b414,*(undefined2 *)(param_1 + 0x17a),
                       *(undefined2 *)(param_1 + 0x17c),*(undefined2 *)(param_1 + 0x17e),
                       *(undefined2 *)(param_1 + 0x180),*(undefined2 *)(param_1 + 0x182),
                       *(undefined2 *)(param_1 + 0x184),*(undefined2 *)(param_1 + 0x186));
          FUN_0ca4ef40(6,0,0x2cc3b93c,0x2cc3b414,*(undefined2 *)(param_1 + 0x188),
                       *(undefined2 *)(param_1 + 0x18a),*(undefined2 *)(param_1 + 0x18c),
                       *(undefined2 *)(param_1 + 0x18e),*(undefined2 *)(param_1 + 400),
                       *(undefined2 *)(param_1 + 0x192),*(undefined2 *)(param_1 + 0x194),
                       *(undefined1 *)(param_1 + 0x178));
          *(undefined2 *)(param_1 + 0x196) = uStack_8c._2_2_;
          if ((char)uStack_84 != '\0') goto LAB_0c5cc2f2;
LAB_0c5cc1c0:
          uVar2 = *(undefined2 *)(param_1 + 0x19a);
          uVar3 = *(undefined2 *)(param_1 + 0x198);
          uVar11 = uStack_8c._2_2_;
LAB_0c5cc1c8:
          FUN_0ca4ef40(6,0,0x2cc3b964,0x2cc3b414,uVar11,uVar3,uVar2);
          if (iVar15 != 6) goto LAB_0c5cc1e0;
          goto LAB_0c5cc20c;
        }
      }
      iVar15 = iVar15 + 1;
      iVar5 = iVar5 + 0x15180;
      puVar18 = puVar18 + 1;
    }
    FUN_0ca4ef40(3,0,0x2cc3b8f4,0x2cc3b414,iVar16,iVar15,*(undefined4 *)(param_1 + 0x230),
                 *(undefined4 *)(param_1 + 0x234));
    if (iVar15 == 6) {
LAB_0c5cc20c:
      *(undefined2 *)(param_1 + 0x7a) = *(undefined2 *)(param_1 + 0x19a);
      *(undefined4 *)(param_1 + 0x76) = *(undefined4 *)(param_1 + 0x196);
      *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(param_1 + 0x178);
      *(undefined4 *)(param_1 + 0x5e) = *(undefined4 *)(param_1 + 0x17e);
      *(undefined4 *)(param_1 + 0x5a) = *(undefined4 *)(param_1 + 0x17a);
      *(undefined4 *)(param_1 + 0x62) = *(undefined4 *)(param_1 + 0x182);
      *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x186);
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x188);
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x18c);
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 400);
      *(undefined2 *)(param_1 + 0x74) = *(undefined2 *)(param_1 + 0x194);
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      uStack_84 = 0;
      FUN_0ca61a5c(1,&uStack_90);
      iVar16 = uStack_8c +
               ((((uStack_8c << 5 | uStack_90 >> 0x1b) - uStack_8c) -
                (uint)(uStack_90 * 0x20 < uStack_90)) * 0x200 | uStack_90 * 0x1f >> 0x17) +
               (uint)CARRY4(uStack_90 * 0x3e00,uStack_90);
      uVar7 = uStack_88 / 1000;
      *(uint *)(param_1 + 0x48) = uStack_90 * 1000000 + uVar7;
      *(uint *)(param_1 + 0x4c) =
           uStack_8c +
           (((iVar16 * 0x40 | uStack_90 * 0x3e01 >> 0x1a) - iVar16) -
           (uint)(uStack_90 * 0xf8040 < uStack_90 * 0x3e01)) +
           (uint)CARRY4(uStack_90 * 999999,uStack_90) +
           ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_90 * 1000000,uVar7);
      FUN_0c5cad74(param_1,0);
      uVar2 = uRam2ce0a83c;
      FUN_0c287554(*(undefined4 *)(param_1 + 0x34),param_1 + 0x40,uRam2ce0a83c);
      FUN_0c287554(*(undefined4 *)(param_1 + 0x38),param_1 + 0x40,uVar2);
      return;
    }
LAB_0c5cc1e0:
    iVar15 = iVar15 + 1;
    iVar5 = iVar5 + 0x15180;
    puVar18 = puVar18 + 1;
  } while( true );
}


