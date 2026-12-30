// FUN_0c454a70 @ 0xc454a70  (thumb)

char * FUN_0c454a70(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  char *pcVar5;
  undefined1 auStack_19 [5];
  
  iVar1 = FUN_0c064138(0x2c77d1c0);
  if (iVar1 == 0) {
    (**(code **)(param_1 + 0x14))(param_1,0x2c77d1ca,param_2,0x2c5e84c4);
    pcVar4 = *(code **)(param_1 + 0x14);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    (*pcVar4)(param_1,0x2c5ea2c5,param_2,0x2c5e8578,*puVar2);
    pcVar5 = (char *)0xffffffff;
  }
  else {
    do {
      do {
        pcVar5 = (char *)FUN_0c064198(iVar1);
        if (pcVar5 == (char *)0x0) goto LAB_0c454ade;
      } while (*pcVar5 != '\b');
      iVar3 = FUN_0c08395c(pcVar5 + 1,auStack_19);
    } while ((iVar3 < 0) ||
            (pcVar5 = (char *)FUN_0c07f230(param_1,pcVar5 + 1), pcVar5 == (char *)0x0));
LAB_0c454ade:
    tms_cityConfig_update_data(iVar1);
  }
  return pcVar5;
}


