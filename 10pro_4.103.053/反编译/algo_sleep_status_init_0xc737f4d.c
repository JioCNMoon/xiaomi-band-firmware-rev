// algo_sleep_status_init @ 0xc737f4d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void algo_sleep_status_init(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  bool bVar10;
  undefined1 auStack_28 [8];
  
  *(undefined4 *)(param_1 + 0x34) = *param_2;
  *(undefined4 *)(param_1 + 0x38) = param_2[1];
  iVar4 = func_0x0c732614();
  *(int *)(param_1 + 0x30) = iVar4;
  if (iVar4 == 0) {
LAB_0c7380b0:
    auStack_28[0] = 0;
  }
  else {
    func_0x0c732628(iVar4,_DAT_0c738118,param_1 + 0x30);
    iVar4 = *(int *)(param_1 + 0x30);
    if (iVar4 == 0) goto LAB_0c7380b0;
    (**(code **)(iVar4 + 0x24))(auStack_28,iVar4,0x22,0);
  }
  iVar4 = _DAT_0c73811c;
  func_0x0c596b90(param_1 + 0x3c,auStack_28[0]);
  iVar5 = (**(code **)(*(int *)(iVar4 + 0x1c) + 0xb4))(_DAT_0c738124,_DAT_0c738120,0);
  if (iVar5 == 0) {
    bVar10 = false;
  }
  else {
    uVar6 = func_0x0c1ff808(iVar5,_DAT_0c738120);
    iVar7 = func_0x0c200264();
    bVar10 = false;
    if (iVar7 != 0) {
      iVar7 = func_0x0c200248(uVar6);
      bVar10 = iVar7 != 0;
    }
    func_0x0c1feff0(iVar5);
  }
  func_0x0c596b90(param_1 + 0x5c,bVar10);
  iVar5 = (**(code **)(*(int *)(iVar4 + 0x1c) + 0xb4))(_DAT_0c738124,_DAT_0c738120,0);
  if (iVar5 == 0) {
LAB_0c737ffc:
    iVar5 = (**(code **)(*(int *)(iVar4 + 0x1c) + 0xb4))(_DAT_0c738124,_DAT_0c738128,0);
    if (iVar5 != 0) {
      iVar7 = func_0x0c1ff808(iVar5,_DAT_0c73812c);
      if ((iVar7 == 0) || (iVar8 = func_0x0c200298(), iVar8 == 0)) {
LAB_0c738020:
        uVar9 = 0;
      }
      else {
LAB_0c738104:
        uVar9 = *(undefined2 *)(iVar7 + 0x18);
      }
      func_0x0c1feff0(iVar5);
      goto LAB_0c738030;
    }
  }
  else {
    uVar6 = func_0x0c1ff808(iVar5,_DAT_0c738120);
    iVar7 = func_0x0c200264();
    if (iVar7 == 0) {
      func_0x0c1feff0(iVar5);
      goto LAB_0c737ffc;
    }
    iVar7 = func_0x0c200248(uVar6);
    func_0x0c1feff0(iVar5);
    if (iVar7 == 0) goto LAB_0c737ffc;
    iVar5 = (**(code **)(*(int *)(iVar4 + 0x1c) + 0xb4))(_DAT_0c738124,_DAT_0c738128,0);
    if (iVar5 != 0) {
      iVar7 = func_0x0c1ff808(iVar5,_DAT_0c738158);
      if ((iVar7 != 0) && (iVar8 = func_0x0c200298(), iVar8 != 0)) goto LAB_0c738104;
      goto LAB_0c738020;
    }
  }
  uVar9 = 0;
LAB_0c738030:
  func_0x0c596b90(param_1 + 0x7c,uVar9);
  iVar4 = (**(code **)(*(int *)(iVar4 + 0x1c) + 0xb4))(_DAT_0c738124,_DAT_0c738130,0);
  if (iVar4 == 0) {
    bVar10 = false;
  }
  else {
    uVar6 = func_0x0c1ff808(iVar4,_DAT_0c738130);
    iVar5 = func_0x0c200264();
    bVar10 = false;
    if (iVar5 != 0) {
      iVar5 = func_0x0c200248(uVar6);
      bVar10 = iVar5 != 0;
    }
    func_0x0c1feff0(iVar4);
  }
  func_0x0c596b90(param_1 + 0x9c,bVar10);
  uVar1 = _DAT_0c73813c;
  uVar6 = _DAT_0c738138;
  *(undefined4 *)(param_1 + 0xc) = _DAT_0c738134;
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  uVar3 = _DAT_0c738148;
  uVar2 = _DAT_0c738144;
  uVar6 = _DAT_0c738140;
  iVar4 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = uVar6;
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  if (iVar4 != 0) {
    (**(code **)(iVar4 + 0x1c))(iVar4,0x13);
    uVar1 = _DAT_0c738154;
    uVar6 = _DAT_0c738150;
    *(undefined4 *)(param_1 + 0x20) = _DAT_0c73814c;
    *(undefined4 *)(param_1 + 0x24) = uVar6;
    *(undefined4 *)(param_1 + 0x28) = uVar1;
  }
  return;
}


