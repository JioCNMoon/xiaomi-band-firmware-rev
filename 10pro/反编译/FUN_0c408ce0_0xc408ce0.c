// FUN_0c408ce0 @ 0xc408ce0  (thumb)

void FUN_0c408ce0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar11;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piVar10;
  
  iVar1 = func_0x0c4c79b0();
  if (param_2 == 0) {
    iStack_40 = *(int *)(param_1 + 0x3c);
    uStack_3c = *(undefined4 *)(param_1 + 0x40);
    puVar11 = (undefined4 *)0x2cd1abf8;
    iStack_44 = 0;
    piVar9 = &iStack_40;
    do {
      piVar10 = piVar9 + 1;
      iVar1 = *piVar9;
      if (iVar1 != 0) {
        func_0x0c4c8bf8(iVar1,0);
        func_0x0c4c80e8(iVar1,0x200007d1);
        uVar3 = func_0x0c4c9448(iVar1,0,0x5a);
        uStack_30 = uVar3;
        uVar4 = func_0x0c4c9448(iVar1,0,0x5b);
        uStack_30 = uVar4;
        uVar5 = func_0x0c4c9448(iVar1,0,0x5c);
        uStack_30 = uVar5;
        func_0x0c4c8030(&iStack_38,*puVar11,uVar3,uVar4,uVar5,*(undefined4 *)(param_1 + 0x44),0);
        uVar6 = func_0x0c4c7bb0(iVar1);
        func_0x0c4c8030(&uStack_30,uVar6,uVar3,uVar4,uVar5,*(undefined4 *)(param_1 + 0x44),0);
        iVar7 = iStack_34;
        if (iStack_2c <= iStack_34) {
          iVar7 = iStack_2c;
        }
        func_0x0c4c8628(iVar1,*(undefined4 *)(param_1 + 0x44),iVar7);
        iStack_44 = iStack_44 + iVar7;
        if (iStack_34 < iStack_2c) {
          func_0x0c4c8bf8(iVar1,1);
        }
      }
      puVar11 = puVar11 + 1;
      piVar9 = piVar10;
    } while (piVar10 != &iStack_38);
    if ((*(int *)(param_1 + 0x3c) != 0) && (*(int *)(param_1 + 0x40) != 0)) {
      func_0x0c4c8ef0(*(int *)(param_1 + 0x40),*(int *)(param_1 + 0x3c),0xd,0,2);
      iStack_44 = iStack_44 + 2;
    }
    iStack_44 = iStack_44 + 0x10;
    if (iStack_44 < 0x70) {
      iStack_44 = 0x70;
    }
    func_0x0c4c80e8(param_1,iStack_44);
    return;
  }
  if (param_2 == 1) {
    iVar7 = *(int *)(param_1 + 0x3c);
    if (iVar7 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar2 = func_0x0c4c79b0();
      iVar8 = *(int *)(param_1 + 0x40);
      func_0x0c4c91b0(param_1,4);
      func_0x0c4c91b0(param_1,0x10);
      func_0x0c4c8bf8(iVar7,0);
      func_0x0c4c8628(iVar7,*(undefined4 *)(param_1 + 0x44),0x200007d1);
      func_0x0c4c9318(iVar7,*(undefined4 *)(param_1 + 0x44),0);
      func_0x0c4c8d78(iVar7,iVar1 - iVar2,0);
      func_0x0c4c7cf0(iVar7);
      func_0x0c4c8bf8(iVar7,1);
      if (iVar8 == 0) {
        return;
      }
      func_0x0c4c8ef0(iVar8,iVar7,0xd,0,2);
      return;
    }
  }
  else {
    if (param_2 != 2) {
      return;
    }
    iVar7 = *(int *)(param_1 + 0x40);
    if (iVar7 == 0) {
      return;
    }
    iVar2 = func_0x0c4c79b0(*(undefined4 *)(param_1 + 0x3c));
    iVar1 = iVar1 - iVar2;
  }
  func_0x0c4c91b0(param_1,4);
  func_0x0c4c91b0(param_1,0x10);
  func_0x0c4c8bf8(iVar7,0);
  func_0x0c4c8628(iVar7,*(undefined4 *)(param_1 + 0x44),0x200007d1);
  func_0x0c4c9318(iVar7,*(undefined4 *)(param_1 + 0x44),0);
  func_0x0c4c8d78(iVar7,iVar1,0);
  func_0x0c4c7cf0(iVar7);
  func_0x0c4c8bf8(iVar7,1);
  return;
}


