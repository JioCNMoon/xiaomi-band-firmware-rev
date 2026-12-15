// sensor_orientation_2 @ 0xc30fc80  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 sensor_orientation_2(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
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
  
  iVar10 = param_1[0x6f];
  iVar15 = param_1[0x65];
  uVar8 = param_1[0x67];
  piStack_12c = param_1;
  if (param_1[0x45] == 0) {
    if (*(int *)(iVar10 + 8) != 0) {
      return 1;
    }
LAB_0c30fcbe:
    puVar6 = (undefined4 *)param_1[6];
    uStack_138 = puVar6[1];
    uStack_13c = *puVar6;
    iVar2 = *(int *)(iVar10 + 0x14);
    uStack_144 = 1 << (uVar8 & 0xff);
    uStack_14c = -1 << (uVar8 & 0xff);
    iVar12 = *param_2;
    uVar8 = *(uint *)(iVar10 + 0xc);
    uVar3 = *(uint *)(iVar10 + 0x10);
    iVar16 = *(int *)(iVar10 + 0x3c);
    iVar9 = param_1[100];
    if (iVar2 == 0) goto LAB_0c30fe2a;
    iStack_154 = 0;
LAB_0c30fd08:
    puStack_158 = &uStack_13c;
    if (iVar9 <= iVar15) {
      piVar13 = (int *)((iVar9 + 0x3fffffff) * 4 + 0x2cd9e1b8);
      do {
        piVar13 = piVar13 + 1;
        psVar11 = (short *)(iVar12 + *piVar13 * 2);
        if (*(short *)(iVar12 + *piVar13 * 2) != 0) {
          if (((int)uVar3 < 1) &&
             (iVar16 = FUN_0c30a444(puStack_158,uVar8,uVar3,1), uVar8 = uStack_134,
             uVar3 = uStack_130, iVar16 == 0)) {
LAB_0c31000a:
            if (0 < iStack_154) {
              piVar13 = aiStack_128 + iStack_154;
              do {
                piVar13 = piVar13 + -1;
                *(undefined2 *)(iVar12 + *piVar13 * 2) = 0;
              } while (piVar13 != aiStack_128);
            }
            return 0;
          }
          uVar3 = uVar3 - 1;
          if ((int)((uVar8 >> (uVar3 & 0xff)) << 0x1f) < 0) {
            sVar1 = *psVar11;
            if (((int)sVar1 & uStack_144) == 0) {
              if (sVar1 < 0) {
                *psVar11 = sVar1 + (short)uStack_14c;
              }
              else {
                *psVar11 = sVar1 + (short)uStack_144;
              }
            }
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 <= iVar15);
    }
    puVar6 = (undefined4 *)param_1[6];
    iVar2 = iVar2 + -1;
  }
  else {
    if (*(int *)(iVar10 + 0x28) != 0) {
      if (*(int *)(iVar10 + 8) != 0) {
        *(int *)(iVar10 + 0x28) = *(int *)(iVar10 + 0x28) + -1;
        return 1;
      }
      goto LAB_0c30fcbe;
    }
    iVar2 = *(int *)(iVar10 + 0x10);
    if (iVar2 < 0) {
      iVar2 = iVar2 + 7;
    }
    *(int *)(param_1[0x6e] + 0x18) = *(int *)(param_1[0x6e] + 0x18) + (iVar2 >> 3);
    *(undefined4 *)(iVar10 + 0x10) = 0;
    iVar2 = (**(code **)(param_1[0x6e] + 8))();
    if (iVar2 == 0) {
      return 0;
    }
    if ((((0 < param_1[0x52]) && (*(undefined4 *)(iVar10 + 0x18) = 0, 1 < param_1[0x52])) &&
        (*(undefined4 *)(iVar10 + 0x1c) = 0, 2 < param_1[0x52])) &&
       (*(undefined4 *)(iVar10 + 0x20) = 0, 3 < param_1[0x52])) {
      *(undefined4 *)(iVar10 + 0x24) = 0;
    }
    *(undefined4 *)(iVar10 + 0x14) = 0;
    *(int *)(iVar10 + 0x28) = param_1[0x45];
    if (param_1[0x68] == 0) {
      *(undefined4 *)(iVar10 + 8) = 0;
    }
    else if (*(int *)(iVar10 + 8) != 0) goto LAB_0c30fff8;
    puVar6 = (undefined4 *)param_1[6];
    uStack_138 = puVar6[1];
    uStack_13c = *puVar6;
    uStack_144 = 1 << (uVar8 & 0xff);
    uStack_14c = -1 << (uVar8 & 0xff);
    iVar12 = *param_2;
    uVar8 = *(uint *)(iVar10 + 0xc);
    uVar3 = *(uint *)(iVar10 + 0x10);
    iVar16 = *(int *)(iVar10 + 0x3c);
    iVar9 = param_1[100];
LAB_0c30fe2a:
    puStack_158 = &uStack_13c;
    if (iVar15 < iVar9) {
      iVar2 = 0;
    }
    else {
      iStack_154 = 0;
      do {
        uVar4 = uVar3;
        if ((int)uVar3 < 8) {
          iVar2 = FUN_0c30a444(puStack_158,uVar8,uVar3,0);
          if (iVar2 == 0) goto LAB_0c31000a;
          uVar4 = uStack_130;
          uVar8 = uStack_134;
          if (7 < (int)uStack_130) goto LAB_0c30fe48;
          iVar2 = 1;
LAB_0c30ff6a:
          uVar7 = FUN_0c30a508(puStack_158,uVar8,uVar4,iVar16,iVar2);
          if ((int)uVar7 < 0) goto LAB_0c31000a;
          uVar14 = (int)uVar7 >> 4;
          uVar7 = uVar7 & 0xf;
          uVar3 = uStack_130;
          uVar8 = uStack_134;
          if (uVar7 != 0) goto LAB_0c30fe7a;
LAB_0c30ff8a:
          if (uVar14 != 0xf) {
            if (uVar14 == 0) {
              iVar2 = 1;
              goto LAB_0c30fd08;
            }
            if (((int)uVar3 < (int)uVar14) &&
               (iVar2 = FUN_0c30a444(puStack_158,uVar8,uVar3,uVar14), uVar3 = uStack_130,
               uVar8 = uStack_134, iVar2 == 0)) goto LAB_0c31000a;
            uVar3 = uVar3 - uVar14;
            iVar2 = 1 << (uVar14 & 0xff);
            iVar2 = (uVar8 >> (uVar3 & 0xff) & iVar2 - 1U) + iVar2;
            if (iVar2 != 0) goto LAB_0c30fd08;
            break;
          }
        }
        else {
LAB_0c30fe48:
          uVar7 = *(uint *)(iVar16 + (uVar8 >> (uVar4 - 8 & 0xff) & 0xff) * 4 + 0x94);
          iVar2 = (int)uVar7 >> 8;
          if (0x8ff < (int)uVar7) goto LAB_0c30ff6a;
          uVar14 = (int)(uVar7 & 0xff) >> 4;
          uVar7 = uVar7 & 0xf;
          uVar3 = uVar4 - iVar2;
          if (uVar7 == 0) goto LAB_0c30ff8a;
LAB_0c30fe7a:
          if (uVar7 != 1) {
            *(undefined4 *)(*param_1 + 0x14) = 0x76;
            (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          }
          if (((int)uVar3 < 1) &&
             (iVar2 = FUN_0c30a444(puStack_158,uVar8,uVar3,1), uVar3 = uStack_130,
             uVar8 = uStack_134, iVar2 == 0)) goto LAB_0c31000a;
          uVar3 = uVar3 - 1;
          uVar7 = uStack_14c;
          if ((uVar8 >> (uVar3 & 0xff) & 1) != 0) {
            uVar7 = uStack_144;
          }
        }
        piVar13 = (int *)((iVar9 + 0x3fffffff) * 4 + 0x2cd9e1b8);
        do {
          piVar13 = piVar13 + 1;
          psVar11 = (short *)(iVar12 + *piVar13 * 2);
          if (*(short *)(iVar12 + *piVar13 * 2) == 0) {
            uVar14 = uVar14 - 1;
            if ((int)uVar14 < 0) break;
          }
          else {
            if (((int)uVar3 < 1) &&
               (iVar2 = FUN_0c30a444(puStack_158,uVar8,uVar3,1), uVar8 = uStack_134,
               uVar3 = uStack_130, iVar2 == 0)) goto LAB_0c31000a;
            uVar3 = uVar3 - 1;
            if ((int)((uVar8 >> (uVar3 & 0xff)) << 0x1f) < 0) {
              sVar1 = *psVar11;
              if (((int)sVar1 & uStack_144) == 0) {
                if (sVar1 < 0) {
                  sVar5 = (short)uStack_14c;
                }
                else {
                  sVar5 = (short)uStack_144;
                }
                *psVar11 = sVar1 + sVar5;
              }
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 <= iVar15);
        if (uVar7 != 0) {
          iVar2 = *(int *)(iVar9 * 4 + 0x2cd9e1b8);
          *(short *)(iVar12 + iVar2 * 2) = (short)uVar7;
          aiStack_128[iStack_154] = iVar2;
          iStack_154 = iStack_154 + 1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 <= iVar15);
      iVar2 = 0;
      puVar6 = (undefined4 *)param_1[6];
    }
  }
  *puVar6 = uStack_13c;
  *(undefined4 *)(param_1[6] + 4) = uStack_138;
  *(uint *)(iVar10 + 0xc) = uVar8;
  *(uint *)(iVar10 + 0x10) = uVar3;
  *(int *)(iVar10 + 0x14) = iVar2;
LAB_0c30fff8:
  if (param_1[0x45] != 0) {
    *(int *)(iVar10 + 0x28) = *(int *)(iVar10 + 0x28) + -1;
  }
  return 1;
}


