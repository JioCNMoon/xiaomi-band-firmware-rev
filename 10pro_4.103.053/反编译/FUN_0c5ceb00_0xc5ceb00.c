// FUN_0c5ceb00 @ 0xc5ceb00  (thumb)

void FUN_0c5ceb00(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  ushort uVar5;
  longlong lVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int unaff_r4;
  int iVar17;
  int unaff_r5;
  uint uVar18;
  int unaff_r7;
  int iVar19;
  int *piVar20;
  int unaff_r9;
  undefined2 *puVar21;
  int unaff_r10;
  bool bVar22;
  ulonglong uVar23;
  int iStack00000000;
  
  iStack00000000 = param_3;
  if ((unaff_r4 < unaff_r5) || (param_3 < 1)) {
    FUN_0ca4ef40(3,0,0x2cc3c2e8,0x2cc3b414);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc3c2c8,0x2cc3b414);
  }
  if (*(char *)(unaff_r10 + 0xd) != '\x03') {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x30);
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x24);
  puVar1 = (uint *)(unaff_r7 + -0x48);
  if (uRam20104198 == 0) {
    uVar9 = FUN_0c9c1e5c(0x98);
    if (uVar9 != 0) {
      FUN_0c55d7f8(uVar9,0x2cc2f334);
    }
    uRam20104198 = uVar9;
    if (piRam20104224 == (int *)0x0) {
      piVar10 = (int *)0x20104224;
      piVar20 = piVar10;
    }
    else {
      uVar18 = piRam20104224[4];
      piVar20 = (int *)0x20104224;
      bVar22 = uVar18 <= uVar9;
      piVar10 = piRam20104224;
      if (bVar22) goto LAB_0c5cc3cc;
      while (piVar14 = (int *)*piVar10, piVar20 = piVar10, piVar14 != (int *)0x0) {
        while( true ) {
          uVar18 = piVar14[4];
          bVar22 = uVar18 <= uVar9;
          piVar10 = piVar14;
          if (!bVar22) break;
LAB_0c5cc3cc:
          if (!bVar22 || uVar9 == uVar18) {
            if (*piVar20 == 0) goto LAB_0c5cc41e;
            goto LAB_0c5cc090;
          }
          piVar14 = (int *)piVar10[1];
          piVar20 = piVar10 + 1;
          if (piVar14 == (int *)0x0) {
            piVar20 = piVar10 + 1;
            goto LAB_0c5cc41e;
          }
        }
      }
    }
LAB_0c5cc41e:
    piVar14 = (int *)FUN_0c9c1e5c(0x14);
    piVar14[4] = uVar9;
    *piVar14 = 0;
    piVar14[1] = 0;
    piVar14[2] = (int)piVar10;
    *piVar20 = (int)piVar14;
    piVar10 = piRam20104224;
    piVar15 = (int *)*piRam20104220;
    if (piVar15 != (int *)0x0) {
      piVar14 = (int *)*piVar20;
      piRam20104220 = piVar15;
    }
    bVar22 = piRam20104224 == piVar14;
    if (bVar22) {
      piVar15 = (int *)0x1;
    }
    uVar13 = SUB41(piVar15,0);
    if (!bVar22) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar14 + 3) = uVar13;
    if (!bVar22) {
      do {
        piVar20 = (int *)piVar14[2];
        if ((char)piVar20[3] != '\0') break;
        piVar16 = (int *)piVar20[2];
        piVar15 = (int *)*piVar16;
        if (piVar20 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if (piVar14 != (int *)*piVar20) {
              piVar10 = (int *)piVar20[1];
              iVar8 = *piVar10;
              piVar20[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar20;
                piVar16 = (int *)piVar20[2];
              }
              piVar10[2] = (int)piVar16;
              piVar14 = (int *)*piVar16;
              if (piVar20 == piVar14) {
                *piVar16 = (int)piVar10;
              }
              if (piVar20 != piVar14) {
                piVar16[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar20;
              piVar20[2] = (int)piVar10;
              piVar16 = (int *)piVar10[2];
              piVar20 = piVar10;
            }
            *(undefined1 *)(piVar20 + 3) = 1;
            iVar17 = *piVar16;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar8 = *(int *)(iVar17 + 4);
            *piVar16 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar16;
            }
            piVar20 = (int *)piVar16[2];
            *(int **)(iVar17 + 8) = piVar20;
            piVar10 = (int *)*piVar20;
            if (piVar10 == piVar16) {
              *piVar20 = iVar17;
            }
            if (piVar10 != piVar16) {
              piVar20[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar16;
            piVar16[2] = iVar17;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          piVar10 = (int *)*piVar20;
          if (piVar14 == piVar10) {
            iVar8 = piVar10[1];
            *piVar20 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar20;
              piVar16 = (int *)piVar20[2];
            }
            piVar10[2] = (int)piVar16;
            piVar14 = (int *)*piVar16;
            if (piVar20 == piVar14) {
              *piVar16 = (int)piVar10;
            }
            if (piVar20 != piVar14) {
              piVar16[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar20;
            piVar20[2] = (int)piVar10;
            piVar16 = (int *)piVar10[2];
            piVar20 = piVar10;
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          piVar10 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar8 = *piVar10;
          piVar16[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar16;
          }
          puVar12 = (undefined4 *)piVar16[2];
          piVar10[2] = (int)puVar12;
          piVar20 = (int *)*puVar12;
          if (piVar20 == piVar16) {
            *puVar12 = piVar10;
          }
          if (piVar20 != piVar16) {
            puVar12[1] = piVar10;
          }
          *piVar10 = (int)piVar16;
          piVar16[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar20 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar10 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar14 = piVar16;
      } while (piVar10 != piVar16);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5cc090:
  uVar23 = FUN_0c55e7d0(uRam20104198,0x1c);
  puVar21 = (undefined2 *)(unaff_r9 + 0x17a);
  lVar6 = (uVar23 & 0xffffffff) * 0x88888889;
  uVar7 = FUN_0cafe9b0((uint)((int)((ulonglong)lVar6 >> 0x20) << 0xb) >> 0x10,(int)(uVar23 >> 0x20),
                       (int)lVar6);
  *(uint *)(unaff_r7 + -0x68) = (uint)uVar23 / 0x3c;
  iVar17 = 0;
  *(char *)(unaff_r9 + 0x155) = (char)uVar7;
  *(char *)(unaff_r9 + 0x8a) = (char)uVar7;
  *(undefined4 *)(unaff_r7 + -100) = uVar7;
  FUN_0ca4ef40(6,0,0x2cc3b888,0x2cc3b414);
  *(undefined4 *)(unaff_r9 + 0x196) = 0;
  *(undefined2 *)(unaff_r9 + 0x19a) = 0;
  *(undefined4 *)(unaff_r9 + 0x17a) = 0;
  *(undefined4 *)(unaff_r9 + 0x17e) = 0;
  *(undefined4 *)(unaff_r9 + 0x182) = 0;
  *(undefined2 *)(unaff_r9 + 0x186) = 0;
  *(undefined4 *)(unaff_r9 + 0x188) = 0;
  *(undefined4 *)(unaff_r9 + 0x18c) = 0;
  *(undefined4 *)(unaff_r9 + 400) = 0;
  *(undefined2 *)(unaff_r9 + 0x194) = 0;
  *(undefined4 *)(unaff_r7 + -0x38) = 0;
  *(undefined4 *)(unaff_r7 + -0x34) = 0;
  *(undefined4 *)(unaff_r7 + -0x30) = 0;
  *(undefined4 *)(unaff_r7 + -0x2c) = 0;
  FUN_0ca61a5c(1,unaff_r7 + -0x38);
  uVar18 = *(uint *)(unaff_r7 + -0x38);
  iVar19 = *(int *)(unaff_r7 + -0x34);
  iVar8 = FUN_0c56197c();
  uVar9 = iVar8 * 900;
  iVar8 = uVar9 + uVar18;
  iVar19 = iVar19 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar18);
  *(int *)(unaff_r7 + -0x68) = iVar8;
  *(int *)(unaff_r7 + -100) = iVar19;
  FUN_0ca4ef40(6,0,0x2cc3b8cc,0x2cc3b414);
  uVar7 = FUN_0ca9dd58(iVar8,iVar19,0x15180,0);
  FUN_0c5cbed4(unaff_r9,unaff_r7 + -0x38,uVar7);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x10);
  uVar11 = *(undefined4 *)(unaff_r7 + 0x14);
  uVar3 = *(undefined2 *)(unaff_r7 + 0x18);
  iVar8 = iVar8 + -0x7e900;
  *(undefined4 *)(unaff_r9 + 0x7c) = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r9 + 0x80) = uVar7;
  *(undefined4 *)(unaff_r9 + 0x84) = uVar11;
  *(undefined2 *)(unaff_r9 + 0x88) = uVar3;
  do {
    while( true ) {
      uVar7 = *(undefined4 *)(unaff_r9 + 0x230);
      *puVar1 = 0;
      *(undefined4 *)(unaff_r7 + -0x44) = 0;
      *(undefined4 *)(unaff_r7 + -0x40) = 0;
      *(undefined2 *)(unaff_r7 + -0x3c) = 0;
      iVar19 = FUN_0cafe9bc(puVar1,unaff_r7 + -0x38 + iVar17 * 2,uVar7,iVar8);
      if (iVar19 != 0) break;
      if (*(char *)(unaff_r7 + -0x43) == '\0') {
        if (iVar17 == 6) {
          uVar9 = (uint)*(ushort *)(unaff_r7 + -0x42);
          cVar2 = *(char *)(unaff_r7 + -0x3c);
          *(ushort *)(unaff_r9 + 0x196) = *(ushort *)(unaff_r7 + -0x42);
          if (cVar2 == '\0') goto LAB_0c5cc1c0;
LAB_0c5cc2f2:
          uVar4 = *(ushort *)(unaff_r7 + -0x40);
          uVar5 = *(ushort *)(unaff_r7 + -0x3e);
          *(ushort *)(unaff_r9 + 0x198) = uVar4;
          *(ushort *)(unaff_r9 + 0x19a) = uVar5;
          goto LAB_0c5cc1c8;
        }
      }
      else {
        *puVar21 = *(undefined2 *)puVar1;
        puVar21[7] = *(undefined2 *)(unaff_r7 + -0x46);
        if (iVar17 == 6) {
          *(undefined1 *)(unaff_r9 + 0x178) = *(undefined1 *)(unaff_r7 + -0x44);
          *(uint *)(unaff_r7 + -0x50) = (uint)*(ushort *)(unaff_r9 + 0x186);
          *(uint *)(unaff_r7 + -0x54) = (uint)*(ushort *)(unaff_r9 + 0x184);
          *(uint *)(unaff_r7 + -0x58) = (uint)*(ushort *)(unaff_r9 + 0x182);
          *(uint *)(unaff_r7 + -0x5c) = (uint)*(ushort *)(unaff_r9 + 0x180);
          *(uint *)(unaff_r7 + -0x60) = (uint)*(ushort *)(unaff_r9 + 0x17e);
          *(uint *)(unaff_r7 + -100) = (uint)*(ushort *)(unaff_r9 + 0x17c);
          *(uint *)(unaff_r7 + -0x68) = (uint)*(ushort *)(unaff_r9 + 0x17a);
          FUN_0ca4ef40(6,0,0x2cc3b91c,0x2cc3b414);
          *(uint *)(unaff_r7 + -0x4c) = (uint)*(byte *)(unaff_r9 + 0x178);
          *(uint *)(unaff_r7 + -0x50) = (uint)*(ushort *)(unaff_r9 + 0x194);
          *(uint *)(unaff_r7 + -0x54) = (uint)*(ushort *)(unaff_r9 + 0x192);
          *(uint *)(unaff_r7 + -0x58) = (uint)*(ushort *)(unaff_r9 + 400);
          *(uint *)(unaff_r7 + -0x5c) = (uint)*(ushort *)(unaff_r9 + 0x18e);
          *(uint *)(unaff_r7 + -0x60) = (uint)*(ushort *)(unaff_r9 + 0x18c);
          *(uint *)(unaff_r7 + -100) = (uint)*(ushort *)(unaff_r9 + 0x18a);
          *(uint *)(unaff_r7 + -0x68) = (uint)*(ushort *)(unaff_r9 + 0x188);
          FUN_0ca4ef40(6,0,0x2cc3b93c,0x2cc3b414);
          uVar9 = (uint)*(ushort *)(unaff_r7 + -0x42);
          cVar2 = *(char *)(unaff_r7 + -0x3c);
          *(ushort *)(unaff_r9 + 0x196) = *(ushort *)(unaff_r7 + -0x42);
          if (cVar2 != '\0') goto LAB_0c5cc2f2;
LAB_0c5cc1c0:
          uVar4 = *(ushort *)(unaff_r9 + 0x198);
          uVar5 = *(ushort *)(unaff_r9 + 0x19a);
LAB_0c5cc1c8:
          *(uint *)(unaff_r7 + -100) = (uint)uVar4;
          *(uint *)(unaff_r7 + -0x60) = (uint)uVar5;
          *(uint *)(unaff_r7 + -0x68) = uVar9;
          FUN_0ca4ef40(6,0,0x2cc3b964,0x2cc3b414);
          if (iVar17 != 6) goto LAB_0c5cc1e0;
          goto LAB_0c5cc20c;
        }
      }
      iVar17 = iVar17 + 1;
      iVar8 = iVar8 + 0x15180;
      puVar21 = puVar21 + 1;
    }
    *(int *)(unaff_r7 + -0x68) = iVar19;
    *(int *)(unaff_r7 + -100) = iVar17;
    uVar7 = *(undefined4 *)(unaff_r9 + 0x234);
    *(undefined4 *)(unaff_r7 + -0x60) = *(undefined4 *)(unaff_r9 + 0x230);
    *(undefined4 *)(unaff_r7 + -0x5c) = uVar7;
    FUN_0ca4ef40(3,0,0x2cc3b8f4,0x2cc3b414);
    if (iVar17 == 6) {
LAB_0c5cc20c:
      *(undefined2 *)(unaff_r9 + 0x7a) = *(undefined2 *)(unaff_r9 + 0x19a);
      *(undefined4 *)(unaff_r9 + 0x76) = *(undefined4 *)(unaff_r9 + 0x196);
      *(undefined1 *)(unaff_r9 + 0x58) = *(undefined1 *)(unaff_r9 + 0x178);
      *(undefined4 *)(unaff_r9 + 0x5e) = *(undefined4 *)(unaff_r9 + 0x17e);
      *(undefined4 *)(unaff_r9 + 0x5a) = *(undefined4 *)(unaff_r9 + 0x17a);
      *(undefined4 *)(unaff_r9 + 0x62) = *(undefined4 *)(unaff_r9 + 0x182);
      *(undefined2 *)(unaff_r9 + 0x66) = *(undefined2 *)(unaff_r9 + 0x186);
      *(undefined4 *)(unaff_r9 + 0x68) = *(undefined4 *)(unaff_r9 + 0x188);
      *(undefined4 *)(unaff_r9 + 0x6c) = *(undefined4 *)(unaff_r9 + 0x18c);
      *(undefined4 *)(unaff_r9 + 0x70) = *(undefined4 *)(unaff_r9 + 400);
      *(undefined2 *)(unaff_r9 + 0x74) = *(undefined2 *)(unaff_r9 + 0x194);
      *puVar1 = 0;
      *(undefined4 *)(unaff_r7 + -0x44) = 0;
      *(undefined4 *)(unaff_r7 + -0x40) = 0;
      *(undefined4 *)(unaff_r7 + -0x3c) = 0;
      FUN_0ca61a5c(1,puVar1);
      uVar18 = *puVar1;
      iVar17 = *(int *)(unaff_r7 + -0x44);
      iVar8 = iVar17 + ((((iVar17 << 5 | uVar18 >> 0x1b) - iVar17) - (uint)(uVar18 * 0x20 < uVar18))
                        * 0x200 | uVar18 * 0x1f >> 0x17) + (uint)CARRY4(uVar18 * 0x3e00,uVar18);
      uVar9 = *(int *)(unaff_r7 + -0x40) / 1000;
      *(uint *)(unaff_r9 + 0x48) = uVar18 * 1000000 + uVar9;
      *(uint *)(unaff_r9 + 0x4c) =
           iVar17 + (((iVar8 * 0x40 | uVar18 * 0x3e01 >> 0x1a) - iVar8) -
                    (uint)(uVar18 * 0xf8040 < uVar18 * 0x3e01)) +
                    (uint)CARRY4(uVar18 * 999999,uVar18) +
           ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar18 * 1000000,uVar9);
      FUN_0c5cad74(unaff_r9,0);
      uVar3 = uRam2ce0a83c;
      FUN_0c287554(*(undefined4 *)(unaff_r9 + 0x34),unaff_r9 + 0x40,uRam2ce0a83c);
      FUN_0c287554(*(undefined4 *)(unaff_r9 + 0x38),unaff_r9 + 0x40,uVar3);
      return;
    }
LAB_0c5cc1e0:
    iVar17 = iVar17 + 1;
    iVar8 = iVar8 + 0x15180;
    puVar21 = puVar21 + 1;
  } while( true );
}


