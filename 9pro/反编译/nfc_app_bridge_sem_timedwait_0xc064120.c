// nfc_app_bridge_sem_timedwait @ 0xc064120  (thumb)

int nfc_app_bridge_sem_timedwait(void)

{
  int iVar1;
  
  iVar1 = func_0x0c06f48c();
  if (iVar1 == 0) {
    iVar1 = 0x200b78a8;
  }
  else {
    iVar1 = iVar1 + 0x14;
  }
  return iVar1;
}


