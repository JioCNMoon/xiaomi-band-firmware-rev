// FUN_0c65a574 @ 0xc65a574  (thumb)

int FUN_0c65a574(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = FUN_0c653724();
  if (iVar2 != 1) {
    iVar2 = FUN_0c653738();
    if ((iVar2 == 0) && (iVar2 = FUN_0c65374c(), iVar2 == 0)) {
      FUN_0c1101a4(param_1,2,1);
    }
    sVar1 = FUN_0c653760();
    if (sVar1 != 0) {
      return 0;
    }
    iVar2 = FUN_0c65374c();
    if (iVar2 == 0) {
      return -1;
    }
    FUN_0c653770(0);
    if (cRam20127618 == '\0') {
      iVar2 = 3;
      iVar5 = 3;
    }
    else {
      iVar2 = 2;
      iVar5 = 2;
    }
    iVar3 = FUN_0c11129c(param_1,param_2,iVar5);
    if (iVar3 == 0) {
      if (cRam20127618 == '\0') {
        if (iVar2 == 2) {
          iVar3 = FUN_0c11129c(param_1,param_2 + 2,1);
          if (iVar3 != 0) goto LAB_0c65a6cc;
          if (cRam20127618 != '\0') goto LAB_0c65a6b4;
          uVar4 = *(byte *)(param_2 + 2) + 1;
        }
        else {
          uVar4 = (*(byte *)(param_2 + 2) + 3) - iVar5 & 0xffff;
          if (uVar4 == 0) {
            iVar2 = 3;
            goto LAB_0c65a6d0;
          }
        }
      }
      else {
LAB_0c65a6b4:
        uVar4 = (*(byte *)(param_2 + 1) + 4) - iVar5 & 0xffff;
      }
      iVar5 = FUN_0c11129c(param_1,param_2 + iVar5,uVar4);
      if (iVar5 == 0) {
        iVar2 = uVar4 + iVar2;
        goto LAB_0c65a6d0;
      }
    }
LAB_0c65a6cc:
    iVar2 = -1;
    goto LAB_0c65a6d0;
  }
  iVar2 = FUN_0c653738();
  if ((iVar2 == 0) && (iVar2 = FUN_0c65374c(), iVar2 == 0)) {
    FUN_0c1101a4(param_1,2,1);
  }
  sVar1 = FUN_0c653760();
  if (sVar1 != 0) {
    return 0;
  }
  iVar2 = FUN_0c65374c();
  if (iVar2 == 0) {
    return -1;
  }
  FUN_0c653770(0);
  if ((cRam20127618 == '\0') || (cRam201279b8 != '\x01')) {
    iVar2 = 3;
  }
  else {
    iVar2 = 4;
  }
  iVar5 = FUN_0c11129c(param_1,param_2,iVar2);
  if (iVar5 == 0) {
    if (cRam20127618 == '\0') {
LAB_0c65a708:
      iVar5 = *(byte *)(param_2 + 2) + 3;
LAB_0c65a676:
      uVar4 = iVar5 - iVar2 & 0xffff;
      if (uVar4 != 0) goto LAB_0c65a684;
    }
    else {
      if (cRam201279b8 != '\x01') {
LAB_0c65a66e:
        iVar5 = *(byte *)(param_2 + 2) + 4;
        goto LAB_0c65a676;
      }
      if (iVar2 == 3) {
        iVar5 = FUN_0c11129c(param_1,param_2 + 3);
        if (iVar5 != 0) goto LAB_0c65a6f4;
        if (cRam20127618 == '\0') goto LAB_0c65a708;
        if ((cRam20127610 != '\0') || (cRam201279b8 != '\x01')) goto LAB_0c65a66e;
      }
      else if (cRam20127610 != '\0') goto LAB_0c65a66e;
      uVar4 = (*(byte *)(param_2 + 3) + 5) - iVar2 & 0xffff;
LAB_0c65a684:
      iVar5 = FUN_0c11129c(param_1,param_2 + iVar2,uVar4);
      if (iVar5 != 0) goto LAB_0c65a6f4;
      iVar2 = iVar2 + uVar4;
    }
  }
  else {
LAB_0c65a6f4:
    iVar2 = -1;
  }
  iVar5 = FUN_0c65a47c();
  if (iVar5 == 1) {
    FUN_0c65640c(0x20127614);
  }
LAB_0c65a6d0:
  FUN_0c1101a4(param_1,2,3);
  iVar5 = FUN_0c653738();
  if (iVar5 == 0) {
    FUN_0c1101a4(param_1,2,1);
    return iVar2;
  }
  return iVar2;
}


