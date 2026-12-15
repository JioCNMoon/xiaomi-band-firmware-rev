// FUN_0c30b8f8 @ 0xc30b8f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c30b8f8(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  int *piStack_34;
  int iStack_2c;
  
  iVar10 = param_1[0x6a];
  if (param_2 != 0) {
    if (param_2 != 2) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
                    /* WARNING: Could not recover jumptable at 0x0c30b92a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_1)();
      return;
    }
    *(undefined4 *)(iVar10 + 4) = 0xc30b8d9;
    return;
  }
  if (*(int *)(param_1[0x71] + 8) == 0) {
    *(undefined4 *)(iVar10 + 4) = _FUN_0c30bb94;
  }
  else {
    *(undefined4 *)(iVar10 + 4) = 0xc30b649;
    iVar1 = param_1[0x6a];
    iVar7 = param_1[0x4f];
    iVar12 = param_1[0x36];
    if (0 < param_1[9]) {
      iVar5 = iVar7 + 2;
      piStack_34 = (int *)(iVar1 + 4);
      iStack_2c = 0;
      do {
        uVar17 = (*(int *)(iVar12 + 0x24) * *(int *)(iVar12 + 0xc)) / iVar7;
        puVar6 = *(undefined4 **)(*(int *)(iVar1 + 0x38) + iStack_2c * 4);
        puVar2 = *(undefined4 **)(*(int *)(iVar1 + 0x3c) + iStack_2c * 4);
        piStack_34 = piStack_34 + 1;
        puVar8 = (undefined4 *)*piStack_34;
        uVar18 = iVar5 * uVar17;
        if (0 < (int)uVar18) {
          if (((uVar18 - 1 < 6) || (puVar6 == puVar2 + 1 || puVar6 == puVar8 + 1)) ||
             (puVar2 == puVar8 + 1)) {
            puVar3 = puVar8 + -1;
            puVar11 = puVar2 + -1;
            puVar13 = puVar6 + -1;
            puVar19 = puVar3 + uVar18;
            do {
              puVar3 = puVar3 + 1;
              uVar9 = *puVar3;
              puVar11 = puVar11 + 1;
              *puVar11 = uVar9;
              puVar13 = puVar13 + 1;
              *puVar13 = uVar9;
            } while (puVar3 != puVar19);
          }
          else {
            puVar3 = puVar8;
            puVar11 = puVar6;
            puVar13 = puVar2;
            do {
              uVar9 = *puVar3;
              uVar16 = puVar3[1];
              puVar3 = puVar3 + 2;
              *puVar13 = uVar9;
              puVar13[1] = uVar16;
              *puVar11 = uVar9;
              puVar11[1] = uVar16;
              puVar13 = puVar13 + 2;
              puVar11 = puVar11 + 2;
            } while (puVar3 != puVar8 + (uVar18 & 0xfffffffe));
            uVar4 = uVar18 & 0xfffffffe;
            if ((uVar18 & 1) != 0) {
              uVar9 = puVar8[uVar4];
              puVar2[uVar4] = uVar9;
              puVar6[uVar4] = uVar9;
            }
          }
        }
        if (0 < (int)uVar17) {
          iVar14 = uVar18 + uVar17 * -4;
          iVar7 = uVar18 + uVar17 * -2;
          if (uVar17 * 2 - 1 < 6) {
LAB_0c30bb4c:
            puVar11 = puVar2 + iVar14 + 0x3fffffff;
            puVar3 = puVar8 + iVar7 + 0x3fffffff;
            puVar2 = puVar2 + iVar7 + 0x3fffffff;
            puVar13 = puVar8 + iVar14;
            do {
              puVar3 = puVar3 + 1;
              puVar11 = puVar11 + 1;
              *puVar11 = *puVar3;
              puVar19 = puVar13 + 1;
              puVar2 = puVar2 + 1;
              *puVar2 = *puVar13;
              puVar13 = puVar19;
            } while (puVar8 + iVar7 != puVar19);
          }
          else {
            iVar15 = iVar7 * 4;
            puVar11 = puVar2 + iVar7;
            puVar13 = puVar2 + iVar14;
            puVar3 = puVar8 + iVar14;
            if ((puVar8 + iVar7 + 1 == puVar13 ||
                 (iVar15 + (iVar14 + 1) * -4 == 0 ||
                 (puVar11 == puVar8 + iVar14 + 1 || puVar8 + iVar7 + 1 == puVar11))) ||
               (puVar13 < puVar8 + iVar14 + 2 && puVar3 < puVar2 + iVar14 + 2)) goto LAB_0c30bb4c;
            iVar7 = 0;
            do {
              uVar9 = *(undefined4 *)((int)puVar8 + iVar7 + iVar15 + 4);
              *(undefined4 *)((int)puVar13 + iVar7) = *(undefined4 *)((int)puVar8 + iVar7 + iVar15);
              *(undefined4 *)((int)puVar13 + iVar7 + 4) = uVar9;
              uVar9 = *(undefined4 *)((int)puVar3 + iVar7 + 4);
              *(undefined4 *)((int)puVar11 + iVar7) = *(undefined4 *)((int)puVar3 + iVar7);
              iVar14 = iVar7 + 8;
              *(undefined4 *)((int)puVar11 + iVar7 + 4) = uVar9;
              iVar7 = iVar14;
            } while (iVar14 != uVar17 * 8);
          }
          if (uVar17 - 1 < 6) {
            puVar2 = (undefined4 *)(~(uVar17 << 2 ^ 3) + (int)puVar6);
            do {
              puVar2 = puVar2 + 1;
              *puVar2 = *puVar6;
            } while (puVar2 != puVar6 + -1);
          }
          else {
            puVar8 = puVar6 + -uVar17;
            uVar9 = *puVar6;
            puVar2 = puVar8 + (uVar17 & 0xfffffffe);
            do {
              *puVar8 = uVar9;
              puVar8[1] = uVar9;
              puVar8 = puVar8 + 2;
            } while (puVar2 != puVar8);
            if ((uVar17 & 1) != 0) {
              puVar6[(uVar17 & 0xfffffffe) - uVar17] = *puVar6;
            }
          }
        }
        iStack_2c = iStack_2c + 1;
        iVar12 = iVar12 + 0x54;
        if (param_1[9] <= iStack_2c) break;
        iVar7 = param_1[0x4f];
      } while( true );
    }
    *(undefined4 *)(iVar10 + 0x40) = 0;
    *(undefined4 *)(iVar10 + 0x44) = 0;
    *(undefined4 *)(iVar10 + 0x4c) = 0;
  }
  *(undefined4 *)(iVar10 + 0x30) = 0;
  *(undefined4 *)(iVar10 + 0x34) = 0;
  return;
}


