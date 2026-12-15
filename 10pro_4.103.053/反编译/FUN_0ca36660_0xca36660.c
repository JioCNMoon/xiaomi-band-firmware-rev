// FUN_0ca36660 @ 0xca36660  (thumb)

undefined4 FUN_0ca36660(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xc) -
          (uint)(*(int *)(param_1 + 200) + -1 + *(int *)(param_1 + 0xc) * 0xc) /
          (*(int *)(param_1 + 200) - 0x10U);
  iVar3 = iVar2 * 0xc;
  *(int *)(param_1 + 0xe40) = iVar2;
  uVar1 = FUN_0ca2d01c(iVar3);
  *(undefined4 *)(param_1 + 0xe44) = uVar1;
  iVar2 = FUN_0ca2d01c(iVar3);
  *(int *)(param_1 + 0xdac) = iVar2;
  if ((*(int *)(param_1 + 0xe44) != 0) && (iVar2 != 0)) {
    func_0x0cbbb510(*(int *)(param_1 + 0xe44),0,*(int *)(param_1 + 0xe40) * 0xc);
    return 1;
  }
  FUN_0ca2d02c();
  *(undefined4 *)(param_1 + 0xe44) = 0;
  FUN_0ca2d02c(*(undefined4 *)(param_1 + 0xdac));
  *(undefined4 *)(param_1 + 0xdac) = 0;
  *(undefined4 *)(param_1 + 0xe40) = 0;
  return 0;
}


