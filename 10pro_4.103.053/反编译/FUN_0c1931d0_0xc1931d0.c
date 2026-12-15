// FUN_0c1931d0 @ 0xc1931d0  (thumb)

void FUN_0c1931d0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  if ((param_2 == 0) && (*(int *)(param_1 + 0x48) != 0)) {
    FUN_0c17a334();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  else {
    iVar2 = FUN_0c17a228(param_2);
    iVar3 = FUN_0c17a358(*(undefined4 *)(param_1 + 0x48),iVar2 + 1);
    *(int *)(param_1 + 0x48) = iVar3;
    if (iVar3 == 0) {
      uStack_20 = 0x2cbe1738;
      FUN_0c175ce8(3,0x2cbe16c8,0x1d7,0x2cd87ce0);
      return;
    }
    FUN_0c17a1e8(iVar3,param_2,iVar2);
    *(undefined1 *)(*(int *)(param_1 + 0x48) + iVar2) = 0;
  }
  iVar2 = FUN_0c13e878();
  iVar5 = *(int *)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x24);
  iVar7 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(param_1 + 0x28);
  FUN_0c143e98(param_1);
  iVar3 = FUN_0c1454bc();
  if (iVar3 != 0) {
    iStack_30 = iVar7 - iVar2;
    iStack_2c = iVar5 - iVar2;
    iStack_28 = iVar4 + iVar2;
    iStack_24 = iVar2 + iVar6;
    iVar2 = FUN_0c13fabc(param_1,&iStack_30);
    if (iVar2 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar1 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar1,&iStack_30);
      return;
    }
  }
  return;
}


