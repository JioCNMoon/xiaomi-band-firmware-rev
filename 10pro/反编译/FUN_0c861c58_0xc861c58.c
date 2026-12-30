// FUN_0c861c58 @ 0xc861c58  (thumb)

undefined4 FUN_0c861c58(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar3 = *(int **)(iVar1 + 0x26c);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x26c) = 0;
    iVar1 = *(int *)(param_1 + 4);
  }
  iVar1 = FUN_0c8aad30(iVar1,0);
  if (iVar1 != 0) {
    func_0x0c4c93a8();
    iVar2 = func_0x0c4c8a08();
    if (iVar1 != iVar2) {
      func_0x0c4c8de8(iVar1);
    }
  }
  FUN_0c8aadb0(*(undefined4 *)(param_1 + 4));
  FUN_0c978d50(*(undefined4 *)(param_1 + 4));
  FUN_0c979948(*(int *)(param_1 + 4) + 0x10);
  PLAYER(*(int *)(param_1 + 4) + 0x4c);
  FUN_0c8a9b94(*(undefined4 *)(param_1 + 4));
  return 0;
}


