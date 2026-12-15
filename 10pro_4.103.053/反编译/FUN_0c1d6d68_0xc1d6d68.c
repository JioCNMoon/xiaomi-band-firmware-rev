// FUN_0c1d6d68 @ 0xc1d6d68  (thumb)

void FUN_0c1d6d68(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  FUN_0ca4688c(0x2cbca260,param_4);
  iVar1 = FUN_0c54e41c(*(undefined1 *)(param_2 + 0x10),&uStack_14);
  if (iVar1 < 0) {
    FUN_0ca4688c(0x2cbca298,*(undefined4 *)(param_2 + 0x10));
  }
  else {
    FUN_0ca4688c(0x2cbca278,*(undefined4 *)(param_2 + 0x10),uStack_14);
  }
  iVar1 = FUN_0c54efb8(param_1,*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x14),
                       &UNK_0c1d6dd5);
  if (-1 < iVar1) {
    return;
  }
  FUN_0ca4688c(0x2cbca2c4);
  return;
}


