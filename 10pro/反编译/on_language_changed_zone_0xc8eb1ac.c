// on_language_changed_zone @ 0xc8eb1ac  (thumb)

void on_language_changed_zone(int param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_0c2e2388((float)(longlong)param_2,*(undefined4 *)(param_1 + 8));
    return;
  }
  if (param_3 != 1) {
    FUN_0c2e2524();
    return;
  }
  FUN_0c2e2454((float)(longlong)param_2);
  return;
}


