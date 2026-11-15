// http_connect @ 0xc06a110  (thumb)

void http_connect(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c06f4ac();
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  FUN_0c06a0ec(iVar1 + 0x1ac,0x2c5e4316,param_1,*puVar2);
  return;
}


