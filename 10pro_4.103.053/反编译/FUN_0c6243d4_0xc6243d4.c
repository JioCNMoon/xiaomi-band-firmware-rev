// FUN_0c6243d4 @ 0xc6243d4  (thumb)

void FUN_0c6243d4(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_3;
  if (iVar2 == 0) {
    iVar2 = 0x2cbbd4ec;
  }
  FUN_0ca4ef40(6,0,0x2cc4d478,0x2cc75950,0x2cdc729c,iVar2);
  param_3[10] = 5;
  param_3[0xb] = 0;
  if (param_4 != 0) {
    FUN_0ca4ef40(6,0,0x2cc4d4a4,0x2cc75950,0x2cdc729c,iVar2);
    return;
  }
  FUN_0c625b70(param_3);
  uVar1 = FUN_0c625bb8();
  FUN_0c5f5820(uVar1,0,0);
                    /* WARNING: Could not recover jumptable at 0x0c62443e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam200eb21c + 0xc0))(0x2cc4d45c,0x2cc4d4d4);
  return;
}


