// FUN_0c61bcd0 @ 0xc61bcd0  (thumb)

undefined4 FUN_0c61bcd0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_2 == 0) {
    uVar5 = 1;
  }
  else {
    if (param_2 != 1) {
      return 0xffffffff;
    }
    uVar5 = 2;
  }
  iVar2 = FUN_0ca21698(2,uVar5,0);
  cVar1 = cRam20105914;
  if (iVar2 < 0) {
LAB_0c61bd56:
    uVar5 = 0xffffffff;
  }
  else {
    if (cRam20105915 == '\0') {
      iRam200d8a5c = -1;
      cRam20105915 = '\x01';
      if (cRam20105914 != '\0') goto LAB_0c61bd04;
LAB_0c61bd7c:
      iVar3 = FUN_0ca57fd4(0x1c);
      if (iVar3 == 0) {
LAB_0c61bdbe:
        cRam20105914 = '\x01';
        iRam20105910 = 0;
        goto LAB_0c61bdcc;
      }
      iVar4 = FUN_0ca457f4(iVar3,cVar1);
      if (iVar4 != 0) {
        FUN_0ca57f88(iVar3);
        goto LAB_0c61bdbe;
      }
      cRam20105914 = '\x01';
      iRam20105910 = iVar3;
LAB_0c61bd10:
      FUN_0ca4584c(iRam20105910);
      if (iRam200d8a5c != -1) {
        if (cRam20105914 != '\0') goto LAB_0c61bd44;
        iVar3 = FUN_0ca57fd4(0x1c);
        if (iVar3 != 0) {
          iVar4 = FUN_0ca457f4(iVar3,0);
          if (iVar4 != 0) {
            FUN_0ca57f88(iVar3);
            goto LAB_0c61be02;
          }
          cRam20105914 = '\x01';
          iRam20105910 = iVar3;
          goto LAB_0c61bd4a;
        }
LAB_0c61be02:
        iRam20105910 = 0;
        cRam20105914 = '\x01';
        goto LAB_0c61bd50;
      }
      if (cRam20105914 != '\0') goto LAB_0c61bd2c;
      iRam200d8a5c = iVar2;
      iVar2 = FUN_0ca57fd4(0x1c);
      if (iVar2 != 0) {
        iVar3 = FUN_0ca457f4(iVar2,0);
        if (iVar3 != 0) {
          FUN_0ca57f88(iVar2);
          goto LAB_0c61be14;
        }
        cRam20105914 = '\x01';
        iRam20105910 = iVar2;
        goto LAB_0c61bd32;
      }
LAB_0c61be14:
      iRam20105910 = 0;
      cRam20105914 = '\x01';
    }
    else {
      if (cRam20105914 == '\0') goto LAB_0c61bd7c;
LAB_0c61bd04:
      if (iRam20105910 != 0) goto LAB_0c61bd10;
LAB_0c61bdcc:
      if (iRam200d8a5c != -1) {
LAB_0c61bd44:
        if (iRam20105910 != 0) {
LAB_0c61bd4a:
          FUN_0ca458a8(iRam20105910);
        }
LAB_0c61bd50:
        FUN_0ca2661c(iVar2);
        goto LAB_0c61bd56;
      }
LAB_0c61bd2c:
      iRam200d8a5c = iVar2;
      if (iRam20105910 != 0) {
LAB_0c61bd32:
        FUN_0ca458a8(iRam20105910);
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}


