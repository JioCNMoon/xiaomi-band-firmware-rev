// algo_sleep_status_init @ 0xc737f4c  (thumb)

void algo_sleep_status_init(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined1 auStack_28 [8];
  
  *(undefined4 *)(param_1 + 0x34) = *param_2;
  *(undefined4 *)(param_1 + 0x38) = param_2[1];
  iVar1 = FUN_0c732614();
  *(int *)(param_1 + 0x30) = iVar1;
  if (iVar1 == 0) {
LAB_0c7380b0:
    auStack_28[0] = 0;
  }
  else {
    FUN_0c732628(iVar1,0xc737c65,param_1 + 0x30);
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) goto LAB_0c7380b0;
    (**(code **)(iVar1 + 0x24))(auStack_28,iVar1,0x22,0);
  }
  func_0x0c596b90(param_1 + 0x3c,auStack_28[0]);
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc477e0,0);
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    uVar2 = FUN_0c1ff808(iVar1,0x2cc477e0);
    iVar3 = FUN_0c200264();
    if ((iVar3 != 0) && (iVar3 = FUN_0c200248(uVar2), iVar3 != 0)) {
      iVar3 = 1;
    }
    FUN_0c1feff0(iVar1);
  }
  func_0x0c596b90(param_1 + 0x5c,iVar3);
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc477e0,0);
  if (iVar1 == 0) {
LAB_0c737ffc:
    iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc52ce0,0);
    if (iVar1 != 0) {
      iVar3 = FUN_0c1ff808(iVar1,0x2cbf3694);
      if ((iVar3 == 0) || (iVar4 = FUN_0c200298(), iVar4 == 0)) {
LAB_0c738020:
        uVar5 = 0;
      }
      else {
LAB_0c738104:
        uVar5 = *(undefined2 *)(iVar3 + 0x18);
      }
      FUN_0c1feff0(iVar1);
      goto LAB_0c738030;
    }
  }
  else {
    uVar2 = FUN_0c1ff808(iVar1,0x2cc477e0);
    iVar3 = FUN_0c200264();
    if (iVar3 == 0) {
      FUN_0c1feff0(iVar1);
      goto LAB_0c737ffc;
    }
    iVar3 = FUN_0c200248(uVar2);
    FUN_0c1feff0(iVar1);
    if (iVar3 == 0) goto LAB_0c737ffc;
    iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc52ce0,0);
    if (iVar1 != 0) {
      iVar3 = FUN_0c1ff808(iVar1,0x2cc8532c);
      if ((iVar3 != 0) && (iVar4 = FUN_0c200298(), iVar4 != 0)) goto LAB_0c738104;
      goto LAB_0c738020;
    }
  }
  uVar5 = 0;
LAB_0c738030:
  func_0x0c596b90(param_1 + 0x7c,uVar5);
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc85318,0);
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    uVar2 = FUN_0c1ff808(iVar1,0x2cc85318);
    iVar3 = FUN_0c200264();
    if ((iVar3 != 0) && (iVar3 = FUN_0c200248(uVar2), iVar3 != 0)) {
      iVar3 = 1;
    }
    FUN_0c1feff0(iVar1);
  }
  func_0x0c596b90(param_1 + 0x9c,iVar3);
  *(undefined4 *)(param_1 + 0xc) = 0xc737dc1;
  *(undefined4 *)(param_1 + 0x10) = 0xc737db1;
  iVar1 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x14) = 0xc737da1;
  *(undefined4 *)(param_1 + 0x18) = 0xc737d91;
  *(undefined4 *)(param_1 + 0x2c) = 0xc737d3d;
  *(undefined4 *)(param_1 + 0x1c) = 0xc737d81;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x1c))(iVar1,0x13);
    *(undefined4 *)(param_1 + 0x20) = 0xc737c89;
    *(undefined4 *)(param_1 + 0x24) = 0xc737cb1;
    *(undefined4 *)(param_1 + 0x28) = 0xc737ccd;
  }
  return;
}


