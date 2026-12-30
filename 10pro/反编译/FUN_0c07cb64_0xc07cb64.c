// FUN_0c07cb64 @ 0xc07cb64  (thumb)

void FUN_0c07cb64(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_40;
  int iStack_3c;
  undefined2 uStack_38;
  undefined4 uStack_30;
  
  iVar1 = iRam2010318c;
  FUN_0c0ada24(&iStack_40,0,0x1c);
  iVar3 = param_1 + 0x2e0;
  uStack_38 = 0x24;
  uStack_30 = 0;
  iStack_40 = param_1;
  iStack_3c = param_1;
  iVar2 = func_0x0c0c7900(iVar3,&iStack_40,1);
  if (iVar2 == 1) {
    func_0x0c0c7900(iVar3,&iStack_40,0);
  }
  func_0x0c0c7878(iVar3);
  for (iVar2 = FUN_0c09db80(0); iVar2 != 0; iVar2 = FUN_0c09db80(iVar2)) {
    while (iVar3 = FUN_0c09dc44(iVar2), param_1 == iVar3) {
      FUN_0c09dc54(iVar2,0);
      iVar2 = FUN_0c09db80(iVar2);
      if (iVar2 == 0) goto LAB_0c07cbc6;
    }
  }
LAB_0c07cbc6:
  if (*(int *)(param_1 + 0x2cc) != 0) {
    FUN_0c07c11c();
    *(undefined4 *)(param_1 + 0x2cc) = 0;
  }
  if (*(int *)(param_1 + 0x2c8) != 0) {
    FUN_0c07c11c();
    *(undefined4 *)(param_1 + 0x2c8) = 0;
  }
  if (*(int *)(param_1 + 0x2c4) != 0) {
    FUN_0c07c11c();
    *(undefined4 *)(param_1 + 0x2c4) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x2d0);
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  while (iVar2 != 0) {
    FUN_0c07c11c(**(undefined4 **)(param_1 + 0x2b4));
    iVar2 = *(int *)(param_1 + 0x2d0);
  }
  FUN_0c0a9d3c(param_1 + 0x264,0);
  FUN_0c0a9ce8(0x2010317c,param_1);
  if (*(int *)(param_1 + 0x2fc) != 0) {
    FUN_0c0ad4e8();
  }
  if (*(code **)(param_1 + 0x2b0) != (code *)0x0) {
    (**(code **)(param_1 + 0x2b0))(param_1,*(undefined4 *)(param_1 + 0x2a8));
  }
  FUN_0c0adae4(*(undefined4 *)(param_1 + 0x2a8));
  FUN_0c0adae4(param_1);
  if (iVar1 == param_1) {
    iRam2010318c = FUN_0c0a9e18(0x2010317c);
    return;
  }
  return;
}


