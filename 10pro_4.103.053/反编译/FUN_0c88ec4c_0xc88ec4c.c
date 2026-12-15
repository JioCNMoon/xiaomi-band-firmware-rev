// FUN_0c88ec4c @ 0xc88ec4c  (thumb)

void FUN_0c88ec4c(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar2 = func_0x0c597210(param_1,0);
  iVar3 = func_0x0c596100(param_1,0,1);
  iVar10 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_38 = 0;
  iStack_2c = 0;
  iVar4 = func_0x0c596100(uVar2,0,0x5a);
  uVar5 = func_0x0c596100(uVar2,0,0x5c);
  uVar6 = func_0x0c596100(uVar2,0,0x5b);
  uVar7 = func_0x0c5971a8(uVar2);
  func_0x0c596f78(&iStack_38,uVar7,iVar4,uVar6,uVar5,0x1fffffff,0);
  iVar4 = *(int *)(iVar4 + 0x10);
  if ((iVar3 != 0x200007d1) && (iStack_38 <= iVar3)) {
    iVar10 = iVar3 - iStack_38 >> 1;
  }
  cVar1 = func_0x0c596100(param_1,0,0x27);
  if (cVar1 == '\x01') {
    func_0x0c597290(uVar2,3,-iVar10,0);
    iVar10 = iVar10 + iStack_38;
    iVar3 = 1;
    if (1 < *(int *)(param_1 + 0x34)) {
      do {
        iVar9 = func_0x0c597210(param_1,iVar3);
        if (iVar9 == 0) {
          return;
        }
        iVar8 = func_0x0c596100(iVar9,0,0x5a);
        uVar2 = func_0x0c596100(iVar9,0,0x5c);
        uVar5 = func_0x0c596100(iVar9,0,0x5b);
        uVar6 = func_0x0c5971a8(iVar9);
        func_0x0c596f78(&iStack_30,uVar6,iVar8,uVar5,uVar2,0x1fffffff,0);
        func_0x0c597290(iVar9,3,-iVar10,(iStack_34 - iVar4) - (iStack_2c - *(int *)(iVar8 + 0x10)));
        iVar3 = iVar3 + 1;
        iVar10 = iVar10 + iStack_30;
      } while (iVar3 < *(int *)(param_1 + 0x34));
    }
  }
  else {
    func_0x0c597290(uVar2,1,iVar10,0);
    iVar10 = iVar10 + iStack_38;
    if (1 < *(int *)(param_1 + 0x34)) {
      iVar3 = 1;
      do {
        iVar9 = func_0x0c597210(param_1,iVar3);
        if (iVar9 == 0) {
          return;
        }
        iVar8 = func_0x0c596100(iVar9,0,0x5a);
        uVar2 = func_0x0c596100(iVar9,0,0x5c);
        uVar5 = func_0x0c596100(iVar9,0,0x5b);
        uVar6 = func_0x0c5971a8(iVar9);
        func_0x0c596f78(&iStack_30,uVar6,iVar8,uVar5,uVar2,0x1fffffff,0);
        func_0x0c597290(iVar9,1,iVar10,(iStack_34 - iVar4) - (iStack_2c - *(int *)(iVar8 + 0x10)));
        iVar3 = iVar3 + 1;
        iVar10 = iVar10 + iStack_30;
      } while (iVar3 < *(int *)(param_1 + 0x34));
    }
  }
  return;
}


