// app_launcher_data_init @ 0xc115564  (thumb)

void app_launcher_data_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 4), iVar1 != 0)) {
    func_0x0c4349f0(iRam200bc6f0 + iRam200bc6ec,*(ushort *)(iVar1 + 4) + 8 + iVar1,
                    *(undefined2 *)(iVar1 + 2),iVar1,param_4);
    iRam200bc6f0 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 2) + iRam200bc6f0;
    FUN_0c10e620(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}


