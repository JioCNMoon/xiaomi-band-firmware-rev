// FUN_0c44c2d0 @ 0xc44c2d0  (thumb)

int FUN_0c44c2d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_3;
  uStack00000004 = param_4;
  iVar1 = bt_e_scocurrentrxptr_pack(*(undefined4 *)(param_1 + 8),0x200ade98,0x83);
  if (iVar1 < 0) {
    FUN_0c069e8c();
    FUN_0c069d9c();
    FUN_0c0707a4();
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  else {
    FUN_0c069e8c();
  }
  return iVar1;
}


