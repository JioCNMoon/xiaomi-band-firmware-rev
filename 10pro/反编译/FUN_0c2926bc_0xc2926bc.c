// FUN_0c2926bc @ 0xc2926bc  (thumb)

int FUN_0c2926bc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  undefined4 uVar10;
  ushort *puVar11;
  int *piStack_38;
  int iStack_30;
  int aiStack_2c [2];
  
  uVar10 = *(undefined4 *)(param_2 + 0x1c);
  *(int *)(param_1 + 0x170) = param_2;
  iStack_30 = (**(code **)(param_1 + 0x204))(param_1,0x6e616d65,param_2,aiStack_2c);
  if (iStack_30 == 0) {
    iVar1 = FUN_0c280898(param_2);
    iStack_30 = FUN_0c280c50(param_2,0x2ccfb94c,param_1 + 0x158);
    if (iStack_30 == 0) {
      iVar4 = *(int *)(param_1 + 0x15c);
      iVar6 = iVar1 + iVar4 * 0xc;
      uVar3 = iVar1 + aiStack_2c[0];
      uVar7 = iVar6 + 6;
      if (uVar3 < uVar7) {
        return 0x91;
      }
      if (*(short *)(param_1 + 0x158) == 1) {
        iStack_30 = FUN_0c280844(param_2,uVar7);
        if (iStack_30 != 0) {
          return iStack_30;
        }
        iVar4 = FUN_0c280bb4(param_2,&iStack_30);
        *(int *)(param_1 + 0x168) = iVar4;
        if (iStack_30 != 0) {
          return iStack_30;
        }
        uVar2 = FUN_0c280dfc(uVar10,0xc,0,iVar4,0,&iStack_30);
        *(undefined4 *)(param_1 + 0x16c) = uVar2;
        if (iStack_30 != 0) {
          return iStack_30;
        }
        iVar8 = FUN_0c280a1c(param_2,*(int *)(param_1 + 0x168) << 2);
        if (iVar8 != 0) {
          return iVar8;
        }
        uVar7 = iVar6 + 8 + iVar4 * 4;
        puVar9 = *(ushort **)(param_1 + 0x16c);
        iStack_30 = 0;
        if ((puVar9 != (ushort *)0x0) &&
           (puVar11 = puVar9 + *(int *)(param_1 + 0x168) * 6, puVar9 < puVar11)) {
          iStack_30 = 0;
          do {
            iStack_30 = FUN_0c280c50(param_2,0x2ccfb940,puVar9);
            uVar5 = *(int *)(param_1 + 0x160) + iVar1 + *(int *)(puVar9 + 2);
            *(uint *)(puVar9 + 2) = uVar5;
            if ((uVar5 < uVar7) || (uVar3 < uVar5 + *puVar9)) {
              *puVar9 = 0;
            }
            puVar9 = puVar9 + 6;
          } while (puVar9 < puVar11);
        }
        FUN_0c280ad4(param_2);
        iStack_30 = FUN_0c280844(param_2,iVar1 + 6);
        iVar4 = *(int *)(param_1 + 0x15c);
      }
      piStack_38 = &iStack_30;
      uVar2 = FUN_0c280dfc(uVar10,0x14,0,iVar4,0,&iStack_30);
      *(undefined4 *)(param_1 + 0x164) = uVar2;
      if ((iStack_30 == 0) &&
         (iStack_30 = FUN_0c280a1c(param_2,*(int *)(param_1 + 0x15c) * 0xc), iStack_30 == 0)) {
        iVar6 = *(int *)(param_1 + 0x15c);
        iVar4 = *(int *)(param_1 + 0x164);
        if (iVar6 == 0) {
          iVar1 = 0;
          uVar2 = 0;
        }
        else {
          iStack_30 = 0;
          iVar8 = iVar4;
          do {
            iStack_30 = FUN_0c280c50(param_2,0x2ccfb924,iVar8);
            if ((iStack_30 == 0) && (*(ushort *)(iVar8 + 8) != 0)) {
              uVar5 = *(int *)(param_1 + 0x160) + iVar1 + *(int *)(iVar8 + 0xc);
              *(uint *)(iVar8 + 0xc) = uVar5;
              if (((uVar7 <= uVar5) && (*(ushort *)(iVar8 + 8) + uVar5 <= uVar3)) &&
                 (((*(short *)(param_1 + 0x158) != 1 || (-1 < *(short *)(iVar8 + 4))) ||
                  ((*(ushort *)(iVar8 + 4) - 0x8000 < *(uint *)(param_1 + 0x168) &&
                   (*(short *)(*(int *)(param_1 + 0x16c) + (uint)*(ushort *)(iVar8 + 4) * 0xc +
                              -0x60000) != 0)))))) {
                iVar8 = iVar8 + 0x14;
              }
            }
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          iVar4 = *(int *)(param_1 + 0x164);
          iVar1 = (iVar8 - iVar4 >> 2) * -0x33333333;
          uVar2 = *(undefined4 *)(param_1 + 0x15c);
        }
        uVar10 = FUN_0c280dfc(uVar10,0x14,uVar2,iVar1,iVar4,piStack_38);
        *(int *)(param_1 + 0x15c) = iVar1;
        *(undefined4 *)(param_1 + 0x164) = uVar10;
        FUN_0c280ad4(param_2);
        *(short *)(param_1 + 0x154) = (short)*(undefined4 *)(param_1 + 0x15c);
      }
    }
  }
  return iStack_30;
}


