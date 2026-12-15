// FUN_0c7a77bc @ 0xc7a77bc  (thumb)

int FUN_0c7a77bc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  ushort uVar8;
  short *psVar9;
  uint uVar10;
  ushort uVar11;
  int iVar12;
  bool bVar13;
  
  if (param_1 == 0) {
    return 0;
  }
  psVar9 = *(short **)(param_1 + 0x114);
  if (((psVar9 == (short *)0x0) || (*psVar9 != 0x6108)) || (psVar9[4] != 0x4c)) {
    iVar3 = FUN_0ca4ef40(3,0,0x2cc9a040,0x2cc91f4c,0x2cde3bac);
    return iVar3;
  }
  func_0x0c596e18(0x20111d80,0,400);
  uVar11 = psVar9[8];
  if (uVar11 == 0) {
    uVar10 = 0;
  }
  else {
    iVar3 = 0;
    uVar8 = 0;
    uVar10 = 0;
    iVar12 = *(int *)(psVar9 + 10);
    while( true ) {
      while( true ) {
        iVar7 = iVar12 + iVar3;
        uVar4 = uVar10 + 1;
        if (*(short *)(iVar7 + 0x14) != 0) break;
        uVar8 = uVar8 + 1;
        if (uVar11 <= uVar8) goto FUN_0c7a7720;
        iVar3 = iVar3 + 0x38;
      }
      iVar1 = uVar4 * 0x10;
      *(undefined2 *)(uVar10 * 0x10 + 0x20111d80) = *(undefined2 *)(iVar12 + iVar3);
      uVar8 = uVar8 + 1;
      *(undefined4 *)(uVar10 * 0x10 + 0x20111d84) = *(undefined4 *)(iVar7 + 0x10);
      *(undefined2 *)(uVar4 * 0x10 + 0x20111d78) = *(undefined2 *)(iVar7 + 0x14);
      iVar3 = iVar3 + 0x38;
      bVar13 = *(short *)(iVar7 + 0x16) == 5;
      *(short *)(iVar1 + 0x20111d7a) = *(short *)(iVar7 + 0x16);
      if (bVar13) {
        uVar10 = *(uint *)(iVar7 + 0x18);
      }
      else {
        uVar10 = (uint)*(ushort *)(iVar7 + 0x18);
      }
      if (bVar13) {
        *(uint *)(iVar1 + 0x20111d7c) = uVar10;
      }
      if (!bVar13) {
        *(short *)(iVar1 + 0x20111d7c) = (short)uVar10;
      }
      uVar11 = psVar9[8];
      uVar10 = uVar4 & 0xffff;
      if ((uVar11 <= uVar8) || (uVar10 == 0x19)) break;
      iVar12 = *(int *)(psVar9 + 10);
    }
  }
FUN_0c7a7720:
  FUN_0ca4ef40(6,0,0x2cc9a060,0x2cc91f4c,0x2cde3bac,uVar11,uVar10);
  uRam20111d7c = (undefined2)uVar10;
  uRam20111d78 = 1;
  iVar3 = FUN_0ca284b8(0x2cc99850,0x427,0x1b6);
  if (-1 < iVar3) {
    iVar12 = FUN_0ca2a76c(iVar3,0x20111d78,0x198);
    if (iVar12 != 0x198) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc9a018,0x2cc91f4c,0x2cde3bd8,iVar12,*puVar2);
    }
    uVar5 = FUN_0ca6657c(uRam200b8060);
    iVar3 = FUN_0ca0f7a0(uVar5,iVar3);
    if (iVar3 < 0) {
      piVar6 = (int *)FUN_0ca40254();
      *piVar6 = -iVar3;
      iVar3 = -1;
    }
    return iVar3;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  iVar3 = FUN_0ca4ef40(3,0,0x2cc99a20,0x2cc91f4c,0x2cde3bd8,*puVar2);
  return iVar3;
}


