// FUN_0c12b24c @ 0xc12b24c  (thumb)

longlong FUN_0c12b24c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = 0;
  uStack_24 = 0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_0c1245bc();
    *puVar1 = 9;
  }
  else {
    if (*(code **)(param_1 + 0x20) == (code *)0x0) {
      lVar3 = FUN_0c110524(*(undefined4 *)(param_1 + 0x28),1,0,0,1);
    }
    else {
      lVar3 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),&uStack_28,1);
    }
    if (lVar3 != -1) {
      FUN_0c12bc68(param_1);
      iVar2 = *(int *)(param_1 + 0x2c);
      if ((iVar2 == 0) || (iVar2 == *(int *)(param_1 + 0x38))) {
        iVar2 = iVar2 - *(int *)(param_1 + 0x34);
      }
      else {
        iVar2 = (uint)*(byte *)(param_1 + 0x7f) +
                (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34));
      }
      Kthread(param_1);
      return lVar3 - iVar2;
    }
  }
  return -1;
}


