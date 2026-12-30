// FUN_0c327bfc @ 0xc327bfc  (thumb)

void FUN_0c327bfc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3273d8();
  if (iVar1 != 0) {
    if ((*(uint *)(param_1 + 8) & 1) == 0) {
      uVar2 = 4;
    }
    else {
      uVar2 = 6;
    }
    mapWidgetTree(uVar2,param_1,iVar1,*(uint *)(param_1 + 8),param_4);
  }
  return;
}


