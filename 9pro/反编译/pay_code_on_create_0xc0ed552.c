// pay_code_on_create @ 0xc0ed552  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pay_code_on_create(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r6;
  
  do {
    iVar1 = FUN_0c2ff0fc(*(undefined4 *)(unaff_r6 + 0xc));
    if (iVar1 != -1) {
      if (-1 < iVar1) {
        return iVar1;
      }
      break;
    }
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  } while (*piVar2 == 4);
  nfc_app_bridge_sem_timedwait();
  FUN_0c06b0e8(3,_FUN_0c0ed5a0,0x2c7439c5,0x2c645a8e);
  return iVar1;
}


