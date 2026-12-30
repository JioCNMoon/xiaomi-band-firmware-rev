// FUN_0c03af58 @ 0xc03af58  (thumb)

undefined4 FUN_0c03af58(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = iRam200b11d0;
  if ((param_1 - 3U < 2) && (param_3 != 0)) {
    iVar1 = FUN_0c03ab74();
  }
  if (iVar1 == 0) {
    uVar3 = 3;
  }
  else {
    if (param_2 != 0) {
      FUN_0c0669c8(iVar1 + 0x90,param_2,0x20);
      *(undefined1 *)(iVar1 + 0xaf) = 0;
      return 0;
    }
    uVar3 = 0xe;
  }
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar2 = uVar3;
  return 0xffffffff;
}


