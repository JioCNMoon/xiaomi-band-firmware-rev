// FUN_0c897228 @ 0xc897228  (thumb)

int FUN_0c897228(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 unaff_r4;
  uint uVar9;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar10;
  undefined4 unaff_r7;
  bool bVar11;
  uint uVar12;
  
  uVar2 = func_0x0c5971f8();
  iVar3 = func_0x0c597408(param_1);
  iVar7 = *(int *)(iVar3 + 0xb0);
  if ((iVar7 != 0) && (*(int *)(iVar7 + 0xe4) != 0)) {
    if (*(char *)(iVar7 + 0x140) == '\0') {
      iVar7 = func_0x0c597298(uVar2);
      uVar4 = *(uint *)(iVar3 + 0x90);
      if (0 < (int)uVar4) {
        piVar8 = (int *)(*(int *)(*(int *)(iVar3 + 0xb0) + 0xe4) + -4);
        uVar9 = 0;
        do {
          piVar8 = piVar8 + 1;
          if (*piVar8 == iVar7) {
            if (*(uint *)(*(int *)(iVar3 + 0xb0) + 0x54) <= uVar9) {
              iVar3 = FUN_0ca4ef40(4,0,0x2ccc2574,0x2ccbe4d8,0x2cdfa85c,uVar9);
              return iVar3;
            }
            uVar2 = *(undefined4 *)(iVar3 + 0x84);
            uVar12 = uVar9;
            FUN_0ca4ef40(6,0,0x2ccc25a8,0x2ccbe4d8,0x2cdfa85c,uVar9,uVar2,uVar4);
            iVar7 = *(int *)(iVar3 + 0xb0);
            if ((((iVar7 != 0) && (*(int *)(iVar7 + 0xe4) != 0)) &&
                ((int)uVar9 < *(int *)(iVar3 + 0x90))) && (*(int *)(iVar3 + 0x90) != 1)) {
              uVar10 = *(undefined4 *)(iVar3 + 0x84);
              if (*(code **)(iVar7 + 0xcc) != (code *)0x0) {
                (**(code **)(iVar7 + 0xcc))(iVar3,uVar9);
              }
              *(undefined4 *)(iVar3 + 0x84) = uVar10;
              iVar7 = *(int *)(iVar3 + 0x90);
              if (iVar7 < 2) {
                FUN_0ca4ef40(3,0,0x2ccc2490,0x2ccbe4d8,0x2cdfa840,uVar12,uVar2,uVar4,unaff_r4,
                             unaff_r5,unaff_r6,unaff_r7);
                return 0;
              }
              iVar5 = *(int *)(*(int *)(iVar3 + 0xb0) + 0xe4);
              if (*(int *)(iVar5 + uVar9 * 4) != 0) {
                func_0x0c597748();
                iVar7 = *(int *)(iVar3 + 0x90);
                iVar5 = *(int *)(*(int *)(iVar3 + 0xb0) + 0xe4);
              }
              if ((int)uVar9 < iVar7 + -1) {
                iVar6 = uVar9 + 1;
                *(undefined4 *)(iVar5 + uVar9 * 4) = *(undefined4 *)(iVar5 + uVar9 * 4 + 4);
                iVar7 = *(int *)(iVar3 + 0x90);
                if (iVar6 < iVar7 + -1) {
                  iVar5 = uVar9 * 4 + 8;
                  do {
                    iVar7 = *(int *)(*(int *)(iVar3 + 0xb0) + 0xe4);
                    puVar1 = (undefined4 *)(iVar7 + iVar5);
                    iVar5 = iVar5 + 4;
                    *(undefined4 *)(iVar7 + iVar6 * 4) = *puVar1;
                    iVar7 = *(int *)(iVar3 + 0x90);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < iVar7 + -1);
                }
                iVar5 = *(int *)(*(int *)(iVar3 + 0xb0) + 0xe4);
              }
              *(undefined4 *)(iVar5 + (iVar7 + 0x3fffffff) * 4) = 0;
              if ((((int)uVar9 < 0) || (*(int *)(iVar3 + 0x90) <= (int)uVar9)) ||
                 (-1 < (int)((uint)*(byte *)(iVar3 + 0xad) << 0x1f))) {
                func_0x0c596c78(3,0x2ccc21c8,0x202,0x2cdfac04,0x2ccc2480);
              }
              else {
                FUN_0c896a2c(iVar3,uVar9);
              }
              uVar4 = *(uint *)(*(int *)(iVar3 + 0xb0) + 0x54);
              bVar11 = uVar9 < uVar4;
              if (bVar11) {
                uVar4 = uVar4 - 1;
              }
              if (bVar11) {
                *(uint *)(*(int *)(iVar3 + 0xb0) + 0x54) = uVar4;
              }
              FUN_0c8921a0(iVar3,*(undefined4 *)(iVar3 + 0x84),1);
              iVar7 = *(int *)(iVar3 + 0xb0);
              if (*(code **)(iVar7 + 0xd4) != (code *)0x0) {
                (**(code **)(iVar7 + 0xd4))(iVar3,*(undefined4 *)(iVar3 + 0x84));
                iVar7 = *(int *)(iVar3 + 0xb0);
              }
              FUN_0ca4ef40(6,0,0x2ccc24d0,0x2ccbe4d8,0x2cdfa840,*(undefined4 *)(iVar3 + 0x90),
                           *(undefined4 *)(iVar3 + 0x84),*(undefined4 *)(iVar7 + 0x54));
              return 1;
            }
            iVar3 = FUN_0ca4ef40(3,0,0x2ccc25e0,0x2ccbe4d8,0x2cdfa85c,uVar9,uVar2,uVar4);
            return iVar3;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 != uVar4);
      }
      iVar3 = FUN_0ca4ef40(4,0,0x2ccc2540,0x2ccbe4d8,0x2cdfa85c);
    }
    else {
      iVar3 = FUN_0ca4ef40(6,0,0x2ccc2514,0x2ccbe4d8,0x2cdfa85c,*(char *)(iVar7 + 0x140));
    }
  }
  return iVar3;
}


