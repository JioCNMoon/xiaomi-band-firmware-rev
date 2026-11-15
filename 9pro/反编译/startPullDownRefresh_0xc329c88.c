// startPullDownRefresh @ 0xc329c88  (thumb)

undefined4
startPullDownRefresh(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0c329990();
  if ((iVar1 != 0) && (iVar2 = FUN_0c3273d8(), iVar2 != 0)) {
    iVar4 = *(int *)(iVar2 + 8);
    if (*(char *)(param_1 + 8) == '\0') {
      FUN_0c323da8(*(undefined4 *)(iVar4 + 4));
      uVar3 = func_0x0c46a190(3000,&UNK_0c3a7c1f,iVar1);
      *(undefined4 *)(iVar4 + 4) = uVar3;
    }
    else {
      mapWidgetTree(4,iVar1,iVar2,*(char *)(param_1 + 8),param_4);
    }
  }
  return 0;
}


