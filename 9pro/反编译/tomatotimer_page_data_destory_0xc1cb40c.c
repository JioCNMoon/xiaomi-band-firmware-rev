// tomatotimer_page_data_destory @ 0xc1cb40c  (thumb)

int tomatotimer_page_data_destory(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_110 [260];
  
  FUN_0c068350(auStack_110,0x100,0x2c658097,param_2);
  iVar1 = FUN_0c064138(auStack_110);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c1d97ec(2,0x2c681a81,0x119,0x2c682294,0x2c681b44,auStack_110,*puVar2);
  }
  return iVar1;
}


