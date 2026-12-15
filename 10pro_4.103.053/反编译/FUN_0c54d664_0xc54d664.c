// FUN_0c54d664 @ 0xc54d664  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54d50c) */

int FUN_0c54d664(int param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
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
  
  iVar5 = FUN_0ca4eea8(param_1,0x2cc1811c,8);
  if ((iVar5 == 0) &&
     (iVar5 = FUN_0c33adb4(uRam20104018,param_1,param_2,param_3,param_4,0), iVar5 != 0)) {
    return iVar5;
  }
  iVar5 = iRam2010401c;
  if (((param_5 == '\0') && (iVar2 = FUN_0ca4eea8(param_1,0x2cc2eb10,3), iVar2 == 0)) &&
     (iVar2 = FUN_0c54d208(param_1,param_2,0,0), -1 < iVar2)) {
    return -1;
  }
  uVar3 = FUN_0c54cf64(iVar5,param_1,param_2,0);
  if (uVar3 == 0) {
    iVar2 = FUN_0c54cd10(iVar5,0,param_1,param_2,param_3,param_4);
    if (iVar2 == 0) {
      return -0xc;
    }
    if (param_2 == 0) {
      iVar11 = 0x20e;
    }
    else {
      uVar3 = 0x1505;
      pbVar8 = (byte *)(param_1 + -1);
      do {
        pbVar8 = pbVar8 + 1;
        uVar3 = uVar3 * 0x21 + (uint)*pbVar8;
      } while (pbVar8 != (byte *)(param_2 + -1 + param_1));
      iVar11 = ((uVar3 & 0x1ff) + 2) * 2;
    }
    *(undefined2 *)(iVar5 + (iVar2 + -1) * 0x40 + 0x5d0) = *(undefined2 *)(iVar5 + iVar11);
    *(short *)(iVar5 + iVar11) = (short)iVar2;
  }
  else {
    puVar9 = (undefined4 *)(iVar5 + 0x5cc);
    puVar12 = (undefined4 *)(iVar5 + 0x444);
    uVar14 = uVar3;
    do {
      iVar2 = uVar14 + 0x3ffffff;
      puVar1 = puVar12;
      puVar7 = puVar9 + iVar2 * 0x10 + 2;
      do {
        puVar6 = puVar7;
        puVar4 = puVar1;
        uVar18 = puVar6[1];
        uVar16 = puVar6[2];
        uVar10 = puVar6[3];
        puVar7 = puVar6 + 4;
        *puVar4 = *puVar6;
        puVar4[1] = uVar18;
        puVar4[2] = uVar16;
        puVar4[3] = uVar10;
        puVar1 = puVar4 + 4;
      } while (puVar7 != puVar9 + iVar2 * 0x10 + 0xe);
      uVar10 = puVar6[5];
      puVar4[4] = *puVar7;
      puVar4[5] = uVar10;
      uVar14 = (uint)*(ushort *)((int)puVar9 + iVar2 * 0x40 + 6);
    } while ((uVar14 != 0) && (puVar12 = puVar12 + 0xe, puVar9 != puVar12));
    iVar2 = (uVar3 - 1) * 0x40;
    piVar15 = (int *)(iVar2 + 0x5cc + iVar5);
    *piVar15 = *piVar15 + 1;
    uVar14 = (uint)*(ushort *)(iVar5 + iVar2 + 0x5d2);
    if (uVar14 != 0) {
      do {
        uVar13 = uVar14 - 1;
        uVar17 = uVar13 >> 5;
        uVar14 = (uint)*(ushort *)((int)puVar9 + (uVar14 + 0x3ffffff) * 0x40 + 6);
        *(uint *)(iVar5 + 0x404 + uVar17 * 4) =
             *(uint *)(iVar5 + 0x404 + uVar17 * 4) & ~(1 << (uVar13 & 0x1f));
      } while (uVar14 != 0);
    }
    *(undefined2 *)(iVar2 + iVar5 + 0x5d2) = 0;
    iVar2 = FUN_0c54cd10(iVar5,uVar3,param_1,param_2,param_3,param_4);
    if (iVar2 == 0) {
      FUN_0c54ce2c(iVar5,uVar3);
      *piVar15 = *piVar15 + 1;
      return -0xc;
    }
    *piVar15 = *piVar15 + 1;
  }
  return 0;
}


