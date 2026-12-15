// FUN_0c54885c @ 0xc54885c  (thumb)

int FUN_0c54885c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_14;
  
  iVar1 = FUN_0ca53f70(param_1 + 0x160,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c542a24(param_1 + 0x160,&uStack_14);
    if (iVar1 != 0) {
      func_0x0c595e30(param_1 + 0xe88,uStack_14,iVar1);
    }
    FUN_0ca57f88(uStack_14);
  }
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
    uStack_14 = CONCAT13(10,(undefined3)uStack_14);
    iVar3 = FUN_0ca4773c((int)&uStack_14 + 3,1,iVar1);
    if ((0 < iVar3) &&
       ((-1 < (int)((uint)*(byte *)(iVar1 + 0x7e) << 0x1d) ||
        (iVar3 = FUN_0ca47954(iVar1), -1 < iVar3)))) {
      FUN_0ca47e80(iVar1);
      return iVar2 + 1;
    }
  }
  FUN_0ca47e80(iVar1);
  return -1;
}


