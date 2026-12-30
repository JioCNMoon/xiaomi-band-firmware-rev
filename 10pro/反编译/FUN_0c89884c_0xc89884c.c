// FUN_0c89884c @ 0xc89884c  (thumb)

undefined4 FUN_0c89884c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    return 3;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = FUN_0c8cdfd0();
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
  }
  uVar1 = func_0x0c4c7fc8(uVar1);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  func_0x0c4c7eb8();
  func_0x0c4c8960(*(undefined4 *)(param_1 + 0x14),2);
  func_0x0c4c8960(*(undefined4 *)(param_1 + 0x14),0x4000);
  func_0x0c4c8490(*(undefined4 *)(param_1 + 0x14),1,0);
  iVar2 = func_0x0c4c7f38(*(undefined4 *)(param_1 + 0xbc),*(undefined4 *)(param_1 + 0xc0),0x10,0);
  *(int *)(param_1 + 0x25c) = iVar2;
  if (iVar2 != 0) {
    func_0x0c4c8b60(iVar2,0);
    func_0x0c4c8fe8(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x25c));
    func_0x0c4c92f0(*(undefined4 *)(param_1 + 0x14),1);
    uVar1 = FUN_0c8c91e4(param_1);
    return uVar1;
  }
  return 1;
}


