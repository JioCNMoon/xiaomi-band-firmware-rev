// system_internal_power_onCreate @ 0xc8eaecc  (thumb)

void system_internal_power_onCreate(int param_1,int param_2,int param_3)

{
  if (param_3 == 1) {
    FUN_0c2e19c8((float)(longlong)param_2,*(undefined4 *)(param_1 + 8));
    return;
  }
  if (param_3 != 2) {
    FUN_0c2e1900((float)(longlong)param_2);
    return;
  }
  FUN_0c2e1a94();
  return;
}


