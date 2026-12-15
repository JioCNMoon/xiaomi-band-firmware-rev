// FUN_0c7e3c50 @ 0xc7e3c50  (thumb)

void FUN_0c7e3c50(void)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cStack_85;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  undefined4 auStack_60 [17];
  
  FUN_0ca4ef40(6,0,0x2cca4168,0x2cc966e4);
  if (iRam2011223c == 0) {
    return;
  }
  iVar7 = *(int *)(iRam2011223c + 4);
  if (iVar7 == 0) {
    return;
  }
  cStack_85 = '\0';
  (**(code **)(iVar7 + 0xc4))(iVar7,&cStack_85);
  iStack_78 = 0;
  uStack_74 = 0;
  (**(code **)(iVar7 + 0xd0))(iVar7,&iStack_78,&uStack_74);
  if (*(int *)(iRam2011223c + 0xc) == 0) {
LAB_0c7e38c6:
    iVar7 = *(int *)(iRam2011223c + 8);
  }
  else {
    if (cStack_85 != '\0') {
      func_0x0c5964b8();
      goto LAB_0c7e38c6;
    }
    func_0x0c596cf0(*(int *)(iRam2011223c + 0xc),1);
    iVar7 = *(int *)(iRam2011223c + 8);
  }
  if (iVar7 != 0) {
    if (cStack_85 != '\0') {
      func_0x0c596cf0(iVar7,1);
      iVar7 = *(int *)(iRam2011223c + 0x10);
      goto joined_r0x0c7e3ab0;
    }
    while( true ) {
      iVar7 = func_0x0c597590(iVar7,0);
      if (iVar7 == 0) break;
      func_0x0c596bb0(*(undefined4 *)(iRam2011223c + 8),iVar7);
      iVar7 = *(int *)(iRam2011223c + 8);
    }
    if (iStack_78 != 0) {
      FUN_0ca46938(auStack_70,0x10,0x2cc355d4);
      iVar7 = func_0x0c595ff8(*(undefined4 *)(iRam2011223c + 8));
      func_0x0c595c48(iVar7,auStack_70);
      uVar4 = FUN_0c909348(0x20119cd4);
      func_0x0c596dd0(iVar7 + 8,uVar4);
      uStack_84 = CONCAT13(uStack_84._3_1_,0x4788ff);
      func_0x0c596fc0(iVar7 + 8,uStack_84);
      iVar8 = *(int *)(iRam2011223c + 8);
      iVar7 = FUN_0c909348(0x20119f74);
      if ((iVar8 != 0) && (iVar7 != 0)) {
        iVar8 = func_0x0c595ff8(iVar8);
        func_0x0c595c48(iVar8,0x2cc760fc);
        func_0x0c596dd0(iVar8 + 8,iVar7);
        iVar7 = func_0x0c595fb0(iVar7,0x20,0);
        func_0x0c595db8(iVar8 + 8,2 - iVar7);
      }
      iVar7 = func_0x0c595ff8(*(undefined4 *)(iRam2011223c + 8));
      pcVar2 = (char *)FUN_0ca41974(0x2cca40fc);
      cVar5 = *pcVar2;
      while (cVar5 == ' ') {
        pcVar2 = pcVar2 + 1;
        cVar5 = *pcVar2;
      }
      if (cVar5 == '\0') {
        iVar8 = 0;
      }
      else {
        iVar8 = 0;
        pcVar3 = (char *)auStack_60;
        do {
          *pcVar3 = cVar5;
          pcVar2 = pcVar2 + 1;
          cVar5 = *pcVar2;
          iVar8 = iVar8 + 1;
          if (cVar5 == '\0') break;
          pcVar3 = pcVar3 + 1;
        } while (iVar8 != 0x3f);
      }
      pcVar2 = (char *)((int)auStack_60 + iVar8);
      do {
        iVar6 = iVar8;
        if (iVar6 == 0) break;
        pcVar2 = pcVar2 + -1;
        iVar8 = iVar6 + -1;
      } while (*pcVar2 == ' ');
      *(undefined1 *)((int)auStack_60 + iVar6) = 0;
      func_0x0c595c48(iVar7,auStack_60);
      uVar4 = FUN_0c909348(0x20119f74);
      func_0x0c596dd0(iVar7 + 8,uVar4);
      uStack_80 = CONCAT13(uStack_80._3_1_,0xffffff);
      func_0x0c596fc0(iVar7 + 8,uStack_80);
      iVar8 = *(int *)(iRam2011223c + 8);
      iVar7 = FUN_0c909348(0x20119f74);
      if ((iVar8 != 0) && (iVar7 != 0)) {
        iVar8 = func_0x0c595ff8(iVar8);
        func_0x0c595c48(iVar8,0x2cc760fc);
        func_0x0c596dd0(iVar8 + 8,iVar7);
        iVar7 = func_0x0c595fb0(iVar7,0x20,0);
        func_0x0c595db8(iVar8 + 8,2 - iVar7);
      }
    }
    FUN_0ca46938(auStack_70,0x10,0x2cc51f68,uStack_74);
    iVar7 = func_0x0c595ff8(*(undefined4 *)(iRam2011223c + 8));
    func_0x0c595c48(iVar7,auStack_70);
    uVar4 = FUN_0c909348(0x20119cd4);
    func_0x0c596dd0(iVar7 + 8,uVar4);
    uStack_7c = CONCAT13(uStack_7c._3_1_,0x4788ff);
    func_0x0c596fc0(iVar7 + 8,uStack_7c);
    iVar8 = *(int *)(iRam2011223c + 8);
    iVar7 = FUN_0c909348(0x20119f74);
    if ((iVar8 != 0) && (iVar7 != 0)) {
      iVar8 = func_0x0c595ff8(iVar8);
      func_0x0c595c48(iVar8,0x2cc760fc);
      func_0x0c596dd0(iVar8 + 8,iVar7);
      iVar7 = func_0x0c595fb0(iVar7,0x20,0);
      func_0x0c595db8(iVar8 + 8,2 - iVar7);
    }
    iVar7 = func_0x0c595ff8(*(undefined4 *)(iRam2011223c + 8));
    pcVar2 = (char *)FUN_0ca41990(0x2cca411c,0x2cca410c,uStack_74);
    cVar5 = *pcVar2;
    while (cVar5 == ' ') {
      pcVar2 = pcVar2 + 1;
      cVar5 = *pcVar2;
    }
    if (cVar5 == '\0') {
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      pcVar3 = (char *)auStack_60;
      do {
        *pcVar3 = cVar5;
        pcVar2 = pcVar2 + 1;
        cVar5 = *pcVar2;
        iVar8 = iVar8 + 1;
        if (cVar5 == '\0') break;
        pcVar3 = pcVar3 + 1;
      } while (iVar8 != 0x3f);
    }
    pcVar2 = (char *)((int)auStack_60 + iVar8);
    do {
      iVar6 = iVar8;
      if (iVar6 == 0) break;
      pcVar2 = pcVar2 + -1;
      iVar8 = iVar6 + -1;
    } while (*pcVar2 == ' ');
    *(undefined1 *)((int)auStack_60 + iVar6) = 0;
    func_0x0c595c48(iVar7,auStack_60);
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c596dd0(iVar7 + 8,uVar4);
    auStack_60[0] = CONCAT13(auStack_60[0]._3_1_,0xffffff);
    func_0x0c596fc0(iVar7 + 8,auStack_60[0]);
    func_0x0c596758(*(undefined4 *)(iRam2011223c + 8));
    func_0x0c5964b8(*(undefined4 *)(iRam2011223c + 8),1);
  }
  iVar7 = *(int *)(iRam2011223c + 0x10);
joined_r0x0c7e3ab0:
  if (iVar7 != 0) {
    if (cStack_85 == '\0') {
      uVar4 = FUN_0ca41974(0x2cca412c);
      func_0x0c595c20(iVar7,uVar4);
    }
    else {
      uVar4 = FUN_0ca41974(0x2cca414c);
      func_0x0c595c20(iVar7,uVar4);
    }
    piVar1 = (int *)(iRam2011223c + 0xc);
    if (cStack_85 == '\0') {
      piVar1 = (int *)(iRam2011223c + 8);
    }
    if (*piVar1 != 0) {
      func_0x0c596ac8(*(undefined4 *)(iRam2011223c + 0x10),*piVar1,0xe,0,4);
    }
    if (*(int *)(iRam2011223c + 0x14) != 0) {
      func_0x0c596ac8(*(int *)(iRam2011223c + 0x14),*(undefined4 *)(iRam2011223c + 0x10),0xe,0,4);
    }
    if (*(int *)(iRam2011223c + 0x18) != 0) {
      func_0x0c596ac8(*(int *)(iRam2011223c + 0x18),*(undefined4 *)(iRam2011223c + 0x14),0xe,0,0xc);
    }
  }
  return;
}


