// FUN_0c1cfa44 @ 0xc1cfa44  (thumb)

int FUN_0c1cfa44(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  if (iRam200ce97c == param_1) {
    return 0;
  }
  iVar1 = iRam200ce768;
  iVar2 = iRam200ce760;
  iVar4 = iRam200ce778;
  iVar5 = iRam200ce770;
  if (cRam200ce980 != '\0') {
    iVar1 = iRam200ce76c;
    iVar2 = iRam200ce764;
    iVar4 = iRam200ce77c;
    iVar5 = iRam200ce774;
  }
  iRam200ce97c = param_1;
  iVar6 = iRam200ce978;
  FUN_0ca4ef40(6,0,0x2cbc6c18,0x2cd776ac,param_1,iRam200ce978);
  if ((((iRam200ce97c < iVar1) && (iVar2 < iRam200ce97c)) && (iRam200ce978 < iVar4)) &&
     (iVar5 < iRam200ce978)) {
    if (cRam200ce980 == '\0') {
      return 0;
    }
    auStack_38[0] = 4;
    uStack_34 = 0;
    uStack_28 = 0;
    uStack_30 = 10;
    uStack_2c = 8;
    iVar1 = FUN_0ca1d280(0x2cbc6c4c,0x447,0x1a4,&uStack_30);
    if (iVar1 == -1) {
      FUN_0ca4ef40(3,0,0x2cbc6c5c,0x2cd77698,0x2cd77698,iVar6);
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_0ca655f0(iVar1,auStack_38,8,1);
      FUN_0ca1d30c(iVar1);
      if (-1 < iVar2) {
        FUN_0ca4ef40(6,0,0x2cbc6cf0,0x2cd776ac,param_1,iVar6);
        cRam200ce980 = 0;
        return iVar2;
      }
    }
    uVar3 = 4;
  }
  else {
    if (cRam200ce980 != '\0') {
      return 0;
    }
    auStack_38[0] = 3;
    uStack_34 = 0;
    uStack_28 = 0;
    uStack_30 = 10;
    uStack_2c = 8;
    iVar1 = FUN_0ca1d280(0x2cbc6c4c,0x447,0x1a4,&uStack_30);
    if (iVar1 == -1) {
      FUN_0ca4ef40(3,0,0x2cbc6c5c,0x2cd77698,0x2cd77698,iVar6);
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_0ca655f0(iVar1,auStack_38,8,1);
      FUN_0ca1d30c(iVar1);
      if (-1 < iVar2) {
        FUN_0ca4ef40(6,0,0x2cbc6cb8,0x2cd776ac,param_1,iVar6);
        cRam200ce980 = 1;
        return iVar2;
      }
    }
    uVar3 = 3;
  }
  FUN_0ca4ef40(3,0,0x2cbc6c80,0x2cd776ac,uVar3);
  return iVar2;
}


