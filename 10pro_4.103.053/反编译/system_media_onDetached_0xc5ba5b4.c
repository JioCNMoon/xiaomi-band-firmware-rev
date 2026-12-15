// system_media_onDetached @ 0xc5ba5b4  (thumb)

void system_media_onDetached(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(param_1 + 4) == 1) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_0c5b4824(*(undefined4 *)(param_1 + 0x10),0x2ce0a780);
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c5613e4();
    }
    FUN_0ca4ef40(6,0,0x2cc38ccc,0x2cc38c34,2);
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x14);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x14);
  }
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c5ba5ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x18));
    return;
  }
  return;
}


