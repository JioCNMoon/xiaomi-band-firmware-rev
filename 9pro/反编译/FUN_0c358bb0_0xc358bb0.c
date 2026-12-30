// FUN_0c358bb0 @ 0xc358bb0  (thumb)

void FUN_0c358bb0(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_r6;
  char *pcVar6;
  undefined1 auStack_128 [260];
  
  *(undefined2 *)(param_3 + 0x38) = param_4;
  iVar5 = *(int *)(unaff_r6 + 0x10);
  iVar1 = FUN_0c064138();
  if (iVar1 == 0) {
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    *(int *)(iVar5 + 0x44) = -*piVar3;
    FUN_0c35e5e0(3,0x2c70b009,0x2c70affc,0x2a6,auStack_128);
  }
  else {
    while (pcVar2 = (char *)FUN_0c064198(iVar1), pcVar2 != (char *)0x0) {
      pcVar6 = pcVar2 + 1;
      iVar4 = func_0x0c434c78(pcVar6,0x2c62b00f);
      if ((iVar4 != 0) && (iVar4 = func_0x0c434c78(pcVar6,0x2c6f6a08), iVar4 != 0)) {
        FUN_0c068350(auStack_128,0x100,0x2c70ab86,param_1,pcVar6);
        if ((*pcVar2 == '\x04') && (*(int *)(iVar5 + 0x48) == 1)) {
          FUN_0c358bcc(auStack_128,iVar5);
        }
        else {
          FUN_0c2ffe00(auStack_128);
        }
      }
    }
    tms_cityConfig_update_data(iVar1);
    FUN_0c2ff774(param_1);
  }
  return;
}


