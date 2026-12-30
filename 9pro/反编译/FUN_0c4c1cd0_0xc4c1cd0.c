// FUN_0c4c1cd0 @ 0xc4c1cd0  (thumb)

void FUN_0c4c1cd0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *param_2 = 0x2c7af50c;
  FUN_0c4c1ca4(uVar1);
  (**(code **)(*param_2 + 4))(*(undefined4 *)(param_1 + 0x10));
                    /* WARNING: Could not recover jumptable at 0x0c4c1cf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x14))(param_1,param_2 + 1);
  return;
}


