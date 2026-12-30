// AI_AMA @ 0xc88f47c  (thumb)

void AI_AMA(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0xf4) != 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x70);
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *puVar2 = 0;
      FUN_0c21b874(*(undefined4 *)(param_1 + 0x70),&UNK_0c94e331,param_3,puVar2,param_4);
      return;
    }
  }
  else if (*(int *)(param_1 + 0xf4) == 0) {
    *(int *)(param_1 + 0xf4) = param_2;
    uVar1 = report_screen_on_count_power_event(0x70);
    *(undefined4 *)(param_1 + 0x70) = uVar1;
    FUN_0c2214e8(param_2,uVar1,*(undefined4 *)(param_1 + 0xe8));
    **(undefined4 **)(param_1 + 0x70) = param_3;
    return;
  }
  return;
}


