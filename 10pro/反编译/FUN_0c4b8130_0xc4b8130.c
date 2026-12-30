// FUN_0c4b8130 @ 0xc4b8130  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4b8130(int param_1,undefined4 param_2)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 uVar17;
  uint uVar18;
  undefined2 uVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  undefined8 uVar24;
  undefined1 *puVar25;
  uint uStack_108;
  int iStack_fc;
  int iStack_f8;
  undefined1 uStack_e9;
  undefined2 uStack_e8;
  undefined1 uStack_e6;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  float fStack_d8;
  undefined1 auStack_d4 [44];
  undefined1 auStack_a8 [64];
  undefined2 uStack_68;
  undefined1 uStack_66;
  
  puVar4 = (undefined1 *)func_0x0c4c81d8(param_2);
  pbVar2 = _FUN_0c4b83f8;
  puVar13 = (undefined1 *)(uint)bRam20113a2d;
  uStack_108 = (uint)*_FUN_0c4b83f8;
  uVar14 = *(undefined4 *)(param_1 + 4);
  uVar5 = uRam20113a3c;
  uVar7 = uRam20113a7c;
  puVar25 = puVar4;
  FUN_0c130d20(6,0x2cbb04bc,0x2cb7aa24,0x2cd266a8,uVar14,uRam20113a3c,uRam20113a7c,puVar4,puVar13,
               uStack_108);
  if (*pbVar2 == 0) {
    if ((undefined1 *)0xc < puVar4) {
      return;
    }
  }
  else if ((undefined1 *)0xc < puVar4) goto LAB_0c4b81b4;
  func_0x0c4c8a30(param_2);
  FUN_0c130d20(6,_FUN_0c4b8410,0x2cb7aa24,0x2cd26688,uVar14,uVar5,uVar7,puVar25,puVar13,uStack_108);
  uVar5 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c9188(uVar5,9,0);
  func_0x0c4c7fa0(uVar5,0x2cbb0534);
  FUN_0c4b7598(param_2);
  FUN_0c4b7598(param_2);
LAB_0c4b81b4:
  iVar20 = 0;
  iVar23 = 2;
  iStack_fc = 0x20113a50;
  do {
    uVar18 = (uint)*(byte *)(iVar20 * 0x40 + 0x20113a3b);
    iVar22 = *(int *)(iStack_fc + -0x14);
    FUN_0c130d20(6,0x2cbb056c,0x2cbb0238,0x2cd26668,iVar22,uVar18,uVar7,puVar25,puVar13,uStack_108);
    iStack_f8 = iStack_fc;
    if ((iVar22 == 0) && (uVar18 == 0)) {
      if (iVar20 == 0) {
        iVar22 = 1;
      }
      else {
        iVar22 = 9;
      }
      func_0x0c4c8980(auStack_a8,0,0x40);
      iVar6 = FUN_0c4cdcc0(iVar22);
      if (iVar6 == 0) {
        uStack_108 = 0;
LAB_0c4b825c:
        FUN_0c4cdc74(iVar22);
        iStack_f8 = FUN_0c125c38();
      }
      else {
        uStack_108 = 0;
LAB_0c4b8226:
        FUN_0c130d20(6,0x2cbb0590,0x2cb7aa24,0x2cd2664c,0x2cbb0428,iVar6);
        FUN_0c12a8bc(auStack_a8,0x40,0x2cbb05cc,iVar6);
        if (uVar18 != 0xfd) {
LAB_0c4b824a:
          if (uVar18 - 1 < 10) {
            iStack_f8 = FUN_0c4cc2c4(uVar18,0);
          }
          else {
            if (iVar22 != 0x32b) goto LAB_0c4b825c;
            iStack_f8 = FUN_0c125c38(0x2cbb03c8);
          }
        }
      }
      func_0x0c4c8980(&uStack_68,0,0x40);
      uVar5 = FUN_0c4e1e08(iVar22);
      uStack_e9 = 0;
      fStack_d8 = (float)(*(uint *)(iVar20 * 0x40 + 0x20113a38) & 0xffffff);
      uVar7 = FUN_0c4b7838(uVar5,&fStack_d8,&uStack_e9);
      if (uStack_108 != 0) goto LAB_0c4b85d8;
      uStack_68 = (undefined2)uRam2cb2de68;
      uStack_66 = (undefined1)((uint)uRam2cb2de68 >> 0x10);
      bVar1 = false;
    }
    else {
      func_0x0c4c8980(auStack_a8,0,0x40);
      iVar6 = FUN_0c4cdcc0(iVar22);
      if (iVar6 != 0) {
        uStack_108 = 1;
        goto LAB_0c4b8226;
      }
      if (uVar18 != 0xfd) {
        uStack_108 = 1;
        goto LAB_0c4b824a;
      }
      func_0x0c4c8980(&uStack_68,0,0x40);
      uVar5 = FUN_0c4e1e08(iVar22);
      uStack_e9 = 0;
      fStack_d8 = (float)(*(uint *)(iVar20 * 0x40 + 0x20113a38) & 0xffffff);
      uVar7 = FUN_0c4b7838(uVar5,&fStack_d8,&uStack_e9);
      uStack_108 = 1;
LAB_0c4b85d8:
      uVar24 = FUN_0c67ddfc(fStack_d8);
      FUN_0c12a8bc(&uStack_68,0x40,0x2cb3b35c,uStack_e9,uVar24);
      bVar1 = true;
    }
    uVar5 = FUN_0c4b80a8(iVar22);
    uStack_e8 = (undefined2)uVar5;
    uVar19 = uStack_e8;
    uVar17 = (undefined1)((uint)uVar5 >> 0x10);
    uStack_e6 = uVar17;
    if (iVar22 == 0x32b) {
      func_0x0c4c8980(auStack_d4,0,0x2c);
      iVar3 = iRam20113a34;
      iVar6 = iRam20113a30;
      if (iVar20 == 0) {
        iVar6 = iRam20113a34;
        if (iRam20113a34 == 0) goto LAB_0c4b8654;
        func_0x0c4c8980(&uStack_68,0,0x40);
        FUN_0c12a8bc(&uStack_68,0x40,0x2cbbd668,*(undefined1 *)(iVar3 + 0x7e));
        uVar7 = FUN_0c125c38(0x2cbb03d4);
        uVar19 = 0xebe7;
        uVar17 = 0xa7;
        iVar6 = iRam20113a34;
      }
      else if (iRam20113a30 == 0) {
LAB_0c4b8654:
        uVar19 = 0xebe7;
        uVar17 = 0xa7;
      }
      else {
        func_0x0c4c8980(&uStack_68,0,0x40);
        FUN_0c12a8bc(&uStack_68,0x40,0x2cbbd668,*(undefined1 *)(iVar6 + 0x7e));
        uVar7 = FUN_0c125c38(0x2cbb03d4);
        uVar19 = 0xebe7;
        uVar17 = 0xa7;
        iVar6 = iRam20113a30;
      }
    }
    else {
      func_0x0c4c8980(auStack_d4,0,0x2c);
      iVar6 = iRam20113a34;
      if (iVar20 != 0) {
        iVar6 = iRam20113a30;
      }
    }
    FUN_0c4b74e4(iVar6,auStack_d4,0);
    uStack_e4._0_3_ = CONCAT12(uVar17,uVar19);
    uVar5 = func_0x0c4c86e0(param_2,iVar23 + -1);
    if (bVar1) {
      uStack_e0 = CONCAT13(uStack_e0._3_1_,0xffffff);
      func_0x0c4c8a70(uVar5,uStack_e0,0);
    }
    else {
      uStack_dc = CONCAT13(uStack_dc._3_1_,0x999999);
      func_0x0c4c8a70(uVar5,uStack_dc,0);
    }
    func_0x0c4c9490(uVar5,&uStack_68);
    uVar14 = func_0x0c4c86e0(param_2,iVar23);
    FUN_0c990c88(uVar14,auStack_a8);
    uVar8 = func_0x0c4c86e0(param_2,iVar23 + 1);
    func_0x0c4c9490(uVar8,iStack_f8);
    func_0x0c4c8a70(uVar8,uStack_e4,0);
    uVar9 = func_0x0c4c86e0(param_2,iVar23 + 2);
    func_0x0c4c9490(uVar9,uVar7);
    puVar13 = auStack_a8;
    puVar25 = auStack_d4;
    FUN_0c130d20(6,0x2cbb05f0,0x2cbb0238,0x2cd26628,iStack_f8,&uStack_68,uVar7,puVar25,puVar13,
                 uStack_108);
    uVar10 = func_0x0c4c86e0(param_2,iVar23 + 3);
    func_0x0c4c9490(uVar10,auStack_d4);
    uVar11 = func_0x0c4c86e0(param_2,iVar23 + 4);
    FUN_0c990c88(uVar11,0x2cbb0630);
    if (bVar1) {
      func_0x0c4c91b0();
      func_0x0c4c91b0(uVar8,1);
      func_0x0c4c91b0(uVar9,1);
    }
    else {
      func_0x0c4c8960(uVar14,1);
      func_0x0c4c8960(uVar8,1);
      func_0x0c4c8960(uVar9,1);
    }
    if (iVar20 == 0) {
      uVar15 = 0xf;
      uVar12 = 0x14;
      uVar16 = 0x32;
      uVar21 = 0x40;
    }
    else {
      uVar15 = 0x6f;
      uVar12 = 0x74;
      uVar16 = 0x92;
      uVar21 = 0xa0;
    }
    iVar6 = FUN_0c3fb834();
    if (iVar6 == 0) {
      func_0x0c4c9188(uVar5,1,0x14,uVar16);
      func_0x0c4c9188(uVar8,1,0x37,uVar12);
      func_0x0c4c9188(uVar14,1,0xb,uVar15);
      func_0x0c4c9188(uVar10,3,0xffffffec,uVar21);
      func_0x0c4c8ef0(uVar11,uVar10,0x11,0xfffffffe,0);
      func_0x0c4c8ef0(uVar9,uVar5,0x13,0,0xf);
      if (iVar22 == 0x32b) {
        func_0x0c4c8ef0(uVar9,uVar5,0x13,7,0xf);
      }
    }
    else {
      func_0x0c4c9188(uVar5,3,0xffffffec,uVar16);
      func_0x0c4c9188(uVar8,3,0xffffffc9,uVar12);
      func_0x0c4c9188(uVar14,3,0xfffffff5,uVar15);
      func_0x0c4c9188(uVar10,1,0x14,uVar21);
      func_0x0c4c8ef0(uVar11,uVar10,0x14,2,0);
      func_0x0c4c8ef0(uVar9,uVar5,0x10,0,0xf);
    }
    iVar23 = iVar23 + 6;
    iStack_fc = iStack_fc + 0x40;
    if (iVar20 != 0) {
      uRam20113a2c = 0;
      return;
    }
    iVar20 = 1;
  } while( true );
}


