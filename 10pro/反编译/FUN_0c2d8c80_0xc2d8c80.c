// FUN_0c2d8c80 @ 0xc2d8c80  (thumb)

undefined4 FUN_0c2d8c80(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 4) == 2) && (*(int *)(param_1 + 0xc) != 0)) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x4c);
    *(int *)(param_1 + 0xc) = iVar2;
    if (iVar2 != 0) {
      return 0;
    }
    uVar1 = FUN_0c2d8b14();
    return uVar1;
  }
  uVar1 = FUN_0c2d8b14(param_1);
  return uVar1;
}


