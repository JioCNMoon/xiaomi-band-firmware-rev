// system_internal_power_onCreate @ 0xc8eaecc  (FUN_0c3a2658)

void system_internal_power_onCreate(int param_1,int param_2,int param_3)

{
  if (param_3 == 1) {
    func_0x0c2e19c8((float)(longlong)param_2,*(undefined4 *)(param_1 + 8));
    return;
  }
  if (param_3 != 2) {
    func_0x0c2e1900((float)(longlong)param_2);
    return;
  }
  func_0x0c2e1a94();
  return;
}


