//  @ 0xc3c7e88  (thumb)

void FUN_0c3c7e88(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = func_0x0c1debbc(param_2);
  func_0x0c1b913a(uVar1,300);
  uVar2 = lv_led(param_2);
  func_0x0c417ffc();
  uVar3 = lv_led(param_2);
  func_0x0c417ffc();
  FUN_0c3bda96(uVar2,*(undefined4 *)(param_2 + 0x30));
  FUN_0c3bda96(uVar3,*(undefined4 *)(param_2 + 0x34));
  iVar4 = func_0x0c1baf34(param_2,0);
  if (iVar4 == 1) {
    func_0x0c1bafe2(uVar2,7,0);
    uVar5 = 8;
  }
  else {
    func_0x0c1bafe2(uVar2,8,0);
    uVar5 = 7;
  }
  func_0x0c1bafe2(uVar3,uVar5,0);
  func_0x0c1efff6(uVar1);
  *(undefined4 *)(param_2 + 0x24) = uVar2;
  *(undefined4 *)(param_2 + 0x28) = uVar3;
  *(undefined4 *)(param_2 + 0x48) = 1;
  *(undefined1 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 1;
  return;
}


