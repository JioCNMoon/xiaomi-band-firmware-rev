// FUN_0c475a44 @ 0xc475a44  (thumb)

void FUN_0c475a44(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x91c);
  iVar1 = *(int *)(iVar3 + 0x2c);
  iVar2 = *(int *)(iVar3 + 0x30);
  *(int *)(param_1 + 0x928) = iVar1;
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x74) != 0) {
        FUN_0c45c87c(param_1,3);
      }
      iVar1 = FUN_0c12d73c(param_1,iVar2,*(undefined4 *)(param_1 + 0x914),
                           *(undefined4 *)(param_1 + 0x924));
      if (*(int *)(param_1 + 0x74) != 0) {
        page_clicked_cb(param_1,3);
      }
      if (iVar1 == 0) {
        change_sms_default_reply(iVar2);
      }
    }
  }
  else {
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x918) = iVar1;
  *(byte *)(param_1 + 0x92c) = *(byte *)(param_1 + 0x92c) | 1;
  *(undefined4 *)(iVar3 + 0x30) = 0;
  return;
}


