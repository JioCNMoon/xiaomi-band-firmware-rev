// FUN_0c14bf98 @ 0xc14bf98  (thumb)

void FUN_0c14bf98(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 < 1) {
    http_code(0x2c65deb2,*(byte *)(param_2 + 1) & 0xf,iVar2,*(byte *)(param_2 + 1) >> 4);
    dnd_mode_change_cb(param_1,param_2);
    iVar2 = *param_2;
  }
  else {
    iVar2 = iVar2 + -1;
    *param_2 = iVar2;
  }
  if ((iVar2 == 0) && ((*(byte *)(param_2 + 1) & 0xf0) == 0x10)) {
    uVar1 = FUN_0c14ac2e(param_2 + 2);
    iVar2 = *(int *)(param_1 + 0x60);
    *(undefined4 *)(iVar2 + 4) = uVar1;
    param_2[2] = iVar2;
    param_2[3] = param_1 + 0x60;
    *(undefined4 *)(param_1 + 0x60) = uVar1;
  }
  return;
}


