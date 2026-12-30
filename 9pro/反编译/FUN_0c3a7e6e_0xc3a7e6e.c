// FUN_0c3a7e6e @ 0xc3a7e6e  (thumb)

bool FUN_0c3a7e6e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x254);
  iVar3 = *(int *)(param_1 + 0x248);
  if (*(int *)(iVar1 + 0x48) == -1) {
    iVar2 = *(int *)(iVar1 + 0x24);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x44);
  }
  if (iVar2 < 0) {
    iVar2 = (iVar2 - iVar3) + 1;
  }
  else {
    iVar2 = iVar2 + iVar3 + -1;
  }
  iVar3 = iVar3 * (iVar2 / iVar3);
  if (*(int *)(iVar1 + 0x2c) <= iVar3) {
    iVar3 = *(int *)(iVar1 + 0x2c);
  }
  if (iVar3 < *(int *)(iVar1 + 0x28)) {
    iVar3 = *(int *)(iVar1 + 0x28);
  }
  iVar2 = *(int *)(param_1 + 0x24c);
  if (iVar3 != iVar2) {
    *(int *)(param_1 + 0x24c) = iVar3;
  }
  FUN_0c1dbc38(iVar1,iVar3,0,iVar2,param_4);
  return iVar3 != iVar2;
}


