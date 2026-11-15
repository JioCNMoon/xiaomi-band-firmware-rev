/* snap_rule @ 0xc5d1c5a */

void snap_rule(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x12) {
    uVar1 = (**(code **)(*(int *)(iRam0c5d1c84 + 4) + 0xc))();
    func_0x0c5d4bfc(uVar1,0);
    return;
  }
  if (param_2 != 0x15) {
    return;
  }
  func_0x0c7a065c(uRam0c5d1c80,0);
  return;
}

