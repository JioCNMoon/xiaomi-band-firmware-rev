// FUN_0c3d3178 @ 0xc3d3178  (thumb)

void FUN_0c3d3178(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  uint uVar17;
  uint uVar18;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_2 == 0x2ccdb8c8) {
    uVar14 = (uint)*(byte *)(param_4 + 2);
    *(byte *)(param_1 + 0x50) = *(byte *)(param_4 + 2);
    FUN_0c130d20(6,0x2cb7e4ac,0x2cb7e208,*(undefined1 *)(param_1 + 0x51),uVar14);
    if (*(char *)(param_1 + 0x51) != '\0') {
      uVar15 = (uint)*(byte *)(param_1 + 0x50);
      if (uVar15 == 0) {
        if (*(char *)(param_1 + 0x55) == '\x02') {
          FUN_0c130d20(6,0x2cb7e4e0,0x2cb7e208,2,uVar14);
          uStack_70 = uVar15;
          uStack_6c = uVar15;
          uStack_68 = uVar15;
          uStack_64 = uVar15;
          uStack_60 = uVar15;
          uStack_5c = uVar15;
          uStack_58 = uVar15;
          uStack_54 = uVar15;
          uStack_50 = uVar15;
          uStack_4c = uVar15;
          FUN_0c141fe0(0,&uStack_70);
          iVar2 = uStack_6c +
                  ((((uStack_6c << 5 | uStack_70 >> 0x1b) - uStack_6c) -
                   (uint)(uStack_70 * 0x20 < uStack_70)) * 0x200 | uStack_70 * 0x1f >> 0x17) +
                  (uint)CARRY4(uStack_70 * 0x3e00,uStack_70);
          uVar14 = (int)uStack_68 / 1000;
          uStack_60 = uStack_70 * 1000000 + uVar14;
          uStack_5c = uStack_6c +
                      (((iVar2 * 0x40 | uStack_70 * 0x3e01 >> 0x1a) - iVar2) -
                      (uint)(uStack_70 * 0xf8040 < uStack_70 * 0x3e01)) +
                      (uint)CARRY4(uStack_70 * 999999,uStack_70) +
                      ((int)uVar14 >> 0x1f) + (uint)CARRY4(uStack_70 * 1000000,uVar14);
          uStack_58 = uVar15;
          FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20),&uStack_60,uRam2ccdb8c4);
          *(undefined1 *)(param_1 + 0x55) = 1;
          FUN_0c360e74(param_1,0x2ccf2e2c,0x19,0);
          FUN_0c360e74(param_1,0x2ccf2fc4,0x19,0);
        }
      }
      else if (*(char *)(param_1 + 0x55) == '\x01') {
        FUN_0c130d20(6,0x2cb7e4c8,0x2cb7e208,uRam2010b934,uVar14);
        if ((int)(uRam2010b934 << 0x1b) < 0) {
          FUN_0c3d2560(param_1,4);
        }
        else if ((int)(uRam2010b934 << 0x1a) < 0) {
          FUN_0c3d2560(param_1,5);
        }
        else if ((uRam2010b934 & 0x40) == 0) {
          uVar4 = 0;
          if (-1 < (int)(uRam2010b934 << 0x1f)) {
            if (-1 < (int)(uRam2010b934 << 0x1d)) {
              return;
            }
            uVar4 = 2;
          }
          FUN_0c3d2560(param_1,uVar4);
        }
        else {
          FUN_0c3d2560(param_1,6);
        }
      }
    }
  }
  else {
    if (param_2 == 0x2ccf2e2c) {
      piVar1 = (int *)FUN_0c689664(0x20);
      iVar2 = param_4[1];
      iVar5 = param_4[2];
      iVar8 = param_4[3];
      piVar1[2] = *param_4;
      piVar1[3] = iVar2;
      piVar1[4] = iVar5;
      piVar1[5] = iVar8;
      iVar2 = param_4[5];
      iVar5 = *(int *)(param_1 + 0xd4);
      piVar1[6] = param_4[4];
      piVar1[7] = iVar2;
      *piVar1 = iVar5;
      piVar1[1] = param_1 + 0xd4;
      *(int **)(iVar5 + 4) = piVar1;
      uVar14 = *(int *)(param_1 + 0xdc) + 1;
      *(int **)(param_1 + 0xd4) = piVar1;
      *(uint *)(param_1 + 0xdc) = uVar14;
      if (*(uint *)(param_1 + 0xe0) < uVar14) {
        piVar1 = *(int **)(param_1 + 0xd8);
        piVar11 = (int *)piVar1[1];
        *(int **)(*piVar1 + 4) = piVar11;
        *piVar11 = *piVar1;
        *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
        FUN_0c688864(piVar1,0x20);
      }
      *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
      return;
    }
    if ((param_2 == 0x2ccf2fc4) && (param_3 == 0)) {
      piVar1 = (int *)FUN_0c689664(0x30);
      iVar2 = param_4[1];
      iVar5 = param_4[2];
      iVar8 = param_4[3];
      piVar1[2] = *param_4;
      piVar1[3] = iVar2;
      piVar1[4] = iVar5;
      piVar1[5] = iVar8;
      iVar2 = param_4[5];
      iVar5 = param_4[6];
      iVar8 = param_4[7];
      piVar1[6] = param_4[4];
      piVar1[7] = iVar2;
      piVar1[8] = iVar5;
      piVar1[9] = iVar8;
      iVar2 = param_4[9];
      iVar5 = *(int *)(param_1 + 0xc4);
      piVar1[10] = param_4[8];
      piVar1[0xb] = iVar2;
      *piVar1 = iVar5;
      piVar1[1] = param_1 + 0xc4;
      *(int **)(iVar5 + 4) = piVar1;
      uVar14 = *(int *)(param_1 + 0xcc) + 1;
      *(int **)(param_1 + 0xc4) = piVar1;
      *(uint *)(param_1 + 0xcc) = uVar14;
      if (*(uint *)(param_1 + 0xd0) < uVar14) {
        piVar1 = *(int **)(param_1 + 200);
        piVar11 = (int *)piVar1[1];
        *(int **)(*piVar1 + 4) = piVar11;
        *piVar11 = *piVar1;
        *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + -1;
        FUN_0c688864(piVar1,0x30);
        uVar14 = *(uint *)(param_1 + 0xcc);
      }
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
      func_0x0c4c8980(&uStack_60,0,0x40);
LAB_0c3d31fc:
      if (uVar14 != 0) {
        do {
          if (*(int *)(param_1 + 0xdc) == 0) {
            return;
          }
          uVar14 = 0;
          iVar2 = *(int *)(param_1 + 200);
          while( true ) {
            uVar15 = uVar14;
            if ((uVar14 == 0) && (*(char *)(param_1 + 0x138) != '\0')) {
              uVar15 = *(byte *)(param_1 + 0x139) ^ 1;
            }
            piVar1 = *(int **)(param_1 + 0xd8);
            uVar3 = *(uint *)(iVar2 + 8);
            uVar14 = *(uint *)(iVar2 + 0xc);
            uVar9 = piVar1[2];
            uVar6 = piVar1[3];
            if (uVar14 < uVar6 || uVar6 - uVar14 < (uint)(uVar3 <= uVar9)) break;
            iVar5 = piVar1[3];
            iVar8 = piVar1[4];
            iVar10 = piVar1[5];
            *(int *)(param_1 + 0x120) = piVar1[2];
            *(int *)(param_1 + 0x124) = iVar5;
            *(int *)(param_1 + 0x128) = iVar8;
            *(int *)(param_1 + 300) = iVar10;
            iVar5 = piVar1[7];
            *(int *)(param_1 + 0x130) = piVar1[6];
            *(int *)(param_1 + 0x134) = iVar5;
            *(undefined2 *)(param_1 + 0x138) = 1;
            piVar11 = (int *)piVar1[1];
            *(int **)(*piVar1 + 4) = piVar11;
            *piVar11 = *piVar1;
            *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
            FUN_0c688864(piVar1,0x20);
            uVar14 = uVar15 + 1;
            if (*(int *)(param_1 + 0xdc) == 0) {
              if ((int)uVar14 < 2) {
                return;
              }
              *(uint *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + uVar15;
              return;
            }
          }
          if ((int)uVar15 < 2) {
LAB_0c3d3392:
            cVar16 = *(char *)(param_1 + 0x138);
            if (uVar14 <= uVar6 && (uint)(uVar9 <= uVar3) <= uVar14 - uVar6) {
              uVar12 = uVar9 - uVar3;
              uVar6 = (uVar6 - uVar14) - (uint)(uVar9 < uVar3);
              goto LAB_0c3d32ca;
            }
            if (cVar16 != '\0') {
LAB_0c3d33a6:
              if (uVar15 != 0) {
                *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
              }
            }
LAB_0c3d33b2:
            iVar5 = piVar1[3];
            iVar8 = piVar1[4];
            iVar10 = piVar1[5];
            *(int *)(param_1 + 0x120) = piVar1[2];
            *(int *)(param_1 + 0x124) = iVar5;
            *(int *)(param_1 + 0x128) = iVar8;
            *(int *)(param_1 + 300) = iVar10;
            iVar5 = piVar1[7];
            *(int *)(param_1 + 0x130) = piVar1[6];
            *(int *)(param_1 + 0x134) = iVar5;
            *(undefined2 *)(param_1 + 0x138) = 1;
            piVar11 = (int *)piVar1[1];
            *(int **)(*piVar1 + 4) = piVar11;
            *piVar11 = *piVar1;
            *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
            FUN_0c688864(piVar1,0x20);
            goto LAB_0c3d33f0;
          }
          *(uint *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + (uVar15 - 1);
          uVar3 = *(uint *)(iVar2 + 8);
          uVar9 = piVar1[2];
          uVar14 = *(uint *)(iVar2 + 0xc);
          uVar6 = piVar1[3];
          if (uVar14 < uVar6 || uVar6 - uVar14 < (uint)(uVar3 <= uVar9)) goto LAB_0c3d3392;
          uVar12 = uVar3 - uVar9;
          cVar16 = *(char *)(param_1 + 0x138);
          uVar6 = (uVar14 - uVar6) - (uint)(uVar3 < uVar9);
LAB_0c3d32ca:
          if (cVar16 == '\0') {
            if (-uVar6 < (uint)(uVar12 < 0x13881)) goto LAB_0c3d33b2;
          }
          else {
            uVar17 = *(uint *)(param_1 + 0x120);
            uVar9 = *(uint *)(param_1 + 0x124);
            if (uVar14 < uVar9 || uVar9 - uVar14 < (uint)(uVar3 <= uVar17)) {
              if (uVar9 < uVar14 || uVar14 - uVar9 < (uint)(uVar17 <= uVar3)) goto LAB_0c3d3306;
              uVar18 = uVar17 - uVar3;
              uVar14 = (uVar9 - uVar14) - (uint)(uVar17 < uVar3);
            }
            else {
              uVar18 = uVar3 - uVar17;
              uVar14 = (uVar14 - uVar9) - (uint)(uVar3 < uVar17);
            }
            if (uVar6 < uVar14 || uVar14 - uVar6 < (uint)(uVar12 <= uVar18)) {
              if (-uVar6 < (uint)(uVar12 < 0x13881)) goto LAB_0c3d33a6;
            }
            else if (-uVar14 < (uint)(uVar18 < 0x13881)) goto LAB_0c3d3306;
          }
          uVar4 = *(undefined4 *)(iVar2 + 0xc);
          uVar7 = *(undefined4 *)(iVar2 + 0x10);
          uVar13 = *(undefined4 *)(iVar2 + 0x14);
          *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar2 + 8);
          *(undefined4 *)(param_1 + 0xec) = uVar4;
          *(undefined4 *)(param_1 + 0xf0) = uVar7;
          *(undefined4 *)(param_1 + 0xf4) = uVar13;
          uVar4 = *(undefined4 *)(iVar2 + 0x1c);
          uVar7 = *(undefined4 *)(iVar2 + 0x20);
          uVar13 = *(undefined4 *)(iVar2 + 0x24);
          *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(iVar2 + 0x18);
          *(undefined4 *)(param_1 + 0xfc) = uVar4;
          *(undefined4 *)(param_1 + 0x100) = uVar7;
          *(undefined4 *)(param_1 + 0x104) = uVar13;
          uVar4 = *(undefined4 *)(iVar2 + 0x2c);
          *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(iVar2 + 0x28);
          *(undefined4 *)(param_1 + 0x10c) = uVar4;
          piVar1 = *(int **)(param_1 + 200);
          *(undefined2 *)(param_1 + 0x110) = 1;
          piVar11 = (int *)piVar1[1];
          *(int **)(*piVar1 + 4) = piVar11;
          *piVar11 = *piVar1;
          *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + -1;
          FUN_0c688864(piVar1,0x30);
          *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
          if (*(int *)(param_1 + 0xcc) == 0) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
LAB_0c3d3306:
  if ((uVar15 == 0) && (*(char *)(param_1 + 0x139) != '\0')) {
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + 1;
  }
LAB_0c3d33f0:
  *(undefined1 *)(param_1 + 0x139) = 1;
  uStack_60 = *(uint *)(param_1 + 0xe8);
  uStack_5c = *(undefined4 *)(param_1 + 0xec);
  uStack_58 = *(undefined4 *)(param_1 + 0xf0);
  uStack_54 = *(undefined4 *)(param_1 + 0xf4);
  uStack_50 = *(undefined4 *)(param_1 + 0xf8);
  uStack_4c = *(undefined4 *)(param_1 + 0xfc);
  uStack_48 = *(undefined4 *)(param_1 + 0x100);
  uStack_44 = *(undefined4 *)(param_1 + 0x104);
  uStack_40 = *(undefined4 *)(param_1 + 0x108);
  uStack_3c = *(undefined4 *)(param_1 + 0x10c);
  uStack_38 = *(undefined4 *)(param_1 + 0x120);
  uStack_34 = *(undefined4 *)(param_1 + 0x124);
  uStack_30 = *(undefined4 *)(param_1 + 0x128);
  uStack_2c = *(undefined4 *)(param_1 + 300);
  uStack_28 = *(undefined4 *)(param_1 + 0x130);
  uStack_24 = *(undefined4 *)(param_1 + 0x134);
  uVar4 = *(undefined4 *)(iVar2 + 0xc);
  uVar7 = *(undefined4 *)(iVar2 + 0x10);
  uVar13 = *(undefined4 *)(iVar2 + 0x14);
  *(uint *)(param_1 + 0xe8) = *(uint *)(iVar2 + 8);
  *(undefined4 *)(param_1 + 0xec) = uVar4;
  *(undefined4 *)(param_1 + 0xf0) = uVar7;
  *(undefined4 *)(param_1 + 0xf4) = uVar13;
  uVar4 = *(undefined4 *)(iVar2 + 0x1c);
  uVar7 = *(undefined4 *)(iVar2 + 0x20);
  uVar13 = *(undefined4 *)(iVar2 + 0x24);
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(param_1 + 0xfc) = uVar4;
  *(undefined4 *)(param_1 + 0x100) = uVar7;
  *(undefined4 *)(param_1 + 0x104) = uVar13;
  uVar4 = *(undefined4 *)(iVar2 + 0x2c);
  *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(param_1 + 0x10c) = uVar4;
  piVar1 = *(int **)(param_1 + 200);
  *(undefined2 *)(param_1 + 0x110) = 0x101;
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
  piVar11 = (int *)piVar1[1];
  *(int **)(*piVar1 + 4) = piVar11;
  *piVar11 = *piVar1;
  *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + -1;
  FUN_0c688864(piVar1,0x30);
  FUN_0c3d2ee8(param_1,&uStack_38,&uStack_60);
  uVar14 = *(uint *)(param_1 + 0xcc);
  goto LAB_0c3d31fc;
}


