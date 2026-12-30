// FUN_0c3ebf6c @ 0xc3ebf6c  (thumb)

void FUN_0c3ebf6c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char acStack_28 [4];
  undefined4 uStack_24;
  
  func_0x0c4349c0(acStack_28,0,0x10);
  while( true ) {
    iVar1 = FUN_0c3002bc(0x2c6eb12d,0x441);
    if (iVar1 < 0) {
      return;
    }
    iVar2 = FUN_0c03cabc(iVar1,acStack_28,0x10,0);
    if ((iVar2 < 0) && (piVar3 = (int *)nfc_app_bridge_sem_timedwait(), *piVar3 == 0xb)) {
      iVar2 = 0;
    }
    FUN_0c083370(iVar1);
    if (iVar2 != 0x10) break;
    if (acStack_28[0] == '\0') {
      FUN_0c46fcc8(acStack_28);
    }
    else if (acStack_28[0] == '\x01') {
      ip_enbpreset_pack(uStack_24);
    }
  }
  return;
}


