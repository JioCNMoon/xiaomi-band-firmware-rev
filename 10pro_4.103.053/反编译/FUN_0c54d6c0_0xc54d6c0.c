// FUN_0c54d6c0 @ 0xc54d6c0  (thumb)

int FUN_0c54d6c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  byte *pbVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  ushort auStack_2a [3];
  
  iVar5 = iRam2010401c;
  auStack_2a[0] = 0;
  iVar2 = FUN_0ca4eea8(param_1,0x2cc2eb10,3);
  if (iVar2 == 0) {
    iVar5 = -1;
  }
  else {
    uVar3 = FUN_0c54cf64(iVar5,param_1,param_2,auStack_2a);
    if (uVar3 == 0) {
      iVar5 = -2;
    }
    else {
      iVar2 = FUN_0ca4eea8(param_1,0x2cc1811c,8);
      if ((iVar2 == 0) && (iVar2 = FUN_0c33b28c(uRam20104018,param_1,param_2), iVar2 != 0)) {
        return iVar2;
      }
      puVar16 = (undefined4 *)(iVar5 + 0x5cc);
      puVar4 = (undefined4 *)(iVar5 + 0x444);
      uVar6 = uVar3;
      do {
        iVar2 = uVar6 + 0x3ffffff;
        puVar1 = puVar4;
        puVar11 = puVar16 + iVar2 * 0x10 + 2;
        do {
          puVar10 = puVar11;
          puVar8 = puVar1;
          uVar17 = puVar10[1];
          uVar13 = puVar10[2];
          uVar12 = puVar10[3];
          puVar11 = puVar10 + 4;
          *puVar8 = *puVar10;
          puVar8[1] = uVar17;
          puVar8[2] = uVar13;
          puVar8[3] = uVar12;
          puVar1 = puVar8 + 4;
        } while (puVar11 != puVar16 + iVar2 * 0x10 + 0xe);
        uVar12 = puVar10[5];
        puVar8[4] = *puVar11;
        puVar8[5] = uVar12;
        uVar6 = (uint)*(ushort *)((int)puVar16 + iVar2 * 0x40 + 6);
      } while ((uVar6 != 0) && (puVar4 = puVar4 + 0xe, puVar16 != puVar4));
      iVar2 = (uVar3 - 1) * 0x40;
      piVar9 = (int *)(iVar2 + 0x5cc + iVar5);
      *piVar9 = *piVar9 + 1;
      if (param_2 == 0) {
        uVar6 = 0x105;
      }
      else {
        uVar6 = 0x1505;
        pbVar14 = (byte *)(param_1 + -1);
        do {
          pbVar14 = pbVar14 + 1;
          uVar6 = uVar6 * 0x21 + (uint)*pbVar14;
        } while (pbVar14 != (byte *)(param_2 + -1 + param_1));
        uVar6 = uVar6 & 0x1ff;
      }
      puVar7 = (undefined2 *)(iVar2 + 0x5d0 + iVar5);
      if (auStack_2a[0] == 0) {
        *(undefined2 *)(iVar5 + (uVar6 + 2) * 2) = *puVar7;
      }
      else {
        *(undefined2 *)(iVar5 + (auStack_2a[0] - 1) * 0x40 + 0x5d0) = *puVar7;
      }
      *piVar9 = *piVar9 + 1;
      do {
        uVar6 = uVar3 - 1;
        uVar15 = uVar6 >> 5;
        uVar3 = (uint)*(ushort *)((int)puVar16 + (uVar3 + 0x3ffffff) * 0x40 + 6);
        *(uint *)(iVar5 + 0x404 + uVar15 * 4) =
             *(uint *)(iVar5 + 0x404 + uVar15 * 4) & ~(1 << (uVar6 & 0x1f));
      } while (uVar3 != 0);
      iVar5 = 0;
    }
  }
  return iVar5;
}


