// FUN_0c7f3da8 @ 0xc7f3da8  (FUN_0c3a2658)

void FUN_0c7f3da8(int param_1)

{
  int iStack_28;
  int iStack_24;
  int *piStack_18;
  
  func_0x0c7f387c();
  if (*(int *)(param_1 + 0x2c) << 0x13 < 0) {
    iStack_28 = 0x2cda6f10;
    iStack_24 = param_1;
    piStack_18 = &iStack_28;
    func_0x0c7f93e8(param_1,&iStack_28);
    if (piStack_18 == &iStack_28) {
      (**(code **)(iStack_28 + 0x10))();
      return;
    }
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
  }
  else if (*(char *)(param_1 + 0x30) == '\x04') {
    *(undefined1 *)(param_1 + 0x30) = 2;
    func_0x0c7f93a8(param_1);
    return;
  }
  return;
}


