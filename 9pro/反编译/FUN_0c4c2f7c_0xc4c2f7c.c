// FUN_0c4c2f7c @ 0xc4c2f7c  (thumb)

void FUN_0c4c2f7c(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *param_2 = 0x2c7af570;
  FUN_0c4c2ee0(uVar1);
  (**(code **)(*param_2 + 4))(*(undefined4 *)(param_1 + 0x14));
                    /* WARNING: Could not recover jumptable at 0x0c4c2fa2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x14))(param_1,param_2 + 1);
  return;
}


