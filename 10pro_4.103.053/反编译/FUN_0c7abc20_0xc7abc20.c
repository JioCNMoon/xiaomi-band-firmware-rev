// FUN_0c7abc20 @ 0xc7abc20  (thumb)

void FUN_0c7abc20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int aiStack_30 [6];
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar8 = func_0x0c596168(param_1,0x2cde4444);
  if (iVar8 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = func_0x0c597210(param_1,0);
  }
  iVar8 = func_0x0c5971a8(uVar9);
  if ((iVar8 == 0) || (iVar8 = func_0x0c597140(iVar8,param_2), iVar8 != 0)) {
    func_0x0c595c20(uVar9,param_2);
  }
  iVar8 = func_0x0c596168(param_1,0x2cde43b4);
  if (iVar8 != 0) {
    iVar8 = func_0x0c596168(param_1,0x2cde4444);
    if (iVar8 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = func_0x0c597210(param_1,0);
    }
    iStack_40 = 0;
    iStack_3c = 0;
    iVar1 = FUN_0c874a64(uVar9,&iStack_40);
    iVar8 = iStack_40;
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
      func_0x0c597290(uVar9,1,0,0);
      iVar4 = iVar3 + iStack_40;
      func_0x0c597290(uVar5,1,iVar4,(iStack_3c - iVar1) - (iStack_34 - iVar6));
      iVar8 = func_0x0c5968e8(param_1);
      if (iVar8 != 0x2cde4390) {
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
      iVar8 = iStack_38 + iVar3 + iVar8;
      if (iVar8 <= iVar2) {
        iVar4 = iVar2 - iVar8 >> 1;
      }
      func_0x0c597290(uVar9,1,iVar4,0);
      iVar4 = iVar4 + iStack_40 + iVar3;
      func_0x0c597290(uVar5,1,iVar4,(iStack_3c - iVar1) - (iStack_34 - iVar6));
      iVar8 = func_0x0c5968e8(param_1);
      if (iVar8 != 0x2cde4390) {
        func_0x0c5964c0(uVar5,iVar2 - iVar4);
        return;
      }
    }
    iVar8 = func_0x0c596168(param_1,0x2cde4444);
    if ((iVar8 == 0) || (uVar7 = func_0x0c596478(param_1), uVar7 < 3)) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x0c597210(param_1,2);
    }
    iVar4 = 0;
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    func_0x0c5964c0(iVar8,0x200007d1);
    FUN_0c874a64(iVar8,aiStack_30);
    if (iVar2 == 0x200007d1) {
      func_0x0c597290(uVar9,1,0,0);
      iVar2 = iStack_40 + iVar3 + 5;
      func_0x0c597290(iVar8,1,iVar2,0x1c);
      iVar3 = 0x148 - iVar2;
      func_0x0c597290(uVar5,1,iVar2,(iStack_3c - iVar1) - (iStack_34 - iVar6));
      if (0 < iVar3) {
        func_0x0c596288(uVar5,iVar3,0);
        func_0x0c596ca0(uVar5,3);
        if (iVar8 != 0) {
          func_0x0c596288(iVar8,iVar3,0);
          func_0x0c596ca0(iVar8,3);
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
      func_0x0c597290(uVar9,1,iVar4,0);
      iVar4 = iVar3 + iStack_40 + 5 + iVar4;
      func_0x0c597290(iVar8,1,iVar4,0x1c);
      func_0x0c597290(uVar5,1,iVar4,(iStack_3c - iVar1) - (iStack_34 - iVar6));
      func_0x0c5964c0(uVar5,iVar2 - iVar4);
      if (iVar8 != 0) {
        func_0x0c5964c0(iVar8,iVar2 - iVar4);
      }
    }
  }
  return;
}


