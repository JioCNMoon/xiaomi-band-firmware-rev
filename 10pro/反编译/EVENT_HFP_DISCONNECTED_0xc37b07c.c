// EVENT_HFP_DISCONNECTED @ 0xc37b07c  (thumb)

void EVENT_HFP_DISCONNECTED(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*param_2 == '\0') && (param_2[1] == '\x02')) {
    FUN_0c130d20(6,0x2cb73790,0x2cb73764,2,param_4);
    FUN_0c3723b8(param_1,0x1f);
    FUN_0c3723b8(param_1,0x20);
    (**(code **)(*param_1 + 0x3c))(param_1,param_1 + 6);
    (**(code **)(*param_1 + 0x3c))(param_1,param_1 + 0x12);
    return;
  }
  return;
}


