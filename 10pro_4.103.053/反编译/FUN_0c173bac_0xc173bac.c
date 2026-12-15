// FUN_0c173bac @ 0xc173bac  (thumb)

void FUN_0c173bac(int param_1)

{
  undefined4 *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  UNRECOVERED_JUMPTABLE = (code *)*puVar1;
  uVar2 = puVar1[1];
  FUN_0c179260();
  FUN_0c17a334(puVar1);
                    /* WARNING: Could not recover jumptable at 0x0c173bcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2);
  return;
}


