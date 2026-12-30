// FUN_0c3e41a8 @ 0xc3e41a8  (thumb)

void FUN_0c3e41a8(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c3002bc(0x2c6ee802,0x441);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c757f1a,0x2c69f2e0,0x2c75891c);
  }
  else {
    iVar2 = FUN_0c03cabc(iVar1,0,4);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar4 = CURL_SSLVERSION_TLSv1_3(*puVar3);
      FUN_0c06b0e8(3,0x2c757f31,0x2c69f2e0,0x2c75891c,uVar4);
    }
    FUN_0c083370(iVar1);
  }
  return;
}


