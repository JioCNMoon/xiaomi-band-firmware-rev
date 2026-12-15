// FUN_0c5bc15c @ 0xc5bc15c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5bbe00) */

void FUN_0c5bc15c(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  bool bVar17;
  int iVar18;
  int iVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uStack_38;
  int *piStack_30;
  uint uStack_2c;
  
  uStack_38._0_4_ = 0;
  uStack_38._4_4_ = 0;
  piStack_30 = (int *)0x0;
  uStack_2c = 0;
  FUN_0ca61a5c(2,&uStack_38);
  uVar13 = uStack_38._4_4_;
  uVar12 = (uint)uStack_38;
  iVar18 = iRam20104d68;
  if (*(char *)((int)param_2 + 0x35) == '\0') {
    puVar16 = (undefined4 *)(iRam20104d68 + 0xd8);
    func_0x0c596e18(puVar16,0,0x38);
    uVar5 = param_2[1];
    uVar7 = param_2[2];
    uVar11 = param_2[3];
    *puVar16 = *param_2;
    *(undefined4 *)(iVar18 + 0xdc) = uVar5;
    *(undefined4 *)(iVar18 + 0xe0) = uVar7;
    *(undefined4 *)(iVar18 + 0xe4) = uVar11;
    uVar5 = param_2[5];
    uVar7 = param_2[6];
    uVar11 = param_2[7];
    *(undefined4 *)(iVar18 + 0xe8) = param_2[4];
    *(undefined4 *)(iVar18 + 0xec) = uVar5;
    *(undefined4 *)(iVar18 + 0xf0) = uVar7;
    *(undefined4 *)(iVar18 + 0xf4) = uVar11;
    uVar5 = param_2[9];
    uVar7 = param_2[10];
    uVar11 = param_2[0xb];
    *(undefined4 *)(iVar18 + 0xf8) = param_2[8];
    *(undefined4 *)(iVar18 + 0xfc) = uVar5;
    *(undefined4 *)(iVar18 + 0x100) = uVar7;
    *(undefined4 *)(iVar18 + 0x104) = uVar11;
    uVar5 = param_2[0xd];
    *(undefined4 *)(iVar18 + 0x108) = param_2[0xc];
    *(undefined4 *)(iVar18 + 0x10c) = uVar5;
    if (*(char *)(iVar18 + 0x10c) != '\0') {
      func_0x0c596e18(puVar16,0,0x38);
    }
    FUN_0c56197c();
    uVar21 = FUN_0c561990();
    *(undefined8 *)(iVar18 + 0xd8) = uVar21;
    iVar18 = iRam20104d68;
    *(char *)(param_1 + 0x6f) =
         (0.0 < *(float *)(iRam20104d68 + 0xe0)) * (char)(int)*(float *)(iRam20104d68 + 0xe0);
    *(char *)(param_1 + 0x70) =
         (0.0 < *(float *)(iVar18 + 0xe4)) * (char)(int)*(float *)(iVar18 + 0xe4);
    *(char *)(param_1 + 0x71) =
         (0.0 < *(float *)(iVar18 + 0xe8)) * (char)(int)*(float *)(iVar18 + 0xe8);
    iVar19 = (uint)(0.0 < *(float *)(iVar18 + 0xec)) * (int)*(float *)(iVar18 + 0xec);
    *(short *)(param_1 + 0x72) = (short)iVar19;
    bVar17 = *(float *)(iVar18 + 0xec) == 100.0;
    if (!bVar17) {
      iVar19 = 1;
    }
    uVar1 = (undefined1)iVar19;
    if (bVar17) {
      uVar1 = 0;
    }
    *(undefined1 *)(param_1 + 0x74) = uVar1;
    if (*(float *)(iVar18 + 0xec) == 100.0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined1 *)(iVar18 + 0xf4);
    }
    *(undefined1 *)(param_1 + 0x75) = uVar1;
    *(ushort *)(param_1 + 0x76) =
         (ushort)(0.0 < *(float *)(iVar18 + 0xf8)) * (short)(int)*(float *)(iVar18 + 0xf8);
    *(ushort *)(param_1 + 0x78) =
         (ushort)(0.0 < *(float *)(iVar18 + 0xfc)) * (short)(int)*(float *)(iVar18 + 0xfc);
    fVar20 = *(float *)(iVar18 + 0x100);
    *(uint *)(param_1 + 0x170) = uVar12;
    *(uint *)(param_1 + 0x174) = uVar13;
    *(undefined1 *)(param_1 + 0x168) = 1;
    *(ushort *)(param_1 + 0x7a) = (ushort)(0.0 < fVar20) * (short)(int)fVar20;
    if (*(char *)(param_1 + 0x158) != '\0') {
      uVar3 = *(uint *)(param_1 + 0x160);
      uVar6 = *(uint *)(param_1 + 0x164);
      uVar8 = uVar13;
      uVar14 = uVar12;
      if (uVar13 <= uVar6 && (uint)(uVar3 <= uVar12) <= uVar13 - uVar6) {
        uVar8 = uVar6;
        uVar14 = uVar3;
      }
      if (uVar6 <= uVar13 && (uint)(uVar12 <= uVar3) <= uVar6 - uVar13) {
        uVar13 = uVar6;
        uVar12 = uVar3;
      }
      uVar3 = uVar14 - uVar12;
      uVar12 = (uVar8 - uVar13) - (uint)(uVar14 < uVar12);
      if (uVar12 == 0 && (5 < uVar3) <= uVar12) {
        FUN_0c5bbdec(param_1,1,uVar3,uVar12 - (5 >= uVar3));
        if (*(char *)(param_1 + 0x158) != '\0') {
          *(undefined1 *)(param_1 + 0x158) = 0;
        }
        if (*(char *)(param_1 + 0x168) != '\0') {
          *(undefined1 *)(param_1 + 0x168) = 0;
          return;
        }
      }
    }
  }
  else {
    uVar5 = param_2[1];
    uVar7 = param_2[2];
    uVar11 = param_2[3];
    *(undefined4 *)(param_1 + 0x110) = *param_2;
    *(undefined4 *)(param_1 + 0x114) = uVar5;
    *(undefined4 *)(param_1 + 0x118) = uVar7;
    *(undefined4 *)(param_1 + 0x11c) = uVar11;
    uVar5 = param_2[5];
    uVar7 = param_2[6];
    uVar11 = param_2[7];
    *(undefined4 *)(param_1 + 0x120) = param_2[4];
    *(undefined4 *)(param_1 + 0x124) = uVar5;
    *(undefined4 *)(param_1 + 0x128) = uVar7;
    *(undefined4 *)(param_1 + 300) = uVar11;
    uVar5 = param_2[9];
    uVar7 = param_2[10];
    uVar11 = param_2[0xb];
    *(undefined4 *)(param_1 + 0x130) = param_2[8];
    *(undefined4 *)(param_1 + 0x134) = uVar5;
    *(undefined4 *)(param_1 + 0x138) = uVar7;
    *(undefined4 *)(param_1 + 0x13c) = uVar11;
    uVar5 = param_2[0xd];
    *(undefined4 *)(param_1 + 0x140) = param_2[0xc];
    *(undefined4 *)(param_1 + 0x144) = uVar5;
    *(uint *)(param_1 + 400) = (uint)uStack_38;
    *(uint *)(param_1 + 0x194) = uStack_38._4_4_;
    *(undefined1 *)(param_1 + 0x188) = 1;
    FUN_0ca4ef40(6,0,0x2cc390c4,0x2cc37ff0);
    if ((*(char *)(param_1 + 0x178) != '\0') && (*(char *)(param_1 + 0x188) != '\0')) {
      uVar13 = *(uint *)(param_1 + 0x180);
      uVar8 = *(uint *)(param_1 + 0x184);
      uVar6 = *(uint *)(param_1 + 400);
      uVar3 = *(uint *)(param_1 + 0x194);
      uVar14 = uVar8;
      uVar12 = uVar13;
      if (uVar8 <= uVar3 && (uint)(uVar6 <= uVar13) <= uVar8 - uVar3) {
        uVar14 = uVar3;
        uVar12 = uVar6;
      }
      if (uVar3 <= uVar8 && (uint)(uVar13 <= uVar6) <= uVar3 - uVar8) {
        uVar8 = uVar3;
        uVar13 = uVar6;
      }
      if (uVar14 - uVar8 == (uint)(uVar12 < uVar13) &&
          (uint)(5 < uVar12 - uVar13) <= (uVar14 - uVar8) - (uint)(uVar12 < uVar13)) {
        if (*(char *)(param_1 + 0x178) != '\0') {
          *(undefined1 *)(param_1 + 0x178) = 0;
        }
        if (*(char *)(param_1 + 0x188) != '\0') {
          *(undefined1 *)(param_1 + 0x188) = 0;
        }
        func_0x0c596e18(param_1 + 0x3c,0,0x33);
        fVar20 = *(float *)(param_1 + 0x124);
        bVar17 = fVar20 == 100.0;
        *(undefined1 *)(param_1 + 0x51) = 0xff;
        *(undefined1 *)(param_1 + 0x55) = 0xff;
        *(undefined1 *)(param_1 + 0x69) = 0xff;
        iVar18 = (uint)(0.0 < fVar20) * (int)fVar20;
        *(char *)(param_1 + 0x71) =
             (0.0 < *(float *)(param_1 + 0x120)) * (char)(int)*(float *)(param_1 + 0x120);
        *(short *)(param_1 + 0x72) = (short)iVar18;
        if (!bVar17) {
          iVar18 = 1;
        }
        uVar1 = (undefined1)iVar18;
        if (bVar17) {
          uVar1 = 0;
        }
        *(undefined1 *)(param_1 + 0x74) = uVar1;
        if (bVar17) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(undefined1 *)(param_1 + 300);
        }
        *(undefined1 *)(param_1 + 0x75) = uVar1;
        *(ushort *)(param_1 + 0x7a) =
             (ushort)(0.0 < *(float *)(param_1 + 0x138)) * (short)(int)*(float *)(param_1 + 0x138);
        *(ushort *)(param_1 + 0x76) =
             (ushort)(0.0 < *(float *)(param_1 + 0x130)) * (short)(int)*(float *)(param_1 + 0x130);
        *(char *)(param_1 + 0x6f) =
             (0.0 < *(float *)(param_1 + 0x118)) * (char)(int)*(float *)(param_1 + 0x118);
        *(char *)(param_1 + 0x70) =
             (0.0 < *(float *)(param_1 + 0x11c)) * (char)(int)*(float *)(param_1 + 0x11c);
        *(ushort *)(param_1 + 0x78) =
             (ushort)(0.0 < *(float *)(param_1 + 0x134)) * (short)(int)*(float *)(param_1 + 0x134);
        func_0x0c596e18(param_1 + 0x110,0,0x38);
        uVar13 = param_1 + 0x3c;
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x150);
        FUN_0c56197c();
        uVar21 = FUN_0c561990();
        iVar18 = (int)((ulonglong)uVar21 >> 0x20);
        uVar12 = (uint)uVar21;
        if (-iVar18 < (int)(uint)(*(uint *)(param_1 + 0x3c) < uVar12)) {
          uVar21 = CONCAT44(iVar18 - (uint)(uVar12 < 0x15180),uVar12 - 0x15180);
        }
        if (uRam20104198 == 0) {
          uVar12 = FUN_0c9c1e5c(0x98);
          if (uVar12 != 0) {
            uStack_2c = uVar12;
            FUN_0c55d7f8(uVar12,0x2cc2f334);
            uVar12 = uStack_2c;
          }
          uRam20104198 = uVar12;
          if (piRam20104224 == (int *)0x0) {
            piVar2 = (int *)0x20104224;
            piVar15 = piVar2;
          }
          else {
            uVar14 = piRam20104224[4];
            piVar15 = (int *)0x20104224;
            bVar17 = uVar14 <= uVar12;
            piVar2 = piRam20104224;
            if (bVar17) goto LAB_0c5bbea4;
            while (piVar4 = (int *)*piVar2, piVar15 = piVar2, piVar4 != (int *)0x0) {
              while( true ) {
                uVar14 = piVar4[4];
                bVar17 = uVar14 <= uVar12;
                piVar2 = piVar4;
                if (!bVar17) break;
LAB_0c5bbea4:
                if (!bVar17 || uVar12 == uVar14) {
                  if (*piVar15 == 0) goto LAB_0c5bbebe;
                  goto LAB_0c5bbe2e;
                }
                piVar4 = (int *)piVar2[1];
                piVar15 = piVar2 + 1;
                if (piVar4 == (int *)0x0) {
                  piVar15 = piVar2 + 1;
                  goto LAB_0c5bbebe;
                }
              }
            }
          }
LAB_0c5bbebe:
          piStack_30 = piVar2;
          uStack_2c = uVar12;
          piVar4 = (int *)FUN_0c9c1e5c(0x14);
          piVar4[4] = uStack_2c;
          *piVar4 = 0;
          piVar4[1] = 0;
          piVar4[2] = (int)piStack_30;
          *piVar15 = (int)piVar4;
          piVar2 = piRam20104224;
          piVar9 = (int *)*piRam20104220;
          if (piVar9 != (int *)0x0) {
            piVar4 = (int *)*piVar15;
            piRam20104220 = piVar9;
          }
          bVar17 = piRam20104224 == piVar4;
          if (bVar17) {
            piVar9 = (int *)0x1;
          }
          uVar1 = SUB41(piVar9,0);
          if (!bVar17) {
            uVar1 = 0;
          }
          *(undefined1 *)(piVar4 + 3) = uVar1;
          if (!bVar17) {
            do {
              piVar15 = (int *)piVar4[2];
              uStack_2c = uVar13;
              if ((char)piVar15[3] != '\0') break;
              piVar10 = (int *)piVar15[2];
              piVar9 = (int *)*piVar10;
              if (piVar15 == piVar9) {
                piVar9 = (int *)piVar10[1];
                if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                  if (piVar4 != (int *)*piVar15) {
                    piVar2 = (int *)piVar15[1];
                    iVar18 = *piVar2;
                    piVar15[1] = iVar18;
                    if (iVar18 != 0) {
                      *(int **)(iVar18 + 8) = piVar15;
                      piVar10 = (int *)piVar15[2];
                    }
                    piVar2[2] = (int)piVar10;
                    piVar4 = (int *)*piVar10;
                    if (piVar15 == piVar4) {
                      *piVar10 = (int)piVar2;
                    }
                    if (piVar15 != piVar4) {
                      piVar10[1] = (int)piVar2;
                    }
                    *piVar2 = (int)piVar15;
                    piVar15[2] = (int)piVar2;
                    piVar10 = (int *)piVar2[2];
                    piVar15 = piVar2;
                  }
                  *(undefined1 *)(piVar15 + 3) = 1;
                  iVar18 = *piVar10;
                  *(undefined1 *)(piVar10 + 3) = 0;
                  iVar19 = *(int *)(iVar18 + 4);
                  *piVar10 = iVar19;
                  if (iVar19 != 0) {
                    *(int **)(iVar19 + 8) = piVar10;
                  }
                  piVar2 = (int *)piVar10[2];
                  *(int **)(iVar18 + 8) = piVar2;
                  piVar15 = (int *)*piVar2;
                  if (piVar15 == piVar10) {
                    *piVar2 = iVar18;
                  }
                  if (piVar15 != piVar10) {
                    piVar2[1] = iVar18;
                  }
                  *(int **)(iVar18 + 4) = piVar10;
                  piVar10[2] = iVar18;
                  break;
                }
              }
              else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                piVar2 = (int *)*piVar15;
                if (piVar4 == piVar2) {
                  iVar18 = piVar2[1];
                  *piVar15 = iVar18;
                  if (iVar18 != 0) {
                    *(int **)(iVar18 + 8) = piVar15;
                    piVar10 = (int *)piVar15[2];
                  }
                  piVar2[2] = (int)piVar10;
                  piVar4 = (int *)*piVar10;
                  if (piVar15 == piVar4) {
                    *piVar10 = (int)piVar2;
                  }
                  if (piVar15 != piVar4) {
                    piVar10[1] = (int)piVar2;
                  }
                  piVar2[1] = (int)piVar15;
                  piVar15[2] = (int)piVar2;
                  piVar10 = (int *)piVar2[2];
                  piVar15 = piVar2;
                }
                *(undefined1 *)(piVar15 + 3) = 1;
                piVar2 = (int *)piVar10[1];
                *(undefined1 *)(piVar10 + 3) = 0;
                iVar18 = *piVar2;
                piVar10[1] = iVar18;
                if (iVar18 != 0) {
                  *(int **)(iVar18 + 8) = piVar10;
                }
                puVar16 = (undefined4 *)piVar10[2];
                piVar2[2] = (int)puVar16;
                piVar15 = (int *)*puVar16;
                if (piVar15 == piVar10) {
                  *puVar16 = piVar2;
                }
                if (piVar15 != piVar10) {
                  puVar16[1] = piVar2;
                }
                *piVar2 = (int)piVar10;
                piVar10[2] = (int)piVar2;
                break;
              }
              *(undefined1 *)(piVar15 + 3) = 1;
              *(bool *)(piVar10 + 3) = piVar2 == piVar10;
              *(undefined1 *)(piVar9 + 3) = 1;
              piVar4 = piVar10;
            } while (piVar2 != piVar10);
          }
          iRam20104228 = iRam20104228 + 1;
        }
LAB_0c5bbe2e:
        uStack_38 = uVar21;
        uVar1 = FUN_0c55e90c(uRam20104198,0x19,0x22);
        uVar14 = (uint)uRam2ce0a7cc;
        *(undefined1 *)(param_1 + 0x47) = uVar1;
        uVar12 = FUN_0c287554(*(undefined4 *)(param_1 + 0xb8),uVar13,uVar14);
        if (uVar12 != uVar14) {
          uStack_38._0_4_ = 0xffffffff;
          FUN_0ca4ef40(3,0,0x2cc390ac,0x2cc37ff0);
        }
        *(undefined1 *)(param_1 + 0x46) = 0;
        *(undefined1 *)(param_1 + 0x5e) = 0;
        return;
      }
    }
  }
  return;
}


