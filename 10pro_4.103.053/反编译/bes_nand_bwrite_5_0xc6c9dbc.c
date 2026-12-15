// bes_nand_bwrite_5 @ 0xc6c9dbc  (thumb)

void bes_nand_bwrite_5(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  FUN_0ca4ef40(6,0,0x2cc6d1bc,0x2cc6cf4c,0x2cdd1ee8);
  piVar4 = *(int **)(param_1 + 0x44);
  if ((piVar4 != (int *)0x0) && ((char)piVar4[0xc] != '\0')) {
    *(undefined1 *)((int)piVar4 + 0x31) = 0;
    (**(code **)(*piVar4 + 0x38))();
    iVar1 = piVar4[2];
    if (iVar1 != 0) {
      if ((char)piVar4[10] == '\0') {
        FUN_0ca4ef40(6,0,0x2cc6d1d8,0x2cc6cf4c,0x2cdd1ee8);
        *(undefined1 *)(piVar4 + 10) = 1;
        (**(code **)(*piVar4 + 0x4c))();
        FUN_0c6cf720(piVar4[2]);
        iVar1 = piVar4[2];
        if (iVar1 == 0) {
          return;
        }
      }
      uVar9 = (uint)*(byte *)(iVar1 + 0x8bc);
      uVar5 = (uint)*(byte *)(iVar1 + 0x8e0);
      uVar7 = *(undefined4 *)(iVar1 + 0x8c0);
      uVar10 = (uVar5 << 0x1e) >> 0x1f;
      uVar8 = *(undefined4 *)(iVar1 + 0x8d0);
      uVar11 = uVar5 & 1;
      uVar5 = (uVar5 << 0x1d) >> 0x1f;
      FUN_0ca4ef40(6,0,0x2cc6dae8,0x2cc6cf4c,0x2cdd21ec,uVar8,uVar7,uVar5,uVar11,uVar10,uVar9);
      if (-1 < (int)((uint)*(byte *)(iVar1 + 0x8e0) << 0x1d)) {
        iVar2 = func_0x0c597818(iVar1,&UNK_0c6ce2f9);
        if (iVar2 != 0) {
          FUN_0ca4ef40(6,0,0x2cc6db8c,0x2cc6cf4c,0x2cdd21ec,uVar8,uVar7,uVar5,uVar11,uVar10,uVar9);
          func_0x0c5966b0(iVar1,&UNK_0c6ce2f9);
        }
        if ((*(uint *)(iVar1 + 0x8c0) & 0xfffeffff) == 2) {
          iVar2 = 100;
        }
        else {
          iVar2 = 0x49;
        }
        *(byte *)(iVar1 + 0x8e0) = *(byte *)(iVar1 + 0x8e0) & 0xf4;
        *(undefined2 *)(iVar1 + 0x8d8) = 0;
        iVar6 = iVar2 * ((*(int *)(iVar1 + 0x8c) + *(int *)(iVar1 + 0x90) + *(int *)(iVar1 + 0xa0))
                        - *(int *)(iVar1 + 0x94));
        iVar3 = *(int *)(iVar1 + 0x8d0);
        if ((iVar3 < 1) && (iVar3 + iVar6 < 0 == SBORROW4(iVar3,-iVar6))) {
          FUN_0ca4ef40(6,0,0x2cc6dc0c,0x2cc6cf4c,0x2cdd21ec,iVar6,uVar7,uVar5,uVar11,uVar10,uVar9);
          return;
        }
        FUN_0ca4ef40(6,0,0x2cc6dbc4,0x2cc6cf4c,0x2cdd21ec,iVar3,iVar6,uVar5,uVar11,uVar10,uVar9);
        FUN_0c6cf9ec(iVar1,0,*(undefined4 *)(iVar1 + 0x8d0),iVar2,0,iVar6,&UNK_0c6ce2f9,0,
                     &UNK_0c6cd261);
        *(byte *)(iVar1 + 0x8e0) = *(byte *)(iVar1 + 0x8e0) | 8;
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc6db54,0x2cc6cf4c,0x2cdd21ec,uVar8,uVar7,uVar5,uVar11,uVar10,uVar9);
      return;
    }
  }
  return;
}


