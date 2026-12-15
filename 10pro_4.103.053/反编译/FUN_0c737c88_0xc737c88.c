// FUN_0c737c88 @ 0xc737c88  (thumb)

void FUN_0c737c88(int param_1)

{
  int iVar1;
  undefined1 auStack_18 [8];
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x28))(auStack_18,iVar1,0x22,0);
                    /* WARNING: Could not recover jumptable at 0x0c737cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x30) + 0x1c))(*(int *)(param_1 + 0x30),0x14);
    return;
  }
  return;
}


