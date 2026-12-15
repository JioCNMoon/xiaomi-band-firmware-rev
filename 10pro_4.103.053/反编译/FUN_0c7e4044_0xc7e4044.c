// FUN_0c7e4044 @ 0xc7e4044  (thumb)

void FUN_0c7e4044(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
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
  undefined4 uStack_20;
  
  uStack_20 = 0x2cde7658;
  FUN_0ca4ef40(6,0,0x2cca41e8,0x2cc966e4);
  pcVar12 = *(code **)(iRam200eade4 + 4);
  bVar3 = FUN_0c7e8d1c();
  (*pcVar12)(param_1,bVar3 ^ 1);
  if ((piRam2011223c == (int *)0x0) &&
     (piRam2011223c = (int *)func_0x0c596910(0x28), piRam2011223c == (int *)0x0)) {
    uStack_20 = 0x2cde7658;
    FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc966e4);
    return;
  }
  piVar1 = piRam2011223c;
  iVar10 = FUN_0c7a5a3c(0);
  piVar2 = piRam2011223c;
  piVar1[1] = iVar10;
  if (piVar2[1] == 0) {
    uStack_20 = 0x2cde7658;
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc966e4);
    if (piRam2011223c != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam2011223c = (int *)0x0;
    return;
  }
  *piVar2 = param_2;
  if (param_2 == 0) {
    return;
  }
  func_0x0c5972e8();
  uVar6 = func_0x0c597210(param_2,0);
  uVar6 = FUN_0c77e064(param_2,uVar6);
  func_0x0c5964b8(uVar6,0x10);
  uVar7 = FUN_0ca41974(0x2cca4188);
  uStack_50 = 0;
  FUN_0c5f96d8(uVar6,uVar7,1,0);
  uVar6 = func_0x0c595bb0(uVar6);
  func_0x0c596248(uVar6,0x150,0x19c);
  func_0x0c597290(uVar6,2,0,0x44);
  func_0x0c596f60(uVar6,0,0);
  func_0x0c597288(uVar6,0,0);
  func_0x0c5975c0(uVar6,0,0);
  func_0x0c595bc8(uVar6,0,0);
  func_0x0c596568(uVar6,0,0);
  func_0x0c595d88(uVar6,0,0);
  uVar7 = func_0x0c597170(uVar6);
  uVar8 = FUN_0c909348(0x20119ea8);
  func_0x0c595d58(uVar7,uVar8,0);
  uStack_3c = CONCAT13(uStack_3c._3_1_,0xffffff);
  func_0x0c5966a0(uVar7,uStack_3c,0);
  func_0x0c5964c0(uVar7,0x144);
  func_0x0c596ca0(uVar7,0);
  func_0x0c595b38(uVar7,2,0);
  uVar8 = FUN_0ca41974(0x2cca41a0);
  func_0x0c595c20(uVar7,uVar8);
  func_0x0c597290(uVar7,2,0,0);
  piVar1 = piRam2011223c;
  iVar10 = func_0x0c597170(uVar6);
  piVar1[3] = iVar10;
  iVar10 = piRam2011223c[3];
  uVar8 = FUN_0c909348(0x2011a178);
  func_0x0c595d58(iVar10,uVar8,0);
  uStack_40 = CONCAT13(uStack_40._3_1_,0xfa0000);
  uStack_40 = CONCAT22(uStack_40._2_2_,0x4238);
  func_0x0c5966a0(piRam2011223c[3],uStack_40,0);
  func_0x0c5964c0(piRam2011223c[3],0x144);
  func_0x0c596ca0(piRam2011223c[3],0);
  iVar10 = piRam2011223c[3];
  uVar8 = FUN_0ca41974(0x2cca41c0);
  func_0x0c595c20(iVar10,uVar8);
  func_0x0c595b38(piRam2011223c[3],2,0);
  uStack_50 = 0xb;
  func_0x0c596ac8(piRam2011223c[3],uVar7,0xe,0);
  piVar1 = piRam2011223c;
  iVar10 = func_0x0c596898(uVar6);
  piVar2 = piRam2011223c;
  piVar1[2] = iVar10;
  func_0x0c596f98(piVar2[2],2);
  func_0x0c596480(piRam2011223c[2],2);
  func_0x0c5964c0(piRam2011223c[2],0x144);
  iVar13 = piRam2011223c[2];
  iVar10 = FUN_0c909348(0x20119cd4);
  if ((iVar13 != 0) && (iVar10 != 0)) {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iVar9 = func_0x0c596f18(iVar10,&uStack_38,0x30,0);
    if (iVar9 != 0) {
      iVar9 = *(int *)(iVar10 + 0xc) / 2;
      iVar10 = (int)(((*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 0x10)) * 2 + (short)uStack_2c * -2
                     ) - (uStack_30 & 0xffff)) / 2;
      iVar14 = iVar10 - iVar9;
      if (iVar14 != 0) {
        func_0x0c596568(iVar13,iVar9 - iVar10,0);
        func_0x0c595d88(iVar13,iVar14,0);
      }
    }
  }
  uStack_50 = 0;
  func_0x0c596ac8(piRam2011223c[2],uVar7,0xe,0);
  piVar1 = piRam2011223c;
  iVar10 = func_0x0c597170(uVar6);
  piVar2 = piRam2011223c;
  piVar1[4] = iVar10;
  iVar10 = piVar2[4];
  uVar7 = FUN_0c909348(0x20119ea8);
  func_0x0c595d58(iVar10,uVar7,0);
  uStack_38 = CONCAT13(uStack_38._3_1_,0x999999);
  func_0x0c5966a0(piRam2011223c[4],uStack_38,0);
  func_0x0c5964c0(piRam2011223c[4],0x144);
  func_0x0c596ca0(piRam2011223c[4],0);
  func_0x0c595b38(piRam2011223c[4],2,0);
  uStack_50 = 4;
  func_0x0c596ac8(piRam2011223c[4],piRam2011223c[2],0xe,0);
  iVar10 = func_0x0c5965a8(uVar6);
  func_0x0c5963e8(iVar10,0x2cc9cc50);
  func_0x0c596248(iVar10,0x30);
  func_0x0c596cf0(iVar10,2);
  func_0x0c595e50(iVar10,0xc7e3861,7,0);
  uStack_50 = 4;
  func_0x0c596ac8(iVar10,piRam2011223c[4],0xe,0);
  piRam2011223c[5] = iVar10;
  iVar13 = FUN_0c8753e0(uVar6);
  func_0x0c596248(iVar13,0x148,0x58);
  uStack_50 = 0xc;
  func_0x0c596ac8(iVar13,iVar10,0xe,0);
  uStack_44 = CONCAT13(uStack_44._3_1_,0x270000);
  uStack_44 = CONCAT22(uStack_44._2_2_,0x7af7);
  func_0x0c5964d0(iVar13,uStack_44,0);
  func_0x0c596f60(iVar13,0xff,0);
  func_0x0c597238(iVar13,0x30,0);
  piRam2011223c[6] = iVar13;
  uVar6 = func_0x0c597170(iVar13);
  uVar7 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar6,uVar7,0);
  uStack_48 = CONCAT13(uStack_48._3_1_,0xffffff);
  func_0x0c5966a0(uVar6,uStack_48,0);
  uVar7 = FUN_0ca41974(0x2cca41d4);
  func_0x0c595c20(uVar6,uVar7);
  func_0x0c597290(uVar6,9,0,0);
  func_0x0c595e50(iVar13,0xc7e37e1,7,0);
  if (piRam2011223c == (int *)0x0) {
    return;
  }
  iVar10 = piRam2011223c[1];
  if (iVar10 == 0) {
    return;
  }
  cStack_85 = '\0';
  (**(code **)(iVar10 + 0xc4))(iVar10,&cStack_85);
  iStack_78 = 0;
  uStack_74 = 0;
  (**(code **)(iVar10 + 0xd0))(iVar10,&iStack_78,&uStack_74);
  if (piRam2011223c[3] == 0) {
LAB_0c7e38c6:
    iVar10 = piRam2011223c[2];
  }
  else {
    if (cStack_85 != '\0') {
      func_0x0c5964b8();
      goto LAB_0c7e38c6;
    }
    func_0x0c596cf0(piRam2011223c[3],1);
    iVar10 = piRam2011223c[2];
  }
  if (iVar10 != 0) {
    if (cStack_85 != '\0') {
      func_0x0c596cf0(iVar10,1);
      iVar10 = piRam2011223c[4];
      goto joined_r0x0c7e3ab0;
    }
    while( true ) {
      iVar10 = func_0x0c597590(iVar10,0);
      if (iVar10 == 0) break;
      func_0x0c596bb0(piRam2011223c[2],iVar10);
      iVar10 = piRam2011223c[2];
    }
    if (iStack_78 != 0) {
      FUN_0ca46938(auStack_70,0x10,0x2cc355d4);
      iVar10 = func_0x0c595ff8(piRam2011223c[2]);
      func_0x0c595c48(iVar10,auStack_70);
      uVar6 = FUN_0c909348(0x20119cd4);
      func_0x0c596dd0(iVar10 + 8,uVar6);
      uStack_84 = CONCAT13(uStack_84._3_1_,0x4788ff);
      func_0x0c596fc0(iVar10 + 8,uStack_84);
      iVar13 = piRam2011223c[2];
      iVar10 = FUN_0c909348(0x20119f74);
      if ((iVar13 != 0) && (iVar10 != 0)) {
        iVar13 = func_0x0c595ff8(iVar13);
        func_0x0c595c48(iVar13,0x2cc760fc);
        func_0x0c596dd0(iVar13 + 8,iVar10);
        iVar10 = func_0x0c595fb0(iVar10,0x20,0);
        func_0x0c595db8(iVar13 + 8,2 - iVar10);
      }
      iVar10 = func_0x0c595ff8(piRam2011223c[2]);
      pcVar4 = (char *)FUN_0ca41974(0x2cca40fc);
      cVar11 = *pcVar4;
      while (cVar11 == ' ') {
        pcVar4 = pcVar4 + 1;
        cVar11 = *pcVar4;
      }
      if (cVar11 == '\0') {
        iVar13 = 0;
      }
      else {
        iVar13 = 0;
        pcVar5 = (char *)auStack_60;
        do {
          *pcVar5 = cVar11;
          pcVar4 = pcVar4 + 1;
          cVar11 = *pcVar4;
          iVar13 = iVar13 + 1;
          if (cVar11 == '\0') break;
          pcVar5 = pcVar5 + 1;
        } while (iVar13 != 0x3f);
      }
      pcVar4 = (char *)((int)auStack_60 + iVar13);
      do {
        iVar9 = iVar13;
        if (iVar9 == 0) break;
        pcVar4 = pcVar4 + -1;
        iVar13 = iVar9 + -1;
      } while (*pcVar4 == ' ');
      *(undefined1 *)((int)auStack_60 + iVar9) = 0;
      func_0x0c595c48(iVar10,auStack_60);
      uVar6 = FUN_0c909348(0x20119f74);
      func_0x0c596dd0(iVar10 + 8,uVar6);
      uStack_80 = CONCAT13(uStack_80._3_1_,0xffffff);
      func_0x0c596fc0(iVar10 + 8,uStack_80);
      iVar13 = piRam2011223c[2];
      iVar10 = FUN_0c909348(0x20119f74);
      if ((iVar13 != 0) && (iVar10 != 0)) {
        iVar13 = func_0x0c595ff8(iVar13);
        func_0x0c595c48(iVar13,0x2cc760fc);
        func_0x0c596dd0(iVar13 + 8,iVar10);
        iVar10 = func_0x0c595fb0(iVar10,0x20,0);
        func_0x0c595db8(iVar13 + 8,2 - iVar10);
      }
    }
    FUN_0ca46938(auStack_70,0x10,0x2cc51f68,uStack_74);
    iVar10 = func_0x0c595ff8(piRam2011223c[2]);
    func_0x0c595c48(iVar10,auStack_70);
    uVar6 = FUN_0c909348(0x20119cd4);
    func_0x0c596dd0(iVar10 + 8,uVar6);
    uStack_7c = CONCAT13(uStack_7c._3_1_,0x4788ff);
    func_0x0c596fc0(iVar10 + 8,uStack_7c);
    iVar13 = piRam2011223c[2];
    iVar10 = FUN_0c909348(0x20119f74);
    if ((iVar13 != 0) && (iVar10 != 0)) {
      iVar13 = func_0x0c595ff8(iVar13);
      func_0x0c595c48(iVar13,0x2cc760fc);
      func_0x0c596dd0(iVar13 + 8,iVar10);
      iVar10 = func_0x0c595fb0(iVar10,0x20,0);
      func_0x0c595db8(iVar13 + 8,2 - iVar10);
    }
    iVar10 = func_0x0c595ff8(piRam2011223c[2]);
    pcVar4 = (char *)FUN_0ca41990(0x2cca411c,0x2cca410c,uStack_74);
    cVar11 = *pcVar4;
    while (cVar11 == ' ') {
      pcVar4 = pcVar4 + 1;
      cVar11 = *pcVar4;
    }
    if (cVar11 == '\0') {
      iVar13 = 0;
    }
    else {
      iVar13 = 0;
      pcVar5 = (char *)auStack_60;
      do {
        *pcVar5 = cVar11;
        pcVar4 = pcVar4 + 1;
        cVar11 = *pcVar4;
        iVar13 = iVar13 + 1;
        if (cVar11 == '\0') break;
        pcVar5 = pcVar5 + 1;
      } while (iVar13 != 0x3f);
    }
    pcVar4 = (char *)((int)auStack_60 + iVar13);
    do {
      iVar9 = iVar13;
      if (iVar9 == 0) break;
      pcVar4 = pcVar4 + -1;
      iVar13 = iVar9 + -1;
    } while (*pcVar4 == ' ');
    *(undefined1 *)((int)auStack_60 + iVar9) = 0;
    func_0x0c595c48(iVar10,auStack_60);
    uVar6 = FUN_0c909348(0x20119f74);
    func_0x0c596dd0(iVar10 + 8,uVar6);
    auStack_60[0] = CONCAT13(auStack_60[0]._3_1_,0xffffff);
    func_0x0c596fc0(iVar10 + 8,auStack_60[0]);
    func_0x0c596758(piRam2011223c[2]);
    func_0x0c5964b8(piRam2011223c[2],1);
  }
  iVar10 = piRam2011223c[4];
joined_r0x0c7e3ab0:
  if (iVar10 != 0) {
    if (cStack_85 == '\0') {
      uVar6 = FUN_0ca41974(0x2cca412c);
      func_0x0c595c20(iVar10,uVar6);
    }
    else {
      uVar6 = FUN_0ca41974(0x2cca414c);
      func_0x0c595c20(iVar10,uVar6);
    }
    piVar1 = piRam2011223c + 3;
    if (cStack_85 == '\0') {
      piVar1 = piRam2011223c + 2;
    }
    if (*piVar1 != 0) {
      func_0x0c596ac8(piRam2011223c[4],*piVar1,0xe,0,4);
    }
    if (piRam2011223c[5] != 0) {
      func_0x0c596ac8(piRam2011223c[5],piRam2011223c[4],0xe,0,4);
    }
    if (piRam2011223c[6] != 0) {
      func_0x0c596ac8(piRam2011223c[6],piRam2011223c[5],0xe,0,0xc);
    }
  }
  return;
}


