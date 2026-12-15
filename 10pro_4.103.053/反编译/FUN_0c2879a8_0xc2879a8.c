// FUN_0c2879a8 @ 0xc2879a8  (thumb)

longlong FUN_0c2879a8(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = 0;
  uStack_24 = 0;
  if (param_2 == 0) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 9;
  }
  else {
    if (*(code **)(param_2 + 0x20) == (code *)0x0) {
      lVar3 = FUN_0ca27eb8(*(undefined4 *)(param_2 + 0x28),1,0,0,1);
    }
    else {
      lVar3 = (**(code **)(param_2 + 0x20))(*(undefined4 *)(param_2 + 0x28),&uStack_28,1);
    }
    if (lVar3 != -1) {
      FUN_0ca47e70(param_2);
      iVar2 = *(int *)(param_2 + 0x2c);
      if ((iVar2 == 0) || (iVar2 == *(int *)(param_2 + 0x38))) {
        iVar2 = iVar2 - *(int *)(param_2 + 0x34);
      }
      else {
        iVar2 = (uint)*(byte *)(param_2 + 0x7f) +
                (*(int *)(param_2 + 0x38) - *(int *)(param_2 + 0x34));
      }
      FUN_0ca47e80(param_2);
      return lVar3 - iVar2;
    }
  }
  return -1;
}


