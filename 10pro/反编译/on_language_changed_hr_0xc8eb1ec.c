// on_language_changed_hr @ 0xc8eb1ec  (thumb)

void on_language_changed_hr(int param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_0c2e21b8((float)(longlong)param_2,*(undefined4 *)(param_1 + 8));
    return;
  }
  if (param_3 != 1) {
    d_recovery_v1();
    return;
  }
  FUN_0c2e2284((float)(longlong)param_2);
  return;
}


