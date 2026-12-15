// FUN_0c7e3c80 @ 0xc7e3c80  (thumb)

void FUN_0c7e3c80(undefined4 param_1)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  char cStack_85;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  undefined4 auStack_60 [4];
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x0c5972e8();
  uVar4 = func_0x0c597210(param_1,0);
  uVar4 = FUN_0c77e064(param_1,uVar4);
  func_0x0c5964b8(uVar4,0x10);
  uVar5 = FUN_0ca41974(0x2cca4188);
  uStack_50 = 0;
  FUN_0c5f96d8(uVar4,uVar5,1,0);
  uVar4 = func_0x0c595bb0(uVar4);
  func_0x0c596248(uVar4,0x150,0x19c);
  func_0x0c597290(uVar4,2,0,0x44);
  func_0x0c596f60(uVar4,0,0);
  func_0x0c597288(uVar4,0,0);
  func_0x0c5975c0(uVar4,0,0);
  func_0x0c595bc8(uVar4,0,0);
  func_0x0c596568(uVar4,0,0);
  func_0x0c595d88(uVar4,0,0);
  uVar5 = func_0x0c597170(uVar4);
  uVar6 = FUN_0c909348(0x20119ea8);
  func_0x0c595d58(uVar5,uVar6,0);
  uStack_3c = CONCAT13(uStack_3c._3_1_,0xffffff);
  func_0x0c5966a0(uVar5,uStack_3c,0);
  func_0x0c5964c0(uVar5,0x144);
  func_0x0c596ca0(uVar5,0);
  func_0x0c595b38(uVar5,2,0);
  uVar6 = FUN_0ca41974(0x2cca41a0);
  func_0x0c595c20(uVar5,uVar6);
  func_0x0c597290(uVar5,2,0,0);
  iVar7 = iRam2011223c;
  uVar6 = func_0x0c597170(uVar4);
  *(undefined4 *)(iVar7 + 0xc) = uVar6;
  uVar10 = *(undefined4 *)(iRam2011223c + 0xc);
  uVar6 = FUN_0c909348(0x2011a178);
  func_0x0c595d58(uVar10,uVar6,0);
  uStack_40 = CONCAT13(uStack_40._3_1_,0xfa0000);
  uStack_40 = CONCAT22(uStack_40._2_2_,0x4238);
  func_0x0c5966a0(*(undefined4 *)(iRam2011223c + 0xc),uStack_40,0);
  func_0x0c5964c0(*(undefined4 *)(iRam2011223c + 0xc),0x144);
  func_0x0c596ca0(*(undefined4 *)(iRam2011223c + 0xc),0);
  uVar10 = *(undefined4 *)(iRam2011223c + 0xc);
  uVar6 = FUN_0ca41974(0x2cca41c0);
  func_0x0c595c20(uVar10,uVar6);
  func_0x0c595b38(*(undefined4 *)(iRam2011223c + 0xc),2,0);
  uStack_50 = 0xb;
  func_0x0c596ac8(*(undefined4 *)(iRam2011223c + 0xc),uVar5,0xe,0);
  iVar7 = iRam2011223c;
  uVar6 = func_0x0c596898(uVar4);
  iVar11 = iRam2011223c;
  *(undefined4 *)(iVar7 + 8) = uVar6;
  func_0x0c596f98(*(undefined4 *)(iVar11 + 8),2);
  func_0x0c596480(*(undefined4 *)(iRam2011223c + 8),2);
  func_0x0c5964c0(*(undefined4 *)(iRam2011223c + 8),0x144);
  iVar11 = *(int *)(iRam2011223c + 8);
  iVar7 = FUN_0c909348(0x20119cd4);
  if ((iVar11 != 0) && (iVar7 != 0)) {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iVar8 = func_0x0c596f18(iVar7,&uStack_38,0x30,0);
    if (iVar8 != 0) {
      iVar8 = *(int *)(iVar7 + 0xc) / 2;
      iVar7 = (int)(((*(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 0x10)) * 2 + (short)uStack_2c * -2) -
                   (uStack_30 & 0xffff)) / 2;
      iVar12 = iVar7 - iVar8;
      if (iVar12 != 0) {
        func_0x0c596568(iVar11,iVar8 - iVar7,0);
        func_0x0c595d88(iVar11,iVar12,0);
      }
    }
  }
  uStack_50 = 0;
  func_0x0c596ac8(*(undefined4 *)(iRam2011223c + 8),uVar5,0xe,0);
  iVar7 = iRam2011223c;
  uVar5 = func_0x0c597170(uVar4);
  iVar11 = iRam2011223c;
  *(undefined4 *)(iVar7 + 0x10) = uVar5;
  uVar6 = *(undefined4 *)(iVar11 + 0x10);
  uVar5 = FUN_0c909348(0x20119ea8);
  func_0x0c595d58(uVar6,uVar5,0);
  uStack_38 = CONCAT13(uStack_38._3_1_,0x999999);
  func_0x0c5966a0(*(undefined4 *)(iRam2011223c + 0x10),uStack_38,0);
  func_0x0c5964c0(*(undefined4 *)(iRam2011223c + 0x10),0x144);
  func_0x0c596ca0(*(undefined4 *)(iRam2011223c + 0x10),0);
  func_0x0c595b38(*(undefined4 *)(iRam2011223c + 0x10),2,0);
  uStack_50 = 4;
  func_0x0c596ac8(*(undefined4 *)(iRam2011223c + 0x10),*(undefined4 *)(iRam2011223c + 8),0xe,0);
  uVar5 = func_0x0c5965a8(uVar4);
  func_0x0c5963e8(uVar5,0x2cc9cc50);
  func_0x0c596248(uVar5,0x30);
  func_0x0c596cf0(uVar5,2);
  func_0x0c595e50(uVar5,0xc7e3861,7,0);
  uStack_50 = 4;
  func_0x0c596ac8(uVar5,*(undefined4 *)(iRam2011223c + 0x10),0xe,0);
  *(undefined4 *)(iRam2011223c + 0x14) = uVar5;
  uVar4 = FUN_0c8753e0(uVar4);
  func_0x0c596248(uVar4,0x148,0x58);
  uStack_50 = 0xc;
  func_0x0c596ac8(uVar4,uVar5,0xe,0);
  uStack_44 = CONCAT13(uStack_44._3_1_,0x270000);
  uStack_44 = CONCAT22(uStack_44._2_2_,0x7af7);
  func_0x0c5964d0(uVar4,uStack_44,0);
  func_0x0c596f60(uVar4,0xff,0);
  func_0x0c597238(uVar4,0x30,0);
  *(undefined4 *)(iRam2011223c + 0x18) = uVar4;
  uVar5 = func_0x0c597170(uVar4);
  uVar6 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar5,uVar6,0);
  uStack_48 = CONCAT13(uStack_48._3_1_,0xffffff);
  func_0x0c5966a0(uVar5,uStack_48,0);
  uVar6 = FUN_0ca41974(0x2cca41d4);
  func_0x0c595c20(uVar5,uVar6);
  func_0x0c597290(uVar5,9,0,0);
  func_0x0c595e50(uVar4,0xc7e37e1,7,0);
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
      iVar11 = *(int *)(iRam2011223c + 8);
      iVar7 = FUN_0c909348(0x20119f74);
      if ((iVar11 != 0) && (iVar7 != 0)) {
        iVar11 = func_0x0c595ff8(iVar11);
        func_0x0c595c48(iVar11,0x2cc760fc);
        func_0x0c596dd0(iVar11 + 8,iVar7);
        iVar7 = func_0x0c595fb0(iVar7,0x20,0);
        func_0x0c595db8(iVar11 + 8,2 - iVar7);
      }
      iVar7 = func_0x0c595ff8(*(undefined4 *)(iRam2011223c + 8));
      pcVar2 = (char *)FUN_0ca41974(0x2cca40fc);
      cVar9 = *pcVar2;
      while (cVar9 == ' ') {
        pcVar2 = pcVar2 + 1;
        cVar9 = *pcVar2;
      }
      if (cVar9 == '\0') {
        iVar11 = 0;
      }
      else {
        iVar11 = 0;
        pcVar3 = (char *)auStack_60;
        do {
          *pcVar3 = cVar9;
          pcVar2 = pcVar2 + 1;
          cVar9 = *pcVar2;
          iVar11 = iVar11 + 1;
          if (cVar9 == '\0') break;
          pcVar3 = pcVar3 + 1;
        } while (iVar11 != 0x3f);
      }
      pcVar2 = (char *)((int)auStack_60 + iVar11);
      do {
        iVar8 = iVar11;
        if (iVar8 == 0) break;
        pcVar2 = pcVar2 + -1;
        iVar11 = iVar8 + -1;
      } while (*pcVar2 == ' ');
      *(undefined1 *)((int)auStack_60 + iVar8) = 0;
      func_0x0c595c48(iVar7,auStack_60);
      uVar4 = FUN_0c909348(0x20119f74);
      func_0x0c596dd0(iVar7 + 8,uVar4);
      uStack_80 = CONCAT13(uStack_80._3_1_,0xffffff);
      func_0x0c596fc0(iVar7 + 8,uStack_80);
      iVar11 = *(int *)(iRam2011223c + 8);
      iVar7 = FUN_0c909348(0x20119f74);
      if ((iVar11 != 0) && (iVar7 != 0)) {
        iVar11 = func_0x0c595ff8(iVar11);
        func_0x0c595c48(iVar11,0x2cc760fc);
        func_0x0c596dd0(iVar11 + 8,iVar7);
        iVar7 = func_0x0c595fb0(iVar7,0x20,0);
        func_0x0c595db8(iVar11 + 8,2 - iVar7);
      }
    }
    FUN_0ca46938(auStack_70,0x10,0x2cc51f68,uStack_74);
    iVar7 = func_0x0c595ff8(*(undefined4 *)(iRam2011223c + 8));
    func_0x0c595c48(iVar7,auStack_70);
    uVar4 = FUN_0c909348(0x20119cd4);
    func_0x0c596dd0(iVar7 + 8,uVar4);
    uStack_7c = CONCAT13(uStack_7c._3_1_,0x4788ff);
    func_0x0c596fc0(iVar7 + 8,uStack_7c);
    iVar11 = *(int *)(iRam2011223c + 8);
    iVar7 = FUN_0c909348(0x20119f74);
    if ((iVar11 != 0) && (iVar7 != 0)) {
      iVar11 = func_0x0c595ff8(iVar11);
      func_0x0c595c48(iVar11,0x2cc760fc);
      func_0x0c596dd0(iVar11 + 8,iVar7);
      iVar7 = func_0x0c595fb0(iVar7,0x20,0);
      func_0x0c595db8(iVar11 + 8,2 - iVar7);
    }
    iVar7 = func_0x0c595ff8(*(undefined4 *)(iRam2011223c + 8));
    pcVar2 = (char *)FUN_0ca41990(0x2cca411c,0x2cca410c,uStack_74);
    cVar9 = *pcVar2;
    while (cVar9 == ' ') {
      pcVar2 = pcVar2 + 1;
      cVar9 = *pcVar2;
    }
    if (cVar9 == '\0') {
      iVar11 = 0;
    }
    else {
      iVar11 = 0;
      pcVar3 = (char *)auStack_60;
      do {
        *pcVar3 = cVar9;
        pcVar2 = pcVar2 + 1;
        cVar9 = *pcVar2;
        iVar11 = iVar11 + 1;
        if (cVar9 == '\0') break;
        pcVar3 = pcVar3 + 1;
      } while (iVar11 != 0x3f);
    }
    pcVar2 = (char *)((int)auStack_60 + iVar11);
    do {
      iVar8 = iVar11;
      if (iVar8 == 0) break;
      pcVar2 = pcVar2 + -1;
      iVar11 = iVar8 + -1;
    } while (*pcVar2 == ' ');
    *(undefined1 *)((int)auStack_60 + iVar8) = 0;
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


