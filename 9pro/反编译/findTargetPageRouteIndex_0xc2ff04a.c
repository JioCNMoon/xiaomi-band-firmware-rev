// findTargetPageRouteIndex @ 0xc2ff04a  (thumb)

void findTargetPageRouteIndex(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 8);
  while (iVar3 < *(int *)(iVar2 + 0xdb8)) {
    iVar1 = iVar3 * 0x1c;
    iVar4 = *(int *)(iVar2 + 0xdb4);
    iVar3 = iVar3 + 1;
    if (*(int *)(iVar4 + iVar1) == param_1) {
      *(undefined4 *)(iVar4 + iVar1) = 0;
    }
  }
  return;
}


