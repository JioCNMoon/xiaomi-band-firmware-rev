// FUN_0c064a32 @ 0xc064a32  (thumb)

undefined4 FUN_0c064a32(uint *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_2 < 0x20) {
    *param_1 = *param_1 | 1 << (param_2 & 0xff);
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x16;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


