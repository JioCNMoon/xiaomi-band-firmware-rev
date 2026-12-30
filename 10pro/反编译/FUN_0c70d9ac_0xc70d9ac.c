// FUN_0c70d9ac @ 0xc70d9ac  (thumb)

int FUN_0c70d9ac(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  if ((uint)param_1[2] < 4) {
    iVar1 = param_1[3];
    if (iVar1 == 0) {
      iVar1 = 0x2cc205d4;
    }
  }
  else {
    iVar1 = (*(code *)*param_1)(param_1,auStack_14);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + -4;
      *param_3 = auStack_14[0];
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


