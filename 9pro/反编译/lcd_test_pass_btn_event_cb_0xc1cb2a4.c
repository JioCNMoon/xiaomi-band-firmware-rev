// lcd_test_pass_btn_event_cb @ 0xc1cb2a4  (thumb)

int lcd_test_pass_btn_event_cb(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_110 [260];
  
  if (param_3 == 1) {
    uVar3 = 6;
  }
  else if (param_3 == 2) {
    uVar3 = 1;
  }
  else if (param_3 == 3) {
    uVar3 = 7;
  }
  else {
    uVar3 = 0;
  }
  FUN_0c068350(auStack_110,0x100,0x2c658097,0x7a);
  iVar1 = clearExcept(auStack_110,uVar3,0x1b6);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c1d97ec(2,0x2c681a81,0x7c,0x2c6820ed,0x2c681aa9,auStack_110,uVar3,*puVar2);
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


