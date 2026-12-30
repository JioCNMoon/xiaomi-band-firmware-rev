// FUN_0c898888 @ 0xc898888  (thumb)

undefined4 FUN_0c898888(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  iVar1 = func_0x0c4c7f38(param_1,param_2,0x10);
  *(int *)(unaff_r4 + 0x25c) = iVar1;
  if (iVar1 != 0) {
    func_0x0c4c8b60(iVar1,0);
    func_0x0c4c8fe8(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x25c));
    func_0x0c4c92f0(*(undefined4 *)(unaff_r4 + 0x14),1);
    uVar2 = FUN_0c8c91e4();
    return uVar2;
  }
  return 1;
}


