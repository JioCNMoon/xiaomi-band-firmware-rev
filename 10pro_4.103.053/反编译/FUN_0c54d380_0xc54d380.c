// FUN_0c54d380 @ 0xc54d380  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54d50c) */

undefined4 FUN_0c54d380(int param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 uVar18;
  
  iVar1 = iRam2010401c;
  if (((param_5 == '\0') && (iVar3 = FUN_0ca4eea8(param_1,0x2cc2eb10,3), iVar3 == 0)) &&
     (iVar3 = FUN_0c54d208(param_1,param_2,0,0), -1 < iVar3)) {
    return 0xffffffff;
  }
  uVar4 = FUN_0c54cf64(iVar1,param_1,param_2,0);
  if (uVar4 == 0) {
    iVar3 = FUN_0c54cd10(iVar1,0,param_1,param_2,param_3,param_4);
    if (iVar3 == 0) {
      return 0xfffffff4;
    }
    if (param_2 == 0) {
      iVar11 = 0x20e;
    }
    else {
      uVar4 = 0x1505;
      pbVar8 = (byte *)(param_1 + -1);
      do {
        pbVar8 = pbVar8 + 1;
        uVar4 = uVar4 * 0x21 + (uint)*pbVar8;
      } while (pbVar8 != (byte *)(param_2 + -1 + param_1));
      iVar11 = ((uVar4 & 0x1ff) + 2) * 2;
    }
    *(undefined2 *)(iVar1 + (iVar3 + -1) * 0x40 + 0x5d0) = *(undefined2 *)(iVar1 + iVar11);
    *(short *)(iVar1 + iVar11) = (short)iVar3;
  }
  else {
    puVar9 = (undefined4 *)(iVar1 + 0x5cc);
    puVar12 = (undefined4 *)(iVar1 + 0x444);
    uVar14 = uVar4;
    do {
      iVar3 = uVar14 + 0x3ffffff;
      puVar2 = puVar12;
      puVar7 = puVar9 + iVar3 * 0x10 + 2;
      do {
        puVar6 = puVar7;
        puVar5 = puVar2;
        uVar18 = puVar6[1];
        uVar16 = puVar6[2];
        uVar10 = puVar6[3];
        puVar7 = puVar6 + 4;
        *puVar5 = *puVar6;
        puVar5[1] = uVar18;
        puVar5[2] = uVar16;
        puVar5[3] = uVar10;
        puVar2 = puVar5 + 4;
      } while (puVar7 != puVar9 + iVar3 * 0x10 + 0xe);
      uVar10 = puVar6[5];
      puVar5[4] = *puVar7;
      puVar5[5] = uVar10;
      uVar14 = (uint)*(ushort *)((int)puVar9 + iVar3 * 0x40 + 6);
    } while ((uVar14 != 0) && (puVar12 = puVar12 + 0xe, puVar9 != puVar12));
    iVar3 = (uVar4 - 1) * 0x40;
    piVar15 = (int *)(iVar3 + 0x5cc + iVar1);
    *piVar15 = *piVar15 + 1;
    uVar14 = (uint)*(ushort *)(iVar1 + iVar3 + 0x5d2);
    if (uVar14 != 0) {
      do {
        uVar13 = uVar14 - 1;
        uVar17 = uVar13 >> 5;
        uVar14 = (uint)*(ushort *)((int)puVar9 + (uVar14 + 0x3ffffff) * 0x40 + 6);
        *(uint *)(iVar1 + 0x404 + uVar17 * 4) =
             *(uint *)(iVar1 + 0x404 + uVar17 * 4) & ~(1 << (uVar13 & 0x1f));
      } while (uVar14 != 0);
    }
    *(undefined2 *)(iVar3 + iVar1 + 0x5d2) = 0;
    iVar3 = FUN_0c54cd10(iVar1,uVar4,param_1,param_2,param_3,param_4);
    if (iVar3 == 0) {
      FUN_0c54ce2c(iVar1,uVar4);
      *piVar15 = *piVar15 + 1;
      return 0xfffffff4;
    }
    *piVar15 = *piVar15 + 1;
  }
  return 0;
}


