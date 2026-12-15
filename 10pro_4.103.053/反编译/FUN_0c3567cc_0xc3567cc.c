// FUN_0c3567cc @ 0xc3567cc  (thumb)

int FUN_0c3567cc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_0ca4584c(0x20101dec);
  uVar1 = uRam20101d94;
  if (cRam20101e08 != '\x04') {
    FUN_0ca458a8(0x20101dec);
    return 2;
  }
  if (param_1 - 1U < 0x30) {
    if (cRam20101e09 == '\x02') {
      if ((cRam20101e0a != '\0') && (iVar2 = FUN_0c367338(), iVar2 != 0)) {
        FUN_0ca4ef40(4,0,0x2cbfc6fc,iRam20101e0c,param_1);
      }
      uRam20101e10 = (undefined1)param_2;
      cRam20101e0a = '\x01';
      iRam20101e0c = param_1;
      FUN_0ca458a8(0x20101dec);
    }
    else {
      if (cRam20101e09 == '\x01') {
        FUN_0ca458a8(0x20101dec);
        return 1;
      }
      iVar2 = FUN_0c347f3c(uRam20101d94);
      while (iVar5 = iVar2, iVar2 != 0) {
        while( true ) {
          iVar2 = FUN_0c347f5c(uVar1,iVar5);
          iVar3 = FUN_0c347f80(iVar5);
          if (((iVar3 == 0) || (iVar4 = FUN_0c359958(), iVar4 != 0)) ||
             (iVar3 = FUN_0c359858(iVar3), iVar3 != 0)) break;
          FUN_0c347fd8(uVar1,iVar5);
          iVar5 = iVar2;
          if (iVar2 == 0) goto LAB_0c356842;
        }
      }
LAB_0c356842:
      iVar2 = FUN_0c35e744(0,param_1,param_2);
      if (iVar2 != 0) {
        FUN_0ca458a8(0x20101dec);
        return iVar2;
      }
      cRam20101e09 = '\x01';
      FUN_0ca458a8(0x20101dec);
    }
    iVar2 = 0;
  }
  else {
    FUN_0ca458a8(0x20101dec);
    iVar2 = 7;
  }
  return iVar2;
}


