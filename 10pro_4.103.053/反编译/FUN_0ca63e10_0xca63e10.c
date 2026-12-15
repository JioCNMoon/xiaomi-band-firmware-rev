// FUN_0ca63e10 @ 0xca63e10  (thumb)

undefined4 FUN_0ca63e10(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  FUN_0ca265b8(iVar3 + 8);
  piVar2 = (int *)(*(int *)(iVar3 + 4) + 0xd8);
  iVar1 = *piVar2 + -1;
  *piVar2 = iVar1;
  if (iVar1 == 0) {
    FUN_0ca57f88(*(undefined4 *)(iVar3 + 4));
    FUN_0ca57f88(iVar3);
    return 0;
  }
  FUN_0ca57f88(iVar3);
  return 0;
}


