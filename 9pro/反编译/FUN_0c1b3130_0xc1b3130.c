// FUN_0c1b3130 @ 0xc1b3130  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1b3130(int *param_1,char *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (param_2[8] == '\x17') {
    if (cRam200be43f == '\0') {
      FUN_0c06b0e8(7,0x2c67b1b7,_Nfc_NfcID_GET_CARD_SWITCHER_SMART);
      pcVar2 = *(code **)(*param_1 + 0xc);
    }
    else {
      if (cRam200be43f != '\x01') goto LAB_0c1b315a;
      FUN_0c06b0e8(7,0x2c67b1cd,_Nfc_NfcID_GET_CARD_SWITCHER_SMART);
      pcVar2 = *(code **)(*param_1 + 8);
    }
    (*pcVar2)(param_1);
  }
LAB_0c1b315a:
  if (*param_2 == '\x02') {
    if (param_2[9] == '\x01') {
      uVar4 = 0;
    }
    else {
      if (param_2[9] != '\0') {
        return;
      }
      if (param_2[8] == '\a') {
        uVar4 = 5;
      }
      else {
        uVar4 = 100;
      }
    }
    iVar3 = param_1[4];
    uVar5 = city_list_destory();
    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
    FUN_0c40f618(iVar3,uVar1,(int)uVar5,uVar1,uVar4);
  }
  return;
}


