// FUN_0c7ab988 @ 0xc7ab988  (thumb)

void FUN_0c7ab988(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int aiStack_30 [3];
  
  iVar1 = func_0x0c596168(param_1,0x2cde43b4);
  if (iVar1 != 0) {
    iVar1 = func_0x0c596168(param_1,0x2cde4444);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = func_0x0c597210(param_1,0);
    }
    iStack_40 = 0;
    iStack_3c = 0;
    iVar3 = FUN_0c874a64(uVar2,&iStack_40);
    iVar1 = iStack_40;
    iVar4 = func_0x0c596100(param_1,0,1);
    aiStack_30[0] = iVar4;
    iVar5 = func_0x0c596100(param_1,0,0x14);
    aiStack_30[0] = iVar5;
    iVar6 = func_0x0c596168(param_1,0x2cde4444);
    if (iVar6 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = func_0x0c597210(param_1,1);
    }
    iVar6 = 0;
    iStack_38 = 0;
    iStack_34 = 0;
    func_0x0c5964c0(uVar7,0x200007d1);
    iVar8 = FUN_0c874a64(uVar7,&iStack_38);
    if (iVar4 == 0x200007d1) {
      func_0x0c597290(uVar2,1,0,0);
      iVar6 = iVar5 + iStack_40;
      func_0x0c597290(uVar7,1,iVar6,(iStack_3c - iVar3) - (iStack_34 - iVar8));
      iVar1 = func_0x0c5968e8(param_1);
      if (iVar1 != 0x2cde4390) {
        iVar6 = 0x148 - iVar6;
        if (iVar6 < 1) {
          return;
        }
        func_0x0c596288(uVar7,iVar6,0);
        func_0x0c596ca0(uVar7,3);
        return;
      }
    }
    else {
      iVar1 = iStack_38 + iVar5 + iVar1;
      if (iVar1 <= iVar4) {
        iVar6 = iVar4 - iVar1 >> 1;
      }
      func_0x0c597290(uVar2,1,iVar6,0);
      iVar6 = iVar6 + iStack_40 + iVar5;
      func_0x0c597290(uVar7,1,iVar6,(iStack_3c - iVar3) - (iStack_34 - iVar8));
      iVar1 = func_0x0c5968e8(param_1);
      if (iVar1 != 0x2cde4390) {
        func_0x0c5964c0(uVar7,iVar4 - iVar6);
        return;
      }
    }
    iVar1 = func_0x0c596168(param_1,0x2cde4444);
    if ((iVar1 == 0) || (uVar9 = func_0x0c596478(param_1), uVar9 < 3)) {
      iVar1 = 0;
    }
    else {
      iVar1 = func_0x0c597210(param_1,2);
    }
    iVar6 = 0;
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    func_0x0c5964c0(iVar1,0x200007d1);
    FUN_0c874a64(iVar1,aiStack_30);
    if (iVar4 == 0x200007d1) {
      func_0x0c597290(uVar2,1,0,0);
      iVar4 = iStack_40 + iVar5 + 5;
      func_0x0c597290(iVar1,1,iVar4,0x1c);
      iVar5 = 0x148 - iVar4;
      func_0x0c597290(uVar7,1,iVar4,(iStack_3c - iVar3) - (iStack_34 - iVar8));
      if (0 < iVar5) {
        func_0x0c596288(uVar7,iVar5,0);
        func_0x0c596ca0(uVar7,3);
        if (iVar1 != 0) {
          func_0x0c596288(iVar1,iVar5,0);
          func_0x0c596ca0(iVar1,3);
          return;
        }
      }
    }
    else {
      iVar10 = iStack_38;
      if (iStack_38 < aiStack_30[0]) {
        iVar10 = aiStack_30[0];
      }
      iVar10 = iStack_40 + iVar5 + iVar10;
      if (iVar10 <= iVar4) {
        iVar6 = iVar4 - iVar10 >> 1;
      }
      func_0x0c597290(uVar2,1,iVar6,0);
      iVar6 = iVar5 + iStack_40 + 5 + iVar6;
      func_0x0c597290(iVar1,1,iVar6,0x1c);
      func_0x0c597290(uVar7,1,iVar6,(iStack_3c - iVar3) - (iStack_34 - iVar8));
      func_0x0c5964c0(uVar7,iVar4 - iVar6);
      if (iVar1 != 0) {
        func_0x0c5964c0(iVar1,iVar4 - iVar6);
      }
    }
  }
  return;
}


