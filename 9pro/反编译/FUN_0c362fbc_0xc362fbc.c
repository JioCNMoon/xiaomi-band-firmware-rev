//  @ 0xc362fbc  (thumb)

void FUN_0c362fbc(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_34 [8];
  undefined4 *puStack_2c;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) goto LAB_0c362fee;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70da1a,0x44,0x2c70da55,0x2c70da2e,0x2c5e8ede,0x2c70a6f4);
  uVar6 = 0x44;
  while( true ) {
    piVar2 = (int *)func_0x0c064b8a(0x2c6ab055,uVar6,0);
LAB_0c362fee:
    uVar6 = (**(code **)(*piVar2 + 0x34))();
    func_0x0c03af58(1,uVar6);
    iVar1 = iRam200d280c;
    if (iRam200d280c != 0) break;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70da1a,0x4c,0x2c70da76,0x2c70da2e,0x2c5e8ede,0x2c70ada5);
    uVar6 = 0x4c;
  }
  (**(code **)(*param_1 + 8))(param_1,*(undefined4 *)(*(int *)(iRam200d280c + 4) + 0xfc));
  (**(code **)(*param_1 + 0x10))(param_1);
  if (*(char *)(*(int *)(*(int *)(iVar1 + 4) + 0xfc) + 0x28) == '\0') {
    uVar6 = (**(code **)(*param_1 + 0x48))(param_1);
    iVar3 = (**(code **)(*param_1 + 0x24))(param_1);
    func_0x0c3ab000(uVar6,iVar3 + 0x18,0);
    FUN_0c35e5e0(2,0x2c70da97,0x2c70da1a,0x5e,*(int *)(iVar1 + 4) + 0xf0);
    func_0x0c0958b8(*(int *)(iVar1 + 4) + 0xf0);
    FUN_0c35e5e0(2,0x2c70dac0,0x2c70da1a,0x60);
    (**(code **)(*param_1 + 0x44))(param_1,2);
    func_0x0c372554(iVar1,1,param_1);
    FUN_0c35e5e0(1,0x2c70dae5,0x2c70da1a,100);
    (**(code **)(*param_1 + 0x24))(param_1);
    FUN_0c3615fc();
    uVar6 = (**(code **)(*param_1 + 0x48))(param_1);
    func_0x0c3ab000(uVar6,0,0);
    FUN_0c35e5e0(1,0x2c70db09,0x2c70da1a,0x6b);
  }
  else {
    FUN_0c35e5e0(1,0x2c70db2c,0x2c70da1a,0x6d);
    FUN_0c35e5e0(2,0x2c70da97,0x2c70da1a,0x6e,*(int *)(iVar1 + 4) + 0xf0);
    func_0x0c0958b8(*(int *)(iVar1 + 4) + 0xf0);
    FUN_0c35e5e0(2,0x2c70dac0,0x2c70da1a,0x70);
    func_0x0c372554(iVar1,4,param_1);
  }
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x3c))(param_1);
  uVar6 = *puVar4;
  (**(code **)(*param_1 + 0x44))(param_1,3);
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_0c35d4f0(iVar1,param_1);
  func_0x0c372554(iVar1,3,param_1);
  (**(code **)(*param_1 + 4))(param_1);
  iVar9 = *(int *)(iVar1 + 4) + 0x11c;
  func_0x0c078bfa(iVar9);
  iVar3 = *(int *)(iVar1 + 4);
  puVar4 = *(undefined4 **)(iVar3 + 0x144);
  if (puVar4 == *(undefined4 **)(iVar3 + 0x148)) {
    uVar8 = (int)puVar4 - *(int *)(iVar3 + 0x140);
    iVar7 = (int)uVar8 >> 2;
    uVar5 = iVar7 + 1;
    if (0x3fffffff < uVar5) {
      uVar5 = func_0x0c064b80();
    }
    if (uVar8 < 0x7ffffff9) {
      uVar8 = iVar7 << 1;
      if ((uint)(iVar7 << 1) < uVar5) {
        uVar8 = uVar5;
      }
    }
    else {
      uVar8 = 0x3fffffff;
    }
    func_0x0c187df8(auStack_34,uVar8);
    if (puStack_2c != (undefined4 *)0x0) {
      *puStack_2c = uVar6;
    }
    puStack_2c = puStack_2c + 1;
    func_0x0c187582(iVar3 + 0x140,auStack_34);
    func_0x0c18755e(auStack_34);
  }
  else {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = uVar6;
    }
    *(undefined4 **)(iVar3 + 0x144) = puVar4 + 1;
  }
  func_0x0c09ba60(*(int *)(iVar1 + 4) + 0x88);
  func_0x0c03cc28(iVar9);
  return;
}


