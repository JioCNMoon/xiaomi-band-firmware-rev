// FUN_0c12f7b0 @ 0xc12f7b0  (thumb)

undefined4 FUN_0c12f7b0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x124)) * 2;
  func_0x0c196304(param_1 + (*(int *)(param_1 + 0x124) + 0x54) * 2,param_3,iVar2);
  iVar1 = *(int *)(param_1 + 0x108);
  if (iVar1 == 2) {
    FUN_0c128c44(param_1,param_2,param_1 + 0xa8,*(undefined4 *)(param_1 + 0x11c),param_5);
    FUN_0c128c44(param_1,param_2 + *(int *)(param_1 + 0x120) * 2,param_3 + iVar2,
                 param_4 - *(int *)(param_1 + 0x11c),param_5);
  }
  else if (iVar1 == 3) {
    FUN_0c12b2ac(param_1,param_2,param_1 + 0xa8,*(undefined4 *)(param_1 + 0x11c),param_5);
    FUN_0c12b2ac(param_1,param_2 + *(int *)(param_1 + 0x120) * 2,param_3 + iVar2,
                 param_4 - *(int *)(param_1 + 0x11c),param_5);
  }
  else if (iVar1 == 1) {
    FUN_0c12c4dc(param_1,param_2,param_1 + 0xa8,*(undefined4 *)(param_1 + 0x11c));
    FUN_0c12c4dc(param_1,param_2 + *(int *)(param_1 + 0x120) * 2,param_3 + iVar2,
                 param_4 - *(int *)(param_1 + 0x11c));
  }
  else {
    func_0x0c196304(param_2,param_1 + 0xa8,*(int *)(param_1 + 0x11c) << 1);
    func_0x0c196304(param_2 + *(int *)(param_1 + 0x120) * 2,param_3 + iVar2,
                    (param_4 - *(int *)(param_1 + 0x11c)) * 2);
  }
  func_0x0c196304(param_1 + 0xa8,param_3 + (param_4 - *(int *)(param_1 + 0x124)) * 2,
                  *(int *)(param_1 + 0x124) << 1);
  return 0;
}


