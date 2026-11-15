// FUN_0c5c5af0 @ 0xc5c5af0  (FUN_0c3a2658)

void FUN_0c5c5af0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1[10] + 0x10))();
  func_0x0c130d20(6,0x2cbf15d8,uVar1);
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 1;
    func_0x0c130d20(6,0x2cbf1600);
  }
  *(undefined1 *)((int)param_1 + 0x2f) = 0;
  (**(code **)(*param_1 + 0x40))(param_1,param_1[5],0,*(code **)(*param_1 + 0x40),param_4);
  return;
}


