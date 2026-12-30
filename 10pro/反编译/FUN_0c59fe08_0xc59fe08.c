// FUN_0c59fe08 @ 0xc59fe08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c59fe08(undefined2 param_1,int *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int unaff_r4;
  uint uVar12;
  int *piVar13;
  int *unaff_r5;
  int iVar14;
  undefined4 *puVar15;
  int unaff_r6;
  int iVar16;
  undefined1 *unaff_r7;
  int unaff_r8;
  uint uVar17;
  uint *puVar18;
  bool in_ZR;
  bool in_CY;
  undefined4 auStack_f0 [4];
  undefined1 auStack_e0 [20];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_ac;
  undefined2 uStack_88;
  undefined1 uStack_86;
  
  if (!in_CY || in_ZR) {
    FUN_0c130d20(6,0x2cbe5314,0x2cb8d474,_FUN_0c59fe08);
    *unaff_r5 = unaff_r4;
    if (iRam2011f888 != 0) {
      FUN_0c9e5108();
      FUN_0c130d20(6,0x2cbe533c,0x2cb8d474,_FUN_0c59fe08);
      iRam2011f888 = 0;
    }
    return;
  }
  *(undefined2 *)(unaff_r4 + param_4) = param_1;
  uVar2 = (undefined2)unaff_r4;
  *(undefined2 *)(unaff_r6 + param_4) = uVar2;
  bVar1 = *(byte *)(unaff_r8 + 0x11);
  uVar9 = (uint)bVar1;
  puVar18 = (uint *)register0x00000054;
  if (unaff_r4 + -0xbe < 0) {
LAB_0c59ff08:
    func_0x0c4c83f8(unaff_r8,uVar9);
    func_0x0c4c91b0(unaff_r8,2);
    FUN_0c98a9fc(unaff_r8,5);
    FUN_0c98ad0c(unaff_r8,0);
    FUN_0c98abcc(unaff_r8,2,0,0x2f);
    FUN_0c98abcc(unaff_r8,1,0x1e,0x3c);
    func_0x0c4c8f10(unaff_r8,3,0x50000);
    func_0x0c4c8530(unaff_r8,2,0x20000);
    func_0x0c4c82d0(unaff_r8,2,0x20000);
    iRam2011f88c = FUN_0c98e00c(unaff_r8,*(undefined4 *)(unaff_r7 + 0x58),1);
    *(undefined2 *)(unaff_r7 + 0x4c) = 0x131b;
    unaff_r7[0x4e] = 0x3e;
    iRam2011f890 = FUN_0c98e00c(unaff_r8,*(undefined4 *)(unaff_r7 + 0x4c),1);
    FUN_0c98e144(unaff_r8,iRam2011f890,0xdc);
    FUN_0c98e144(unaff_r8,iRam2011f88c,10);
    *(int *)(unaff_r8 + 0x18) = iRam2011f88c;
    FUN_0c98aad8(unaff_r8,0x3000);
    uVar5 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(*(undefined4 *)(unaff_r7 + 0x20),uVar5,0);
    func_0x0c4c9188(unaff_r8,1,0x14,99);
    uVar5 = func_0x0c4c8f30(unaff_r5);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
    func_0x0c4c8628(uVar5,0x2c,0x1e);
    uVar6 = Keyboard(0x2010d00c);
    func_0x0c4c8e78(uVar5,uVar6,0);
    func_0x0c4c8830(uVar5,3,0);
    unaff_r7[0x3a] = 0x8e;
    *(undefined2 *)(unaff_r7 + 0x38) = 0x394a;
    func_0x0c4c8a70(uVar5,*(undefined4 *)(unaff_r7 + 0x38),0);
    func_0x0c4c9490(uVar5,0x2cbe1cbc);
    func_0x0c4c9188(uVar5,3,0xffffffec,0x61);
    uVar5 = func_0x0c4c8f30(unaff_r5);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
    func_0x0c4c8628(uVar5,0x2c,0x1b);
    uVar6 = Keyboard(0x2010d00c);
    func_0x0c4c8e78(uVar5,uVar6,0);
    unaff_r7[0x3e] = 0x8e;
    *(undefined2 *)(unaff_r7 + 0x3c) = 0x394a;
    func_0x0c4c8a70(uVar5,*(undefined4 *)(unaff_r7 + 0x3c),0);
    func_0x0c4c8830(uVar5,3,0);
    func_0x0c4c9490(uVar5,0x2cb31fd8);
    func_0x0c4c9188(uVar5,3,0xffffffec,0x8f);
    iVar4 = func_0x0c4c8f30(unaff_r5);
    uVar5 = Keyboard(0x2010cee0);
    func_0x0c4c8e78(iVar4,uVar5,0);
    func_0x0c4c8628(iVar4,0xaa,0x25);
    func_0x0c4c8bf8(iVar4,3);
    iVar7 = FUN_0c3fb834();
    if (iVar7 == 0) {
      func_0x0c4c8830(iVar4,1,0);
      *puVar18 = 0;
      func_0x0c4c8ef0(iVar4,unaff_r4,0x13,6);
    }
    else {
      func_0x0c4c8830(iVar4,3,0);
      *puVar18 = 0;
      func_0x0c4c8ef0(iVar4,unaff_r4,0x10,0xfffffffa);
    }
    uVar5 = func_0x0c4c8f30(unaff_r5);
    *(undefined2 *)(unaff_r7 + 0x40) = 0x264e;
    unaff_r7[0x42] = 0xfa;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
    func_0x0c4c8a70(uVar5,*(undefined4 *)(unaff_r7 + 0x40),0);
    uVar6 = Keyboard(0x2010ced4);
    func_0x0c4c8e78(uVar5,uVar6,0);
    uVar6 = FUN_0c125c38(uRam2cd1a6e8);
    func_0x0c4c9490(uVar5,uVar6);
    func_0x0c4c9188(uVar5,1,0x14,0x10);
    iVar7 = FUN_0c3fb834();
    if (iVar7 != 0) {
      func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x14),3,0xffffffec,0x10);
    }
  }
  else {
    *(undefined2 *)(uVar9 + unaff_r4) = uVar2;
    *(byte *)(unaff_r8 + 0x11) = bVar1;
    *(undefined2 *)(unaff_r7 + unaff_r4) = uVar2;
    puVar18 = auStack_f0;
    unaff_r7 = auStack_e0;
    FUN_0c130d20(6,0x2cbe5364,_FUN_0c5a01b4,0x2cd3d9c8);
    iVar4 = func_0x0c4c81d8(param_2);
    if (iVar4 == 0) {
      uVar5 = func_0x0c4c8d58(param_2,0);
      func_0x0c4c7fa0(uVar5,0x2cbe5380);
      func_0x0c4c9188(uVar5,9,0,0);
      uVar5 = func_0x0c4c8d58(param_2,0);
      func_0x0c4c7fa0(uVar5,0x2cbe53b0);
      func_0x0c4c9188(uVar5,1,0x102,0xb);
      iVar4 = FUN_0c3fb834();
      if (iVar4 != 0) {
        func_0x0c4c9188(uVar5,3,0xfffffefe,0xb);
      }
      uStack_c0 = func_0x0c4c8f30(param_2);
      func_0x0c4c9188(uStack_c0,1,0x14,0x2c);
      iVar4 = FUN_0c3fb834();
      if (iVar4 != 0) {
        func_0x0c4c9188(uStack_c0,3,0xffffffec,0x2c);
      }
      unaff_r4 = func_0x0c4c8f30(param_2);
      uVar5 = Keyboard(0x2010cee0);
      func_0x0c4c8e78(unaff_r4,uVar5,0);
      iVar4 = FUN_0c3fb834();
      if (iVar4 == 0) {
        auStack_f0[0] = 0xfffffffb;
        func_0x0c4c8ef0(unaff_r4,uStack_c0,0x15,6);
      }
      else {
        auStack_f0[0] = 0xfffffffb;
        func_0x0c4c8ef0(unaff_r4,uStack_c0,0x12,0xfffffffa);
      }
      uStack_86 = 0xff;
      uStack_88 = 0x2750;
      unaff_r8 = FUN_0c98a9e0(param_2);
      iStack_ac = unaff_r8;
      func_0x0c4c8628(unaff_r8,0xf5,0x40);
      uVar9 = 0;
      unaff_r5 = param_2;
      puVar18 = auStack_f0;
      goto LAB_0c59ff08;
    }
    uStack_c0 = func_0x0c4c86e0(param_2,2);
    unaff_r4 = func_0x0c4c86e0(param_2,3);
    iStack_ac = func_0x0c4c86e0(param_2,4);
    uStack_c4 = func_0x0c4c86e0(param_2,5);
    uStack_c8 = func_0x0c4c86e0(param_2,6);
    iVar4 = func_0x0c4c86e0(param_2,7);
    uStack_cc = func_0x0c4c86e0(param_2,8);
  }
  iVar7 = FUN_0c3ff4a4();
  *(int *)(unaff_r7 + 0x10) = iVar7;
  if (iVar7 == 0) {
    iVar7 = FUN_0c59e9d0();
    *(int *)(unaff_r7 + 0x28) = iVar7;
    iVar14 = FUN_0c59e9bc();
    *puVar18 = iVar14;
    FUN_0c130d20(6,0x2cbe5410,0x2cbe519c,0x2cd3d9c8);
    if (iVar7 != 0) {
      uVar9 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x28) + 0x13);
      uVar11 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x28) + 0x12);
      goto LAB_0c5a0164;
    }
    if (*(int *)(unaff_r7 + 0x34) == 0) goto LAB_0c5a0444;
  }
  else {
    iVar7 = async_complete_screen_state_change(0x619,1);
    *(int *)(unaff_r7 + 0x28) = iVar7;
    if (iVar7 == 0) {
      FUN_0c130d20(3,0x2cbe53ec,0x2cb8d474,0x2cd3d9c8);
      return;
    }
    uVar6 = FUN_0c131664(0);
    uVar5 = _FUN_0c5a01b4;
    iVar14 = 1;
    *(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0x15) = uVar6;
    *puVar18 = 1;
    FUN_0c130d20(6,0x2cbe5410,uVar5,0x2cd3d9c8);
    uVar11 = 0;
    uVar9 = 0;
LAB_0c5a0164:
    *puVar18 = uVar9;
    puVar18[1] = uVar11;
    FUN_0c130d20(6,0x2cbe542c,_FUN_0c5a01b4,0x2cd3d9c8);
    if ((iVar4 == 0) || (unaff_r4 == 0)) {
LAB_0c5a0206:
      iVar7 = *(int *)(unaff_r7 + 0x34);
    }
    else {
      if (*(int *)(unaff_r7 + 0x20) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined1 *)(*(int *)(unaff_r7 + 0x28) + 0x14);
      }
      uVar5 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uVar8);
      func_0x0c4c9490(unaff_r4,uVar5);
      sport_record_widget_init(iVar4,*(undefined4 *)(unaff_r7 + 0x28));
      *puVar18 = 0;
      func_0x0c4c8ef0(iVar4,unaff_r4,0x13,6);
      iVar7 = FUN_0c3fb834();
      if (iVar7 == 0) goto LAB_0c5a0206;
      *puVar18 = 0;
      func_0x0c4c8ef0(iVar4,unaff_r4,0x10,0xfffffffa);
      iVar7 = *(int *)(unaff_r7 + 0x34);
    }
    if (iVar7 == 0) goto LAB_0c5a0444;
    if (0 < iVar14) {
      FUN_0c130d20(6,0x2cbe5470,0x2cbe519c,0x2cd3d9c8);
      if (iRam2011f890 != 0) {
        FUN_0c98e100(*(undefined4 *)(unaff_r7 + 0x34));
        iRam2011f890 = 0;
      }
      *(undefined2 *)(unaff_r7 + 0x44) = 0x131b;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      unaff_r7[0x46] = 0x3e;
      iRam2011f890 = FUN_0c98e00c(uVar5,*(undefined4 *)(unaff_r7 + 0x44),1);
      FUN_0c98e144(uVar5,iRam2011f890,0xdc);
      if (iRam2011f88c != 0) {
        FUN_0c98e100(*(undefined4 *)(unaff_r7 + 0x34));
        iRam2011f88c = 0;
      }
      uVar9 = 0xff;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      *(undefined2 *)(unaff_r7 + 0x48) = 0x2750;
      unaff_r7[0x4a] = 0xff;
      iRam2011f88c = FUN_0c98e00c(uVar5,*(undefined4 *)(unaff_r7 + 0x48),1);
      FUN_0c98e144(uVar5,iRam2011f88c,10);
      FUN_0c98e21c(uVar5,iRam2011f88c,0x7fff);
      if (*(int *)(unaff_r7 + 0x10) == 0) {
        *(int *)(unaff_r7 + 8) = iVar4;
        *(int *)(unaff_r7 + 0xc) = unaff_r4;
        *(undefined4 *)(unaff_r7 + 4) = 0x2011f890;
        iVar7 = 0;
        uVar11 = 0;
        iVar4 = 0;
        do {
          bVar3 = false;
          *(int *)(unaff_r7 + 0x24) = iVar7 << 3;
          iVar16 = 0;
          iVar14 = 0;
          *(int *)(unaff_r7 + 0x30) = iVar7;
          do {
            uVar12 = 0;
            iVar7 = *(int *)(unaff_r7 + 0x24);
            *(int *)(unaff_r7 + 0x2c) = iVar14;
            iVar10 = *(int *)(unaff_r7 + 0x28);
            do {
              uVar17 = uVar12 + iVar16;
              if ((int)((*(uint *)(iVar10 + (iVar7 + iVar14 + 6) * 4 + 1) >> (uVar12 & 0xff)) <<
                       0x1f) < 0) {
                FUN_0c98e298(*(undefined4 *)(unaff_r7 + 0x34),iRam2011f88c,
                             *(undefined4 *)(unaff_r7 + 0x30),uVar17);
                if ((int)uVar17 <= (int)uVar9) {
                  uVar9 = uVar17;
                }
                bVar3 = true;
                if ((int)uVar11 < (int)uVar17) {
                  uVar11 = uVar17;
                }
                iVar4 = iVar4 + 1;
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 != 0x20);
            iVar16 = iVar16 + 0x20;
            iVar14 = *(int *)(unaff_r7 + 0x2c) + 1;
          } while (iVar14 != 8);
          iVar7 = *(int *)(unaff_r7 + 0x30);
          if (!bVar3) {
            piVar13 = *(int **)(unaff_r7 + 4);
            iVar14 = *piVar13;
            if (iVar14 != 0) {
              uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
              FUN_0c98e298(uVar5,iVar14,iVar7,1);
              FUN_0c98e298(uVar5,*piVar13,*(undefined4 *)(unaff_r7 + 0x30),0xdc);
              iVar7 = *(int *)(unaff_r7 + 0x30);
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 != 0x30);
        iVar14 = *(int *)(unaff_r7 + 8);
        iVar7 = *(int *)(unaff_r7 + 0xc);
      }
      else {
        FUN_0c131664(unaff_r7 + 0x50);
        iVar7 = FUN_0c134990(unaff_r7 + 0x50);
        *(int *)(unaff_r7 + 0x2c) = *(int *)(iVar7 + 4) / 0x1e + *(int *)(iVar7 + 8) * 2;
        func_0x0c4c8db0(unaff_r7 + 0x58,0x2cd3da68,0x60);
        *(int *)(unaff_r7 + 0x24) = unaff_r4;
        *(int *)(unaff_r7 + 0xc) = iVar4;
        iVar4 = 0;
        uVar11 = 0;
        iVar14 = 0;
        iVar7 = *(int *)(unaff_r7 + 0x28);
        *(undefined1 **)(unaff_r7 + 0x30) = unaff_r7 + 0x58;
        *(undefined4 *)(unaff_r7 + 8) = 0x2011f890;
        do {
          if (*(int *)(unaff_r7 + 0x2c) < iVar14) {
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            puVar15 = *(undefined4 **)(unaff_r7 + 8);
            FUN_0c98e298(uVar5,*puVar15,iVar14,1);
            FUN_0c98e298(uVar5,*puVar15,iVar14,0xdc);
          }
          else {
            bVar1 = (*(byte **)(unaff_r7 + 0x30))[1];
            for (uVar12 = (uint)**(byte **)(unaff_r7 + 0x30); uVar12 <= bVar1;
                uVar12 = uVar12 + 1 & 0xff) {
              FUN_0c98e298(*(undefined4 *)(unaff_r7 + 0x34),iRam2011f88c,iVar14,uVar12);
              uVar5 = FUN_0c131664(0);
              if (uVar11 < uVar12) {
                uVar11 = uVar12;
              }
              if (uVar12 <= uVar9) {
                uVar9 = uVar12;
              }
              *(char *)(iVar7 + 0x14) = (char)uVar12;
              *(undefined4 *)(iVar7 + 4) = uVar5;
              iVar4 = iVar4 + 1;
            }
          }
          iVar14 = iVar14 + 1;
          *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 2;
        } while (iVar14 != 0x30);
        iVar7 = *(int *)(unaff_r7 + 0x24);
        iVar14 = *(int *)(unaff_r7 + 0xc);
      }
      iVar16 = *(int *)(unaff_r7 + 0x28);
      bVar1 = *(byte *)(iVar16 + 0x14);
      puVar18[1] = uVar11;
      puVar18[2] = (uint)bVar1;
      *puVar18 = uVar9;
      FUN_0c130d20(6,0x2cbe54a0,0x2cb8d474,0x2cd3d9c8);
      uRam2011f8a0 = (uint)*(byte *)(iVar16 + 0x14);
      if (iVar4 == 1) {
        FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x34),1,uVar11 - 0x1e,uVar11);
      }
      else {
        FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x34),1,uVar9,uVar11);
      }
      func_0x0c4c91b0(iVar7,1);
      func_0x0c4c91b0(*(undefined4 *)(unaff_r7 + 0x34),1);
      if (*(int *)(unaff_r7 + 0x20) == 0) {
        if (iVar7 != 0) {
          uVar5 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,0);
          func_0x0c4c9490(iVar7,uVar5);
        }
        if ((*(int *)(unaff_r7 + 0x18) != 0) && (*(int *)(unaff_r7 + 0x1c) != 0)) goto LAB_0c5a03b4;
      }
      else {
        func_0x0c4c8d60(*(int *)(unaff_r7 + 0x20),0x2cbbd668,uRam2011f8a0);
        if (iVar7 != 0) {
          uVar5 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uRam2011f8a0);
          func_0x0c4c9490(iVar7,uVar5);
        }
        if ((*(int *)(unaff_r7 + 0x18) != 0) && (*(int *)(unaff_r7 + 0x1c) != 0)) {
LAB_0c5a03b4:
          if (iVar4 == 1) {
            func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbbd668,uVar11);
            func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668,uVar11 - 0x1e);
            *puVar18 = uVar11 - 0x1e;
            puVar18[1] = uVar11;
          }
          else {
            func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbbd668,uVar11);
            func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668,uVar9);
            *puVar18 = uVar9;
            puVar18[1] = uVar11;
          }
          FUN_0c130d20(6,0x2cbe54d8,0x2cb8d474,0x2cd3d9c8);
          func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x1c),3,0xffffffec,0x61);
          func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x18),3,0xffffffec,0x8f);
          if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c5a0404;
        }
        uVar5 = *(undefined4 *)(unaff_r7 + 0x20);
        *puVar18 = 0xfffffffb;
        func_0x0c4c8ef0(iVar7,uVar5,0x15,6);
        iVar4 = FUN_0c3fb834();
        if (iVar4 != 0) {
          *puVar18 = 0xfffffffb;
          func_0x0c4c8ef0(iVar7,*(undefined4 *)(unaff_r7 + 0x20),0x12,0xfffffffa);
        }
      }
LAB_0c5a0404:
      if (iVar14 != 0) {
        iVar4 = func_0x0c4c81c0(iVar14,1);
        if (iVar4 != 0) {
          func_0x0c4c91b0(iVar14,1);
        }
        sport_record_widget_init(iVar14,*(undefined4 *)(unaff_r7 + 0x28));
        *puVar18 = 0;
        func_0x0c4c8ef0(iVar14,iVar7,0x13,6);
        iVar4 = FUN_0c3fb834();
        if (iVar4 != 0) {
          *puVar18 = 0;
          func_0x0c4c8ef0(iVar14,iVar7,0x10,0xfffffffa);
        }
      }
      if (*(int *)(unaff_r7 + 0x10) != 0) {
        aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x28));
      }
      goto LAB_0c5a0444;
    }
  }
  FUN_0c130d20(6,0x2cbe5508,0x2cbe519c,0x2cd3d9c8);
  if (iRam2011f88c != 0) {
    FUN_0c98e100(*(undefined4 *)(unaff_r7 + 0x34));
    iRam2011f88c = 0;
  }
  if (iRam2011f890 != 0) {
    FUN_0c98e100(*(undefined4 *)(unaff_r7 + 0x34));
    iRam2011f890 = 0;
  }
  *(undefined2 *)(unaff_r7 + 0x58) = 0x131b;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
  unaff_r7[0x5a] = 0x3e;
  iRam2011f890 = FUN_0c98e00c(uVar5,*(undefined4 *)(unaff_r7 + 0x58),1);
  FUN_0c98e144(uVar5,iRam2011f890,0xdc);
  iVar7 = 0;
  do {
    if (iRam2011f890 == 0) break;
    FUN_0c98e298(uVar5,iRam2011f890,iVar7,1);
    iVar14 = iVar7 + 1;
    FUN_0c98e298(uVar5,iRam2011f890,iVar7,0xdc);
    iVar7 = iVar14;
  } while (iVar14 != 0x30);
  iVar7 = *(int *)(unaff_r7 + 0x20);
  uRam2011f8a0 = 0;
  if (iVar7 != 0) {
    func_0x0c4c9490(iVar7,0x2cbc09d8);
    func_0x0c4c9188(iVar7,1,0x14,0x2a);
    iVar7 = FUN_0c3fb834();
    if (iVar7 != 0) {
      func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x20),3,0xffffffec,0x2a);
    }
  }
  if (unaff_r4 != 0) {
    uVar5 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uRam2011f8a0);
    func_0x0c4c9490(unaff_r4,uVar5);
    *puVar18 = 0xfffffffb;
    func_0x0c4c8ef0(unaff_r4,*(undefined4 *)(unaff_r7 + 0x20),0x15,6);
    iVar7 = FUN_0c3fb834();
    if (iVar7 != 0) {
      *puVar18 = 0xfffffffb;
      func_0x0c4c8ef0(unaff_r4,*(undefined4 *)(unaff_r7 + 0x20),0x12,0xfffffffa);
    }
  }
  iVar7 = *(int *)(unaff_r7 + 0x18);
  if ((iVar7 != 0) && (iVar14 = *(int *)(unaff_r7 + 0x1c), iVar14 != 0)) {
    func_0x0c4c8830(iVar7,2,0);
    func_0x0c4c8830(iVar14,2,0);
    func_0x0c4c9490(iVar14,0x2cbc09d8);
    func_0x0c4c9490(iVar7,0x2cbc09d8);
    func_0x0c4c9188(iVar14,3,0xffffffec,0x61);
    func_0x0c4c9188(iVar7,3,0xffffffec,0x8f);
  }
  if ((iVar4 != 0) && (iVar7 = func_0x0c4c81c0(iVar4,1), iVar7 == 0)) {
    func_0x0c4c8960(iVar4,1);
  }
LAB_0c5a0444:
  iVar4 = *(int *)(unaff_r7 + 0x14);
  if (iVar4 != 0) {
    uVar5 = FUN_0c125c38(uRam2cd1a6e8);
    func_0x0c4c9490(iVar4,uVar5);
  }
  return;
}


