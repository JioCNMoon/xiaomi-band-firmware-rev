// FUN_0c08034c @ 0xc08034c  (thumb)

int FUN_0c08034c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c2ff0fc(*(undefined4 *)(param_1 + 0x460));
  if (iVar1 < 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x460);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c5e8cab,0x2c5e9dea,uVar3,*puVar2);
  }
  return iVar1;
}


