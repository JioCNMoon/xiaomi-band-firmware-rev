// FUN_0c327634 @ 0xc327634  (thumb)

void FUN_0c327634(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_3;
  iVar1 = FUN_0c3273ac(uVar2);
  if (iVar1 != 0) {
    *(undefined **)(iVar1 + 4) = &UNK_0c3a7039;
    *(undefined4 *)(*(int *)(iVar1 + 8) + 4) = 0;
    FUN_0c3274d0(2,uVar2,iVar1);
  }
  FUN_0c070790(param_3);
  return;
}


