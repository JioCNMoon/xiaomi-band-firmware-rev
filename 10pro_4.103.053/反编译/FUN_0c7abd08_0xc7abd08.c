// FUN_0c7abd08 @ 0xc7abd08  (thumb)

void FUN_0c7abd08(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int aiStack_30 [4];
  int iStack_20;
  
  iStack_20 = param_4;
  iVar7 = func_0x0c596168(param_1,0x2cde4444);
  if (iVar7 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = func_0x0c597210(param_1,0);
  }
  iVar7 = func_0x0c5971a8(uVar8);
  if ((iVar7 == 0) || (iVar7 = func_0x0c597140(iVar7,param_2), iVar7 != 0)) {
    func_0x0c595c20(uVar8,param_2);
  }
  FUN_0c7ab988(param_1);
  if (((param_3 != 0) && (iVar7 = func_0x0c596168(param_1,0x2cde4444), iVar7 != 0)) &&
     (iVar7 = func_0x0c597210(param_1,1), iVar7 != 0)) {
    iVar9 = func_0x0c5971a8();
    if ((iVar9 == 0) || (iVar9 = func_0x0c597140(iVar9,param_3), iVar9 != 0)) {
      func_0x0c595c20(iVar7,param_3);
      FUN_0c7ab988(param_1);
    }
    else {
      FUN_0c7ab988(param_1);
    }
  }
  if (param_4 != 0) {
    iVar7 = func_0x0c596168(param_1,0x2cde4444);
    if (((iVar7 == 0) || (uVar6 = func_0x0c596478(param_1), uVar6 < 3)) ||
       (iVar7 = func_0x0c597210(param_1,2), iVar7 == 0)) {
      return;
    }
    iVar9 = func_0x0c5971a8();
    if ((iVar9 == 0) || (iVar9 = func_0x0c597140(iVar9,param_4), iVar9 != 0)) {
      func_0x0c595c20(iVar7,param_4);
    }
    iVar7 = func_0x0c596168(param_1,0x2cde43b4);
    if (iVar7 != 0) {
      iVar7 = func_0x0c596168(param_1,0x2cde4444);
      if (iVar7 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = func_0x0c597210(param_1,0);
      }
      iStack_40 = 0;
      iStack_3c = 0;
      iVar9 = FUN_0c874a64(uVar8,&iStack_40);
      iVar7 = iStack_40;
      iVar1 = func_0x0c596100(param_1,0,1);
      aiStack_30[0] = iVar1;
      iVar2 = func_0x0c596100(param_1,0,0x14);
      aiStack_30[0] = iVar2;
      iVar3 = func_0x0c596168(param_1,0x2cde4444);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = func_0x0c597210(param_1,1);
      }
      iVar3 = 0;
      iStack_38 = 0;
      iStack_34 = 0;
      func_0x0c5964c0(uVar4,0x200007d1);
      iVar5 = FUN_0c874a64(uVar4,&iStack_38);
      if (iVar1 == 0x200007d1) {
        func_0x0c597290(uVar8,1,0,0);
        iVar3 = iVar2 + iStack_40;
        func_0x0c597290(uVar4,1,iVar3,(iStack_3c - iVar9) - (iStack_34 - iVar5));
        iVar7 = func_0x0c5968e8(param_1);
        if (iVar7 != 0x2cde4390) {
          iVar3 = 0x148 - iVar3;
          if (iVar3 < 1) {
            return;
          }
          func_0x0c596288(uVar4,iVar3,0);
          func_0x0c596ca0(uVar4,3);
          return;
        }
      }
      else {
        iVar7 = iStack_38 + iVar2 + iVar7;
        if (iVar7 <= iVar1) {
          iVar3 = iVar1 - iVar7 >> 1;
        }
        func_0x0c597290(uVar8,1,iVar3,0);
        iVar3 = iVar3 + iStack_40 + iVar2;
        func_0x0c597290(uVar4,1,iVar3,(iStack_3c - iVar9) - (iStack_34 - iVar5));
        iVar7 = func_0x0c5968e8(param_1);
        if (iVar7 != 0x2cde4390) {
          func_0x0c5964c0(uVar4,iVar1 - iVar3);
          return;
        }
      }
      iVar7 = func_0x0c596168(param_1,0x2cde4444);
      if ((iVar7 == 0) || (uVar6 = func_0x0c596478(param_1), uVar6 < 3)) {
        iVar7 = 0;
      }
      else {
        iVar7 = func_0x0c597210(param_1,2);
      }
      iVar3 = 0;
      aiStack_30[0] = 0;
      aiStack_30[1] = 0;
      func_0x0c5964c0(iVar7,0x200007d1);
      FUN_0c874a64(iVar7,aiStack_30);
      if (iVar1 == 0x200007d1) {
        func_0x0c597290(uVar8,1,0,0);
        iVar1 = iStack_40 + iVar2 + 5;
        func_0x0c597290(iVar7,1,iVar1,0x1c);
        iVar2 = 0x148 - iVar1;
        func_0x0c597290(uVar4,1,iVar1,(iStack_3c - iVar9) - (iStack_34 - iVar5));
        if (0 < iVar2) {
          func_0x0c596288(uVar4,iVar2,0);
          func_0x0c596ca0(uVar4,3);
          if (iVar7 != 0) {
            func_0x0c596288(iVar7,iVar2,0);
            func_0x0c596ca0(iVar7,3);
            return;
          }
        }
      }
      else {
        iVar10 = iStack_38;
        if (iStack_38 < aiStack_30[0]) {
          iVar10 = aiStack_30[0];
        }
        iVar10 = iStack_40 + iVar2 + iVar10;
        if (iVar10 <= iVar1) {
          iVar3 = iVar1 - iVar10 >> 1;
        }
        func_0x0c597290(uVar8,1,iVar3,0);
        iVar3 = iVar2 + iStack_40 + 5 + iVar3;
        func_0x0c597290(iVar7,1,iVar3,0x1c);
        func_0x0c597290(uVar4,1,iVar3,(iStack_3c - iVar9) - (iStack_34 - iVar5));
        func_0x0c5964c0(uVar4,iVar1 - iVar3);
        if (iVar7 != 0) {
          func_0x0c5964c0(iVar7,iVar1 - iVar3);
        }
      }
    }
    return;
  }
  return;
}


