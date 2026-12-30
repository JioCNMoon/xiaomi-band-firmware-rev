// FUN_0c53f868 @ 0xc53f868  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c53f868(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  iVar1 = FUN_0c9fe9b4(0x2cbcd504,0x2cbcd4e0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c9fe9b4(0x2cbcd504,0x2cbcd558);
  }
  else {
    FUN_0c130d20(6,0x2cbcdb10,0x2cbcdc44,0x2cd2f9b4);
    iVar1 = FUN_0c9fe9b4(0x2cbcd504,0x2cbcd558);
  }
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cbcdb3c,0x2cbcdc44,0x2cd2f9b4);
  }
  iVar1 = iRam20119ce4;
  if (iRam20119ce4 == 0) {
    FUN_0c130d20(6,0x2cbcda88,0x2cbcdc44,0x2cd2fabc);
  }
  else {
    iVar2 = *(int *)(iRam20119ce4 + 0x30);
    if (iVar2 != 0) {
      cVar4 = '\0';
      iVar3 = iVar2;
      do {
        iVar3 = *(int *)(iVar3 + 0x30);
        cVar4 = cVar4 + '\x01';
      } while (iVar3 != 0);
      if (cVar4 != '\0') {
        do {
          *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar2 + 0x30);
          aod_alarm_cb();
          iVar2 = *(int *)(iVar1 + 0x30);
        } while (iVar2 != 0);
        goto LAB_0c53f8b2;
      }
    }
  }
  FUN_0c130d20(6,0x2cbcdb6c,0x2cbcdc44,_FUN_0c53f96c);
LAB_0c53f8b2:
  iVar1 = iRam20119ce0;
  if (iRam20119ce0 == 0) {
    FUN_0c130d20(6,0x2cbcda88,0x2cbcdc44,0x2cd2fabc);
  }
  else {
    iVar2 = *(int *)(iRam20119ce0 + 0x30);
    if (iVar2 != 0) {
      cVar4 = '\0';
      iVar3 = iVar2;
      do {
        iVar3 = *(int *)(iVar3 + 0x30);
        cVar4 = cVar4 + '\x01';
      } while (iVar3 != 0);
      if (cVar4 != '\0') {
        do {
          *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar2 + 0x30);
          aod_alarm_cb();
          iVar2 = *(int *)(iVar1 + 0x30);
        } while (iVar2 != 0);
        FUN_0c53f560();
        return;
      }
    }
  }
  FUN_0c130d20(6,0x2cbcdb6c,0x2cbcdc44,_FUN_0c53f96c);
  FUN_0c53f560();
  return;
}


