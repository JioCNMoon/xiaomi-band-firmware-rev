// FUN_0c189790 @ 0xc189790  (thumb)

void FUN_0c189790(undefined4 param_1,code *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uStack_128;
  undefined1 auStack_124 [256];
  
  iVar1 = FUN_0c064138();
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6715e9,0x2c667578,param_1,*puVar3);
  }
  else {
    while (pcVar2 = (char *)FUN_0c064198(iVar1), pcVar2 != (char *)0x0) {
      pcVar5 = pcVar2 + 1;
      if ((*pcVar2 == '\x04') && (param_4 != 0)) {
        iVar4 = func_0x0c434c78(pcVar5,0x2c62b00f);
        if ((iVar4 != 0) && (iVar4 = func_0x0c434c78(pcVar5,0x2c6f6a08), iVar4 != 0)) {
          uStack_128 = 0;
          func_0x0c4349c0(auStack_124,0,0xfc);
          FUN_0c068350(&uStack_128,0xff,0x2c70ab86,param_1,pcVar5);
          FUN_0c189790(&uStack_128,param_2,param_3,1);
        }
      }
      else {
        (*param_2)(param_1,pcVar5,param_3);
      }
    }
    tms_cityConfig_update_data(iVar1);
  }
  return;
}


