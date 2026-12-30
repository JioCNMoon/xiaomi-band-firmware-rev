// FUN_0c2ae0c8 @ 0xc2ae0c8  (thumb)

void FUN_0c2ae0c8(int param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  
  iVar12 = *(int *)(param_1 + 0x1a8);
  if (*(int *)(iVar12 + 0x30) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x1ac) + 0xc))
                      (param_1,*(undefined4 *)(iVar12 + (*(int *)(iVar12 + 0x40) + 0xe) * 4));
    if (iVar1 == 0) {
      return;
    }
    *(undefined4 *)(iVar12 + 0x30) = 1;
    *(int *)(iVar12 + 0x4c) = *(int *)(iVar12 + 0x4c) + 1;
  }
  iVar1 = *(int *)(iVar12 + 0x44);
  if (iVar1 == 1) {
    iVar1 = *(int *)(iVar12 + 0x48);
  }
  else {
    if (iVar1 == 2) {
      (**(code **)(*(int *)(param_1 + 0x1b0) + 4))
                (param_1,*(undefined4 *)(iVar12 + (*(int *)(iVar12 + 0x40) + 0xe) * 4),iVar12 + 0x34
                 ,*(undefined4 *)(iVar12 + 0x48),param_2,param_3,param_4);
      if (*(uint *)(iVar12 + 0x34) < *(uint *)(iVar12 + 0x48)) {
        return;
      }
      *(undefined4 *)(iVar12 + 0x44) = 0;
      if (param_4 <= *param_3) {
        return;
      }
    }
    else if (iVar1 != 0) {
      return;
    }
    *(undefined4 *)(iVar12 + 0x34) = 0;
    iVar1 = *(int *)(param_1 + 0x13c) + -1;
    *(int *)(iVar12 + 0x48) = iVar1;
    if (*(int *)(iVar12 + 0x4c) == *(int *)(param_1 + 0x140)) {
      iVar10 = *(int *)(param_1 + 0x1a8);
      iVar17 = *(int *)(param_1 + 0xd8);
      if (0 < *(int *)(param_1 + 0x24)) {
        iVar1 = 0;
        do {
          uVar4 = *(int *)(iVar17 + 0x24) * *(int *)(iVar17 + 0xc);
          iVar19 = (int)uVar4 / *(int *)(param_1 + 0x13c);
          uVar6 = *(uint *)(iVar17 + 0x2c) - uVar4 * (*(uint *)(iVar17 + 0x2c) / uVar4);
          if (uVar6 != 0) {
            uVar4 = uVar6;
          }
          if (iVar1 == 0) {
            *(int *)(iVar10 + 0x48) = (int)(uVar4 - 1) / iVar19 + 1;
          }
          iVar8 = *(int *)(*(int *)(iVar10 + (*(int *)(iVar10 + 0x40) + 0xe) * 4) + iVar1 * 4);
          if (0 < iVar19) {
            iVar20 = uVar4 + 0x3fffffff;
            iVar13 = iVar20 * 4;
            iVar15 = uVar4 + iVar19 * 2;
            iVar2 = uVar4 * 4;
            if ((iVar19 * 2 - 1U < 6) ||
               ((iVar13 + iVar15 * -4 < 0 != SBORROW4(iVar13,iVar15 * 4) && (iVar2 < iVar13 + 4))))
            {
              puVar21 = (undefined4 *)(iVar2 + iVar8);
              do {
                puVar3 = puVar21 + 1;
                *puVar21 = *(undefined4 *)(iVar8 + iVar20 * 4);
                puVar21 = puVar3;
              } while (puVar3 != (undefined4 *)(iVar8 + iVar15 * 4));
            }
            else {
              puVar21 = (undefined4 *)(iVar2 + iVar8);
              uVar7 = *(undefined4 *)(iVar8 + iVar20 * 4);
              puVar3 = puVar21 + iVar19 * 2;
              do {
                *puVar21 = uVar7;
                puVar21[1] = uVar7;
                puVar21 = puVar21 + 2;
              } while (puVar21 != puVar3);
            }
          }
          iVar1 = iVar1 + 1;
          iVar17 = iVar17 + 0x54;
        } while (iVar1 < *(int *)(param_1 + 0x24));
        iVar1 = *(int *)(iVar12 + 0x48);
      }
    }
    *(undefined4 *)(iVar12 + 0x44) = 1;
  }
  (**(code **)(*(int *)(param_1 + 0x1b0) + 4))
            (param_1,*(undefined4 *)(iVar12 + (*(int *)(iVar12 + 0x40) + 0xe) * 4),iVar12 + 0x34,
             iVar1,param_2,param_3,param_4);
  if (*(uint *)(iVar12 + 0x48) <= *(uint *)(iVar12 + 0x34)) {
    if (*(int *)(iVar12 + 0x4c) == 1) {
      iVar17 = *(int *)(param_1 + 0x24);
      iVar10 = *(int *)(param_1 + 0x1a8);
      iVar1 = *(int *)(param_1 + 0x13c);
      iVar19 = *(int *)(param_1 + 0xd8);
      if (0 < iVar17) {
        iVar20 = 0;
        iVar8 = iVar1 + 1;
        while( true ) {
          iVar1 = (*(int *)(iVar19 + 0x24) * *(int *)(iVar19 + 0xc)) / iVar1;
          iVar2 = *(int *)(*(int *)(iVar10 + 0x38) + iVar20 * 4);
          iVar15 = *(int *)(*(int *)(iVar10 + 0x3c) + iVar20 * 4);
          if (0 < iVar1) {
            uVar4 = ~(iVar1 << 2 ^ 3U);
            iVar17 = iVar1 * iVar8;
            iVar13 = iVar17 + 0x3fffffff;
            iVar17 = iVar1 + iVar17 + 0x3fffffff;
            puVar21 = (undefined4 *)(iVar2 + iVar13 * 4);
            puVar18 = (undefined4 *)(iVar2 + iVar17 * 4);
            puVar14 = (undefined4 *)(iVar15 + iVar13 * 4);
            puVar9 = (undefined4 *)(iVar2 + -4);
            puVar11 = (undefined4 *)(iVar15 + iVar17 * 4);
            puVar3 = (undefined4 *)(iVar2 + uVar4);
            puVar5 = (undefined4 *)(uVar4 + iVar15);
            puVar16 = (undefined4 *)(iVar15 + -4);
            do {
              puVar21 = puVar21 + 1;
              puVar3 = puVar3 + 1;
              *puVar3 = *puVar21;
              puVar14 = puVar14 + 1;
              puVar5 = puVar5 + 1;
              *puVar5 = *puVar14;
              puVar9 = puVar9 + 1;
              puVar18 = puVar18 + 1;
              *puVar18 = *puVar9;
              puVar16 = puVar16 + 1;
              puVar11 = puVar11 + 1;
              *puVar11 = *puVar16;
            } while ((undefined4 *)(iVar2 + iVar1 * 4 + -4) != puVar9);
            iVar17 = *(int *)(param_1 + 0x24);
          }
          iVar20 = iVar20 + 1;
          iVar19 = iVar19 + 0x54;
          if (iVar17 <= iVar20) break;
          iVar1 = *(int *)(param_1 + 0x13c);
        }
      }
    }
    *(undefined4 *)(iVar12 + 0x30) = 0;
    *(uint *)(iVar12 + 0x40) = *(uint *)(iVar12 + 0x40) ^ 1;
    *(int *)(iVar12 + 0x34) = *(int *)(param_1 + 0x13c) + 1;
    iVar1 = *(int *)(param_1 + 0x13c);
    *(undefined4 *)(iVar12 + 0x44) = 2;
    *(int *)(iVar12 + 0x48) = iVar1 + 2;
  }
  return;
}


