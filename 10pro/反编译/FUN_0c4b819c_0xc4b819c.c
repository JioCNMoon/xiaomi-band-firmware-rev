// FUN_0c4b819c @ 0xc4b819c  (thumb)

void FUN_0c4b819c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  int unaff_r7;
  int iVar11;
  undefined4 unaff_r10;
  int iVar12;
  int iVar13;
  bool bVar14;
  
  func_0x0c4c9188();
  func_0x0c4c7fa0();
  FUN_0c4b7598();
  FUN_0c4b7598();
  iVar11 = 0;
  iVar13 = 2;
  iVar6 = 0x20113a50;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x20113a50;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r10;
  do {
    uVar8 = (uint)*(byte *)(iVar11 * 0x40 + 0x20113a3b);
    iVar12 = *(int *)(iVar6 + -0x14);
    *(int *)(unaff_r7 + 0x20) = iVar6;
    FUN_0c130d20(6,0x2cbb056c,0x2cbb0238,0x2cd26668);
    if ((iVar12 == 0) && (uVar8 == 0)) {
      if (iVar11 == 0) {
        iVar12 = 1;
      }
      else {
        iVar12 = 9;
      }
      func_0x0c4c8980(unaff_r7 + 0x70,0,0x40);
      iVar6 = FUN_0c4cdcc0(iVar12);
      if (iVar6 == 0) {
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        bVar14 = false;
LAB_0c4b825c:
        FUN_0c4cdc74(iVar12);
        uVar1 = FUN_0c125c38();
        *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        bVar14 = false;
LAB_0c4b8226:
        FUN_0c130d20(6,0x2cbb0590,0x2cb7aa24,0x2cd2664c);
        FUN_0c12a8bc(unaff_r7 + 0x70,0x40,0x2cbb05cc,iVar6);
        if (uVar8 != 0xfd) {
LAB_0c4b824a:
          if (uVar8 - 1 < 10) {
            uVar1 = FUN_0c4cc2c4(uVar8,0);
            *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
          }
          else {
            if (iVar12 != 0x32b) goto LAB_0c4b825c;
            uVar1 = FUN_0c125c38(0x2cbb03c8);
            *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
          }
        }
      }
      func_0x0c4c8980(unaff_r7 + 0xb0,0,0x40);
      uVar1 = FUN_0c4e1e08(iVar12);
      *(undefined1 *)(unaff_r7 + 0x2f) = 0;
      *(float *)(unaff_r7 + 0x40) = (float)(*(uint *)(iVar11 * 0x40 + 0x20113a38) & 0xffffff);
      uVar1 = FUN_0c4b7838(uVar1,unaff_r7 + 0x40,unaff_r7 + 0x2f);
      uVar2 = uRam2cb2de68;
      if (bVar14) goto LAB_0c4b85d8;
      *(short *)(unaff_r7 + 0xb0) = (short)uRam2cb2de68;
      *(char *)(unaff_r7 + 0xb2) = (char)((uint)uVar2 >> 0x10);
      iVar6 = 0;
    }
    else {
      func_0x0c4c8980(unaff_r7 + 0x70,0,0x40);
      iVar6 = FUN_0c4cdcc0(iVar12);
      if (iVar6 != 0) {
        bVar14 = true;
        *(undefined4 *)(unaff_r7 + 0x10) = 1;
        goto LAB_0c4b8226;
      }
      if (uVar8 != 0xfd) {
        bVar14 = true;
        *(undefined4 *)(unaff_r7 + 0x10) = 1;
        goto LAB_0c4b824a;
      }
      func_0x0c4c8980(unaff_r7 + 0xb0,0,0x40);
      uVar1 = FUN_0c4e1e08(iVar12);
      *(undefined1 *)(unaff_r7 + 0x2f) = 0;
      *(float *)(unaff_r7 + 0x40) = (float)(*(uint *)(iVar11 * 0x40 + 0x20113a38) & 0xffffff);
      uVar1 = FUN_0c4b7838(uVar1,unaff_r7 + 0x40,unaff_r7 + 0x2f);
      *(undefined4 *)(unaff_r7 + 0x10) = 1;
LAB_0c4b85d8:
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x40));
      FUN_0c12a8bc(unaff_r7 + 0xb0,0x40,0x2cb3b35c,*(undefined1 *)(unaff_r7 + 0x2f));
      iVar6 = 1;
    }
    uVar2 = FUN_0c4b80a8(iVar12);
    *(char *)(unaff_r7 + 0x30) = (char)uVar2;
    *(char *)(unaff_r7 + 0x31) = (char)((uint)uVar2 >> 8);
    uVar5 = (undefined1)((uint)uVar2 >> 0x10);
    *(undefined1 *)(unaff_r7 + 0x32) = uVar5;
    uVar10 = *(undefined2 *)(unaff_r7 + 0x30);
    if (iVar12 == 0x32b) {
      func_0x0c4c8980(unaff_r7 + 0x44,0,0x2c);
      if (iVar11 == 0) {
        iVar4 = iRam20113a34;
        if (iRam20113a34 == 0) goto LAB_0c4b8654;
        *(int *)(unaff_r7 + 0x18) = iRam20113a34;
        func_0x0c4c8980(unaff_r7 + 0xb0,0,0x40);
        FUN_0c12a8bc(unaff_r7 + 0xb0,0x40,0x2cbbd668,*(undefined1 *)(*(int *)(unaff_r7 + 0x18) + 0x7e));
        uVar1 = FUN_0c125c38(0x2cbb03d4);
        uVar10 = 0xebe7;
        uVar5 = 0xa7;
        iVar4 = iRam20113a34;
      }
      else {
        iVar4 = iRam20113a30;
        if (iRam20113a30 == 0) {
LAB_0c4b8654:
          uVar10 = 0xebe7;
          uVar5 = 0xa7;
        }
        else {
          *(int *)(unaff_r7 + 0x18) = iRam20113a30;
          func_0x0c4c8980(unaff_r7 + 0xb0,0,0x40);
          FUN_0c12a8bc(unaff_r7 + 0xb0,0x40,0x2cbbd668,*(undefined1 *)(*(int *)(unaff_r7 + 0x18) + 0x7e));
          uVar1 = FUN_0c125c38(0x2cbb03d4);
          uVar10 = 0xebe7;
          uVar5 = 0xa7;
          iVar4 = iRam20113a30;
        }
      }
    }
    else {
      func_0x0c4c8980(unaff_r7 + 0x44,0,0x2c);
      iVar4 = iRam20113a34;
      if (iVar11 != 0) {
        iVar4 = iRam20113a30;
      }
    }
    FUN_0c4b74e4(iVar4,unaff_r7 + 0x44,0);
    *(undefined2 *)(unaff_r7 + 0x34) = uVar10;
    *(undefined1 *)(unaff_r7 + 0x36) = uVar5;
    uVar2 = func_0x0c4c86e0(*(undefined4 *)(unaff_r7 + 0x24),iVar13 + -1);
    if (iVar6 == 0) {
      *(undefined2 *)(unaff_r7 + 0x3c) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x3e) = 0x99;
      func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x3c),0);
    }
    else {
      *(undefined2 *)(unaff_r7 + 0x38) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x3a) = 0xff;
      func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x38),0);
    }
    func_0x0c4c9490(uVar2,unaff_r7 + 0xb0);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar3 = func_0x0c4c86e0(uVar7,iVar13);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    FUN_0c990c88(uVar3,unaff_r7 + 0x70);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar7;
    uVar3 = func_0x0c4c86e0(uVar7,iVar13 + 1);
    func_0x0c4c9490(uVar3,*(undefined4 *)(unaff_r7 + 0x20));
    func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x34),0);
    uVar7 = func_0x0c4c86e0(*(undefined4 *)(unaff_r7 + 0x24),iVar13 + 2);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
    func_0x0c4c9490(uVar7,uVar1);
    uVar1 = 0x2cbb0238;
    FUN_0c130d20(6,0x2cbb05f0);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar7 = func_0x0c4c86e0(uVar9,iVar13 + 3);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
    func_0x0c4c9490(uVar7,unaff_r7 + 0x44);
    uVar7 = func_0x0c4c86e0(uVar9,iVar13 + 4);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
    FUN_0c990c88(uVar7,0x2cbb0630);
    if (iVar6 == 0) {
      func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x14),1);
      func_0x0c4c8960(uVar3,1);
      func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x18),1);
    }
    else {
      func_0x0c4c91b0();
      func_0x0c4c91b0(uVar3,1);
      func_0x0c4c91b0(*(undefined4 *)(unaff_r7 + 0x18),1);
    }
    bVar14 = iVar11 != 0;
    if (bVar14) {
      uVar7 = 0x6f;
      uVar1 = 0x74;
    }
    else {
      uVar7 = 0xf;
    }
    *(undefined4 *)(unaff_r7 + 8) = uVar7;
    if (bVar14) {
      uVar7 = 0x92;
      iVar6 = 0xa0;
    }
    else {
      uVar1 = 0x14;
      uVar7 = 0x32;
    }
    *(undefined4 *)(unaff_r7 + 4) = uVar7;
    if (!bVar14) {
      iVar6 = 0x40;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
    iVar4 = FUN_0c3fb834();
    if (iVar4 == 0) {
      func_0x0c4c9188(uVar2,1,0x14,*(undefined4 *)(unaff_r7 + 4));
      func_0x0c4c9188(uVar3,1,0x37,*(undefined4 *)(unaff_r7 + 0xc));
      func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x14),1,0xb,*(undefined4 *)(unaff_r7 + 8));
      uVar1 = *(undefined4 *)(unaff_r7 + 0x20);
      func_0x0c4c9188(uVar1,3,0xffffffec,iVar6);
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x10),uVar1,0x11,0xfffffffe);
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x18),uVar2,0x13,0);
      if (iVar12 == 0x32b) {
        func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x18),uVar2,0x13,7);
      }
    }
    else {
      func_0x0c4c9188(uVar2,3,0xffffffec,*(undefined4 *)(unaff_r7 + 4));
      func_0x0c4c9188(uVar3,3,0xffffffc9,*(undefined4 *)(unaff_r7 + 0xc));
      func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x14),3,0xfffffff5,*(undefined4 *)(unaff_r7 + 8));
      uVar1 = *(undefined4 *)(unaff_r7 + 0x20);
      func_0x0c4c9188(uVar1,1,0x14,iVar6);
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x10),uVar1,0x14,2);
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x18),uVar2,0x10,0);
    }
    iVar13 = iVar13 + 6;
    iVar6 = *(int *)(unaff_r7 + 0x1c) + 0x40;
    *(int *)(unaff_r7 + 0x1c) = iVar6;
    if (iVar11 != 0) {
      uRam20113a2c = 0;
      return;
    }
    iVar11 = 1;
  } while( true );
}


