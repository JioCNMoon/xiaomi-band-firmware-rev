// mapWidgetTree @ 0xc327bae  (thumb)

void mapWidgetTree(uint param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 8);
  FUN_0c323da8(*(undefined4 *)(iVar1 + 4));
  if (*(byte *)(iVar1 + 1) != param_1) {
    FUN_0c327020(param_2,0,param_1);
  }
  func_0x0c46a6f2(param_2 + 0x10,param_3);
  func_0x0c070790(*(undefined4 *)(param_3 + 8));
  func_0x0c070790(param_3 + -8);
  translateY(param_2,0);
  return;
}


