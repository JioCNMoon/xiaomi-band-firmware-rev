// FUN_0c7abcb8 @ 0xc7abcb8  (thumb)

void FUN_0c7abcb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int aiStack_30 [6];
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar7 = func_0x0c596168(param_1,0x2cde4444);
  if (((iVar7 == 0) || (uVar8 = func_0x0c596478(param_1), uVar8 < 3)) ||
     (iVar7 = func_0x0c597210(param_1,2), iVar7 == 0)) {
    return;
  }
  iVar9 = func_0x0c5971a8();
  if ((iVar9 == 0) || (iVar9 = func_0x0c597140(iVar9,param_2), iVar9 != 0)) {
    func_0x0c595c20(iVar7,param_2);
  }
  iVar7 = func_0x0c596168(param_1,0x2cde43b4);
  if (iVar7 != 0) {
    iVar7 = func_0x0c596168(param_1,0x2cde4444);
    if (iVar7 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = func_0x0c597210(param_1,0);
    }
    iStack_40 = 0;
    iStack_3c = 0;
    iVar9 = FUN_0c874a64(uVar1,&iStack_40);
    iVar7 = iStack_40;
    iVar2 = func_0x0c596100(param_1,0,1);
    aiStack_30[0] = iVar2;
    iVar3 = func_0x0c596100(param_1,0,0x14);
    aiStack_30[0] = iVar3;
    iVar4 = func_0x0c596168(param_1,0x2cde4444);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = func_0x0c597210(param_1,1);
    }
    iVar4 = 0;
    iStack_38 = 0;
    iStack_34 = 0;
    func_0x0c5964c0(uVar5,0x200007d1);
    iVar6 = FUN_0c874a64(uVar5,&iStack_38);
    if (iVar2 == 0x200007d1) {
      func_0x0c597290(uVar1,1,0,0);
      iVar4 = iVar3 + iStack_40;
      func_0x0c597290(uVar5,1,iVar4,(iStack_3c - iVar9) - (iStack_34 - iVar6));
      iVar7 = func_0x0c5968e8(param_1);
      if (iVar7 != 0x2cde4390) {
        iVar4 = 0x148 - iVar4;
        if (iVar4 < 1) {
          return;
        }
        func_0x0c596288(uVar5,iVar4,0);
        func_0x0c596ca0(uVar5,3);
        return;
      }
    }
    else {
      iVar7 = iStack_38 + iVar3 + iVar7;
      if (iVar7 <= iVar2) {
        iVar4 = iVar2 - iVar7 >> 1;
      }
      func_0x0c597290(uVar1,1,iVar4,0);
      iVar4 = iVar4 + iStack_40 + iVar3;
      func_0x0c597290(uVar5,1,iVar4,(iStack_3c - iVar9) - (iStack_34 - iVar6));
      iVar7 = func_0x0c5968e8(param_1);
      if (iVar7 != 0x2cde4390) {
        func_0x0c5964c0(uVar5,iVar2 - iVar4);
        return;
      }
    }
    iVar7 = func_0x0c596168(param_1,0x2cde4444);
    if ((iVar7 == 0) || (uVar8 = func_0x0c596478(param_1), uVar8 < 3)) {
      iVar7 = 0;
    }
    else {
      iVar7 = func_0x0c597210(param_1,2);
    }
    iVar4 = 0;
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    func_0x0c5964c0(iVar7,0x200007d1);
    FUN_0c874a64(iVar7,aiStack_30);
    if (iVar2 == 0x200007d1) {
      func_0x0c597290(uVar1,1,0,0);
      iVar2 = iStack_40 + iVar3 + 5;
      func_0x0c597290(iVar7,1,iVar2,0x1c);
      iVar3 = 0x148 - iVar2;
      func_0x0c597290(uVar5,1,iVar2,(iStack_3c - iVar9) - (iStack_34 - iVar6));
      if (0 < iVar3) {
        func_0x0c596288(uVar5,iVar3,0);
        func_0x0c596ca0(uVar5,3);
        if (iVar7 != 0) {
          func_0x0c596288(iVar7,iVar3,0);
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
      iVar10 = iStack_40 + iVar3 + iVar10;
      if (iVar10 <= iVar2) {
        iVar4 = iVar2 - iVar10 >> 1;
      }
      func_0x0c597290(uVar1,1,iVar4,0);
      iVar4 = iVar3 + iStack_40 + 5 + iVar4;
      func_0x0c597290(iVar7,1,iVar4,0x1c);
      func_0x0c597290(uVar5,1,iVar4,(iStack_3c - iVar9) - (iStack_34 - iVar6));
      func_0x0c5964c0(uVar5,iVar2 - iVar4);
      if (iVar7 != 0) {
        func_0x0c5964c0(iVar7,iVar2 - iVar4);
      }
    }
  }
  return;
}


