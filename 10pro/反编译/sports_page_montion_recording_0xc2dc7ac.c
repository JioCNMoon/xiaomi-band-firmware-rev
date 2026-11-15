// sports_page_montion_recording @ 0xc2dc7ac  (FUN_0c3a2658)

void sports_page_montion_recording
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if (*(char *)(param_1 + 9) != '\0') {
    (**(code **)(param_1 + 4))();
    return;
  }
  (**(code **)(param_1 + 4))(param_2,param_3,param_4,param_6,param_7);
  return;
}


