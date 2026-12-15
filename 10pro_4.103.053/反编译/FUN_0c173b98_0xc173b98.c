// FUN_0c173b98 @ 0xc173b98  (thumb)

void FUN_0c173b98(void)

{
  int iVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar3;
  
  iVar1 = func_0x0c195c04(0x2cbe03cc,0x26,0);
  puVar2 = *(undefined4 **)(iVar1 + 0xc);
  UNRECOVERED_JUMPTABLE = (code *)*puVar2;
  uVar3 = puVar2[1];
  FUN_0c179260();
  FUN_0c17a334(puVar2);
                    /* WARNING: Could not recover jumptable at 0x0c173bcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar3);
  return;
}


