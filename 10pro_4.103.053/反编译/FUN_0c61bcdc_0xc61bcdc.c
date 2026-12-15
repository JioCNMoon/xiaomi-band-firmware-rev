// FUN_0c61bcdc @ 0xc61bcdc  (thumb)

undefined4 FUN_0c61bcdc(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = FUN_0ca21698(2,param_2,0);
  cVar1 = cRam20105914;
  if (iVar2 < 0) {
LAB_0c61bd56:
    uVar3 = 0xffffffff;
  }
  else {
    if (cRam20105915 == '\0') {
      iRam200d8a5c = -1;
      cRam20105915 = '\x01';
      if (cRam20105914 != '\0') goto LAB_0c61bd04;
LAB_0c61bd7c:
      iVar4 = FUN_0ca57fd4(0x1c);
      if (iVar4 == 0) {
LAB_0c61bdbe:
        cRam20105914 = '\x01';
        iRam20105910 = 0;
        goto LAB_0c61bdcc;
      }
      iVar5 = FUN_0ca457f4(iVar4,cVar1);
      if (iVar5 != 0) {
        FUN_0ca57f88(iVar4);
        goto LAB_0c61bdbe;
      }
      cRam20105914 = '\x01';
      iRam20105910 = iVar4;
LAB_0c61bd10:
      FUN_0ca4584c(iRam20105910);
      if (iRam200d8a5c != -1) {
        if (cRam20105914 != '\0') goto LAB_0c61bd44;
        iVar4 = FUN_0ca57fd4(0x1c);
        if (iVar4 != 0) {
          iVar5 = FUN_0ca457f4(iVar4,0);
          if (iVar5 != 0) {
            FUN_0ca57f88(iVar4);
            goto LAB_0c61be02;
          }
          cRam20105914 = '\x01';
          iRam20105910 = iVar4;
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
        iVar4 = FUN_0ca457f4(iVar2,0);
        if (iVar4 != 0) {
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
    uVar3 = 0;
  }
  return uVar3;
}


