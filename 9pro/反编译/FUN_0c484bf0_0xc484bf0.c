// FUN_0c484bf0 @ 0xc484bf0  (thumb)

int FUN_0c484bf0(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_3 + 4);
  while ((uVar4 != 0 && (*(int *)(*(int *)(param_3 + 8) + uVar4 * 4 + -4) == 0))) {
    uVar4 = uVar4 - 1;
  }
  if (uVar4 <= (uint)param_2[1]) {
    iVar1 = FUN_0c48468a(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((uVar4 < (uint)param_2[1]) && (param_2 != param_1)) {
      func_0x0c4349f0(param_1[2] + uVar4 * 4,param_2[2] + uVar4 * 4,(param_2[1] - uVar4) * 4);
    }
    uVar2 = param_2[1];
    if (uVar2 < (uint)param_1[1]) {
      func_0x0c4349c0(param_1[2] + uVar2 * 4,0,(param_1[1] - uVar2) * 4,param_1[2],param_4);
    }
    iVar1 = _lv_inv_area(param_1[2],param_2[2],*(undefined4 *)(param_3 + 8),uVar4);
    if ((iVar1 == 0) ||
       (iVar3 = param_1[2] + uVar4 * 4, iVar1 = FUN_0c0ae67c(iVar3,iVar3,iVar1,param_1[1] - uVar4),
       iVar1 == 0)) {
      *param_1 = 1;
      return 0;
    }
  }
  return -10;
}


