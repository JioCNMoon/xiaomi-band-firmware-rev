// FUN_0c470f88 @ 0xc470f88  (thumb)

void FUN_0c470f88(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  uVar2 = param_2[3];
  param_1[3] = uVar2;
  FUN_0c469b78(param_1 + 4,param_2 + 4,param_3,uVar2,param_4);
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  iVar3 = param_2[8] - param_2[7];
  if (iVar3 != 0) {
    if (iVar3 < 0) {
      FUN_0c064b80();
    }
    iVar1 = FUN_0c4916d8(iVar3);
    param_1[7] = iVar1;
    param_1[8] = iVar1;
    param_1[9] = iVar1 + iVar3;
    FUN_0c425d92(param_1 + 7,param_2[7],param_2[8]);
  }
  param_1[10] = param_2[10];
  *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(param_2 + 0xb);
  *(undefined1 *)((int)param_1 + 0x2e) = *(undefined1 *)((int)param_2 + 0x2e);
  return;
}


