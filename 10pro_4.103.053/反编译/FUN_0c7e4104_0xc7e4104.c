// FUN_0c7e4104 @ 0xc7e4104  (thumb)

void FUN_0c7e4104(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char cVar10;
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
  
  if (((param_2 != 0x12) || (piRam2011223c == (int *)0x0)) || (iVar9 = *piRam2011223c, iVar9 == 0))
  {
    return;
  }
  func_0x0c5972e8();
  uVar5 = func_0x0c597210(iVar9,0);
  uVar5 = FUN_0c77e064(iVar9,uVar5);
  func_0x0c5964b8(uVar5,0x10);
  uVar6 = FUN_0ca41974(0x2cca4188);
  uStack_50 = 0;
  FUN_0c5f96d8(uVar5,uVar6,1,0);
  uVar5 = func_0x0c595bb0(uVar5);
  func_0x0c596248(uVar5,0x150,0x19c);
  func_0x0c597290(uVar5,2,0,0x44);
  func_0x0c596f60(uVar5,0,0);
  func_0x0c597288(uVar5,0,0);
  func_0x0c5975c0(uVar5,0,0);
  func_0x0c595bc8(uVar5,0,0);
  func_0x0c596568(uVar5,0,0);
  func_0x0c595d88(uVar5,0,0);
  uVar6 = func_0x0c597170(uVar5);
  uVar7 = FUN_0c909348(0x20119ea8);
  func_0x0c595d58(uVar6,uVar7,0);
  uStack_3c = CONCAT13(uStack_3c._3_1_,0xffffff);
  func_0x0c5966a0(uVar6,uStack_3c,0);
  func_0x0c5964c0(uVar6,0x144);
  func_0x0c596ca0(uVar6,0);
  func_0x0c595b38(uVar6,2,0);
  uVar7 = FUN_0ca41974(0x2cca41a0);
  func_0x0c595c20(uVar6,uVar7);
  func_0x0c597290(uVar6,2,0,0);
  piVar1 = piRam2011223c;
  iVar9 = func_0x0c597170(uVar5);
  piVar1[3] = iVar9;
  iVar9 = piRam2011223c[3];
  uVar7 = FUN_0c909348(0x2011a178);
  func_0x0c595d58(iVar9,uVar7,0);
  uStack_40 = CONCAT13(uStack_40._3_1_,0xfa0000);
  uStack_40 = CONCAT22(uStack_40._2_2_,0x4238);
  func_0x0c5966a0(piRam2011223c[3],uStack_40,0);
  func_0x0c5964c0(piRam2011223c[3],0x144);
  func_0x0c596ca0(piRam2011223c[3],0);
  iVar9 = piRam2011223c[3];
  uVar7 = FUN_0ca41974(0x2cca41c0);
  func_0x0c595c20(iVar9,uVar7);
  func_0x0c595b38(piRam2011223c[3],2,0);
  uStack_50 = 0xb;
  func_0x0c596ac8(piRam2011223c[3],uVar6,0xe,0);
  piVar1 = piRam2011223c;
  iVar9 = func_0x0c596898(uVar5);
  piVar2 = piRam2011223c;
  piVar1[2] = iVar9;
  func_0x0c596f98(piVar2[2],2);
  func_0x0c596480(piRam2011223c[2],2);
  func_0x0c5964c0(piRam2011223c[2],0x144);
  iVar11 = piRam2011223c[2];
  iVar9 = FUN_0c909348(0x20119cd4);
  if ((iVar11 != 0) && (iVar9 != 0)) {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iVar8 = func_0x0c596f18(iVar9,&uStack_38,0x30,0);
    if (iVar8 != 0) {
      iVar8 = *(int *)(iVar9 + 0xc) / 2;
      iVar9 = (int)(((*(int *)(iVar9 + 0xc) - *(int *)(iVar9 + 0x10)) * 2 + (short)uStack_2c * -2) -
                   (uStack_30 & 0xffff)) / 2;
      iVar12 = iVar9 - iVar8;
      if (iVar12 != 0) {
        func_0x0c596568(iVar11,iVar8 - iVar9,0);
        func_0x0c595d88(iVar11,iVar12,0);
      }
    }
  }
  uStack_50 = 0;
  func_0x0c596ac8(piRam2011223c[2],uVar6,0xe,0);
  piVar1 = piRam2011223c;
  iVar9 = func_0x0c597170(uVar5);
  piVar2 = piRam2011223c;
  piVar1[4] = iVar9;
  iVar9 = piVar2[4];
  uVar6 = FUN_0c909348(0x20119ea8);
  func_0x0c595d58(iVar9,uVar6,0);
  uStack_38 = CONCAT13(uStack_38._3_1_,0x999999);
  func_0x0c5966a0(piRam2011223c[4],uStack_38,0);
  func_0x0c5964c0(piRam2011223c[4],0x144);
  func_0x0c596ca0(piRam2011223c[4],0);
  func_0x0c595b38(piRam2011223c[4],2,0);
  uStack_50 = 4;
  func_0x0c596ac8(piRam2011223c[4],piRam2011223c[2],0xe,0);
  iVar9 = func_0x0c5965a8(uVar5);
  func_0x0c5963e8(iVar9,0x2cc9cc50);
  func_0x0c596248(iVar9,0x30);
  func_0x0c596cf0(iVar9,2);
  func_0x0c595e50(iVar9,0xc7e3861,7,0);
  uStack_50 = 4;
  func_0x0c596ac8(iVar9,piRam2011223c[4],0xe,0);
  piRam2011223c[5] = iVar9;
  iVar11 = FUN_0c8753e0(uVar5);
  func_0x0c596248(iVar11,0x148,0x58);
  uStack_50 = 0xc;
  func_0x0c596ac8(iVar11,iVar9,0xe,0);
  uStack_44 = CONCAT13(uStack_44._3_1_,0x270000);
  uStack_44 = CONCAT22(uStack_44._2_2_,0x7af7);
  func_0x0c5964d0(iVar11,uStack_44,0);
  func_0x0c596f60(iVar11,0xff,0);
  func_0x0c597238(iVar11,0x30,0);
  piRam2011223c[6] = iVar11;
  uVar5 = func_0x0c597170(iVar11);
  uVar6 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar5,uVar6,0);
  uStack_48 = CONCAT13(uStack_48._3_1_,0xffffff);
  func_0x0c5966a0(uVar5,uStack_48,0);
  uVar6 = FUN_0ca41974(0x2cca41d4);
  func_0x0c595c20(uVar5,uVar6);
  func_0x0c597290(uVar5,9,0,0);
  func_0x0c595e50(iVar11,0xc7e37e1,7,0);
  if (piRam2011223c == (int *)0x0) {
    return;
  }
  iVar9 = piRam2011223c[1];
  if (iVar9 == 0) {
    return;
  }
  cStack_85 = '\0';
  (**(code **)(iVar9 + 0xc4))(iVar9,&cStack_85);
  iStack_78 = 0;
  uStack_74 = 0;
  (**(code **)(iVar9 + 0xd0))(iVar9,&iStack_78,&uStack_74);
  if (piRam2011223c[3] == 0) {
LAB_0c7e38c6:
    iVar9 = piRam2011223c[2];
  }
  else {
    if (cStack_85 != '\0') {
      func_0x0c5964b8();
      goto LAB_0c7e38c6;
    }
    func_0x0c596cf0(piRam2011223c[3],1);
    iVar9 = piRam2011223c[2];
  }
  if (iVar9 != 0) {
    if (cStack_85 != '\0') {
      func_0x0c596cf0(iVar9,1);
      iVar9 = piRam2011223c[4];
      goto joined_r0x0c7e3ab0;
    }
    while( true ) {
      iVar9 = func_0x0c597590(iVar9,0);
      if (iVar9 == 0) break;
      func_0x0c596bb0(piRam2011223c[2],iVar9);
      iVar9 = piRam2011223c[2];
    }
    if (iStack_78 != 0) {
      FUN_0ca46938(auStack_70,0x10,0x2cc355d4);
      iVar9 = func_0x0c595ff8(piRam2011223c[2]);
      func_0x0c595c48(iVar9,auStack_70);
      uVar5 = FUN_0c909348(0x20119cd4);
      func_0x0c596dd0(iVar9 + 8,uVar5);
      uStack_84 = CONCAT13(uStack_84._3_1_,0x4788ff);
      func_0x0c596fc0(iVar9 + 8,uStack_84);
      iVar11 = piRam2011223c[2];
      iVar9 = FUN_0c909348(0x20119f74);
      if ((iVar11 != 0) && (iVar9 != 0)) {
        iVar11 = func_0x0c595ff8(iVar11);
        func_0x0c595c48(iVar11,0x2cc760fc);
        func_0x0c596dd0(iVar11 + 8,iVar9);
        iVar9 = func_0x0c595fb0(iVar9,0x20,0);
        func_0x0c595db8(iVar11 + 8,2 - iVar9);
      }
      iVar9 = func_0x0c595ff8(piRam2011223c[2]);
      pcVar3 = (char *)FUN_0ca41974(0x2cca40fc);
      cVar10 = *pcVar3;
      while (cVar10 == ' ') {
        pcVar3 = pcVar3 + 1;
        cVar10 = *pcVar3;
      }
      if (cVar10 == '\0') {
        iVar11 = 0;
      }
      else {
        iVar11 = 0;
        pcVar4 = (char *)auStack_60;
        do {
          *pcVar4 = cVar10;
          pcVar3 = pcVar3 + 1;
          cVar10 = *pcVar3;
          iVar11 = iVar11 + 1;
          if (cVar10 == '\0') break;
          pcVar4 = pcVar4 + 1;
        } while (iVar11 != 0x3f);
      }
      pcVar3 = (char *)((int)auStack_60 + iVar11);
      do {
        iVar8 = iVar11;
        if (iVar8 == 0) break;
        pcVar3 = pcVar3 + -1;
        iVar11 = iVar8 + -1;
      } while (*pcVar3 == ' ');
      *(undefined1 *)((int)auStack_60 + iVar8) = 0;
      func_0x0c595c48(iVar9,auStack_60);
      uVar5 = FUN_0c909348(0x20119f74);
      func_0x0c596dd0(iVar9 + 8,uVar5);
      uStack_80 = CONCAT13(uStack_80._3_1_,0xffffff);
      func_0x0c596fc0(iVar9 + 8,uStack_80);
      iVar11 = piRam2011223c[2];
      iVar9 = FUN_0c909348(0x20119f74);
      if ((iVar11 != 0) && (iVar9 != 0)) {
        iVar11 = func_0x0c595ff8(iVar11);
        func_0x0c595c48(iVar11,0x2cc760fc);
        func_0x0c596dd0(iVar11 + 8,iVar9);
        iVar9 = func_0x0c595fb0(iVar9,0x20,0);
        func_0x0c595db8(iVar11 + 8,2 - iVar9);
      }
    }
    FUN_0ca46938(auStack_70,0x10,0x2cc51f68,uStack_74);
    iVar9 = func_0x0c595ff8(piRam2011223c[2]);
    func_0x0c595c48(iVar9,auStack_70);
    uVar5 = FUN_0c909348(0x20119cd4);
    func_0x0c596dd0(iVar9 + 8,uVar5);
    uStack_7c = CONCAT13(uStack_7c._3_1_,0x4788ff);
    func_0x0c596fc0(iVar9 + 8,uStack_7c);
    iVar11 = piRam2011223c[2];
    iVar9 = FUN_0c909348(0x20119f74);
    if ((iVar11 != 0) && (iVar9 != 0)) {
      iVar11 = func_0x0c595ff8(iVar11);
      func_0x0c595c48(iVar11,0x2cc760fc);
      func_0x0c596dd0(iVar11 + 8,iVar9);
      iVar9 = func_0x0c595fb0(iVar9,0x20,0);
      func_0x0c595db8(iVar11 + 8,2 - iVar9);
    }
    iVar9 = func_0x0c595ff8(piRam2011223c[2]);
    pcVar3 = (char *)FUN_0ca41990(0x2cca411c,0x2cca410c,uStack_74);
    cVar10 = *pcVar3;
    while (cVar10 == ' ') {
      pcVar3 = pcVar3 + 1;
      cVar10 = *pcVar3;
    }
    if (cVar10 == '\0') {
      iVar11 = 0;
    }
    else {
      iVar11 = 0;
      pcVar4 = (char *)auStack_60;
      do {
        *pcVar4 = cVar10;
        pcVar3 = pcVar3 + 1;
        cVar10 = *pcVar3;
        iVar11 = iVar11 + 1;
        if (cVar10 == '\0') break;
        pcVar4 = pcVar4 + 1;
      } while (iVar11 != 0x3f);
    }
    pcVar3 = (char *)((int)auStack_60 + iVar11);
    do {
      iVar8 = iVar11;
      if (iVar8 == 0) break;
      pcVar3 = pcVar3 + -1;
      iVar11 = iVar8 + -1;
    } while (*pcVar3 == ' ');
    *(undefined1 *)((int)auStack_60 + iVar8) = 0;
    func_0x0c595c48(iVar9,auStack_60);
    uVar5 = FUN_0c909348(0x20119f74);
    func_0x0c596dd0(iVar9 + 8,uVar5);
    auStack_60[0] = CONCAT13(auStack_60[0]._3_1_,0xffffff);
    func_0x0c596fc0(iVar9 + 8,auStack_60[0]);
    func_0x0c596758(piRam2011223c[2]);
    func_0x0c5964b8(piRam2011223c[2],1);
  }
  iVar9 = piRam2011223c[4];
joined_r0x0c7e3ab0:
  if (iVar9 != 0) {
    if (cStack_85 == '\0') {
      uVar5 = FUN_0ca41974(0x2cca412c);
      func_0x0c595c20(iVar9,uVar5);
    }
    else {
      uVar5 = FUN_0ca41974(0x2cca414c);
      func_0x0c595c20(iVar9,uVar5);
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


