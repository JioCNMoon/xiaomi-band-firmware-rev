// FUN_0c634bcc @ 0xc634bcc  (thumb)

void FUN_0c634bcc(undefined4 param_1)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8694);
  iVar1 = func_0x0c597408(param_1);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c634bf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x28))(iVar1,0x17);
    return;
  }
  return;
}


