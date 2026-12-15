// FUN_0ca35f84 @ 0xca35f84  (thumb)

undefined4 FUN_0ca35f84(int param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_60 [72];
  
  *(int *)(param_1 + 0xe4c) = *(int *)(param_1 + 0xe4c) + 1;
  if (param_4 == (undefined1 *)0x0) {
    param_4 = auStack_60;
  }
  uVar1 = (**(code **)(param_1 + 0xa8))(param_1,param_2 - *(int *)(param_1 + 0x108),param_3,param_4)
  ;
  if ((byte)param_4[0x10] < 2) {
    return uVar1;
  }
  iVar2 = *(int *)(param_1 + 0xfc);
  param_2 = param_2 / *(uint *)(param_1 + 0xc);
  if (((int)param_2 < iVar2) || (*(int *)(param_1 + 0x100) < (int)param_2)) {
    if (iRam200ee68c << 1 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa4bc,param_2);
    }
    FUN_0ca2d04c(0x2ccfa4f8,0x1e);
    iVar2 = *(int *)(param_1 + 0xfc);
  }
  FUN_0ca2fb28(param_1,*(int *)(param_1 + 0x144) + (param_2 - iVar2) * 8);
  return uVar1;
}


