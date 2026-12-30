// FUN_0c44e50c @ 0xc44e50c  (thumb)

void FUN_0c44e50c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar1 = func_0x0c4c7f80();
  iVar2 = func_0x0c4c81d8(param_1);
  if (0 < iVar2) {
    iVar10 = 0;
    do {
      iVar3 = func_0x0c4c86e0(param_1,iVar10);
      uVar4 = FUN_0c44e4a8();
      iVar5 = func_0x0c4c9578(iVar3);
      iVar11 = *(int *)(iVar3 + 0x20);
      iVar9 = *(int *)(iVar5 + 0x20);
      iVar6 = func_0x0c4c7f80();
      iVar7 = func_0x0c4c9448(iVar5,0,0x10);
      iVar8 = func_0x0c4c9448(iVar5,0,0x30);
      iVar5 = func_0x0c4c9448(iVar5,0,0x34);
      if (iVar5 << 0x1e < 0) {
        iVar7 = iVar7 + iVar8;
      }
      func_0x0c4c7c08(iVar3,uVar4,(((iVar11 - (iVar9 - iVar6)) - iVar7) - iVar1) + param_2);
      iVar10 = iVar10 + 1;
    } while (iVar2 != iVar10);
  }
  func_0x0c4c7e90(param_1,0,iVar1 - param_2);
  return;
}


