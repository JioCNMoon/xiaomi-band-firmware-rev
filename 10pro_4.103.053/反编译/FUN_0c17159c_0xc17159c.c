// FUN_0c17159c @ 0xc17159c  (thumb)

undefined4 FUN_0c17159c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_20;
  int iStack_1c;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iStack_20 = FUN_0c1773b4(param_1 + 0x28);
    if (iStack_20 != 0) {
      uVar3 = *(undefined4 *)(iStack_20 + 0x10);
      uVar1 = FUN_0c171e68(uVar3,*(undefined4 *)(param_1 + 4));
      FUN_0c17a1e8(uVar3,param_2,*(undefined4 *)(param_1 + 4));
      iStack_1c = FUN_0c175964(param_1 + 0x34);
      if (iStack_1c == 0) {
        FUN_0c177684(param_1 + 0x28,iStack_20);
      }
      else {
        FUN_0c17a1e8(iStack_1c,&iStack_20,4);
        FUN_0c17a1e8(*(int *)(iStack_20 + 0x10) + *(int *)(param_1 + 0x30) + -4,&iStack_1c);
        FUN_0c171e88(uVar1,param_1,*(undefined4 *)(param_1 + 4));
        if (iStack_20 != 0) {
          uVar1 = FUN_0c171e68(*(undefined4 *)(iStack_20 + 0x10),*(undefined4 *)(param_1 + 4));
          iVar2 = (**(code **)(param_1 + 0x40))(param_2);
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar2;
          return uVar1;
        }
      }
    }
  }
  return 0;
}


