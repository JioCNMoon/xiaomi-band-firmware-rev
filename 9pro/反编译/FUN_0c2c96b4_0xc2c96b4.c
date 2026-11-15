//  @ 0xc2c96b4  (thumb)

void FUN_0c2c96b4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int unaff_r10;
  int iStack_38;
  int iStack_34;
  
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6dce15);
  if (param_2 == 0) {
    return;
  }
  uVar1 = func_0x0c1f08c0(param_2);
  uRam200d0178 = uVar1;
  iVar2 = FUN_0c2c8dfc(0x200cffb0);
  if (iVar2 < 0) {
    uVar3 = 3;
    uVar9 = 0x2c68ae73;
    iVar2 = 0x2c6daefb;
LAB_0c2c96f8:
    func_0x0c06b0e8(uVar3,uVar9,0x2c6526b4,0x2c6dce15,iVar2);
LAB_0c2c96fc:
    iVar2 = 0;
  }
  else {
    if (0x1f < iRam200cffb0 - 1U) {
      uVar3 = 6;
      uVar9 = 0x2c6db022;
      iVar2 = iRam200cffb0;
      goto LAB_0c2c96f8;
    }
    FUN_0c2c9500();
    iVar2 = FUN_0c2c8dfc(0x200cffb0);
    if (iVar2 < 0) {
      uVar3 = 3;
      uVar9 = 0x2c68ae73;
      iVar2 = 0x2c6daefb;
LAB_0c2c972e:
      func_0x0c06b0e8(uVar3,uVar9,0x2c6526b4,0x2c6dca7c,iVar2);
    }
    else {
      if (0x1f < iRam200cffb0 - 1U) {
        uVar3 = 6;
        uVar9 = 0x2c6db022;
        iVar2 = iRam200cffb0;
        goto LAB_0c2c972e;
      }
      iVar5 = iRam200cffb0;
      func_0x0c06b0e8(6,0x2c6db03b,0x2c6526b4,0x2c6dca7c,iRam200cffb0);
      if (iRam200cff1c != 0) {
        func_0x0c070790();
        iRam200cff1c = 0;
      }
      iVar2 = formatPrimitive(0x200cff1c);
      if (iVar2 == -1) {
LAB_0c2c98c8:
        FUN_0c2c9500();
        iVar2 = iVar5;
      }
      else {
        if (iRam200cff28 != 0) {
          iRam200cff1c = func_0x0c06756c();
        }
        iVar2 = iRam200cff1c;
        if (iRam200cff1c == 0) {
          iVar2 = 0x2c6cd021;
        }
        func_0x0c06b0e8(6,0x2c6db054,0x2c6526b4,0x2c6dca7c,iVar2);
        piVar13 = (int *)0x200d00f8;
        unaff_r10 = 0x2c6526b4;
        for (iVar5 = 0; iVar5 < iRam200cffb0; iVar5 = iVar5 + 1) {
          puVar4 = (undefined4 *)FUN_0c2c927c(iVar5);
          *piVar13 = (int)puVar4;
          uVar3 = puVar4[9];
          uVar9 = puVar4[2];
          uVar8 = *puVar4;
          iVar2 = iVar5;
          func_0x0c06b0e8(6,0x2c6db071,0x2c6526b4,0x2c6dca7c,iVar5,uVar8,uVar9,uVar3);
          if ((undefined4 *)*piVar13 == (undefined4 *)0x0) {
            iVar5 = 0x2c6db096;
            uVar10 = 0x2c63b1de;
LAB_0c2c98c2:
            func_0x0c06b0e8(3,uVar10,0x2c6526b4,0x2c6dca7c,iVar5,uVar8,uVar9,uVar3);
            goto LAB_0c2c98c8;
          }
          iVar6 = func_0x0c434c78(*(undefined4 *)*piVar13,0x2c6cd021);
          if (iVar6 == 0) {
            uVar10 = 0x2c6db0a7;
            goto LAB_0c2c98c2;
          }
          if ((iRam200cff1c != 0) &&
             (iVar6 = func_0x0c434c78(iRam200cff1c,*(undefined4 *)*piVar13), iVar6 == 0)) {
            iVar2 = iRam200d0058;
            func_0x0c06b0e8(6,0x2c6db0e0,0x2c6526b4,0x2c6dca7c,iRam200d0058,iVar5,uVar9,uVar3);
            iRam200d0058 = iVar5;
          }
          piVar13 = piVar13 + 1;
        }
      }
    }
    piVar13 = (int *)0x200d00f8;
    for (iVar5 = 0; iVar5 < iRam200cffb0; iVar5 = iVar5 + 1) {
      piVar11 = (int *)*piVar13;
      if (piVar11 == (int *)0x0) {
        uVar3 = 0x2c6db104;
LAB_0c2c9920:
        func_0x0c06b0e8(6,uVar3,0x2c6526b4,0x2c6dc99b,iVar2);
        func_0x0c06b0e8(6,0x2c6db152,0x2c6526b4,0x2c6dce15);
        goto LAB_0c2c96fc;
      }
      if (((*piVar11 == 0) || (piVar11[2] == 0)) || (piVar11[1] == 0)) {
        uVar3 = 0x2c6db127;
        goto LAB_0c2c9920;
      }
      piVar13 = piVar13 + 1;
    }
    iVar2 = 1;
  }
  func_0x0c06b0e8(6,0x2c6db173,0x2c6526b4,0x2c6dce15,iVar2,iRam200d00ac);
  if (iVar2 != iRam200d00ac) {
    func_0x0c1c2cf2(uVar1);
  }
  iRam200d00ac = iVar2;
  func_0x0c1c2f3a(uVar1,0xff000000,0);
  if (iVar2 == 0) {
    iVar2 = func_0x0c1c075e(uVar1);
    if (iVar2 == 0) {
      uVar3 = func_0x0c1deba0(uVar1);
      func_0x0c1e17d8(uVar3,0x2c6db1a1);
      func_0x0c1efff6(uVar3);
      uVar3 = func_0x0c1deba0(uVar1);
      func_0x0c1e17d8(uVar3,0x2c6db1cc);
      func_0x0c1efff6(uVar3);
      uVar9 = func_0x0c1debbc(uVar1);
      func_0x0c1baf58(uVar9,0xfa,0x30);
      func_0x0c1e44d8(uVar9,3);
      func_0x0c2eee14(uVar9,0x200cabb4,0xff,0);
      func_0x0c1c308a(uVar9,1,0);
      func_0x0c1bafe2(uVar9,1,0x14,0x10);
      uVar3 = func_0x0c0645e0(0x2c6da1d3);
    }
    else {
      uVar9 = func_0x0c1c073c(uVar1,2);
      uVar3 = func_0x0c0645e0(0x2c6da1d3);
    }
    func_0x0c1e3e08(uVar9,uVar3);
  }
  else {
    iVar2 = func_0x0c1c075e(uVar1);
    if (iVar2 == 0) {
      uVar3 = func_0x0c1deba0(uVar1);
      func_0x0c1e17d8(uVar3,0x2c6db1a1);
      func_0x0c1efff6(uVar3);
      uVar3 = func_0x0c1debbc(uVar1);
      func_0x0c1b913a(uVar3,0xbe);
      func_0x0c1e44d8(uVar3,1);
      func_0x0c2eee14(uVar3,0x200cabb4,0xff,0);
      func_0x0c1c308a(uVar3,1,0);
      func_0x0c1bafe2(uVar3,1,0x14,0x10);
      uVar9 = func_0x0c1debbc(uVar1);
      func_0x0c1c308a(uVar9,1,0);
      func_0x0c1b913a(uVar9,0xbe);
      func_0x0c2eee14(uVar9,0x200d0030,0xff,0);
      func_0x0c1bc8b8(uVar9,uVar3,0xd,0,1);
      uVar3 = func_0x0c1deba0(uVar1);
      func_0x0c434d58();
      func_0x0c1def2c(uVar3,0x78);
      uVar3 = func_0x0c1deba0(uVar1);
      func_0x0c434d58();
      func_0x0c1def2c(uVar3,0x8c);
      uVar3 = func_0x0c1deba0(uVar1);
      func_0x0c434d58();
      func_0x0c1def2c(uVar3,0xa7);
      uVar3 = func_0x0c3bda64(uVar1);
      func_0x0c1baf58(uVar3,0x5a,0x30);
      func_0x0c3bdaba(uVar3,0xff2e3338);
      func_0x0c433cf8(uVar3);
      func_0x0c2eee14(uVar3,0x200cb7a4,0xff,0);
      uVar9 = func_0x0c0645e0(0x2c6b0f02);
      func_0x0c3bdb78(uVar3,uVar9);
      func_0x0c3bdb30(uVar3,0xffffffff);
      func_0x0c1bba44(uVar3,2);
      func_0x0c1c1158(uVar3,&UNK_0c349591,7,0);
      func_0x0c1bafe2(uVar3,3,0xffffffec,0x14);
    }
    uVar3 = func_0x0c1c073c(uVar1,1);
    iVar5 = func_0x0c1c073c(uVar1,2);
    iVar2 = func_0x0c1c073c(uVar1,3);
    iVar6 = func_0x0c1c073c(uVar1,4);
    uVar9 = func_0x0c1c073c(uVar1,5);
    iVar7 = func_0x0c1c073c(uVar1,6);
    if (iRam200cffb0 <= iRam200d0058) {
      iRam200d0058 = 0;
    }
    if (iRam200d0058 < iRam200cffb0) {
      unaff_r10 = iRam200d0058;
    }
    iStack_34 = iRam200d0058 + 1;
    if (iRam200cffb0 <= iRam200d0058) {
      unaff_r10 = iRam200d0058 - iRam200cffb0;
    }
    if (iRam200cffb0 <= iStack_34) {
      iStack_34 = iStack_34 - iRam200cffb0;
    }
    iStack_38 = iRam200d0058 + 2;
    if (iRam200cffb0 <= iStack_38) {
      iStack_38 = iStack_38 - iRam200cffb0;
    }
    func_0x0c06b0e8(6,0x2c6db1fb,0x2c6526b4,0x2c6dce15,unaff_r10,iStack_34,iStack_38,iRam200d0058);
    func_0x0c1b913a(uVar3,0xbe);
    func_0x0c1e44d8(uVar3,1);
    func_0x0c1e4450(uVar3,0x2c64bb12,*(undefined4 *)(*(int *)(unaff_r10 * 4 + 0x200d00f8) + 8));
    if (*(int *)(*(int *)(unaff_r10 * 4 + 0x200d00f8) + 0x24) - 0xbU < 0x31) {
      if (*(int *)(iVar5 + 0x1c) << 0x1f < 0) {
        func_0x0c1bbaba(iVar5,1);
      }
      uVar8 = func_0x0c0645e0(0x2c6dac12);
      iVar12 = *(int *)(unaff_r10 * 4 + 0x200d00f8);
      func_0x0c1e4450(iVar5,0x2c6db238,uVar8,iVar12,*(undefined4 *)(iVar12 + 0x10),
                      *(undefined4 *)(iVar12 + 0x14));
      func_0x0c1bc8b8(iVar5,uVar3,0xd,0,1);
    }
    else {
      func_0x0c1bba44(iVar5,1);
    }
    FUN_0c2c8094(uVar9,*(undefined4 *)(*(int *)(unaff_r10 * 4 + 0x200d00f8) + 0x24));
    if (iRam200cffb0 < 2) {
      func_0x0c1bafe2(uVar9,2,0,0x52);
      func_0x0c1bba44(iVar6,1);
      func_0x0c1bba44(iVar2,1);
      iVar2 = iVar7;
    }
    else {
      if (iVar7 != 0) {
        uVar3 = func_0x0c0645e0(0x2c6b0f02);
        func_0x0c3bdb78(iVar7,uVar3);
      }
      func_0x0c1bafe2(uVar9,1,0x1e,0x52);
      FUN_0c2c8094(iVar6,*(undefined4 *)(*(int *)(iStack_34 * 4 + 0x200d00f8) + 0x24));
      func_0x0c1bafe2(iVar6,1,0x78,100);
      if (*(int *)(iVar6 + 0x1c) << 0x1f < 0) {
        func_0x0c1bbaba(iVar6,1);
      }
      if (*(int *)(iVar7 + 0x1c) << 0x1f < 0) {
        func_0x0c1bbaba(iVar7,1);
      }
      if (2 < iRam200cffb0) {
        FUN_0c2c8094(iVar2,*(undefined4 *)(*(int *)(iStack_38 * 4 + 0x200d00f8) + 0x24));
        func_0x0c1bafe2(iVar2,1,0xa0,0x71);
        if (*(int *)(iVar2 + 0x1c) << 0x1f < 0) {
          func_0x0c1bbaba(iVar2,1);
        }
        goto LAB_0c2c97f8;
      }
    }
    func_0x0c1bba44(iVar2,1);
  }
LAB_0c2c97f8:
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6dce15);
  func_0x0c1f0008(uVar1);
  return;
}


