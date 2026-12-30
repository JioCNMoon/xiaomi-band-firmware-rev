// FUN_0c327c1e @ 0xc327c1e  (thumb)

void FUN_0c327c1e(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_3;
  iVar1 = FUN_0c3273d8(uVar2);
  if (iVar1 != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 8) + 4) = 0;
    mapWidgetTree(4,uVar2,iVar1);
  }
  FUN_0c070790(param_3);
  return;
}


