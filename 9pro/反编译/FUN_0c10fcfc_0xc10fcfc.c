// FUN_0c10fcfc @ 0xc10fcfc  (thumb)

int FUN_0c10fcfc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_0c10fcdc();
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(7,0x2c64d261,0x2c64f025,0xf2,*puVar2);
      iVar1 = 0xf2;
    }
  }
  return iVar1;
}


