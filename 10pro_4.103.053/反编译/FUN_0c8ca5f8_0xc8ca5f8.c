// FUN_0c8ca5f8 @ 0xc8ca5f8  (thumb)

void FUN_0c8ca5f8(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  
  if (*(char *)(param_1 + 9) != '\0') {
    iVar2 = *(int *)(param_1 + 0xc);
    iVar11 = *(int *)(iVar2 + 0x48);
    uVar5 = (uint)*(ushort *)(iVar11 + 0x50);
    if (uVar5 != 0) {
      uVar14 = 0;
      do {
        iVar6 = *(int *)(iVar11 + 0x60) + uVar14 * 0x10;
        iVar3 = *(int *)(iVar6 + 8);
        if (iVar3 != 0) {
          iVar8 = 0;
          uVar13 = *(undefined4 *)(iVar2 + 0x3c);
          uVar12 = *(undefined4 *)(iVar2 + 0x34);
          puVar10 = (undefined4 *)(*(int *)(iVar2 + 0x54) + uVar14 * 8);
          puVar9 = (undefined4 *)(*(int *)(iVar6 + 0xc) + -4);
          do {
            puVar9 = puVar9 + 1;
            iVar6 = FUN_0c8d23c8(uVar13,uVar12,*puVar9);
            if (iVar6 == 0) {
              FUN_0ca4ef40(4,0,0x2ccca7a4,0x2cc66bd0,0x2cdfeb70,*puVar9);
            }
            else {
              uVar15 = (uint)*(byte *)(iVar6 + 8);
              if (uVar15 < 2) {
                uVar15 = 0;
              }
              else {
                sVar1 = *(short *)(iVar6 + 10);
                uVar4 = *(uint *)(puVar10[1] + iVar8 * 4);
                uVar7 = uVar4 | (int)uVar4 >> 0x1f;
                if (sVar1 == 1) {
                  if ((int)uVar4 < 1) {
                    uVar7 = uVar15;
                  }
                  uVar7 = uVar7 - 1;
                }
                else if (sVar1 == 2) {
                  uVar7 = FUN_0ca48458();
                }
                else if (sVar1 == 0) {
                  uVar7 = uVar7 + 1;
                }
                uVar15 = uVar7 - uVar15 * ((int)uVar7 / (int)uVar15) & 0xffff;
              }
              FUN_0c8c05d4(*puVar10,*(undefined4 *)(iVar6 + (uVar15 + 4) * 4));
              *(uint *)(puVar10[1] + iVar8 * 4) = uVar15;
              FUN_0c8d2404(uVar13,uVar12,*puVar9);
            }
            iVar8 = iVar8 + 1;
          } while (iVar3 != iVar8);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar5);
    }
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccca7d4,0x2cc66bd0,0x2cdfeb94);
  return;
}


