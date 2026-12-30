// FUN_0c606c80 @ 0xc606c80  (thumb)

void FUN_0c606c80(int *param_1,int param_2)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ushort *puVar13;
  int iVar14;
  
  iVar4 = *param_1;
  uVar11 = (uint)*(ushort *)(iVar4 + 0x18);
  uVar7 = (uint)*(ushort *)(param_1 + 2);
  iVar14 = *(ushort *)((int)param_1 + 10) * uVar11 + *(int *)(iVar4 + 4);
  cVar1 = *(char *)(iVar4 + 0x1b);
  iVar6 = *(ushort *)(param_1 + 3) - uVar7;
  iVar9 = (uint)*(ushort *)((int)param_1 + 0xe) - (uint)*(ushort *)((int)param_1 + 10);
  if (cVar1 == '\x18') {
    if (0 < iVar9) {
      iVar10 = 0;
      iVar3 = 0;
      do {
        if (0 < iVar6) {
          iVar12 = iVar6 + iVar3;
          iVar4 = iVar14 + uVar7 * 3 + 3;
          do {
            iVar5 = param_1[4] + (uint)*(byte *)(param_1[5] + iVar3) * 4;
            *(undefined1 *)(iVar4 + -3) =
                 *(undefined1 *)(param_1[4] + (uint)*(byte *)(param_1[5] + iVar3) * 4);
            iVar3 = iVar3 + 1;
            *(undefined1 *)(iVar4 + -2) = *(undefined1 *)(iVar5 + 1);
            *(undefined1 *)(iVar4 + -1) = *(undefined1 *)(iVar5 + 2);
            iVar4 = iVar4 + 3;
          } while (iVar3 != iVar12);
          iVar4 = *param_1;
          uVar11 = (uint)*(ushort *)(iVar4 + 0x18);
        }
        iVar10 = iVar10 + 1;
        iVar14 = iVar14 + uVar11;
      } while (iVar9 != iVar10);
    }
  }
  else if (cVar1 == ' ') {
    if (0 < iVar9) {
      iVar10 = 0;
      iVar3 = 0;
      do {
        if (0 < iVar6) {
          iVar4 = iVar6 + iVar3;
          puVar8 = (undefined4 *)(iVar14 + uVar7 * 4);
          do {
            pbVar2 = (byte *)(param_1[5] + iVar3);
            iVar3 = iVar3 + 1;
            *puVar8 = *(undefined4 *)(param_1[4] + (uint)*pbVar2 * 4);
            puVar8 = puVar8 + 1;
          } while (iVar3 != iVar4);
          iVar4 = *param_1;
          uVar11 = (uint)*(ushort *)(iVar4 + 0x18);
        }
        iVar10 = iVar10 + 1;
        iVar14 = iVar14 + uVar11;
      } while (iVar9 != iVar10);
    }
  }
  else {
    if (cVar1 != '\x10') {
      FUN_0c130d20(3,0x2cc03d84,0x2cb49784,0x2cd46f74);
      return;
    }
    if (0 < iVar9) {
      iVar10 = 0;
      iVar3 = 0;
      do {
        if (0 < iVar6) {
          iVar4 = iVar6 + iVar3;
          puVar13 = (ushort *)(iVar14 + uVar7 * 2);
          do {
            pbVar2 = (byte *)(param_1[5] + iVar3);
            iVar3 = iVar3 + 1;
            iVar12 = param_1[4] + (uint)*pbVar2 * 4;
            *puVar13 = (ushort)(*(byte *)(iVar12 + 1) >> 2) << 5 |
                       (ushort)(*(byte *)(iVar12 + 2) >> 3) << 0xb |
                       (ushort)(*(byte *)(param_1[4] + (uint)*pbVar2 * 4) >> 3);
            puVar13 = puVar13 + 1;
          } while (iVar3 != iVar4);
          iVar4 = *param_1;
          uVar11 = (uint)*(ushort *)(iVar4 + 0x18);
        }
        iVar10 = iVar10 + 1;
        iVar14 = iVar14 + uVar11;
      } while (iVar9 != iVar10);
    }
  }
  if (param_2 == 0) {
    return;
  }
  *(undefined4 *)(iVar4 + 0x28) = 0;
  FUN_0c1101a4(*(undefined4 *)*param_1,0x2818,(undefined4 *)*param_1 + 4);
  return;
}


