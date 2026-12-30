// FUN_0c4da210 @ 0xc4da210  (thumb)

void FUN_0c4da210(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  uVar1 = FUN_0c4ca1c8(0x2c7b9630);
  if (3 < uVar1) {
    draw_alipay_select_list(0x2c7b963c,0x2c7b98a8,*(undefined1 *)(param_1 + 10),param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x0c4da23c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200ee944)(*(undefined4 *)(iVar2 + 0x2f4),*(undefined1 *)(param_1 + 10),param_2,param_3);
  return;
}


