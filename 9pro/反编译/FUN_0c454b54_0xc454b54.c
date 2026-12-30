// FUN_0c454b54 @ 0xc454b54  (thumb)

undefined4 FUN_0c454b54(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0c071170(0xc);
  if (iVar1 != 0) {
    iVar2 = FUN_0c0649a4(iVar1,0);
    if (iVar2 != -1) {
      *param_1 = iVar1;
      return 0;
    }
    FUN_0c07bbb2(iVar1);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(7,0x2c77d1ff,0x2c77e6a0,0xf0,*puVar3);
  }
  return 0xf0;
}


