// FUN_0c99849c @ 0xc99849c  (thumb)

void FUN_0c99849c(int param_1,undefined4 param_2,undefined4 param_3,code *UNRECOVERED_JUMPTABLE)

{
  uint uVar1;
  
  uVar1 = *(byte *)(param_1 + 1) + 2;
  if (uVar1 < 0x41) {
                    /* WARNING: Could not recover jumptable at 0x0c9984b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccf29dc,0x2ce12028,uVar1);
  return;
}


