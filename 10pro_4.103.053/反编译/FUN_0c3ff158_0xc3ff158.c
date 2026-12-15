// FUN_0c3ff158 @ 0xc3ff158  (thumb)

undefined4 FUN_0c3ff158(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  (**(code **)(*param_1 + 0x94))();
  iVar1 = param_1[1];
  if (*(int *)(iVar1 + 0x54) == 0) {
    return 0;
  }
  iVar3 = iVar1 + 0x4c;
  FUN_0c401d30(iVar3);
  FUN_0c402c80(iVar1 + 0xcc);
  uVar2 = FUN_0c401d18(iVar3);
  FUN_0c401d44(iVar3);
  return uVar2;
}


