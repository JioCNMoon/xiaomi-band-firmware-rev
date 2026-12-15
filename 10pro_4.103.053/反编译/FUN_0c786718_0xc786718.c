// FUN_0c786718 @ 0xc786718  (thumb)

void FUN_0c786718(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = FUN_0c76b184();
  if (iVar1 != 0) {
    FUN_0c79db3c(param_2[0xd],1);
    FUN_0c76a6c4();
    FUN_0c773898(*param_2,*(undefined1 *)(param_2 + 1),1);
  }
  uRam2010e121 = 0;
  return;
}


