// FUN_0c4b8388 @ 0xc4b8388  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4b8200) */
/* WARNING: Removing unreachable block (ram,0x0c4b8688) */
/* WARNING: Removing unreachable block (ram,0x0c4b8690) */
/* WARNING: Removing unreachable block (ram,0x0c4b8664) */

void FUN_0c4b8388(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 unaff_r4;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar10;
  int iStack00000000;
  uint uStack00000004;
  int iStack0000000c;
  int iStack00000010;
  
  do {
    iStack00000000 = *(undefined4 *)(unaff_r7 + 0x20);
    uVar5 = 0x2cbb0238;
    iStack00000010 = unaff_r7 + 0x70;
    iStack0000000c = unaff_r7 + 0x44;
    uStack00000004 = unaff_r7 + 0xb0;
    FUN_0c130d20(6,0x2cbb05f0);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar3 = func_0x0c4c86e0(uVar8,unaff_r11 + 3);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    func_0x0c4c9490(uVar3,unaff_r7 + 0x44);
    uVar3 = func_0x0c4c86e0(uVar8,unaff_r11 + 4);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
    FUN_0c990c88(uVar3,0x2cbb0630);
    if (unaff_r9 == 0) {
      func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x14),1);
      func_0x0c4c8960(unaff_r4,1);
      func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x18),1);
    }
    else {
      func_0x0c4c91b0();
      func_0x0c4c91b0(unaff_r4,1);
      func_0x0c4c91b0(*(undefined4 *)(unaff_r7 + 0x18),1);
    }
    bVar10 = unaff_r8 != 0;
    if (bVar10) {
      uVar3 = 0x6f;
      uVar5 = 0x74;
    }
    else {
      uVar3 = 0xf;
    }
    *(undefined4 *)(unaff_r7 + 8) = uVar3;
    if (bVar10) {
      uVar3 = 0x92;
      unaff_r9 = 0xa0;
    }
    else {
      uVar5 = 0x14;
      uVar3 = 0x32;
    }
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    if (!bVar10) {
      unaff_r9 = 0x40;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
    iVar4 = FUN_0c3fb834();
    if (iVar4 == 0) {
      func_0x0c4c9188(unaff_r6,1,0x14,*(undefined4 *)(unaff_r7 + 4));
      func_0x0c4c9188(unaff_r4,1,0x37,*(undefined4 *)(unaff_r7 + 0xc));
      func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x14),1,0xb,*(undefined4 *)(unaff_r7 + 8));
      uVar5 = *(undefined4 *)(unaff_r7 + 0x20);
      func_0x0c4c9188(uVar5,3,0xffffffec,unaff_r9);
      iStack00000000 = iVar4;
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x10),uVar5,0x11,0xfffffffe);
      iStack00000000 = 0xf;
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x18),unaff_r6,0x13,0);
      if (unaff_r10 == 0x32b) {
        iStack00000000 = 0xf;
        func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x18),unaff_r6,0x13,7);
      }
    }
    else {
      func_0x0c4c9188(unaff_r6,3,0xffffffec,*(undefined4 *)(unaff_r7 + 4));
      func_0x0c4c9188(unaff_r4,3,0xffffffc9,*(undefined4 *)(unaff_r7 + 0xc));
      func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x14),3,0xfffffff5,*(undefined4 *)(unaff_r7 + 8));
      uVar5 = *(undefined4 *)(unaff_r7 + 0x20);
      func_0x0c4c9188(uVar5,1,0x14,unaff_r9);
      iStack00000000 = 0;
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x10),uVar5,0x14,2);
      iStack00000000 = 0xf;
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x18),unaff_r6,0x10,0);
    }
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    iVar6 = iVar4 + 0x40;
    *(int *)(unaff_r7 + 0x1c) = iVar6;
    if (unaff_r8 != 0) {
      uRam20113a2c = 0;
      return;
    }
    unaff_r8 = 1;
    uVar1 = uRam20113a78 >> 0x18;
    unaff_r10 = *(int *)(iVar4 + 0x2c);
    *(int *)(unaff_r7 + 0x20) = iVar6;
    iStack00000000 = unaff_r10;
    uStack00000004 = uVar1;
    FUN_0c130d20(6,0x2cbb056c,0x2cbb0238,0x2cd26668);
    if ((unaff_r10 == 0) && (uVar1 == 0)) {
      unaff_r10 = 9;
      func_0x0c4c8980(unaff_r7 + 0x70,0,0x40);
      uVar2 = FUN_0c4cdcc0(9);
      if (uVar2 == 0) {
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        bVar10 = false;
LAB_0c4b825c:
        FUN_0c4cdc74(unaff_r10);
        uVar5 = FUN_0c125c38();
        *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        bVar10 = false;
LAB_0c4b8226:
        iStack00000000 = 0x2cbb0428;
        uStack00000004 = uVar2;
        FUN_0c130d20(6,0x2cbb0590,0x2cb7aa24,0x2cd2664c);
        FUN_0c12a8bc(unaff_r7 + 0x70,0x40,0x2cbb05cc,uVar2);
        if (uVar1 != 0xfd) {
LAB_0c4b824a:
          if (uVar1 - 1 < 10) {
            uVar5 = FUN_0c4cc2c4(uVar1,0);
            *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
          }
          else {
            if (unaff_r10 != 0x32b) goto LAB_0c4b825c;
            uVar5 = FUN_0c125c38(0x2cbb03c8);
            *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
          }
        }
      }
      func_0x0c4c8980(unaff_r7 + 0xb0,0,0x40);
      uVar5 = FUN_0c4e1e08(unaff_r10);
      *(undefined1 *)(unaff_r7 + 0x2f) = 0;
      *(float *)(unaff_r7 + 0x40) = (float)(uRam20113a78 & 0xffffff);
      uVar5 = FUN_0c4b7838(uVar5,unaff_r7 + 0x40,unaff_r7 + 0x2f);
      uVar3 = uRam2cb2de68;
      if (bVar10) goto LAB_0c4b85d8;
      *(short *)(unaff_r7 + 0xb0) = (short)uRam2cb2de68;
      *(char *)(unaff_r7 + 0xb2) = (char)((uint)uVar3 >> 0x10);
      unaff_r9 = 0;
    }
    else {
      func_0x0c4c8980(unaff_r7 + 0x70,0,0x40);
      uVar2 = FUN_0c4cdcc0(unaff_r10);
      if (uVar2 != 0) {
        bVar10 = true;
        *(undefined4 *)(unaff_r7 + 0x10) = 1;
        goto LAB_0c4b8226;
      }
      if (uVar1 != 0xfd) {
        bVar10 = true;
        *(undefined4 *)(unaff_r7 + 0x10) = 1;
        goto LAB_0c4b824a;
      }
      func_0x0c4c8980(unaff_r7 + 0xb0,0,0x40);
      uVar5 = FUN_0c4e1e08(unaff_r10);
      *(undefined1 *)(unaff_r7 + 0x2f) = 0;
      *(float *)(unaff_r7 + 0x40) = (float)(uRam20113a78 & 0xffffff);
      uVar5 = FUN_0c4b7838(uVar5,unaff_r7 + 0x40,unaff_r7 + 0x2f);
      *(undefined4 *)(unaff_r7 + 0x10) = 1;
LAB_0c4b85d8:
      _iStack00000000 = FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x40));
      FUN_0c12a8bc(unaff_r7 + 0xb0,0x40,0x2cb3b35c,*(undefined1 *)(unaff_r7 + 0x2f));
      unaff_r9 = 1;
    }
    uVar3 = FUN_0c4b80a8(unaff_r10);
    *(char *)(unaff_r7 + 0x30) = (char)uVar3;
    *(char *)(unaff_r7 + 0x31) = (char)((uint)uVar3 >> 8);
    uVar7 = (undefined1)((uint)uVar3 >> 0x10);
    *(undefined1 *)(unaff_r7 + 0x32) = uVar7;
    uVar9 = *(undefined2 *)(unaff_r7 + 0x30);
    if (unaff_r10 == 0x32b) {
      func_0x0c4c8980(unaff_r7 + 0x44,0,0x2c);
      if (iRam20113a30 == 0) {
        uVar9 = 0xebe7;
        uVar7 = 0xa7;
      }
      else {
        *(int *)(unaff_r7 + 0x18) = iRam20113a30;
        func_0x0c4c8980(unaff_r7 + 0xb0,0,0x40);
        FUN_0c12a8bc(unaff_r7 + 0xb0,0x40,0x2cbbd668,*(undefined1 *)(*(int *)(unaff_r7 + 0x18) + 0x7e));
        uVar5 = FUN_0c125c38(0x2cbb03d4);
        uVar9 = 0xebe7;
        uVar7 = 0xa7;
      }
    }
    else {
      func_0x0c4c8980(unaff_r7 + 0x44,0,0x2c);
    }
    FUN_0c4b74e4(iRam20113a30,unaff_r7 + 0x44,0);
    *(undefined2 *)(unaff_r7 + 0x34) = uVar9;
    *(undefined1 *)(unaff_r7 + 0x36) = uVar7;
    unaff_r6 = func_0x0c4c86e0(*(undefined4 *)(unaff_r7 + 0x24),unaff_r11 + 5);
    if (unaff_r9 == 0) {
      *(undefined2 *)(unaff_r7 + 0x3c) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x3e) = 0x99;
      func_0x0c4c8a70(unaff_r6,*(undefined4 *)(unaff_r7 + 0x3c),0);
    }
    else {
      *(undefined2 *)(unaff_r7 + 0x38) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x3a) = 0xff;
      func_0x0c4c8a70(unaff_r6,*(undefined4 *)(unaff_r7 + 0x38),0);
    }
    func_0x0c4c9490(unaff_r6,unaff_r7 + 0xb0);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar3 = func_0x0c4c86e0(uVar8,unaff_r11 + 6);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    FUN_0c990c88(uVar3,unaff_r7 + 0x70);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar8;
    unaff_r4 = func_0x0c4c86e0(uVar8,unaff_r11 + 7);
    func_0x0c4c9490(unaff_r4,*(undefined4 *)(unaff_r7 + 0x20));
    func_0x0c4c8a70(unaff_r4,*(undefined4 *)(unaff_r7 + 0x34),0);
    uVar3 = func_0x0c4c86e0(*(undefined4 *)(unaff_r7 + 0x24),unaff_r11 + 8);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
    func_0x0c4c9490(uVar3,uVar5);
    unaff_r11 = unaff_r11 + 6;
  } while( true );
}


