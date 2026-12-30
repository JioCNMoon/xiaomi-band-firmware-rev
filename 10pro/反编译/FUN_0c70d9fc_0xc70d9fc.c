// FUN_0c70d9fc @ 0xc70d9fc  (thumb)

int FUN_0c70d9fc(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((uint)param_1[2] < 8) {
    iVar1 = param_1[3];
    if (iVar1 == 0) {
      iVar1 = 0x2cc205d4;
    }
  }
  else {
    iVar1 = (*(code *)*param_1)(param_1,&uStack_18,8);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + -8;
      *param_3 = uStack_18;
      param_3[1] = uStack_14;
      return iVar1;
    }
    iVar1 = param_1[3];
    if (iVar1 == 0) {
      iVar1 = 0x2cc205e4;
    }
  }
  param_1[3] = iVar1;
  return 0;
}


