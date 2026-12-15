// FUN_0c6dfd80 @ 0xc6dfd80  (thumb)

void FUN_0c6dfd80(undefined4 param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE_00;
  
  FUN_0ca4ef40(6,0,0x2cc71818,0x2cc6f468,0x2cdd3484,param_2);
  UNRECOVERED_JUMPTABLE_00 = *(code **)(iRam20109588 + 0x2c);
  if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
    if (param_2 == 0x11) {
                    /* WARNING: Could not recover jumptable at 0x0c6dfdb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(0);
      return;
    }
    if (param_2 == 0x21) {
                    /* WARNING: Could not recover jumptable at 0x0c6dfdc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(1);
      return;
    }
  }
  return;
}


