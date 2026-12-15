// FUN_0c6cf5cc @ 0xc6cf5cc  (thumb)

void FUN_0c6cf5cc(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar7 = (uint)*(byte *)(param_1 + 0x8bc);
  uVar3 = (uint)*(byte *)(param_1 + 0x8e0);
  uVar5 = *(undefined4 *)(param_1 + 0x8c0);
  uVar8 = (uVar3 << 0x1e) >> 0x1f;
  uVar6 = *(undefined4 *)(param_1 + 0x8d0);
  uVar9 = uVar3 & 1;
  uVar3 = (uVar3 << 0x1d) >> 0x1f;
  FUN_0ca4ef40(6,0,0x2cc6dae8,0x2cc6cf4c,0x2cdd21ec,uVar6,uVar5,uVar3,uVar9,uVar8,uVar7);
  if ((int)((uint)*(byte *)(param_1 + 0x8e0) << 0x1d) < 0) {
    FUN_0ca4ef40(6,0,0x2cc6db54,0x2cc6cf4c,0x2cdd21ec,uVar6,uVar5,uVar3,uVar9,uVar8,uVar7);
    return;
  }
  iVar1 = func_0x0c597818(param_1,0xc6ce2f9);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cc6db8c,0x2cc6cf4c,0x2cdd21ec,uVar6,uVar5,uVar3,uVar9,uVar8,uVar7);
    func_0x0c5966b0(param_1,0xc6ce2f9);
  }
  if ((*(uint *)(param_1 + 0x8c0) & 0xfffeffff) == 2) {
    iVar1 = 100;
  }
  else {
    iVar1 = 0x49;
  }
  *(byte *)(param_1 + 0x8e0) = *(byte *)(param_1 + 0x8e0) & 0xf4;
  *(undefined2 *)(param_1 + 0x8d8) = 0;
  iVar4 = iVar1 * ((*(int *)(param_1 + 0x8c) + *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0xa0))
                  - *(int *)(param_1 + 0x94));
  iVar2 = *(int *)(param_1 + 0x8d0);
  if ((iVar2 < 1) && (iVar2 + iVar4 < 0 == SBORROW4(iVar2,-iVar4))) {
    FUN_0ca4ef40(6,0,0x2cc6dc0c,0x2cc6cf4c,0x2cdd21ec,iVar4,uVar5,uVar3,uVar9,uVar8,uVar7);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc6dbc4,0x2cc6cf4c,0x2cdd21ec,iVar2,iVar4,uVar3,uVar9,uVar8,uVar7);
  FUN_0c6cf9ec(param_1,0,*(undefined4 *)(param_1 + 0x8d0),iVar1,0,iVar4,0xc6ce2f9,0,0xc6cd261);
  *(byte *)(param_1 + 0x8e0) = *(byte *)(param_1 + 0x8e0) | 8;
  return;
}


