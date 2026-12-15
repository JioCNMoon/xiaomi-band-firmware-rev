// FUN_0c5a1fa0 @ 0xc5a1fa0  (thumb)

void FUN_0c5a1fa0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  FUN_0c5a1cec();
  FUN_0c55043c(param_1);
  (**(code **)(*param_1 + 0x30))(param_1,param_1,0x2cc30c6c,0);
  uStack_14 = 0;
  iVar1 = FUN_0c287824(0x2cdbc314,0,&uStack_14,3,0);
  param_1[0x33] = iVar1;
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(6,0,0x2cc36e4c,0x2cc36d0c,*puVar3);
  }
  piVar2 = (int *)FUN_0ca57fd4(0x40);
  FUN_0c27bea4(param_1[0x19],piVar2);
  FUN_0c27bed4(piVar2,0xc5a19b1);
  *piVar2 = (int)param_1;
  FUN_0c2809d0(param_1[0x19],param_1 + 0x34);
  param_1[0x34] = (int)param_1;
  FUN_0ca4ef40(6,0,0x2cc36e60,0x2cc30c3c,param_1[0x33]);
  return;
}


