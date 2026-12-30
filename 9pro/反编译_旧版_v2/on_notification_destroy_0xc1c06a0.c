// on_notification_destroy @ 0xc1c06a0  (thumb)

undefined4 on_notification_destroy(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200bf2f4;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_0c1b9f7a(iVar2);
    if (param_1 == iVar1) break;
    iVar2 = func_0x0c1d797c(iVar2);
  }
  return 1;
}


