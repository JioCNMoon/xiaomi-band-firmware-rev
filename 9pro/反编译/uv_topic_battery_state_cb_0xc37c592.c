// uv_topic_battery_state_cb @ 0xc37c592  (thumb)

void uv_topic_battery_state_cb
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  
  func_0x0c38c7a4();
  piVar1 = *(int **)(param_1 + 0x254);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xf8))(piVar1,0,0,param_4,*(undefined4 *)(param_1 + 0x24c));
  }
  piVar1 = *(int **)(param_1 + 600);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xf8))
              (piVar1,0,param_5 - *(int *)(param_1 + 0x24c),param_4,*(int *)(param_1 + 0x24c));
  }
  return;
}


