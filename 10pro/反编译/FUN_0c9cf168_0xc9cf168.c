// FUN_0c9cf168 @ 0xc9cf168  (thumb)

void FUN_0c9cf168(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  
  iVar4 = *(int *)(param_1 + 0x48);
  uVar10 = (uint)*(ushort *)(iVar4 + 0x50);
  if (uVar10 != 0) {
    uVar13 = 0;
    do {
      iVar5 = *(int *)(iVar4 + 0x60) + uVar13 * 0x10;
      iVar2 = *(int *)(iVar5 + 8);
      if (iVar2 != 0) {
        iVar7 = 0;
        uVar12 = *(undefined4 *)(param_1 + 0x3c);
        uVar11 = *(undefined4 *)(param_1 + 0x34);
        puVar9 = (undefined4 *)(*(int *)(param_1 + 0x54) + uVar13 * 8);
        puVar8 = (undefined4 *)(*(int *)(iVar5 + 0xc) + -4);
        do {
          puVar8 = puVar8 + 1;
          iVar5 = FUN_0c9d54c4(uVar12,uVar11,*puVar8);
          if (iVar5 == 0) {
            FUN_0c130d20(4,0x2ccb3134,0x2cb8991c,0x2cdbe048,*puVar8);
          }
          else {
            uVar14 = (uint)*(byte *)(iVar5 + 8);
            if (uVar14 < 2) {
              uVar14 = 0;
            }
            else {
              sVar1 = *(short *)(iVar5 + 10);
              uVar3 = *(uint *)(puVar9[1] + iVar7 * 4);
              uVar6 = uVar3 | (int)uVar3 >> 0x1f;
              if (sVar1 == 1) {
                if ((int)uVar3 < 1) {
                  uVar6 = uVar14;
                }
                uVar6 = uVar6 - 1;
              }
              else if (sVar1 == 2) {
                uVar6 = FUN_0c12c0e0();
              }
              else if (sVar1 == 0) {
                uVar6 = uVar6 + 1;
              }
              uVar14 = uVar6 - uVar14 * ((int)uVar6 / (int)uVar14) & 0xffff;
            }
            FUN_0c9c6ad4(*puVar9,*(undefined4 *)(iVar5 + (uVar14 + 4) * 4));
            *(uint *)(puVar9[1] + iVar7 * 4) = uVar14;
            FUN_0c9d54f4(uVar12,uVar11,*puVar8);
          }
          iVar7 = iVar7 + 1;
        } while (iVar2 != iVar7);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != uVar10);
  }
  return;
}


