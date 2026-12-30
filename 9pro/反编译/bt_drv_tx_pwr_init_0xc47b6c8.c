// bt_drv_tx_pwr_init @ 0xc47b6c8  (thumb)

void bt_drv_tx_pwr_init(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(6,0x2c79c066,0x2c6a5183,0x2c79eb2a);
    uVar4 = 0;
    iVar3 = *(int *)(iRam200cb93c + 4);
    iVar2 = iRam200cb93c;
    while (iVar1 = iVar3, iVar2 != 0x200cb938) {
      FUN_0c486984(*(undefined4 *)(iVar2 + -0x30),*(undefined4 *)(iVar2 + -0x2c));
      FUN_0c06b0e8(6,0x2c79c080,0x2c6a5183,0x2c79eb2a,*(undefined1 *)(iVar2 + -0x28));
      if (*(char *)(iVar2 + -0x28) != '\0') {
        while (*(char *)(iVar2 + -0x18) != '\0') {
          FUN_0c435264();
          uVar4 = uVar4 + 1;
          *(char *)(iVar2 + -0x18) = *(char *)(iVar2 + -0x18) + -1;
        }
      }
      iVar3 = *(int *)(iVar1 + 4);
      iVar2 = iVar1;
    }
  }
  else {
    FUN_0c486984(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    FUN_0c06b0e8(6,0x2c79c0cc,0x2c6a5183,0x2c79eb2a,*(undefined1 *)(param_1 + 0x10));
    uVar4 = (uint)*(byte *)(param_1 + 0x10);
    if (uVar4 != 0) {
      uVar4 = 0;
      while (*(char *)(param_1 + 0x20) != '\0') {
        FUN_0c435264();
        uVar4 = uVar4 + 1;
        *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + -1;
      }
    }
  }
  FUN_0c06b0e8(6,0x2c79c121,0x2c6a5183,0x2c79eb2a,uVar4);
  return;
}


