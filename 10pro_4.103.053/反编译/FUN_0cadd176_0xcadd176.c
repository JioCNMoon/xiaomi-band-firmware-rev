// FUN_0cadd176 @ 0xcadd176  (thumb)

void FUN_0cadd176(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_2 + 0x708);
  bVar1 = iVar3 < param_3;
  iVar5 = (param_3 + 1) - iVar3;
  iVar6 = iVar5 * 4;
  if (bVar1) {
    iVar6 = 4;
  }
  iVar2 = (iVar3 - param_3) * 4;
  if (bVar1) {
    iVar2 = 0;
  }
  iVar4 = iVar3 * 4;
  func_0x0cbbb490(iVar4 + iVar6 + param_2,iVar4 + -4 + iVar6 + param_2);
  func_0x0cbbb490(iVar4 + 800 + iVar6 + param_2,iVar4 + 0x31c + iVar6 + param_2,iVar2);
  if (bVar1) {
    iVar5 = 1;
  }
  func_0x0cbbb490(iVar3 + 0x640 + iVar5 + param_2,iVar3 + 0x63f + iVar5 + param_2);
  *(undefined4 *)(param_2 + param_3 * 4) = param_4;
  *(undefined4 *)(param_2 + param_3 * 4 + 800) = param_1;
  *(undefined1 *)(param_3 + param_2 + 0x640) = param_5;
  *(int *)(param_2 + 0x708) = iVar3 + 1;
  return;
}


