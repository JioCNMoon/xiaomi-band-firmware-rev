// sensor_orientation @ 0xc30fc81  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 sensor_orientation(int *param_1,int *param_2)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 *puStack_158;
  int iStack_154;
  uint uStack_14c;
  uint uStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  uint uStack_134;
  uint uStack_130;
  int *piStack_12c;
  int aiStack_128 [65];
  
  iVar11 = param_1[0x6f];
  iVar16 = param_1[0x65];
  uVar9 = param_1[0x67];
  piStack_12c = param_1;
  if (param_1[0x45] == 0) {
    if (*(int *)(iVar11 + 8) != 0) {
      return 1;
    }
LAB_0c30fcbe:
    puVar7 = (undefined4 *)param_1[6];
    uStack_138 = puVar7[1];
    uStack_13c = *puVar7;
    iVar3 = *(int *)(iVar11 + 0x14);
    uStack_144 = 1 << (uVar9 & 0xff);
    uStack_14c = -1 << (uVar9 & 0xff);
    iVar13 = *param_2;
    uVar9 = *(uint *)(iVar11 + 0xc);
    uVar4 = *(uint *)(iVar11 + 0x10);
    iVar17 = *(int *)(iVar11 + 0x3c);
    iVar10 = param_1[100];
    if (iVar3 == 0) goto LAB_0c30fe2a;
    iStack_154 = 0;
LAB_0c30fd08:
    puStack_158 = &uStack_13c;
    if (iVar10 <= iVar16) {
      piVar14 = (int *)(_DAT_0c30ffd0 + (iVar10 + 0x3fffffff) * 4);
      do {
        piVar14 = piVar14 + 1;
        psVar12 = (short *)(iVar13 + *piVar14 * 2);
        if (*(short *)(iVar13 + *piVar14 * 2) != 0) {
          if ((int)uVar4 < 1) {
            iVar17 = func_0x0c30a444(puStack_158,uVar9,uVar4,1);
            if (iVar17 == 0) {
LAB_0c31000a:
              if (0 < iStack_154) {
                piVar14 = aiStack_128 + iStack_154;
                do {
                  piVar14 = piVar14 + -1;
                  *(undefined2 *)(iVar13 + *piVar14 * 2) = 0;
                } while (piVar14 != aiStack_128);
              }
              return 0;
            }
            uVar9 = uStack_134;
            uVar4 = uStack_130;
          }
          uVar4 = uVar4 - 1;
          if ((int)((uVar9 >> (uVar4 & 0xff)) << 0x1f) < 0) {
            sVar1 = *psVar12;
            if (((int)sVar1 & uStack_144) == 0) {
              if (sVar1 < 0) {
                *psVar12 = sVar1 + (short)uStack_14c;
              }
              else {
                *psVar12 = sVar1 + (short)uStack_144;
              }
            }
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 <= iVar16);
    }
    puVar7 = (undefined4 *)param_1[6];
    iVar3 = iVar3 + -1;
  }
  else {
    if (*(int *)(iVar11 + 0x28) != 0) {
      if (*(int *)(iVar11 + 8) != 0) {
        *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + -1;
        return 1;
      }
      goto LAB_0c30fcbe;
    }
    iVar3 = *(int *)(iVar11 + 0x10);
    if (iVar3 < 0) {
      iVar3 = iVar3 + 7;
    }
    *(int *)(param_1[0x6e] + 0x18) = *(int *)(param_1[0x6e] + 0x18) + (iVar3 >> 3);
    *(undefined4 *)(iVar11 + 0x10) = 0;
    iVar3 = (**(code **)(param_1[0x6e] + 8))();
    if (iVar3 == 0) {
      return 0;
    }
    if ((((0 < param_1[0x52]) && (*(undefined4 *)(iVar11 + 0x18) = 0, 1 < param_1[0x52])) &&
        (*(undefined4 *)(iVar11 + 0x1c) = 0, 2 < param_1[0x52])) &&
       (*(undefined4 *)(iVar11 + 0x20) = 0, 3 < param_1[0x52])) {
      *(undefined4 *)(iVar11 + 0x24) = 0;
    }
    *(undefined4 *)(iVar11 + 0x14) = 0;
    *(int *)(iVar11 + 0x28) = param_1[0x45];
    if (param_1[0x68] == 0) {
      *(undefined4 *)(iVar11 + 8) = 0;
    }
    else if (*(int *)(iVar11 + 8) != 0) goto LAB_0c30fff8;
    puVar7 = (undefined4 *)param_1[6];
    uStack_138 = puVar7[1];
    uStack_13c = *puVar7;
    uStack_144 = 1 << (uVar9 & 0xff);
    uStack_14c = -1 << (uVar9 & 0xff);
    iVar13 = *param_2;
    uVar9 = *(uint *)(iVar11 + 0xc);
    uVar4 = *(uint *)(iVar11 + 0x10);
    iVar17 = *(int *)(iVar11 + 0x3c);
    iVar10 = param_1[100];
LAB_0c30fe2a:
    puStack_158 = &uStack_13c;
    puVar2 = puStack_158;
    if (iVar16 < iVar10) {
      iVar3 = 0;
    }
    else {
      iStack_154 = 0;
      do {
        uVar5 = uVar4;
        if ((int)uVar4 < 8) {
          iVar3 = func_0x0c30a444(puVar2,uVar9,uVar4,0);
          if (iVar3 == 0) goto LAB_0c31000a;
          uVar5 = uStack_130;
          uVar9 = uStack_134;
          if (7 < (int)uStack_130) goto LAB_0c30fe48;
          iVar3 = 1;
LAB_0c30ff6a:
          uVar8 = func_0x0c30a508(puVar2,uVar9,uVar5,iVar17,iVar3);
          if ((int)uVar8 < 0) goto LAB_0c31000a;
          uVar15 = (int)uVar8 >> 4;
          uVar8 = uVar8 & 0xf;
          uVar4 = uStack_130;
          uVar9 = uStack_134;
          if (uVar8 != 0) goto LAB_0c30fe7a;
LAB_0c30ff8a:
          uVar5 = 0;
          puStack_158 = &uStack_13c;
          if (uVar15 != 0xf) {
            if (uVar15 == 0) {
              iVar3 = 1;
              goto LAB_0c30fd08;
            }
            if ((int)uVar4 < (int)uVar15) {
              iVar3 = func_0x0c30a444(puStack_158,uVar9,uVar4,uVar15);
              if (iVar3 == 0) goto LAB_0c31000a;
              uVar4 = uStack_130;
              uVar9 = uStack_134;
            }
            uVar4 = uVar4 - uVar15;
            iVar3 = 1 << (uVar15 & 0xff);
            iVar3 = (uVar9 >> (uVar4 & 0xff) & iVar3 - 1U) + iVar3;
            if (iVar3 != 0) goto LAB_0c30fd08;
            break;
          }
        }
        else {
LAB_0c30fe48:
          uVar8 = *(uint *)(iVar17 + (uVar9 >> (uVar5 - 8 & 0xff) & 0xff) * 4 + 0x94);
          iVar3 = (int)uVar8 >> 8;
          if (0x8ff < (int)uVar8) goto LAB_0c30ff6a;
          uVar15 = (int)(uVar8 & 0xff) >> 4;
          uVar8 = uVar8 & 0xf;
          uVar4 = uVar5 - iVar3;
          if (uVar8 == 0) goto LAB_0c30ff8a;
LAB_0c30fe7a:
          if (uVar8 != 1) {
            *(undefined4 *)(*param_1 + 0x14) = 0x76;
            (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          }
          if ((int)uVar4 < 1) {
            iVar3 = func_0x0c30a444(puVar2,uVar9,uVar4,1);
            if (iVar3 == 0) goto LAB_0c31000a;
            uVar4 = uStack_130;
            uVar9 = uStack_134;
          }
          uVar4 = uVar4 - 1;
          if ((uVar9 >> (uVar4 & 0xff) & 1) == 0) {
            uVar5 = uStack_14c;
          }
          else {
            uVar5 = uStack_144;
          }
        }
        piVar14 = (int *)(_DAT_0c30ffd0 + (iVar10 + 0x3fffffff) * 4);
        do {
          piVar14 = piVar14 + 1;
          psVar12 = (short *)(iVar13 + *piVar14 * 2);
          if (*(short *)(iVar13 + *piVar14 * 2) == 0) {
            uVar15 = uVar15 - 1;
            if ((int)uVar15 < 0) break;
          }
          else {
            if ((int)uVar4 < 1) {
              iVar3 = func_0x0c30a444(puVar2,uVar9,uVar4,1);
              if (iVar3 == 0) goto LAB_0c31000a;
              uVar9 = uStack_134;
              uVar4 = uStack_130;
            }
            uVar4 = uVar4 - 1;
            if ((int)((uVar9 >> (uVar4 & 0xff)) << 0x1f) < 0) {
              sVar1 = *psVar12;
              if (((int)sVar1 & uStack_144) == 0) {
                if (sVar1 < 0) {
                  sVar6 = (short)uStack_14c;
                }
                else {
                  sVar6 = (short)uStack_144;
                }
                *psVar12 = sVar1 + sVar6;
              }
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 <= iVar16);
        if (uVar5 != 0) {
          iVar3 = *(int *)(_DAT_0c30ffd0 + iVar10 * 4);
          *(short *)(iVar13 + iVar3 * 2) = (short)uVar5;
          aiStack_128[iStack_154] = iVar3;
          iStack_154 = iStack_154 + 1;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 <= iVar16);
      iVar3 = 0;
      puVar7 = (undefined4 *)param_1[6];
    }
  }
  *puVar7 = uStack_13c;
  *(undefined4 *)(param_1[6] + 4) = uStack_138;
  *(uint *)(iVar11 + 0xc) = uVar9;
  *(uint *)(iVar11 + 0x10) = uVar4;
  *(int *)(iVar11 + 0x14) = iVar3;
LAB_0c30fff8:
  if (param_1[0x45] != 0) {
    *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + -1;
  }
  return 1;
}


