// FUN_0c41beb4 @ 0xc41beb4  (thumb)

undefined4 FUN_0c41beb4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    return 0;
  }
  iVar2 = param_1 + 0x4c;
  FUN_0c401d30(iVar2);
  FUN_0c402c80(param_1 + 0xcc);
  uVar1 = FUN_0c401d18(iVar2);
  FUN_0c401d44(iVar2);
  return uVar1;
}


