// sports_control_stop_device @ 0xc5ac68c  (FUN_0c3a2658)

void sports_control_stop_device(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar1 + 8) != 0) {
    func_0x0c9e5108();
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  if (*(int *)(iVar1 + 0x10) != 0) {
    func_0x0c4c8c08();
  }
  func_0x0c138ff8(iVar1);
  return;
}


