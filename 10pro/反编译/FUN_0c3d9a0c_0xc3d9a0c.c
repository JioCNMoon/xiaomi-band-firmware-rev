// FUN_0c3d9a0c @ 0xc3d9a0c  (thumb)

void FUN_0c3d9a0c(int param_1,int param_2,int param_3,int *param_4)

{
  byte bVar1;
  undefined8 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  undefined4 uVar15;
  char cVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  int iStack_d0;
  int iStack_cc;
  ushort uStack_c8;
  undefined1 uStack_c6;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_2 == 0x2ccf2e2c) {
    fVar21 = ABS((float)param_4[2]);
    uVar2 = *(undefined8 *)(param_4 + 2);
    iRam2010b9ac = iRam2010b9ac + 1;
    fVar22 = (float)((ulonglong)uVar2 >> 0x20);
    if (((fVar21 != 200.0 && fVar21 < 200.0 == NAN(fVar21)) ||
        (fVar21 = ABS(fVar22), fVar21 != 200.0 && fVar21 < 200.0 == NAN(fVar21))) ||
       (fVar21 = ABS((float)param_4[4]), fVar21 != 200.0 && fVar21 < 200.0 == NAN(fVar21))) {
      FUN_0c67ddfc();
      FUN_0c67ddfc(fVar22);
      FUN_0c67ddfc((int)uVar2);
      FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      FUN_0c130d20(3,0x2cb7f070,0x2cb7eb94);
      return;
    }
    piVar3 = (int *)FUN_0c689664(0x20);
    iVar8 = param_4[1];
    iVar6 = param_4[2];
    iVar10 = param_4[3];
    piVar3[2] = *param_4;
    piVar3[3] = iVar8;
    piVar3[4] = iVar6;
    piVar3[5] = iVar10;
    iVar8 = param_4[5];
    iVar6 = *(int *)(param_1 + 0x6c);
    piVar3[6] = param_4[4];
    piVar3[7] = iVar8;
    *piVar3 = iVar6;
    piVar3[1] = param_1 + 0x6c;
    *(int **)(iVar6 + 4) = piVar3;
    uVar17 = *(int *)(param_1 + 0x74) + 1;
    *(int **)(param_1 + 0x6c) = piVar3;
    *(uint *)(param_1 + 0x74) = uVar17;
    if (*(uint *)(param_1 + 0x78) < uVar17) {
      piVar3 = *(int **)(param_1 + 0x70);
      piVar13 = (int *)piVar3[1];
      *(int **)(*piVar3 + 4) = piVar13;
      *piVar13 = *piVar3;
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -1;
      FUN_0c688864(piVar3,0x20);
    }
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + 1;
  }
  else if (param_2 == 0x2ccf2fc4) {
    if (param_3 == 1) {
      piVar3 = (int *)FUN_0c689664(0x30);
      iVar8 = param_4[1];
      iVar6 = param_4[2];
      iVar10 = param_4[3];
      piVar3[2] = *param_4;
      piVar3[3] = iVar8;
      piVar3[4] = iVar6;
      piVar3[5] = iVar10;
      iVar8 = param_4[5];
      iVar6 = param_4[6];
      iVar10 = param_4[7];
      piVar3[6] = param_4[4];
      piVar3[7] = iVar8;
      piVar3[8] = iVar6;
      piVar3[9] = iVar10;
      iVar8 = param_4[9];
      iVar6 = *(int *)(param_1 + 0x4c);
      piVar3[10] = param_4[8];
      piVar3[0xb] = iVar8;
      *piVar3 = iVar6;
      piVar3[1] = param_1 + 0x4c;
      *(int **)(iVar6 + 4) = piVar3;
      uVar17 = *(int *)(param_1 + 0x54) + 1;
      *(int **)(param_1 + 0x4c) = piVar3;
      *(uint *)(param_1 + 0x54) = uVar17;
      if (*(uint *)(param_1 + 0x58) < uVar17) {
        piVar3 = *(int **)(param_1 + 0x50);
        piVar13 = (int *)piVar3[1];
        *(int **)(*piVar3 + 4) = piVar13;
        *piVar13 = *piVar3;
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
        FUN_0c688864(piVar3,0x30);
      }
      iRam2010b9a8 = iRam2010b9a8 + 1;
      *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
    }
    else if (param_3 == 2) {
      piVar3 = (int *)FUN_0c689664(0x30);
      iVar8 = param_4[1];
      iVar6 = param_4[2];
      iVar10 = param_4[3];
      piVar3[2] = *param_4;
      piVar3[3] = iVar8;
      piVar3[4] = iVar6;
      piVar3[5] = iVar10;
      iVar8 = param_4[5];
      iVar6 = param_4[6];
      iVar10 = param_4[7];
      piVar3[6] = param_4[4];
      piVar3[7] = iVar8;
      piVar3[8] = iVar6;
      piVar3[9] = iVar10;
      iVar8 = param_4[9];
      iVar6 = *(int *)(param_1 + 0x5c);
      piVar3[10] = param_4[8];
      piVar3[0xb] = iVar8;
      *piVar3 = iVar6;
      piVar3[1] = param_1 + 0x5c;
      *(int **)(iVar6 + 4) = piVar3;
      uVar17 = *(int *)(param_1 + 100) + 1;
      *(int **)(param_1 + 0x5c) = piVar3;
      *(uint *)(param_1 + 100) = uVar17;
      if (*(uint *)(param_1 + 0x68) < uVar17) {
        piVar3 = *(int **)(param_1 + 0x60);
        piVar13 = (int *)piVar3[1];
        *(int **)(*piVar3 + 4) = piVar13;
        *piVar13 = *piVar3;
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
        FUN_0c688864(piVar3,0x30);
      }
      iRam2010b9a4 = iRam2010b9a4 + 1;
      *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
    }
    else if (param_3 == 0) {
      piVar3 = (int *)FUN_0c689664(0x30);
      iVar8 = param_4[1];
      iVar6 = param_4[2];
      iVar10 = param_4[3];
      piVar3[2] = *param_4;
      piVar3[3] = iVar8;
      piVar3[4] = iVar6;
      piVar3[5] = iVar10;
      iVar8 = param_4[5];
      iVar6 = param_4[6];
      iVar10 = param_4[7];
      piVar3[6] = param_4[4];
      piVar3[7] = iVar8;
      piVar3[8] = iVar6;
      piVar3[9] = iVar10;
      iVar8 = param_4[9];
      iVar6 = *(int *)(param_1 + 0x3c);
      piVar3[10] = param_4[8];
      piVar3[0xb] = iVar8;
      *piVar3 = iVar6;
      piVar3[1] = param_1 + 0x3c;
      *(int **)(iVar6 + 4) = piVar3;
      uVar17 = *(int *)(param_1 + 0x44) + 1;
      *(int **)(param_1 + 0x3c) = piVar3;
      *(uint *)(param_1 + 0x44) = uVar17;
      if (*(uint *)(param_1 + 0x48) < uVar17) {
        piVar3 = *(int **)(param_1 + 0x40);
        piVar13 = (int *)piVar3[1];
        *(int **)(*piVar3 + 4) = piVar13;
        *piVar13 = *piVar3;
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
        FUN_0c688864(piVar3,0x30);
        uVar17 = *(uint *)(param_1 + 0x44);
      }
      iRam2010b9a0 = iRam2010b9a0 + 1;
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
      func_0x0c4c8980(&uStack_c0,0,0x90);
LAB_0c3d9aba:
      if (uVar17 != 0) {
        do {
          if (*(int *)(param_1 + 0x54) == 0) {
            return;
          }
          if (*(int *)(param_1 + 100) == 0) {
            return;
          }
          if (*(int *)(param_1 + 0x74) == 0) {
            return;
          }
          uVar17 = 0;
          iVar8 = *(int *)(param_1 + 0x40);
          while( true ) {
            uVar20 = uVar17;
            if ((uVar17 == 0) && (*(char *)(param_1 + 0xe0) != '\0')) {
              uVar20 = (uint)(*(char *)(param_1 + 0xe1) == '\0');
            }
            piVar3 = *(int **)(param_1 + 0x50);
            uVar7 = *(uint *)(iVar8 + 8);
            uVar17 = *(uint *)(iVar8 + 0xc);
            uVar11 = piVar3[2];
            uVar4 = piVar3[3];
            if (uVar17 < uVar4 || uVar4 - uVar17 < (uint)(uVar7 <= uVar11)) break;
            iVar6 = piVar3[3];
            iVar10 = piVar3[4];
            iVar12 = piVar3[5];
            *(int *)(param_1 + 0xb8) = piVar3[2];
            *(int *)(param_1 + 0xbc) = iVar6;
            *(int *)(param_1 + 0xc0) = iVar10;
            *(int *)(param_1 + 0xc4) = iVar12;
            iVar6 = piVar3[7];
            iVar10 = piVar3[8];
            iVar12 = piVar3[9];
            *(int *)(param_1 + 200) = piVar3[6];
            *(int *)(param_1 + 0xcc) = iVar6;
            *(int *)(param_1 + 0xd0) = iVar10;
            *(int *)(param_1 + 0xd4) = iVar12;
            iVar6 = piVar3[0xb];
            *(int *)(param_1 + 0xd8) = piVar3[10];
            *(int *)(param_1 + 0xdc) = iVar6;
            *(undefined2 *)(param_1 + 0xe0) = 1;
            piVar13 = (int *)piVar3[1];
            *(int **)(*piVar3 + 4) = piVar13;
            *piVar13 = *piVar3;
            *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
            FUN_0c688864(piVar3,0x30);
            uVar17 = uVar20 + 1;
            if (*(int *)(param_1 + 0x54) == 0) {
              if ((int)uVar17 < 2) {
                return;
              }
              *(uint *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + uVar20;
              return;
            }
          }
          if ((int)uVar20 < 2) {
LAB_0c3da0a2:
            cVar16 = *(char *)(param_1 + 0xe0);
            if (uVar17 <= uVar4 && (uint)(uVar11 <= uVar7) <= uVar17 - uVar4) {
              uVar14 = uVar11 - uVar7;
              uVar4 = (uVar4 - uVar17) - (uint)(uVar11 < uVar7);
              goto LAB_0c3d9ed4;
            }
            if (cVar16 == '\0') goto LAB_0c3da0c0;
LAB_0c3da0b0:
            if (uVar20 != 0) {
              *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
            }
LAB_0c3da0c0:
            iVar6 = piVar3[3];
            iVar10 = piVar3[4];
            iVar12 = piVar3[5];
            *(int *)(param_1 + 0xb8) = piVar3[2];
            *(int *)(param_1 + 0xbc) = iVar6;
            *(int *)(param_1 + 0xc0) = iVar10;
            *(int *)(param_1 + 0xc4) = iVar12;
            iVar6 = piVar3[7];
            iVar10 = piVar3[8];
            iVar12 = piVar3[9];
            *(int *)(param_1 + 200) = piVar3[6];
            *(int *)(param_1 + 0xcc) = iVar6;
            *(int *)(param_1 + 0xd0) = iVar10;
            *(int *)(param_1 + 0xd4) = iVar12;
            iVar6 = piVar3[0xb];
            *(int *)(param_1 + 0xd8) = piVar3[10];
            *(int *)(param_1 + 0xdc) = iVar6;
            *(undefined2 *)(param_1 + 0xe0) = 1;
            piVar13 = (int *)piVar3[1];
            *(int **)(*piVar3 + 4) = piVar13;
            *piVar13 = *piVar3;
            *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
            FUN_0c688864(piVar3,0x30);
LAB_0c3d9f1e:
            iVar6 = FUN_0c3d96b8(param_1 + 0x38,(uint *)(iVar8 + 8));
            if (iVar6 == 0) goto LAB_0c3d9fb4;
            if (iVar6 != 2) {
              return;
            }
          }
          else {
            *(uint *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + (uVar20 - 1);
            uVar7 = *(uint *)(iVar8 + 8);
            uVar11 = piVar3[2];
            uVar17 = *(uint *)(iVar8 + 0xc);
            uVar4 = piVar3[3];
            if (uVar17 < uVar4 || uVar4 - uVar17 < (uint)(uVar7 <= uVar11)) goto LAB_0c3da0a2;
            uVar14 = uVar7 - uVar11;
            cVar16 = *(char *)(param_1 + 0xe0);
            uVar4 = (uVar17 - uVar4) - (uint)(uVar7 < uVar11);
LAB_0c3d9ed4:
            if (cVar16 == '\0') {
              if ((uint)(uVar14 < 0x13881) <= -uVar4) goto LAB_0c3d9f34;
              goto LAB_0c3da0c0;
            }
            uVar11 = *(uint *)(param_1 + 0xb8);
            uVar19 = *(uint *)(param_1 + 0xbc);
            if (uVar17 < uVar19 || uVar19 - uVar17 < (uint)(uVar7 <= uVar11)) {
              if (uVar17 <= uVar19 && (uint)(uVar11 <= uVar7) <= uVar17 - uVar19) {
                uVar18 = uVar11 - uVar7;
                uVar17 = (uVar19 - uVar17) - (uint)(uVar11 < uVar7);
                goto LAB_0c3d9ef4;
              }
LAB_0c3d9f08:
              if ((uVar20 == 0) && (*(char *)(param_1 + 0xe1) != '\0')) {
                *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
              }
              goto LAB_0c3d9f1e;
            }
            uVar18 = uVar7 - uVar11;
            uVar17 = (uVar17 - uVar19) - (uint)(uVar7 < uVar11);
LAB_0c3d9ef4:
            if (uVar4 < uVar17 || uVar17 - uVar4 < (uint)(uVar14 <= uVar18)) {
              if (-uVar4 < (uint)(uVar14 < 0x13881)) goto LAB_0c3da0b0;
            }
            else if (-uVar17 < (uint)(uVar18 < 0x13881)) goto LAB_0c3d9f08;
          }
LAB_0c3d9f34:
          uVar5 = *(undefined4 *)(iVar8 + 0xc);
          uVar9 = *(undefined4 *)(iVar8 + 0x10);
          uVar15 = *(undefined4 *)(iVar8 + 0x14);
          *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar8 + 8);
          *(undefined4 *)(param_1 + 0x84) = uVar5;
          *(undefined4 *)(param_1 + 0x88) = uVar9;
          *(undefined4 *)(param_1 + 0x8c) = uVar15;
          uVar5 = *(undefined4 *)(iVar8 + 0x1c);
          uVar9 = *(undefined4 *)(iVar8 + 0x20);
          uVar15 = *(undefined4 *)(iVar8 + 0x24);
          *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(iVar8 + 0x18);
          *(undefined4 *)(param_1 + 0x94) = uVar5;
          *(undefined4 *)(param_1 + 0x98) = uVar9;
          *(undefined4 *)(param_1 + 0x9c) = uVar15;
          uVar5 = *(undefined4 *)(iVar8 + 0x2c);
          *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(iVar8 + 0x28);
          *(undefined4 *)(param_1 + 0xa4) = uVar5;
          piVar3 = *(int **)(param_1 + 0x40);
          *(undefined2 *)(param_1 + 0xa8) = 1;
          piVar13 = (int *)piVar3[1];
          *(int **)(*piVar3 + 4) = piVar13;
          *piVar13 = *piVar3;
          *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
          FUN_0c688864(piVar3,0x30);
          *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
          if (*(int *)(param_1 + 0x44) == 0) {
            return;
          }
        } while( true );
      }
    }
  }
  else if (param_2 == 0x2ccdb8c8) {
    FUN_0c130d20(6,0x2cb7ef08,0x2cb7eb94,*(undefined1 *)(param_1 + 0x34),(char)param_4[2]);
    uVar17 = uRam2010b9b0;
    bVar1 = *(byte *)(param_4 + 2);
    uStack_c0 = (uint)bVar1;
    *(byte *)(param_1 + 0x34) = bVar1;
    if (((uVar17 & 3) != 0) && (uStack_c0 == 0)) {
      uStack_c6 = 2;
      uStack_bc = uStack_c0;
      uStack_b8 = uStack_c0;
      uStack_b4 = uStack_c0;
      FUN_0c141fe0(0,&uStack_c0);
      iVar8 = uStack_bc +
              ((((uStack_bc << 5 | uStack_c0 >> 0x1b) - uStack_bc) -
               (uint)(uStack_c0 * 0x20 < uStack_c0)) * 0x200 | uStack_c0 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_c0 * 0x3e00,uStack_c0);
      uStack_c8 = (ushort)bVar1;
      uVar17 = (int)uStack_b8 / 1000;
      iStack_d0 = uStack_c0 * 1000000 + uVar17;
      iStack_cc = uStack_bc +
                  (((iVar8 * 0x40 | uStack_c0 * 0x3e01 >> 0x1a) - iVar8) -
                  (uint)(uStack_c0 * 0xf8040 < uStack_c0 * 0x3e01)) +
                  (uint)CARRY4(uStack_c0 * 999999,uStack_c0) +
                  ((int)uVar17 >> 0x1f) + (uint)CARRY4(uStack_c0 * 1000000,uVar17);
      FUN_0c3d91b8(param_1,&iStack_d0);
      FUN_0c130d20(6,0x2cb7ef1c,0x2cb7eb94);
    }
  }
  else if (param_2 == 0x2cd46454) {
    FUN_0c130d20(6,0x2cb7ef28,0x2cb7eb94,(char)param_4[2]);
    if (*(byte *)(param_4 + 2) == 2) {
      if ((uRam2010b9b0 & 3) != 0) {
        uStack_c0 = 0;
        uStack_bc = 0;
        uStack_b8 = 0;
        uStack_b4 = 0;
        uStack_c6 = 4;
        FUN_0c141fe0(0,&uStack_c0);
        iVar8 = uStack_bc +
                ((((uStack_bc << 5 | uStack_c0 >> 0x1b) - uStack_bc) -
                 (uint)(uStack_c0 * 0x20 < uStack_c0)) * 0x200 | uStack_c0 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_c0 * 0x3e00,uStack_c0);
        uStack_c8 = 0;
        uVar17 = (int)uStack_b8 / 1000;
        iStack_d0 = uStack_c0 * 1000000 + uVar17;
        iStack_cc = uStack_bc +
                    (((iVar8 * 0x40 | uStack_c0 * 0x3e01 >> 0x1a) - iVar8) -
                    (uint)(uStack_c0 * 0xf8040 < uStack_c0 * 0x3e01)) +
                    (uint)CARRY4(uStack_c0 * 999999,uStack_c0) +
                    ((int)uVar17 >> 0x1f) + (uint)CARRY4(uStack_c0 * 1000000,uVar17);
        FUN_0c3d91b8(param_1,&iStack_d0);
      }
    }
    else if ((2 < *(byte *)(param_4 + 2)) && ((uRam2010b9b0 & 3) != 0)) {
      uStack_c0 = 0;
      uStack_bc = 0;
      uStack_b8 = 0;
      uStack_b4 = 0;
      uStack_c6 = 0x20;
      FUN_0c141fe0(0,&uStack_c0);
      uStack_c8 = 0;
      iVar8 = uStack_bc +
              ((((uStack_bc << 5 | uStack_c0 >> 0x1b) - uStack_bc) -
               (uint)(uStack_c0 * 0x20 < uStack_c0)) * 0x200 | uStack_c0 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_c0 * 0x3e00,uStack_c0);
      uVar17 = (int)uStack_b8 / 1000;
      iStack_d0 = uStack_c0 * 1000000 + uVar17;
      iStack_cc = uStack_bc +
                  (((iVar8 * 0x40 | uStack_c0 * 0x3e01 >> 0x1a) - iVar8) -
                  (uint)(uStack_c0 * 0xf8040 < uStack_c0 * 0x3e01)) +
                  (uint)CARRY4(uStack_c0 * 999999,uStack_c0) +
                  ((int)uVar17 >> 0x1f) + (uint)CARRY4(uStack_c0 * 1000000,uVar17);
      FUN_0c3d91b8(param_1,&iStack_d0);
      FUN_0c130d20(6,0x2cb7ef3c,0x2cb7eb94);
    }
  }
  return;
LAB_0c3d9fb4:
  *(undefined1 *)(param_1 + 0xe1) = 1;
  uStack_c0 = *(uint *)(param_1 + 0x80);
  uStack_bc = *(undefined4 *)(param_1 + 0x84);
  uStack_b8 = *(undefined4 *)(param_1 + 0x88);
  uStack_b4 = *(undefined4 *)(param_1 + 0x8c);
  uStack_b0 = *(undefined4 *)(param_1 + 0x90);
  uStack_ac = *(undefined4 *)(param_1 + 0x94);
  uStack_a8 = *(undefined4 *)(param_1 + 0x98);
  uStack_a4 = *(undefined4 *)(param_1 + 0x9c);
  uStack_a0 = *(undefined4 *)(param_1 + 0xa0);
  uStack_9c = *(undefined4 *)(param_1 + 0xa4);
  uStack_98 = *(undefined4 *)(param_1 + 0xb8);
  uStack_94 = *(undefined4 *)(param_1 + 0xbc);
  uStack_90 = *(undefined4 *)(param_1 + 0xc0);
  uStack_8c = *(undefined4 *)(param_1 + 0xc4);
  uStack_88 = *(undefined4 *)(param_1 + 200);
  uStack_84 = *(undefined4 *)(param_1 + 0xcc);
  uStack_80 = *(undefined4 *)(param_1 + 0xd0);
  uStack_7c = *(undefined4 *)(param_1 + 0xd4);
  uStack_78 = *(undefined4 *)(param_1 + 0xd8);
  uStack_74 = *(undefined4 *)(param_1 + 0xdc);
  uStack_70 = *(undefined4 *)(param_1 + 0xf0);
  uStack_6c = *(undefined4 *)(param_1 + 0xf4);
  uStack_68 = *(undefined4 *)(param_1 + 0xf8);
  uStack_64 = *(undefined4 *)(param_1 + 0xfc);
  uStack_60 = *(undefined4 *)(param_1 + 0x100);
  uStack_5c = *(undefined4 *)(param_1 + 0x104);
  uStack_58 = *(undefined4 *)(param_1 + 0x108);
  uStack_54 = *(undefined4 *)(param_1 + 0x10c);
  uStack_50 = *(undefined4 *)(param_1 + 0x110);
  uStack_4c = *(undefined4 *)(param_1 + 0x114);
  uStack_48 = *(undefined4 *)(param_1 + 0x128);
  uStack_44 = *(undefined4 *)(param_1 + 300);
  uStack_40 = *(undefined4 *)(param_1 + 0x130);
  uStack_3c = *(undefined4 *)(param_1 + 0x134);
  uStack_38 = *(undefined4 *)(param_1 + 0x138);
  uStack_34 = *(undefined4 *)(param_1 + 0x13c);
  uVar5 = *(undefined4 *)(iVar8 + 0xc);
  uVar9 = *(undefined4 *)(iVar8 + 0x10);
  uVar15 = *(undefined4 *)(iVar8 + 0x14);
  *(uint *)(param_1 + 0x80) = *(uint *)(iVar8 + 8);
  *(undefined4 *)(param_1 + 0x84) = uVar5;
  *(undefined4 *)(param_1 + 0x88) = uVar9;
  *(undefined4 *)(param_1 + 0x8c) = uVar15;
  uVar5 = *(undefined4 *)(iVar8 + 0x1c);
  uVar9 = *(undefined4 *)(iVar8 + 0x20);
  uVar15 = *(undefined4 *)(iVar8 + 0x24);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(iVar8 + 0x18);
  *(undefined4 *)(param_1 + 0x94) = uVar5;
  *(undefined4 *)(param_1 + 0x98) = uVar9;
  *(undefined4 *)(param_1 + 0x9c) = uVar15;
  uVar5 = *(undefined4 *)(iVar8 + 0x2c);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(iVar8 + 0x28);
  *(undefined4 *)(param_1 + 0xa4) = uVar5;
  *(undefined2 *)(param_1 + 0xa8) = 0x101;
  piVar3 = *(int **)(param_1 + 0x40);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  piVar13 = (int *)piVar3[1];
  *(int **)(*piVar3 + 4) = piVar13;
  *piVar13 = *piVar3;
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
  FUN_0c688864(piVar3,0x30);
  if (*(char *)(param_1 + 0x34) != '\0') {
    FUN_0c3d9238(param_1,&uStack_48,&uStack_70,&uStack_98,&uStack_c0);
  }
  uVar17 = *(uint *)(param_1 + 0x44);
  goto LAB_0c3d9aba;
}


