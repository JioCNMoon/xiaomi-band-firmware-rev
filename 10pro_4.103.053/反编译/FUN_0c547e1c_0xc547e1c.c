// FUN_0c547e1c @ 0xc547e1c  (thumb)

int FUN_0c547e1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_11;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  FUN_0ca46bb8(0x2cc2d09c);
  FUN_0ca4688c(0x2cc2d0cc,*(undefined4 *)(param_1 + 0xe88));
  FUN_0ca4688c(0x2cc2d0e4,*(undefined4 *)(param_1 + 0xe8c));
  FUN_0ca4688c(0x2cc2d0fc,*(undefined4 *)(param_1 + 0xe90));
  FUN_0ca4688c(0x2cc2d114,*(undefined4 *)(param_1 + 0xe94));
  FUN_0ca4688c(0x2cc2d12c,*(undefined4 *)(param_1 + 0xe98));
  FUN_0ca4688c(0x2cc2d144,*(undefined4 *)(param_1 + 0xe9c));
  FUN_0ca4688c(0x2cc2d15c,*(undefined4 *)(param_1 + 0xea0));
  FUN_0ca4688c(0x2cc2d174,*(undefined4 *)(param_1 + 0xea4));
  FUN_0ca4688c(0x2cc2d18c,*(undefined4 *)(param_1 + 0xea8));
  FUN_0ca4688c(0x2cc2d1a4,*(undefined4 *)(param_1 + 0xeac));
  iVar1 = FUN_0ca47eb0(1);
  FUN_0ca47e70();
  iVar2 = FUN_0ca47ad4(0x2cc2d1bc,iVar1);
  if (0 < iVar2) {
    uStack_11 = 10;
    iVar3 = FUN_0ca4773c(&uStack_11,1,iVar1);
    if (0 < iVar3) {
      if ((-1 < (int)((uint)*(byte *)(iVar1 + 0x7e) << 0x1d)) ||
         (iVar3 = FUN_0ca47954(iVar1), -1 < iVar3)) {
        FUN_0ca47e80(iVar1);
        return iVar2 + 1;
      }
    }
  }
  FUN_0ca47e80(iVar1);
  return -1;
}


