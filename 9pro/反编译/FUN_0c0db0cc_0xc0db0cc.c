// FUN_0c0db0cc @ 0xc0db0cc  (thumb)

undefined4 FUN_0c0db0cc(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  int iStack_148;
  int iStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  uint uStack_134;
  uint uStack_130;
  int *piStack_12c;
  int aiStack_128 [65];
  
  iVar7 = param_1[0x65];
  iVar14 = param_1[0x6f];
  uVar11 = param_1[0x67];
  if (((param_1[0x45] != 0) && (*(int *)(iVar14 + 0x28) == 0)) &&
     (iVar10 = FUN_0c0d4fe4(), iVar10 == 0)) {
    return 0;
  }
  if (*(int *)(iVar14 + 8) == 0) {
    uVar8 = 1 << (uVar11 & 0xff);
    uVar9 = -1 << (uVar11 & 0xff);
    uStack_13c = *(undefined4 *)param_1[6];
    uStack_138 = ((undefined4 *)param_1[6])[1];
    iStack_144 = *(int *)(iVar14 + 0x14);
    iVar16 = *param_2;
    iVar10 = *(int *)(iVar14 + 0x3c);
    iVar13 = param_1[100];
    uVar12 = *(uint *)(iVar14 + 0xc);
    uVar11 = *(uint *)(iVar14 + 0x10);
    sVar5 = (short)uVar9;
    iStack_148 = 0;
    piStack_12c = param_1;
    if (iStack_144 == 0) {
      for (; iStack_144 = 0, iVar13 <= iVar7; iVar13 = iVar13 + 1) {
        if ((int)uVar11 < 8) {
          iVar2 = FUN_0c0dab54(&uStack_13c,uVar12,uVar11,0);
          if (iVar2 == 0) goto LAB_0c0db1f4;
          uVar11 = uStack_130;
          uVar12 = uStack_134;
          if (7 < (int)uStack_130) goto LAB_0c0db196;
          iVar2 = 1;
LAB_0c0db20c:
          uVar3 = FUN_0c0dacc8(&uStack_13c,uVar12,uVar11,iVar10,iVar2);
          uVar11 = uStack_130;
          uVar12 = uStack_134;
          if ((int)uVar3 < 0) goto LAB_0c0db1f4;
        }
        else {
LAB_0c0db196:
          uVar3 = *(uint *)(iVar10 + (uVar12 >> (uVar11 - 8 & 0xff) & 0xff) * 4 + 0x94);
          iVar2 = (int)uVar3 >> 8;
          if (0x8ff < (int)uVar3) goto LAB_0c0db20c;
          uVar3 = uVar3 & 0xff;
          uVar11 = uVar11 - iVar2;
        }
        uVar15 = (int)uVar3 >> 4;
        if ((uVar3 & 0xf) == 0) {
          uVar3 = 0;
          if (uVar15 != 0xf) {
            iStack_144 = 1 << (uVar15 & 0xff);
            if (uVar15 != 0) {
              if (((int)uVar11 < (int)uVar15) &&
                 (iVar10 = FUN_0c0dab54(&uStack_13c,uVar12,uVar11,uVar15), uVar11 = uStack_130,
                 uVar12 = uStack_134, iVar10 == 0)) goto LAB_0c0db1f4;
              uVar11 = uVar11 - uVar15;
              iStack_144 = iStack_144 + (uVar12 >> (uVar11 & 0xff) & iStack_144 - 1U);
            }
            if (iStack_144 != 0) goto LAB_0c0db2e4;
            break;
          }
        }
        else {
          if ((uVar3 & 0xf) != 1) {
            *(undefined4 *)(*param_1 + 0x14) = 0x76;
            (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          }
          if (((int)uVar11 < 1) &&
             (iVar2 = FUN_0c0dab54(&uStack_13c,uVar12,uVar11,1), uVar11 = uStack_130,
             uVar12 = uStack_134, iVar2 == 0)) goto LAB_0c0db1f4;
          uVar11 = uVar11 - 1;
          uVar3 = uVar9;
          if ((uVar12 >> (uVar11 & 0xff) & 1) != 0) {
            uVar3 = uVar8;
          }
        }
        do {
          iVar2 = *(int *)(iVar13 * 4 + 0x2c63c598);
          if (*(short *)(iVar16 + iVar2 * 2) == 0) {
            bVar17 = uVar15 == 0;
            uVar15 = uVar15 - 1;
            if (bVar17) break;
          }
          else {
            if (((int)uVar11 < 1) &&
               (iVar4 = FUN_0c0dab54(&uStack_13c,uVar12,uVar11,1), uVar11 = uStack_130,
               uVar12 = uStack_134, iVar4 == 0)) goto LAB_0c0db1f4;
            uVar11 = uVar11 - 1;
            if ((int)((uVar12 >> (uVar11 & 0xff)) << 0x1f) < 0) {
              sVar1 = *(short *)(iVar16 + iVar2 * 2);
              if (((int)sVar1 & uVar8) == 0) {
                sVar6 = (short)uVar8;
                if (sVar1 < 0) {
                  sVar6 = sVar5;
                }
                *(short *)(iVar16 + iVar2 * 2) = sVar1 + sVar6;
              }
            }
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 <= iVar7);
        if (uVar3 != 0) {
          iVar2 = *(int *)(iVar13 * 4 + 0x2c63c598);
          *(short *)(iVar16 + iVar2 * 2) = (short)uVar3;
          aiStack_128[iStack_148] = iVar2;
          iStack_148 = iStack_148 + 1;
        }
      }
    }
    else {
LAB_0c0db2e4:
      for (; iVar13 <= iVar7; iVar13 = iVar13 + 1) {
        iVar10 = *(int *)(iVar13 * 4 + 0x2c63c598);
        if (*(short *)(iVar16 + iVar10 * 2) != 0) {
          if (((int)uVar11 < 1) &&
             (iVar2 = FUN_0c0dab54(&uStack_13c,uVar12,uVar11,1), uVar11 = uStack_130,
             uVar12 = uStack_134, iVar2 == 0)) {
LAB_0c0db1f4:
            while (iStack_148 != 0) {
              iStack_148 = iStack_148 + -1;
              *(undefined2 *)(iVar16 + aiStack_128[iStack_148] * 2) = 0;
            }
            return 0;
          }
          uVar11 = uVar11 - 1;
          if ((int)((uVar12 >> (uVar11 & 0xff)) << 0x1f) < 0) {
            sVar1 = *(short *)(iVar16 + iVar10 * 2);
            if (((int)sVar1 & uVar8) == 0) {
              sVar6 = (short)uVar8;
              if (sVar1 < 0) {
                sVar6 = sVar5;
              }
              *(short *)(iVar16 + iVar10 * 2) = sVar1 + sVar6;
            }
          }
        }
      }
      iStack_144 = iStack_144 + -1;
    }
    *(undefined4 *)param_1[6] = uStack_13c;
    *(undefined4 *)(param_1[6] + 4) = uStack_138;
    *(uint *)(iVar14 + 0xc) = uVar12;
    *(uint *)(iVar14 + 0x10) = uVar11;
    *(int *)(iVar14 + 0x14) = iStack_144;
  }
  if (param_1[0x45] != 0) {
    *(int *)(iVar14 + 0x28) = *(int *)(iVar14 + 0x28) + -1;
  }
  return 1;
}


