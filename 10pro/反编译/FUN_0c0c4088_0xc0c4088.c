// FUN_0c0c4088 @ 0xc0c4088  (thumb)

void FUN_0c0c4088(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  uVar1 = func_0x0c0c7f18(param_1,0x50000,0x12);
  uVar2 = func_0x0c0c7f18(param_1,0x50000,0x13);
  uVar3 = func_0x0c0c7f18(param_1,0x50000,0x10);
  uVar4 = func_0x0c0c7f18(param_1,0x50000,0x11);
  uVar5 = func_0x0c0c7f18(param_1,0x50000,0x5b);
  uVar6 = func_0x0c0c7f18(param_1,0x50000,0x5c);
  uVar7 = func_0x0c0c7f18(param_1,0x50000,0x5a);
  iVar8 = func_0x0c0c7f18(param_1,0x50000,6);
  iVar9 = func_0x0c0c7f18(param_1,0x50000,7);
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar11 = 0;
    do {
      iVar10 = FUN_0c0c34d0(param_1,uVar11,uVar7,uVar5,uVar6,uVar1,uVar2,uVar3,uVar4);
      if (iVar9 <= iVar10) {
        iVar10 = iVar9;
      }
      if (iVar10 < iVar8) {
        iVar10 = iVar8;
      }
      *(int *)(*(int *)(param_1 + 0x40) + uVar11 * 4) = iVar10;
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)(param_1 + 0x38));
  }
  FUN_0c077df8(param_1);
  FUN_0c078744(param_1);
  return;
}


