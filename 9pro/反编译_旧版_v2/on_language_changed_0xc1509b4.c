// on_language_changed @ 0xc1509b4  (thumb)

undefined4 on_language_changed(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x18);
  iVar1 = FUN_0c14ce74(iVar3);
  if (iVar1 == 0) {
    uVar2 = FUN_0c14da34(param_1);
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x38) + iVar1 * 4);
  }
  return uVar2;
}


