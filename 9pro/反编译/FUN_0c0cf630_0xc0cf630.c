// FUN_0c0cf630 @ 0xc0cf630  (thumb)

bool FUN_0c0cf630(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x2c639861;
  if (bRam2c080850 - 0x20 < 0x53) {
    uVar3 = 0x2c080850;
  }
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  FUN_0c06b0e8(4,0x2c639868,*puVar1,uVar3,param_1);
  iVar2 = func_0x0c434c78(param_1,uVar3);
  return iVar2 == 0;
}


