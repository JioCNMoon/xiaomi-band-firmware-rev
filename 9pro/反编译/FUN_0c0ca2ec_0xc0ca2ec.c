// FUN_0c0ca2ec @ 0xc0ca2ec  (thumb)

int FUN_0c0ca2ec(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  undefined4 uVar11;
  int iStack_30;
  int aiStack_2c [2];
  
  uVar11 = *(undefined4 *)(param_2 + 0x1c);
  *(int *)(param_1 + 0x170) = param_2;
  aiStack_2c[0] = (**(code **)(param_1 + 0x204))(param_1,0x6e616d65,param_2,&iStack_30);
  if (aiStack_2c[0] == 0) {
    iVar10 = *(int *)(param_2 + 8);
    aiStack_2c[0] = FUN_0c0b6de8(param_2,0x2c638f44,param_1 + 0x158);
    if (aiStack_2c[0] == 0) {
      iVar8 = *(int *)(param_1 + 0x15c) * 0xc + iVar10;
      uVar7 = iVar8 + 6;
      uVar5 = iStack_30 + iVar10;
      if (uVar5 < uVar7) {
        aiStack_2c[0] = 0x91;
      }
      else {
        if (*(short *)(param_1 + 0x158) == 1) {
          aiStack_2c[0] = FUN_0c0b61a8(param_2,uVar7);
          if (aiStack_2c[0] != 0) {
            return aiStack_2c[0];
          }
          iVar1 = FUN_0c0b62d2(param_2,aiStack_2c);
          *(int *)(param_1 + 0x168) = iVar1;
          if (aiStack_2c[0] != 0) {
            return aiStack_2c[0];
          }
          uVar2 = FUN_0c0b6396(uVar11,0xc,0,iVar1,0,aiStack_2c);
          *(undefined4 *)(param_1 + 0x16c) = uVar2;
          if (aiStack_2c[0] != 0) {
            return aiStack_2c[0];
          }
          iVar3 = FUN_0c0b6cf8(param_2,*(int *)(param_1 + 0x168) << 2);
          if (iVar3 != 0) {
            return iVar3;
          }
          puVar4 = *(ushort **)(param_1 + 0x16c);
          uVar7 = iVar8 + 8 + iVar1 * 4;
          aiStack_2c[0] = 0;
          if (puVar4 != (ushort *)0x0) {
            puVar9 = puVar4 + *(int *)(param_1 + 0x168) * 6;
            for (; puVar4 < puVar9; puVar4 = puVar4 + 6) {
              aiStack_2c[0] = FUN_0c0b6de8(param_2,0x2c638e84);
              uVar6 = *(int *)(param_1 + 0x160) + iVar10 + *(int *)(puVar4 + 2);
              *(uint *)(puVar4 + 2) = uVar6;
              if ((uVar6 < uVar7) || (uVar5 < uVar6 + *puVar4)) {
                *puVar4 = 0;
              }
            }
          }
          FUN_0c0b6dca(param_2);
          aiStack_2c[0] = FUN_0c0b61a8(param_2,iVar10 + 6);
        }
        uVar2 = FUN_0c0b6396(uVar11,0x14,0,*(undefined4 *)(param_1 + 0x15c),0,aiStack_2c);
        *(undefined4 *)(param_1 + 0x164) = uVar2;
        if ((aiStack_2c[0] == 0) &&
           (aiStack_2c[0] = FUN_0c0b6cf8(param_2,*(int *)(param_1 + 0x15c) * 0xc),
           aiStack_2c[0] == 0)) {
          iVar8 = *(int *)(param_1 + 0x164);
          for (iVar1 = *(int *)(param_1 + 0x15c); iVar1 != 0; iVar1 = iVar1 + -1) {
            aiStack_2c[0] = FUN_0c0b6de8(param_2,0x2c638f28);
            if ((aiStack_2c[0] == 0) && (*(ushort *)(iVar8 + 8) != 0)) {
              uVar6 = *(int *)(param_1 + 0x160) + iVar10 + *(int *)(iVar8 + 0xc);
              *(uint *)(iVar8 + 0xc) = uVar6;
              if (((uVar7 <= uVar6) && (*(ushort *)(iVar8 + 8) + uVar6 <= uVar5)) &&
                 (((*(short *)(param_1 + 0x158) != 1 || (-1 < *(short *)(iVar8 + 4))) ||
                  ((*(ushort *)(iVar8 + 4) - 0x8000 < *(uint *)(param_1 + 0x168) &&
                   (*(short *)((uint)*(ushort *)(iVar8 + 4) * 0xc + *(int *)(param_1 + 0x16c) +
                              -0x60000) != 0)))))) {
                iVar8 = iVar8 + 0x14;
              }
            }
          }
          iVar10 = (iVar8 - *(int *)(param_1 + 0x164) >> 2) * -0x33333333;
          uVar11 = FUN_0c0b6396(uVar11,0x14,*(undefined4 *)(param_1 + 0x15c),iVar10,
                                *(int *)(param_1 + 0x164),aiStack_2c);
          *(int *)(param_1 + 0x15c) = iVar10;
          *(undefined4 *)(param_1 + 0x164) = uVar11;
          FUN_0c0b6dca(param_2);
          *(short *)(param_1 + 0x154) = (short)*(undefined4 *)(param_1 + 0x15c);
        }
      }
    }
  }
  return aiStack_2c[0];
}


