// delay_update_view_cb @ 0xc1c0b20  (thumb)

int delay_update_view_cb(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 0 && param_3 == 0) {
    iVar1 = 1;
  }
  else {
    on_create();
    *(short *)(*(int *)(param_1 + 8) + 0x10) =
         *(short *)(*(int *)(param_1 + 8) + 0x10) + (short)param_2;
    *(short *)(*(int *)(param_1 + 8) + 0x12) =
         *(short *)(*(int *)(param_1 + 8) + 0x12) + (short)param_3;
    watch_sport_result(param_1,param_2,param_3,1,param_4);
    iVar1 = FUN_0c1c0ad4(param_1,0xb,0);
    if (iVar1 == 1) {
      FUN_0c1bb38a(param_1);
    }
  }
  return iVar1;
}


