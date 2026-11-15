// hr_main_create @ 0xc8f84ac  (FUN_0c3a2658)

undefined4 hr_main_create(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (iRam2013d4b4 == 0) {
    system_internal_power_onRegister(0x2013d4b0);
  }
  uVar1 = func_0x0c2e1098(iRam2013d4b4);
  *(undefined4 *)(param_1 + 8) = uVar1;
  func_0x0c2e0cd8(uVar1,*(undefined4 *)(param_1 + 4));
  (**(code **)(**(int **)(param_1 + 4) + 8))();
  iVar2 = func_0x0c96d234();
  if (iVar2 != 0) {
    func_0x0c2e0cfc(*(undefined4 *)(param_1 + 8),&UNK_0c9aae11);
  }
  func_0x0c2e2558((float)(longlong)*(int *)(*(int *)(param_1 + 4) + 100),
                  *(undefined4 *)(param_1 + 8));
  func_0x0c2e26f4((float)(longlong)*(int *)(*(int *)(param_1 + 4) + 0x68),
                  *(undefined4 *)(param_1 + 8));
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x30))();
  if ((piVar3 != (int *)0x0) &&
     ((iVar2 = (**(code **)(*piVar3 + 0x17c))(), iVar2 != 0 ||
      (iVar2 = (**(code **)(*piVar3 + 0x180))(piVar3), iVar2 != 0)))) {
    func_0x0c2e18a8(0,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


