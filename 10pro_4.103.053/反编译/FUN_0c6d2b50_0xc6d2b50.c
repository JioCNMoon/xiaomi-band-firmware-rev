// FUN_0c6d2b50 @ 0xc6d2b50  (thumb)

void FUN_0c6d2b50(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c596428(param_1 + 0x134);
                    /* WARNING: Could not recover jumptable at 0x0c6d2b80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x90) + 0x28))(*(int *)(param_1 + 0x90),(iVar1 + 1) % 3 & 0xff);
  return;
}


