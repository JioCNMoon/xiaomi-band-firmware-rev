// FUN_0c144574 @ 0xc144574  (thumb)

void FUN_0c144574(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_40;
  int iStack_3c;
  undefined2 uStack_38;
  undefined4 uStack_30;
  
  iVar1 = iRam20101320;
  FUN_0c17a1f8(&iStack_40,0,0x1c);
  iVar3 = param_1 + 0x2e0;
  uStack_38 = 0x27;
  uStack_30 = 0;
  iStack_40 = param_1;
  iStack_3c = param_1;
  iVar2 = func_0x0c1961f4(iVar3,&iStack_40,1);
  if (iVar2 == 1) {
    func_0x0c1961f4(iVar3,&iStack_40,0);
  }
  func_0x0c195cb4(iVar3);
  for (iVar2 = FUN_0c1675d0(0); iVar2 != 0; iVar2 = FUN_0c1675d0(iVar2)) {
    while (iVar3 = FUN_0c1676ac(iVar2), param_1 == iVar3) {
      FUN_0c1676bc(iVar2,0);
      iVar2 = FUN_0c1675d0(iVar2);
      if (iVar2 == 0) goto LAB_0c1445d6;
    }
  }
LAB_0c1445d6:
  if (*(int *)(param_1 + 0x2cc) != 0) {
    FUN_0c143ae8();
    *(undefined4 *)(param_1 + 0x2cc) = 0;
  }
  if (*(int *)(param_1 + 0x2c8) != 0) {
    FUN_0c143ae8();
    *(undefined4 *)(param_1 + 0x2c8) = 0;
  }
  if (*(int *)(param_1 + 0x2c4) != 0) {
    FUN_0c143ae8();
    *(undefined4 *)(param_1 + 0x2c4) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x2d0);
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  while (iVar2 != 0) {
    FUN_0c143ae8(**(undefined4 **)(param_1 + 0x2b4));
    iVar2 = *(int *)(param_1 + 0x2d0);
  }
  FUN_0c175a84(param_1 + 0x264,0);
  FUN_0c175a30(0x20101310,param_1);
  if (*(int *)(param_1 + 0x300) != 0) {
    FUN_0c179260();
  }
  if (*(code **)(param_1 + 0x2b0) != (code *)0x0) {
    (**(code **)(param_1 + 0x2b0))(param_1,*(undefined4 *)(param_1 + 0x2a8));
  }
  FUN_0c17a334(*(undefined4 *)(param_1 + 0x2a8));
  FUN_0c17a334(param_1);
  if (iVar1 == param_1) {
    iRam20101320 = FUN_0c175b60(0x20101310);
    return;
  }
  return;
}


