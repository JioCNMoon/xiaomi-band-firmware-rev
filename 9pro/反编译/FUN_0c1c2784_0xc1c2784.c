// FUN_0c1c2784 @ 0xc1c2784  (thumb)

void FUN_0c1c2784(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  
  uVar2 = *(byte *)(param_1 + 0x23) & 8;
  if ((*(byte *)(param_1 + 0x23) & 8) == 0) {
    FUN_0c1bb38a();
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 == 0) {
      uVar1 = send_search_devices_cmd(param_1);
      if (uVar1 == 0) {
        return;
      }
      uVar2 = (uint)(*(int *)(uVar1 + 0x10) == param_1);
    }
    else {
      uVar4 = *(byte *)(iVar3 + 0x23) & 8;
      uVar1 = uVar2;
      if ((*(byte *)(iVar3 + 0x23) & 8) == 0) {
        name_label(iVar3);
        uVar2 = uVar4;
        uVar1 = uVar4;
      }
    }
    render_devices_info_view(param_1);
    if ((iVar3 != 0) && (bVar5 = *(byte *)(iVar3 + 0x23) & 8, (*(byte *)(iVar3 + 0x23) & 8) == 0)) {
      FUN_0c1bc880(iVar3);
      FUN_0c1c26e4(iVar3,bVar5);
      name_label(iVar3);
      FUN_0c1c0ad4(iVar3,0x24,bVar5);
      FUN_0c1c0ad4(iVar3,0x26,bVar5);
    }
    if (uVar2 != 0) {
      FUN_0c1d97ec(2,0x2c67d9f8,0x54,0x2c67e16e,0x2c67db75);
      *(undefined4 *)(uVar1 + 0x10) = 0;
    }
  }
  return;
}


