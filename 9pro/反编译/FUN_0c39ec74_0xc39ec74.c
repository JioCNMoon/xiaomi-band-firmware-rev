// FUN_0c39ec74 @ 0xc39ec74  (thumb)

void FUN_0c39ec74(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if (param_2 != 0 || param_3 != 0) {
    FUN_0c1be870();
    *(short *)(*(int *)(param_1 + 8) + 0x10) =
         *(short *)(*(int *)(param_1 + 8) + 0x10) + (short)param_2;
    *(short *)(*(int *)(param_1 + 8) + 0x12) =
         *(short *)(*(int *)(param_1 + 8) + 0x12) + (short)param_3;
    watch_sport_result(param_1,param_2,param_3,1,param_4);
    FUN_0c1bb38a(param_1);
  }
  return;
}


