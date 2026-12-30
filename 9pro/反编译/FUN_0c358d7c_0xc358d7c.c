// FUN_0c358d7c @ 0xc358d7c  (thumb)

void FUN_0c358d7c(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined1 auStack_128 [260];
  
  iVar1 = FUN_0c064138();
  if (iVar1 == 0) {
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    *(int *)(param_2 + 0x44) = -*piVar3;
    puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar7 = *puVar4;
    puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = FUN_0c090b8c(*puVar4);
    FUN_0c35e5e0(3,0x2c70b0c8,0x2c70b0bb,0x37a,uVar7,uVar5,param_1);
  }
  else {
    while (pcVar2 = (char *)FUN_0c064198(iVar1), pcVar2 != (char *)0x0) {
      pcVar8 = pcVar2 + 1;
      iVar6 = func_0x0c434c78(pcVar8,0x2c62b00f);
      if ((iVar6 != 0) && (iVar6 = func_0x0c434c78(pcVar8,0x2c6f6a08), iVar6 != 0)) {
        FUN_0c068350(auStack_128,0x100,0x2c70ab86,param_1,pcVar8);
        iVar6 = FUN_0c358c84(auStack_128,param_2);
        if (iVar6 != 0) {
          if ((*(int *)(param_2 + 0x4c) == 7) && (*pcVar2 == '\x04')) {
            FUN_0c358d7c(auStack_128,param_2,iVar6 + 0x20);
          }
          *(int *)(iVar6 + 0x18) = *param_3;
          *(int **)(iVar6 + 0x1c) = param_3;
          *(int *)(*param_3 + 4) = iVar6 + 0x18;
          *param_3 = iVar6 + 0x18;
        }
      }
    }
    tms_cityConfig_update_data(iVar1);
  }
  return;
}


