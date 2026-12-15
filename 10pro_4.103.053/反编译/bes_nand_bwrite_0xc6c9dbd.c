// bes_nand_bwrite @ 0xc6c9dbd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bes_nand_bwrite(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar1 = _DAT_0c6c9e28;
  func_0x0ca4ef40(6,0,_DAT_0c6c9e30,_DAT_0c6c9e2c,_DAT_0c6c9e28);
  piVar6 = *(int **)(param_1 + 0x44);
  if ((piVar6 != (int *)0x0) && ((char)piVar6[0xc] != '\0')) {
    *(undefined1 *)((int)piVar6 + 0x31) = 0;
    (**(code **)(*piVar6 + 0x38))();
    iVar3 = piVar6[2];
    if (iVar3 != 0) {
      if ((char)piVar6[10] == '\0') {
        func_0x0ca4ef40(6,0,_DAT_0c6c9e34,_DAT_0c6c9e2c,uVar1);
        *(undefined1 *)(piVar6 + 10) = 1;
        (**(code **)(*piVar6 + 0x4c))();
        func_0x0c6cf720(piVar6[2]);
        iVar3 = piVar6[2];
        if (iVar3 == 0) {
          return;
        }
      }
      uVar1 = _DAT_0c6cf718;
      uVar11 = (uint)*(byte *)(iVar3 + 0x8bc);
      uVar7 = (uint)*(byte *)(iVar3 + 0x8e0);
      uVar9 = *(undefined4 *)(iVar3 + 0x8c0);
      uVar12 = (uVar7 & 3) >> 1;
      uVar10 = *(undefined4 *)(iVar3 + 0x8d0);
      uVar13 = uVar7 & 1;
      uVar7 = (uVar7 & 7) >> 2;
      func_0x0ca4ef40(6,0,_DAT_0c6cf700,_DAT_0c6cf6fc,_DAT_0c6cf718,uVar10,uVar9,uVar7,uVar13,uVar12
                      ,uVar11);
      uVar2 = _DAT_0c6cf71c;
      if ((int)((uint)*(byte *)(iVar3 + 0x8e0) << 0x1d) < 0) {
        func_0x0ca4ef40(6,0,_DAT_0c6cf710,_DAT_0c6cf6fc,uVar1,uVar10,uVar9,uVar7,uVar13,uVar12,
                        uVar11);
        return;
      }
      iVar4 = func_0x0c597818(iVar3,_DAT_0c6cf71c);
      if (iVar4 != 0) {
        func_0x0ca4ef40(6,0,_DAT_0c6cf704,_DAT_0c6cf6fc,uVar1,uVar10,uVar9,uVar7,uVar13,uVar12,
                        uVar11);
        func_0x0c5966b0(iVar3,uVar2);
      }
      if ((*(uint *)(iVar3 + 0x8c0) & 0xfffeffff) == 2) {
        iVar4 = 100;
      }
      else {
        iVar4 = 0x49;
      }
      *(byte *)(iVar3 + 0x8e0) = *(byte *)(iVar3 + 0x8e0) & 0xf4;
      *(undefined2 *)(iVar3 + 0x8d8) = 0;
      iVar8 = iVar4 * ((*(int *)(iVar3 + 0x8c) + *(int *)(iVar3 + 0x90) + *(int *)(iVar3 + 0xa0)) -
                      *(int *)(iVar3 + 0x94));
      iVar5 = *(int *)(iVar3 + 0x8d0);
      if ((iVar5 < 1) && (-iVar8 <= iVar5)) {
        func_0x0ca4ef40(6,0,_DAT_0c6cf714,_DAT_0c6cf6fc,uVar1,iVar8,uVar9,uVar7,uVar13,uVar12,uVar11
                       );
        return;
      }
      func_0x0ca4ef40(6,0,_DAT_0c6cf708,_DAT_0c6cf6fc,uVar1,iVar5,iVar8,uVar7,uVar13,uVar12,uVar11);
      func_0x0c6cf9ec(iVar3,0,*(undefined4 *)(iVar3 + 0x8d0),iVar4,0,iVar8,uVar2,0,_DAT_0c6cf70c);
      *(byte *)(iVar3 + 0x8e0) = *(byte *)(iVar3 + 0x8e0) | 8;
      return;
    }
  }
  return;
}


