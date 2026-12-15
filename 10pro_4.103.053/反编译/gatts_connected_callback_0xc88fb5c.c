// gatts_connected_callback @ 0xc88fb5c  (thumb)

void gatts_connected_callback(float param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(param_2 + 0xb0) == 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_2 + 0xb0) + 0xc4);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c88fb7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_2,*(undefined4 *)(param_2 + 0x84),(int)param_1);
    return;
  }
  return;
}


