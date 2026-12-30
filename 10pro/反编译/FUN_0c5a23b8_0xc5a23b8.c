// FUN_0c5a23b8 @ 0xc5a23b8  (thumb)

void FUN_0c5a23b8(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  iVar2 = param_3;
  FUN_0c130d20(6,0x2cbe5b74,0x2cb8d474,0x2cd3dc70,param_3);
  iVar1 = FUN_0c5a7370();
  if ((param_3 == 0) || (iVar1 == 0)) {
    FUN_0c130d20(6,0x2cbe5ba0,0x2cb8d474,0x2cd3dc70,iVar2);
    return;
  }
  iVar2 = FUN_0c59e6ec();
  *(char *)(iVar2 + 0x14) = (char)param_3;
  *(uint *)(iVar2 + 4) = param_1;
  iVar2 = FUN_0c5a7384();
  if (iVar2 != 0) {
    func_0x0c4c80f0();
  }
  if (cRam2011f8d8 == '\x01') {
    iVar2 = FUN_0c5a7370();
    FUN_0c990a1c(*(undefined4 *)(iVar2 + 0x40),1,1);
    *(undefined1 *)(iVar1 + 0x10) = 0;
    LOG10E(0xe);
  }
  sport_run_attr_set(0);
  widgets_check_storage();
  iVar2 = *(int *)(iVar1 + 0x44);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c98ae7c(iVar2,1,0,0,2,2,0,0x32);
  iVar1 = FUN_0c98ac84(iVar2,1);
  uVar3 = FUN_0c98acc8(iVar2,1);
  if (iRam2011f8e0 == 0) {
    uVar3 = param_3 - 0x1e;
    if (0xd2 < uVar3) {
      if (param_3 < 0x1e) {
        FUN_0c98abcc(iVar2,1,0,0x1e);
        param_3 = 0x1e;
      }
      else {
        FUN_0c98abcc(iVar2,1,0xd2,0xf0);
        param_3 = 0xf0;
      }
      goto LAB_0c5a2456;
    }
  }
  else if (param_3 <= iVar1) {
    if (param_3 < (int)uVar3) {
      FUN_0c98abcc(iVar2,1,param_3,iVar1);
    }
    goto LAB_0c5a2456;
  }
  FUN_0c98abcc(iVar2,1,uVar3,param_3);
LAB_0c5a2456:
  iRam2011f8e0 = iRam2011f8e0 + 1;
  uVar4 = FUN_0c98ac84(iVar2,1);
  uVar5 = FUN_0c98acc8(iVar2,1);
  iVar1 = func_0x0c4c9578(iVar2);
  if ((iVar1 != 0) && (iVar6 = func_0x0c4c86e0(iVar1,2), iVar6 != 0)) {
    uVar7 = func_0x0c4c86e0(iVar1,1);
    func_0x0c4c8d60(uVar7,0x2cb991f0,uVar4);
    uVar7 = func_0x0c4c86e0(iVar1,2);
    func_0x0c4c8d60(uVar7,0x2cb991f0,uVar5);
    uVar7 = func_0x0c4c86e0(iVar1,1);
    func_0x0c4c91b0(uVar7,1);
    uVar7 = func_0x0c4c86e0(iVar1,2);
    func_0x0c4c91b0(uVar7,1);
  }
  uVar8 = FUN_0c566a20();
  uVar7 = FUN_0c67e758(param_1 - (uint)uVar8,
                       (param_2 - (int)((ulonglong)uVar8 >> 0x20)) - (uint)(param_1 < (uint)uVar8),
                       0xe10,0);
  FUN_0c98e298(iVar2,*(undefined4 *)(iVar2 + 0x18),uVar7,param_3);
  FUN_0c130d20(6,0x2cbe5bbc,0x2cb8d474,0x2cd3dc5c,uVar7,param_3,uVar5,uVar4);
  return;
}


