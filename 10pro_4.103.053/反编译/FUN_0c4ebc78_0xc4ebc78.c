// FUN_0c4ebc78 @ 0xc4ebc78  (thumb)

void FUN_0c4ebc78(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (*(code **)(iVar1 + 4) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c4ebc96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 4))(iVar1,*(undefined4 *)(param_1 + 8),0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc22684,0x2cbc6670,0x2cd,iVar1,*(undefined4 *)(param_1 + 8));
  return;
}


