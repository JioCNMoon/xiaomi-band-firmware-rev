// FUN_0c0f8b98 @ 0xc0f8b98  (thumb)

int FUN_0c0f8b98(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x5c) = param_5;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = *(undefined1 *)(param_1 + 7);
  iVar2 = FUN_0c0f8534();
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x14) = uVar4;
    *(undefined1 *)(param_1 + 7) = uVar1;
    iVar2 = app_widget_on_pause(param_1,*(int *)(param_1 + 0x20) + param_4,iVar2);
    FUN_0c0f8afc(param_1,iVar2,*(int *)(param_1 + 0x20) + param_4);
    wxpay_get_sn(param_1);
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar3;
  return iVar2;
}


