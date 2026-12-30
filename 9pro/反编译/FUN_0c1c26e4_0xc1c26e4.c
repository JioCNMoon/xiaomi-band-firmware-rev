// FUN_0c1c26e4 @ 0xc1c26e4  (thumb)

void FUN_0c1c26e4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 8) == 0) || ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x30) == 0)) {
    iVar1 = FUN_0c1bbd02(param_1);
    iVar2 = FUN_0c1c1d68(param_1);
    if ((iVar2 < 0) && (0 < iVar1)) {
      iVar3 = -iVar2;
      if (iVar1 <= -iVar2) {
        iVar3 = iVar1;
      }
      FUN_0c1c24bc(param_1,0,(int)(short)iVar3);
    }
  }
  if ((*(int *)(param_1 + 8) == 0) || ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0xc) == 0)) {
    iVar1 = interconnect_state_set(param_1);
    iVar2 = FUN_0c1c0824(param_1);
    iVar3 = watch_stress(param_1,0);
    if (iVar3 == 1) {
      if (-1 < iVar1) {
        return;
      }
      if (iVar2 < 1) {
        return;
      }
    }
    else {
      if (-1 < iVar2) {
        return;
      }
      if (iVar1 < 1) {
        return;
      }
      iVar3 = -iVar2;
      if (iVar1 <= -iVar2) {
        iVar3 = iVar1;
      }
      iVar1 = (int)(short)iVar3;
    }
    FUN_0c1c24bc(param_1,iVar1,0,param_2);
  }
  return;
}


