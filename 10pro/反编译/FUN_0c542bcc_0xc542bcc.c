// FUN_0c542bcc @ 0xc542bcc  (thumb)

void FUN_0c542bcc(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = *param_2;
  *(int *)param_2[1] = iVar2;
  *(int *)(iVar2 + 4) = param_2[1];
  aod_alarm_cb(param_2[4]);
  aod_alarm_cb(param_2[3]);
  aod_alarm_cb(param_2);
  if (iRam20119f44 == 0x20119f40) {
    iVar2 = 0;
    FUN_0c130d20(6,0x2cbce200,0x2cbce1ec,0x2cd356b4,0);
  }
  else {
    iVar3 = 0;
    iVar2 = iRam20119f44;
    do {
      iVar2 = *(int *)(iVar2 + 4);
      iVar3 = iVar3 + 1;
    } while (iVar2 != 0x20119f40);
    iVar2 = iVar3;
    FUN_0c130d20(6,0x2cbce200,0x2cbce1ec,0x2cd356b4,iVar3);
    iVar1 = iRam20119f44;
    if (iVar3 != 0) {
      if ((iRam20119f44 != 0x20119f40) && (iRam20119f44 != 0)) {
        FUN_0c9e5578(&UNK_0c602e49,iRam20119f44,&UNK_0c602bcd,iRam20119f44);
        uVar4 = *(undefined4 *)(iVar1 + 0x10);
        iVar3 = func_0x0c4c9518(uVar4,0x2cbce240);
        if ((iVar3 == 0) && (cRam20119e55 != '\0')) {
          FUN_0c130d20(6,0x2cbce248,0x2cbce1ec,0x2cd356b4,iVar2);
          uVar4 = *(undefined4 *)(iVar1 + 0x10);
          cRam20119e55 = '\0';
        }
        FUN_0c130d20(6,0x2cbce274,0x2cbce1ec,0x2cd356b4,uVar4);
        return;
      }
      FUN_0c130d20(3,0x2cbce21c,0x2cbce1ec,0x2cd356b4,iVar2);
      return;
    }
  }
  if (cRam20119e55 == '\0') {
    FUN_0c981584(0x210002,0,1);
    return;
  }
  FUN_0c130d20(6,0x2cbce290,0x2cbce1ec,0x2cd356b4,iVar2);
  cRam20119e55 = 0;
  return;
}


