// FUN_0c67af0c @ 0xc67af0c  (thumb)

void FUN_0c67af0c(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piStack_2c;
  
  if (param_1 == (char *)0x0) {
    return;
  }
  cVar1 = *param_1;
  iVar4 = *(int *)(param_1 + 4);
  iVar5 = *(int *)(param_1 + 8);
  iVar3 = iVar4;
  iVar7 = iVar5;
  FUN_0c130d20(6,0x2cc1cef4,0x2cd528fc,cVar1,iVar4,iVar5);
  if (iVar5 == 0) {
    if (cVar1 == '\0') {
      FUN_0c67a724(0);
    }
    else {
      FUN_0c67a884(0,iVar4,1);
    }
    if (iVar4 < 1) {
      FUN_0c130d20(6,0x2cc1cf10,0x2cd528fc,0,iVar3,iVar7);
      goto LAB_0c67afb2;
    }
    piStack_2c = (int *)0xfffffffc;
LAB_0c67af6e:
    iVar3 = 0;
    do {
      while( true ) {
        piStack_2c = piStack_2c + 1;
        FUN_0c130d20(6,0x2cc1cf10,0x2cd528fc,*piStack_2c);
        if (*piStack_2c == 0) break;
        aod_alarm_cb();
        iVar3 = iVar3 + 1;
        *piStack_2c = 0;
        if (iVar3 == iVar4) goto LAB_0c67af9a;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar4);
LAB_0c67af9a:
    FUN_0c130d20(6,0x2cc1cf10,0x2cd528fc,iVar5);
    if (iVar5 == 0) goto LAB_0c67afb2;
  }
  else {
    if (0 < iVar4) {
      piStack_2c = (int *)(iVar5 + -4);
      iVar2 = 0;
      piVar6 = piStack_2c;
      do {
        piVar6 = piVar6 + 1;
        if (*piVar6 != 0) {
          FUN_0c130d20(6,0x2cc19d84,0x2cd528fc,*piVar6,iVar3,iVar7);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != iVar4);
      if (cVar1 == '\0') {
        FUN_0c67a724(0);
      }
      else {
        FUN_0c67a884(iVar5,iVar4,1);
      }
      goto LAB_0c67af6e;
    }
    if (cVar1 == '\0') {
      FUN_0c67a724(0);
    }
    else {
      FUN_0c67a884(iVar5,iVar4,1);
    }
    FUN_0c130d20(6,0x2cc1cf10,0x2cd528fc,iVar5,iVar3,iVar7);
  }
  aod_alarm_cb(iVar5);
LAB_0c67afb2:
  iVar3 = FUN_0c6751c4(iRam200e0bac + 0xa8,0xd,0);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cc1a57c,0x2cd528fc,0x2cc1cf34);
    FUN_0c130d20(3,0x2cc1cf74,0x2cd528fc);
    return;
  }
  return;
}


