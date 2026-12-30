// FUN_0c115528 @ 0xc115528  (thumb)

void FUN_0c115528(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 4), iVar1 != 0)) {
    func_0x0c4349f0(iRam200bc6a0 + iRam200bc69c,*(ushort *)(iVar1 + 4) + 8 + iVar1,
                    *(undefined2 *)(iVar1 + 2),iVar1,param_4);
    iRam200bc6a0 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 2) + iRam200bc6a0;
    FUN_0c10e620(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}


