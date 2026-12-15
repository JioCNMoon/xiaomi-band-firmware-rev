// FUN_0c3a16d4 @ 0xc3a16d4  (thumb)

void FUN_0c3a16d4(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)*param_2;
  uVar1 = euv_pipe_listen_callback_2();
                    /* WARNING: Could not recover jumptable at 0x0c3a16ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,param_3);
  return;
}


