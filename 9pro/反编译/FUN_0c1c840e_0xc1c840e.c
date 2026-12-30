// FUN_0c1c840e @ 0xc1c840e  (thumb)

void FUN_0c1c840e(int param_1,uint param_2,ushort *param_3)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  undefined2 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  int iStack_2c;
  
  iVar9 = param_1 * 2;
  iVar1 = (int)param_2 >> 1;
  iVar12 = iVar1;
  if (-1 < (int)(param_2 << 0x1f)) {
    iVar12 = iVar1 + -1;
  }
  iVar4 = FUN_0c1d9b80(iVar9);
  puVar7 = param_3;
  for (iVar8 = 0; iVar8 < param_1; iVar8 = iVar8 + 1) {
    iStack_2c = param_2 * puVar7[param_1 + -1];
    iVar6 = param_1 + -1;
    do {
      uVar14 = iVar6 + iVar1;
      uVar5 = uVar14;
      if (param_1 <= (int)uVar14) {
        uVar5 = 0;
      }
      *(short *)(iVar4 + iVar6 * 2) = (short)iStack_2c;
      if ((int)uVar14 < param_1) {
        uVar5 = (uint)puVar7[iVar1 + iVar6];
      }
      if (iVar6 - iVar12 < 1) {
        uVar2 = *puVar7;
      }
      else {
        uVar2 = puVar7[(iVar6 + -1) - iVar12];
      }
      bVar15 = iVar6 != 0;
      iVar6 = iVar6 + -1;
      iStack_2c = (uint)uVar2 + (iStack_2c - uVar5);
    } while (bVar15);
    watch_breath(puVar7,iVar4,iVar9);
    puVar7 = puVar7 + param_1;
  }
  puVar7 = param_3;
  while (puVar10 = puVar7, puVar10 != param_3 + param_1 * param_1) {
    puVar7 = puVar10 + 1;
    uVar5 = (uint)*puVar10;
    if (uVar5 != 0) {
      if (uVar5 == 0x3fc0) {
        *puVar10 = (ushort)(0x3fc0 / param_2);
      }
      else {
        *puVar10 = (ushort)((int)uVar5 / (int)param_2);
      }
    }
  }
  puVar7 = param_3;
  for (iVar8 = 0; iVar8 < param_1; iVar8 = iVar8 + 1) {
    iVar13 = 0;
    iVar6 = 0;
    iStack_2c = param_2 * *puVar7;
    puVar10 = puVar7;
    do {
      if (iStack_2c < 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = (undefined2)((uint)(iStack_2c << 10) >> 0x10);
      }
      *(undefined2 *)(iVar4 + iVar6 * 2) = uVar11;
      if (iVar6 - iVar1 < 1) {
        uVar2 = *puVar10;
      }
      else {
        uVar2 = *(ushort *)((int)puVar7 + iVar13 + iVar1 * param_1 * -2);
      }
      puVar10 = puVar10 + param_1;
      if (iVar12 + 1 + iVar6 < param_1) {
        uVar3 = *(ushort *)((int)puVar7 + iVar13 + iVar12 * iVar9 + iVar9);
      }
      else {
        uVar3 = *(ushort *)((int)param_3 + iVar8 * 2 + iVar9 * (param_1 + -1));
      }
      iVar6 = iVar6 + 1;
      iStack_2c = (uint)uVar3 + (iStack_2c - (uint)uVar2);
      iVar13 = iVar13 + iVar9;
    } while (iVar6 < param_1);
    iVar6 = 0;
    puVar10 = puVar7;
    do {
      iVar13 = iVar6 * 2;
      iVar6 = iVar6 + 1;
      *puVar10 = *(ushort *)(iVar4 + iVar13);
      puVar10 = puVar10 + param_1;
    } while (iVar6 < param_1);
    puVar7 = puVar7 + 1;
  }
  FUN_0c1d99dc(iVar4);
  return;
}


