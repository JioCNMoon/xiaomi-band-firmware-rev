// FUN_0c2e8d24 @ 0xc2e8d24  (thumb)

void FUN_0c2e8d24(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam200d1278;
  if (-1 < iRam200d1278) {
    *(undefined4 *)(param_1 + 4) = 0;
    iVar1 = FUN_0c2fe1b4(iVar1,0x3105);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c6e9a8e,0x2c6e9067,0x2c6ebf42,*puVar2);
    }
  }
  return;
}


