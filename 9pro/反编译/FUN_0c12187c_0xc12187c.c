// FUN_0c12187c @ 0xc12187c  (thumb)

undefined4 FUN_0c12187c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = 0xff;
  iVar1 = FUN_0c03cabc(*(undefined4 *)(param_1 + 0x18),param_2,0xc,auStack_14);
  if (iVar1 == -1) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(7,0x2c651feb,0x2c653cfd,0x120,0xffffffff,*puVar2);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


