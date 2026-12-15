// FUN_0c7dbe34 @ 0xc7dbe34  (thumb)

void FUN_0c7dbe34(undefined4 param_1)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 *puStack_80;
  int iStack_7c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  
  FUN_0ca4ef40(6,0,0x2cca3254,0x2cc946f0,0x2cde7150);
  if (((iRam201121ec == 0) || (iStack_7c = *(int *)(iRam201121ec + 4), iStack_7c == 0)) ||
     (*(int *)(iRam201121ec + 0x1c) == 0)) {
    FUN_0ca4ef40(3,0,0x2cca3280,0x2cc946f0,0x2cde7150);
    return;
  }
  if (piRam201121f0 == (int *)0x0) {
    piRam201121f0 = (int *)func_0x0c596910(0x38);
    if (piRam201121f0 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc98a08,0x2cc946f0,0x2cde7150);
      return;
    }
    iStack_7c = *(int *)(iRam201121ec + 4);
  }
  uVar10 = *(undefined4 *)(iStack_7c + 0x10);
  uVar4 = FUN_0ca4fa14(0);
  piVar2 = piRam201121f0;
  if (*piRam201121f0 == 0) {
    iVar6 = func_0x0c596ed8(0xc7db789,1000);
    *piVar2 = iVar6;
  }
  iVar6 = iRam201121ec;
  iStack_48 = iStack_7c + 0xc;
  uStack_44 = *(undefined4 *)(iStack_7c + 0x5a);
  iVar5 = *(int *)(iRam201121ec + 0x1c);
  if (iVar5 != 0) {
    if (*(int *)(iRam201121ec + 0x20) == 0) {
      uVar7 = (**(code **)(iVar5 + 0x2c))(iVar5,0,0);
      *(undefined4 *)(iVar6 + 0x20) = uVar7;
      iVar5 = *(int *)(iVar6 + 0x1c);
    }
    if (*(int *)(iVar6 + 0x24) == 0) {
      uVar7 = (**(code **)(iVar5 + 0x30))(iVar5,0,0);
      *(undefined4 *)(iVar6 + 0x24) = uVar7;
      iVar5 = *(int *)(iVar6 + 0x1c);
    }
  }
  (**(code **)(iVar5 + 0x40))(iVar5,&iStack_48);
  puStack_80 = *(undefined4 **)(iVar6 + 0x24);
  if (puStack_80 != (undefined4 *)0x0) {
    puStack_80 = (undefined4 *)func_0x0c595db0(*puStack_80);
  }
  iVar6 = iRam201121ec;
  iVar5 = *(int *)(iRam201121ec + 0x1c);
  if (iVar5 != 0) {
    if (*(int *)(iRam201121ec + 0x20) == 0) {
      uVar7 = (**(code **)(iVar5 + 0x2c))(iVar5,0,0);
      *(undefined4 *)(iVar6 + 0x20) = uVar7;
      iVar5 = *(int *)(iVar6 + 0x1c);
    }
    if (*(int *)(iVar6 + 0x24) == 0) {
      uVar7 = (**(code **)(iVar5 + 0x30))(iVar5,0,0);
      *(undefined4 *)(iVar6 + 0x24) = uVar7;
      iVar5 = *(int *)(iVar6 + 0x1c);
    }
  }
  (**(code **)(iVar5 + 0x5c))(iVar5,uVar10);
  puStack_40 = *(undefined4 **)(iVar6 + 0x20);
  if (puStack_40 == (undefined4 *)0x0) {
    uVar11 = *(uint *)(iStack_7c + 0x5a);
    cVar9 = *(char *)(iStack_7c + 0x15);
    puStack_3c = puStack_40;
    puStack_38 = puStack_40;
    puStack_34 = puStack_40;
    iVar6 = FUN_0ca61a5c(5,&puStack_40);
    if (iVar6 == 0) {
      if (uVar4 + 3 < uVar11) {
LAB_0c7dc984:
        if (puStack_80 == (undefined4 *)0x0) {
          return;
        }
        goto LAB_0c7dc98c;
      }
      if (uVar11 < uVar4) {
        uVar12 = (uVar11 + 2) - uVar4;
        iVar6 = 0;
        goto LAB_0c7dbfc2;
      }
    }
LAB_0c7dc8f8:
    if ((puStack_80 == (undefined4 *)0x0) && (cVar9 == '\0')) {
      return;
    }
LAB_0c7dbfe6:
    bVar13 = false;
  }
  else {
    iVar6 = func_0x0c596428(*puStack_40);
    uVar11 = *(uint *)(iStack_7c + 0x5a);
    cVar9 = *(char *)(iStack_7c + 0x15);
    puStack_40 = (undefined4 *)0x0;
    uVar12 = (uVar11 + 2) - uVar4;
    puStack_3c = (undefined4 *)0x0;
    puStack_38 = (undefined4 *)0x0;
    puStack_34 = (undefined4 *)0x0;
    iVar5 = FUN_0ca61a5c(5,&puStack_40);
    if (iVar5 != 0) {
LAB_0c7dc8ee:
      if ((iVar6 == 0) || (4 < uVar12)) goto LAB_0c7dc8f8;
      goto LAB_0c7dbfe6;
    }
    if (uVar11 <= uVar4 + 3) {
      if (uVar4 <= uVar11) goto LAB_0c7dc8ee;
      if (iVar6 != 0) {
        iVar6 = 1;
      }
LAB_0c7dbfc2:
      bVar13 = puStack_40 < (undefined4 *)(uVar4 - uVar11);
      if (((iVar6 != 0) && (uVar12 < 5)) || (puStack_80 != (undefined4 *)0x0)) goto LAB_0c7dbfea;
      if (cVar9 == '\0') {
        return;
      }
      if (puStack_40 < (undefined4 *)(uVar4 - uVar11)) {
        return;
      }
      goto LAB_0c7dbfe6;
    }
    if ((iVar6 == 0) || (4 < uVar12)) goto LAB_0c7dc984;
LAB_0c7dc98c:
    bVar13 = true;
  }
LAB_0c7dbfea:
  iVar6 = func_0x0c595bb0(param_1);
  FUN_0c909258();
  piRam201121f0[1] = iVar6;
  func_0x0c596248(iVar6,0x148,0x200007d1);
  func_0x0c5975c0(iVar6,0);
  func_0x0c595bc8(iVar6,0);
  func_0x0c596568(iVar6,0);
  func_0x0c595d88(iVar6,0);
  func_0x0c5964b8(iVar6,0x10);
  func_0x0c595d88(iVar6,0x14,0);
  func_0x0c597238(iVar6,0x18,0);
  func_0x0c5964d0(iVar6,0x222222,0);
  uVar10 = func_0x0c597170(iVar6);
  uVar7 = FUN_0ca41974(0x2cc94c8c);
  func_0x0c595c20(uVar10,uVar7);
  func_0x0c5964c0(uVar10,0x118);
  func_0x0c596ca0(uVar10,3);
  FUN_0c909364(uVar10,0x2011a0e8,0xff,0);
  func_0x0c595b38(uVar10,1,0);
  func_0x0c597290(uVar10,1,0x10,0x1e);
  uVar7 = func_0x0c595bb0(iVar6);
  FUN_0c9092e4();
  func_0x0c596248(uVar7,0x128,1);
  func_0x0c596f60(uVar7,0x33,0);
  func_0x0c5964d0(uVar7,0xffffff,0);
  func_0x0c596ac8(uVar7,uVar10,0xd,0,0x15);
  piVar2 = piRam201121f0;
  iVar5 = func_0x0c597170(iVar6);
  piVar3 = piRam201121f0;
  piVar2[3] = iVar5;
  func_0x0c5964c0(piVar3[3],0x128);
  func_0x0c595b38(piRam201121f0[3],1,0);
  func_0x0c597290(piRam201121f0[3],1,0x10,0x6e);
  FUN_0c909364(piRam201121f0[3],0x20119cec,0xff,0);
  piVar2 = piRam201121f0;
  iVar5 = func_0x0c595bb0(iVar6);
  piVar3 = piRam201121f0;
  piVar2[7] = iVar5;
  iVar5 = piVar3[7];
  func_0x0c5975c0(iVar5,0);
  func_0x0c595bc8(iVar5,0);
  func_0x0c596568(iVar5,0);
  func_0x0c595d88(iVar5,0);
  func_0x0c596248(piRam201121f0[7],0x128,0x200007d1);
  func_0x0c597290(piRam201121f0[7],1,0x10,0xc3);
  func_0x0c5964d0(piRam201121f0[7],0x222222,0);
  func_0x0c597760(piRam201121f0[7],0x222222,0);
  uVar10 = func_0x0c597170(piRam201121f0[7]);
  uVar7 = FUN_0ca41974(0x2cca32ac);
  func_0x0c595c20(uVar10,uVar7);
  func_0x0c595b38(uVar10,2,0);
  func_0x0c597290(uVar10,1,0);
  func_0x0c5964c0(uVar10,0x200007d1);
  func_0x0c596ca0(uVar10,3);
  FUN_0c909364(uVar10,0x20119ec0,0xff,0);
  puStack_40 = (undefined4 *)0x0;
  puStack_3c = (undefined4 *)0x0;
  FUN_0c874a64(uVar10,&puStack_40);
  if (0xf0 < (int)puStack_40) {
    func_0x0c5964c0(uVar10,0xf0);
  }
  piVar2 = piRam201121f0;
  iVar5 = func_0x0c597170(piRam201121f0[7]);
  piVar3 = piRam201121f0;
  piVar2[4] = iVar5;
  func_0x0c5964c0(piVar3[4],0x200007d1);
  func_0x0c595b38(piRam201121f0[4],1,0);
  func_0x0c596ac8(piRam201121f0[4],uVar10,0x14,4,0xfffffff4);
  FUN_0c909364(piRam201121f0[4],0x20119ec0,0xff,0);
  piVar2 = piRam201121f0;
  iVar5 = FUN_0c878a2c(iVar6);
  piVar3 = piRam201121f0;
  piVar2[8] = iVar5;
  func_0x0c5964b8(piVar3[8],2);
  func_0x0c596248(piRam201121f0[8],0x128,0x88);
  iVar5 = piRam201121f0[8];
  func_0x0c5975c0(iVar5,0);
  func_0x0c595bc8(iVar5,0);
  func_0x0c596568(iVar5,0);
  func_0x0c595d88(iVar5,0);
  func_0x0c595d88(piRam201121f0[8],3,0);
  func_0x0c596690(piRam201121f0[8],3,0x50000);
  func_0x0c5964d0(piRam201121f0[8],0x222222,0);
  func_0x0c5975b8(piRam201121f0[8],0,0x20000);
  FUN_0c878a48(piRam201121f0[8],1);
  FUN_0c878d7c(piRam201121f0[8],0);
  func_0x0c597290(piRam201121f0[8],1,0x10,0xf1);
  FUN_0c878eac(piRam201121f0[8],0x15);
  FUN_0c878dfc(piRam201121f0[8],1);
  piVar2 = piRam201121f0;
  iVar5 = func_0x0c596200(iVar6);
  piVar3 = piRam201121f0;
  piVar2[9] = iVar5;
  func_0x0c596308(piVar3[9],0x200e6df8,2);
  func_0x0c5964b8(piRam201121f0[9],0x10);
  func_0x0c596690(piRam201121f0[9],2,0);
  func_0x0c596d18(piRam201121f0[9],8,0);
  func_0x0c5960e8(piRam201121f0[9],5,0);
  func_0x0c596710(piRam201121f0[9],0x333333,0);
  func_0x0c596ac8(piRam201121f0[9],piRam201121f0[8],0xd,0,1);
  piVar2 = piRam201121f0;
  iVar5 = func_0x0c595bb0(iVar6);
  piVar3 = piRam201121f0;
  piVar2[10] = iVar5;
  iVar5 = piVar3[10];
  func_0x0c5975c0(iVar5,0);
  func_0x0c595bc8(iVar5,0);
  func_0x0c596568(iVar5,0);
  func_0x0c595d88(iVar5,0);
  func_0x0c596248(piRam201121f0[10],300,0x32);
  func_0x0c596ac8(piRam201121f0[10],piRam201121f0[9],0xd,0xfffffffe,2);
  func_0x0c5964d0(piRam201121f0[10],0x222222,0);
  func_0x0c597760(piRam201121f0[10],0x222222,0);
  piVar2 = piRam201121f0;
  iVar5 = func_0x0c597170(piRam201121f0[10]);
  piVar3 = piRam201121f0;
  piVar2[0xb] = iVar5;
  func_0x0c596248(piVar3[0xb],0x50,0x1e);
  func_0x0c596ca0(piRam201121f0[0xb],3);
  FUN_0c909364(piRam201121f0[0xb],0x2011a088,0xb2,0);
  func_0x0c597290(piRam201121f0[0xb],3,0);
  func_0x0c595b38(piRam201121f0[0xb],3,0);
  func_0x0c597208(piRam201121f0[0xb],0x7f,0);
  piVar2 = piRam201121f0;
  iVar5 = func_0x0c597170(piRam201121f0[10]);
  piVar3 = piRam201121f0;
  piVar2[0xc] = iVar5;
  func_0x0c596248(piVar3[0xc],0x50,0x1e);
  func_0x0c596ca0(piRam201121f0[0xc],3);
  FUN_0c909364(piRam201121f0[0xc],0x2011a088,0xb2,0);
  func_0x0c597290(piRam201121f0[0xc],2,0xfffffff8,0);
  func_0x0c595b38(piRam201121f0[0xc],3,0);
  func_0x0c597208(piRam201121f0[0xc],0x7f,0);
  piVar2 = piRam201121f0;
  iVar5 = func_0x0c597170(piRam201121f0[10]);
  piVar3 = piRam201121f0;
  piVar2[0xd] = iVar5;
  func_0x0c596248(piVar3[0xd],0x50,0x1e);
  func_0x0c596ca0(piRam201121f0[0xd],3);
  func_0x0c595b38(piRam201121f0[0xd],1,0);
  FUN_0c909364(piRam201121f0[0xd],0x2011a088,0xb2,0);
  func_0x0c597290(piRam201121f0[0xd],1,0);
  func_0x0c597208(piRam201121f0[0xd],0x7f,0);
  func_0x0c596cf0(piRam201121f0[0xd],1);
  func_0x0c596cf0(piRam201121f0[0xc],1);
  func_0x0c596cf0(piRam201121f0[0xb],1);
  func_0x0c596cf0(piRam201121f0[10],1);
  func_0x0c596cf0(piRam201121f0[9],1);
  func_0x0c596cf0(piRam201121f0[8],1);
  func_0x0c596cf0(piRam201121f0[3],1);
  func_0x0c596cf0(piRam201121f0[7],1);
  piVar2 = piRam201121f0;
  iVar5 = func_0x0c597170(iVar6);
  piVar3 = piRam201121f0;
  piVar2[2] = iVar5;
  FUN_0c909364(piVar3[2],0x20119ec0,0xff,0);
  func_0x0c595b38(piRam201121f0[2],2,0);
  func_0x0c597290(piRam201121f0[2],9,0);
  func_0x0c5964c0(piRam201121f0[2],0x128);
  func_0x0c596ca0(piRam201121f0[2],0);
  uVar10 = func_0x0c595bb0(iVar6);
  func_0x0c5975c0(uVar10,0);
  func_0x0c595bc8(uVar10,0);
  func_0x0c596568(uVar10,0);
  func_0x0c595d88(uVar10,0);
  func_0x0c596248(uVar10,0x13a,0x200007d1);
  func_0x0c597290(uVar10,1,0xe,0x1a6);
  func_0x0c5964d0(uVar10,0x222222,0);
  func_0x0c597760(uVar10,0x222222,0);
  uVar7 = func_0x0c597170(uVar10);
  uVar8 = FUN_0ca41974(0x2cc94c6c);
  func_0x0c595c20(uVar7,uVar8);
  func_0x0c5966a0(uVar7,0xff2750,0);
  func_0x0c595b38(uVar7,2,0);
  func_0x0c597290(uVar7,1,0);
  func_0x0c5964c0(uVar7,0x40);
  func_0x0c596ca0(uVar7,3);
  FUN_0c909364(uVar7,0x20119f74,0xff,0);
  piVar2 = piRam201121f0;
  iVar6 = func_0x0c597170(uVar10);
  piVar2[5] = iVar6;
  func_0x0c5964c0(piRam201121f0[5],0x34);
  func_0x0c596ca0(piRam201121f0[5],3);
  func_0x0c595b38(piRam201121f0[5],1,0);
  func_0x0c596ac8(piRam201121f0[5],uVar7,0x14,6,0xfffffff4);
  FUN_0c909364(piRam201121f0[5],0x20119d28,0xff,0);
  FUN_0c7ae58c(piRam201121f0[5]);
  uVar7 = func_0x0c597170(uVar10);
  uVar8 = FUN_0ca41974(0x2cc94c4c);
  func_0x0c595c20(uVar7,uVar8);
  func_0x0c5966a0(uVar7,0xff2750,0);
  func_0x0c595b38(uVar7,2,0);
  func_0x0c597290(uVar7,1,0xbc,0);
  func_0x0c5964c0(uVar7,0x40);
  func_0x0c596ca0(uVar7,3);
  FUN_0c909364(uVar7,0x20119f74,0xff,0);
  piVar2 = piRam201121f0;
  iVar6 = func_0x0c597170(uVar10);
  piVar2[6] = iVar6;
  func_0x0c5964c0(piRam201121f0[6],0x34);
  func_0x0c596ca0(piRam201121f0[6],3);
  func_0x0c595b38(piRam201121f0[6],1,0);
  func_0x0c596ac8(piRam201121f0[6],uVar7,0x14,6,0xfffffff4);
  FUN_0c909364(piRam201121f0[6],0x20119d28,0xff,0);
  FUN_0c7ae58c(piRam201121f0[6]);
  if (((int)((*(int *)(iStack_7c + 0x5a) - uVar4) + 0x96) < 0) || (bVar13)) {
    if (puStack_80 != (undefined4 *)0x0) goto LAB_0c7dc7f6;
    FUN_0ca4ef40(6,0,0x2cca32f0,0x2cc946f0,0x2cde7150);
    iVar6 = piRam201121f0[2];
    uVar10 = FUN_0ca41974(0x2cca3020);
    func_0x0c595c20(iVar6,uVar10);
    func_0x0c595c20(piRam201121f0[5],0x2cbd9654);
    func_0x0c595c20(piRam201121f0[6],0x2cbd9654);
    func_0x0c595c20(piRam201121f0[3],0x2cbd9654);
    func_0x0c595c20(piRam201121f0[4],0x2cbd9654);
    func_0x0c595c20(piRam201121f0[0xb],0x2ccef414);
    func_0x0c595c20(piRam201121f0[0xc],0x2ccef414);
    func_0x0c595c20(piRam201121f0[0xd],0x2ccef414);
    FUN_0c7db518();
  }
  else {
    if (puStack_80 != (undefined4 *)0x0) {
LAB_0c7dc7f6:
      bVar1 = *(byte *)((int)puStack_80 + 6);
      iVar6 = piRam201121f0[0xb];
      uVar10 = FUN_0ca41974(0x2cca315c);
      func_0x0c595c20(iVar6,uVar10);
      iVar6 = piRam201121f0[0xc];
      uVar10 = FUN_0ca41974(0x2cca3174);
      func_0x0c595c20(iVar6,uVar10);
      iVar6 = piRam201121f0[0xd];
      uVar10 = FUN_0ca41974(0x2cc95af4);
      func_0x0c595c20(iVar6,uVar10);
      func_0x0c5973b8(piRam201121f0[5],0x2cc8e008,*(undefined1 *)((int)puStack_80 + 9));
      func_0x0c5973b8(piRam201121f0[6],0x2cc8e008,*(undefined1 *)(puStack_80 + 0x20));
      uVar14 = FUN_0ca9d35c((float)bVar1 / 10.0);
      func_0x0c5973b8(piRam201121f0[3],0x2cd11b18,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      func_0x0c5973b8(piRam201121f0[4],0x2cc8e008,*(undefined1 *)((int)puStack_80 + 5));
      func_0x0c5964b8(piRam201121f0[8],1);
      func_0x0c5964b8(piRam201121f0[3],1);
      func_0x0c5964b8(piRam201121f0[7],1);
      func_0x0c596cf0(piRam201121f0[2],1);
      FUN_0c7db594(puStack_80);
      func_0x0c5964b8(piRam201121f0[9],1);
      func_0x0c5964b8(piRam201121f0[10],1);
      func_0x0c5964b8(piRam201121f0[0xd],1);
      func_0x0c5964b8(piRam201121f0[0xc],1);
      func_0x0c5964b8(piRam201121f0[0xb],1);
      func_0x0c596b38(puStack_80);
      return;
    }
    iVar6 = piRam201121f0[2];
    uVar10 = FUN_0ca41974(0x2cca32cc);
    func_0x0c595c20(iVar6,uVar10);
    func_0x0c595c20(piRam201121f0[5],0x2cbd9654);
    func_0x0c595c20(piRam201121f0[6],0x2cbd9654);
    func_0x0c595c20(piRam201121f0[3],0x2cbd9654);
    func_0x0c595c20(piRam201121f0[4],0x2cbd9654);
  }
  return;
}


