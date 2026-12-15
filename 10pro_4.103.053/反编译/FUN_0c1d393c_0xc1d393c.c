// FUN_0c1d393c @ 0xc1d393c  (thumb)

int FUN_0c1d393c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int aiStack_30 [3];
  
  iVar2 = FUN_0c542910(param_1,0x2cbc8da0,0);
  if (iVar2 < 1) {
    FUN_0ca46bb8(0x2cbc8da8);
  }
  else {
    iVar3 = FUN_0c5428cc(param_1,0x2ccc6614);
    if (iVar3 != 0) {
      iVar4 = FUN_0c5428cc(param_1,0x2ccceadc);
      if (iVar4 == 0) {
        iVar4 = 0x2cbc8d48;
      }
      iVar5 = FUN_0c5428cc(param_1,0x2cc1dbdc);
      if (iVar5 == 0) {
        iVar5 = 0x2cbc8b1c;
      }
      iVar6 = func_0x0c5975d8(iVar4);
      iVar7 = func_0x0c5975d8(iVar3);
      iVar8 = iVar6 + 1 + iVar7 + 1;
      iVar1 = -(iVar8 + 0xbU & 0xfffffff8);
      piVar9 = (int *)((int)aiStack_30 + iVar1 + 8);
      *piVar9 = iVar2;
      func_0x0c595e30(&stack0xffffffdc + iVar1,iVar4,iVar6 + 1);
      func_0x0c595e30((int)piVar9 + iVar6 + 5,iVar3,iVar7 + 1);
      *(int *)((int)aiStack_30 + iVar1) = iVar5;
      iVar2 = FUN_0c544348(0x1a,piVar9,iVar8 + 4,0);
      if (-1 < iVar2) {
        return 0;
      }
      FUN_0ca46bb8(0x2cbc8df4);
      return iVar2;
    }
    FUN_0ca46bb8(0x2cbc8dc8);
  }
  return -0x16;
}


