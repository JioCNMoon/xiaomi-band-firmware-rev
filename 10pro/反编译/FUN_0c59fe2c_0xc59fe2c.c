// FUN_0c59fe2c @ 0xc59fe2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c59fe2c(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_b8;
  byte *pbStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_90 [8];
  undefined4 auStack_88 [25];
  
  FUN_0c130d20(6,0x2cbe5364,_FUN_0c5a01b4,0x2cd3d9c8);
  iVar3 = func_0x0c4c81d8(param_2);
  if (iVar3 == 0) {
    uVar4 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar4,0x2cbe5380);
    func_0x0c4c9188(uVar4,9,0,0);
    uVar4 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar4,0x2cbe53b0);
    func_0x0c4c9188(uVar4,1,0x102,0xb);
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c9188(uVar4,3,0xfffffefe,0xb);
    }
    iStack_c0 = func_0x0c4c8f30(param_2);
    func_0x0c4c9188(iStack_c0,1,0x14,0x2c);
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c9188(iStack_c0,3,0xffffffec,0x2c);
    }
    iVar3 = func_0x0c4c8f30(param_2);
    uVar4 = Keyboard(0x2010cee0);
    func_0x0c4c8e78(iVar3,uVar4,0);
    iVar5 = FUN_0c3fb834();
    if (iVar5 == 0) {
      func_0x0c4c8ef0(iVar3,iStack_c0,0x15,6,0xfffffffb);
    }
    else {
      func_0x0c4c8ef0(iVar3,iStack_c0,0x12,0xfffffffa,0xfffffffb);
    }
    auStack_88[0] = CONCAT13(auStack_88[0]._3_1_,0xff0000);
    auStack_88[0] = CONCAT22(auStack_88[0]._2_2_,0x2750);
    iStack_ac = FUN_0c98a9e0(param_2);
    func_0x0c4c8628(iStack_ac,0xf5,0x40);
    func_0x0c4c83f8(iStack_ac,0);
    func_0x0c4c91b0(iStack_ac,2);
    FUN_0c98a9fc(iStack_ac,5);
    FUN_0c98ad0c(iStack_ac,0);
    FUN_0c98abcc(iStack_ac,2,0,0x2f);
    FUN_0c98abcc(iStack_ac,1,0x1e,0x3c);
    func_0x0c4c8f10(iStack_ac,3,0x50000);
    func_0x0c4c8530(iStack_ac,2,0x20000);
    func_0x0c4c82d0(iStack_ac,2,0x20000);
    iRam2011f88c = FUN_0c98e00c(iStack_ac,auStack_88[0],1);
    iRam2011f890 = FUN_0c98e00c(iStack_ac,0x3e131b,1);
    FUN_0c98e144(iStack_ac,iRam2011f890,0xdc);
    FUN_0c98e144(iStack_ac,iRam2011f88c,10);
    *(int *)(iStack_ac + 0x18) = iRam2011f88c;
    FUN_0c98aad8(iStack_ac,0x3000);
    uVar4 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(iStack_c0,uVar4,0);
    func_0x0c4c9188(iStack_ac,1,0x14,99);
    iStack_c4 = func_0x0c4c8f30(param_2);
    func_0x0c4c8628(iStack_c4,0x2c,0x1e);
    uVar4 = Keyboard(0x2010d00c);
    func_0x0c4c8e78(iStack_c4,uVar4,0);
    func_0x0c4c8830(iStack_c4,3,0);
    uStack_a8 = CONCAT13(uStack_a8._3_1_,0x8e0000);
    uStack_a8 = CONCAT22(uStack_a8._2_2_,0x394a);
    func_0x0c4c8a70(iStack_c4,uStack_a8,0);
    func_0x0c4c9490(iStack_c4,0x2cbe1cbc);
    func_0x0c4c9188(iStack_c4,3,0xffffffec,0x61);
    iStack_c8 = func_0x0c4c8f30(param_2);
    func_0x0c4c8628(iStack_c8,0x2c,0x1b);
    uVar4 = Keyboard(0x2010d00c);
    func_0x0c4c8e78(iStack_c8,uVar4,0);
    uStack_a4 = CONCAT13(uStack_a4._3_1_,0x8e0000);
    uStack_a4 = CONCAT22(uStack_a4._2_2_,0x394a);
    func_0x0c4c8a70(iStack_c8,uStack_a4,0);
    func_0x0c4c8830(iStack_c8,3,0);
    func_0x0c4c9490(iStack_c8,0x2cb31fd8);
    func_0x0c4c9188(iStack_c8,3,0xffffffec,0x8f);
    iVar5 = func_0x0c4c8f30(param_2);
    uVar4 = Keyboard(0x2010cee0);
    func_0x0c4c8e78(iVar5,uVar4,0);
    func_0x0c4c8628(iVar5,0xaa,0x25);
    func_0x0c4c8bf8(iVar5,3);
    iVar6 = FUN_0c3fb834();
    if (iVar6 == 0) {
      func_0x0c4c8830(iVar5,1,0);
      func_0x0c4c8ef0(iVar5,iVar3,0x13,6,0);
    }
    else {
      func_0x0c4c8830(iVar5,3,0);
      func_0x0c4c8ef0(iVar5,iVar3,0x10,0xfffffffa,0);
    }
    iStack_cc = func_0x0c4c8f30(param_2);
    func_0x0c4c8a70(iStack_cc,0xfa264e,0);
    uVar4 = Keyboard(0x2010ced4);
    func_0x0c4c8e78(iStack_cc,uVar4,0);
    uVar4 = FUN_0c125c38(uRam2cd1a6e8);
    func_0x0c4c9490(iStack_cc,uVar4);
    func_0x0c4c9188(iStack_cc,1,0x14,0x10);
    iVar6 = FUN_0c3fb834();
    if (iVar6 != 0) {
      func_0x0c4c9188(iStack_cc,3,0xffffffec,0x10);
    }
  }
  else {
    iStack_c0 = func_0x0c4c86e0(param_2,2);
    iVar3 = func_0x0c4c86e0(param_2,3);
    iStack_ac = func_0x0c4c86e0(param_2,4);
    iStack_c4 = func_0x0c4c86e0(param_2,5);
    iStack_c8 = func_0x0c4c86e0(param_2,6);
    iVar5 = func_0x0c4c86e0(param_2,7);
    iStack_cc = func_0x0c4c86e0(param_2,8);
  }
  iVar6 = FUN_0c3ff4a4();
  if (iVar6 == 0) {
    iStack_b8 = FUN_0c59e9d0();
    uVar14 = FUN_0c59e9bc();
    uVar10 = uVar14;
    FUN_0c130d20(6,0x2cbe5410,0x2cbe519c,0x2cd3d9c8,uVar14);
    if (iStack_b8 != 0) {
      uVar10 = (uint)*(byte *)(iStack_b8 + 0x13);
      uVar12 = (uint)*(byte *)(iStack_b8 + 0x12);
      goto LAB_0c5a0164;
    }
    if (iStack_ac == 0) goto LAB_0c5a0444;
  }
  else {
    iStack_b8 = async_complete_screen_state_change(0x619,1);
    if (iStack_b8 == 0) {
      FUN_0c130d20(3,0x2cbe53ec,0x2cb8d474,0x2cd3d9c8);
      return;
    }
    uVar7 = FUN_0c131664(0);
    uVar4 = _FUN_0c5a01b4;
    uVar14 = 1;
    *(undefined4 *)(iStack_b8 + 0x15) = uVar7;
    FUN_0c130d20(6,0x2cbe5410,uVar4,0x2cd3d9c8,1);
    uVar12 = 0;
    uVar10 = 0;
LAB_0c5a0164:
    FUN_0c130d20(6,0x2cbe542c,_FUN_0c5a01b4,0x2cd3d9c8,uVar10,uVar12);
    if ((iVar5 != 0) && (iVar3 != 0)) {
      if (iStack_c0 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined1 *)(iStack_b8 + 0x14);
      }
      uVar4 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uVar9);
      func_0x0c4c9490(iVar3,uVar4);
      sport_record_widget_init(iVar5,iStack_b8);
      uVar10 = 0;
      func_0x0c4c8ef0(iVar5,iVar3,0x13,6,0);
      iVar8 = FUN_0c3fb834();
      if (iVar8 != 0) {
        uVar10 = 0;
        func_0x0c4c8ef0(iVar5,iVar3,0x10,0xfffffffa,0);
      }
    }
    if (iStack_ac == 0) goto LAB_0c5a0444;
    if (0 < (int)uVar14) {
      FUN_0c130d20(6,0x2cbe5470,0x2cbe519c,0x2cd3d9c8,uVar10,uVar12);
      if (iRam2011f890 != 0) {
        FUN_0c98e100(iStack_ac);
        iRam2011f890 = 0;
      }
      iRam2011f890 = FUN_0c98e00c(iStack_ac,0x3e131b,1);
      FUN_0c98e144(iStack_ac,iRam2011f890,0xdc);
      if (iRam2011f88c != 0) {
        FUN_0c98e100(iStack_ac);
        iRam2011f88c = 0;
      }
      uVar10 = 0xff;
      iRam2011f88c = FUN_0c98e00c(iStack_ac,0xff2750,1);
      FUN_0c98e144(iStack_ac,iRam2011f88c,10);
      FUN_0c98e21c(iStack_ac,iRam2011f88c,0x7fff);
      if (iVar6 == 0) {
        iVar11 = 0;
        uVar14 = 0;
        iVar8 = 0;
        do {
          bVar2 = false;
          iVar15 = 0;
          iVar13 = 0;
          do {
            uVar12 = 0;
            do {
              uVar16 = uVar12 + iVar15;
              if ((int)((*(uint *)(iStack_b8 + (iVar11 * 8 + iVar13 + 6) * 4 + 1) >> (uVar12 & 0xff)
                        ) << 0x1f) < 0) {
                FUN_0c98e298(iStack_ac,iRam2011f88c,iVar11,uVar16);
                if ((int)uVar16 <= (int)uVar10) {
                  uVar10 = uVar16;
                }
                bVar2 = true;
                if ((int)uVar14 < (int)uVar16) {
                  uVar14 = uVar16;
                }
                iVar8 = iVar8 + 1;
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 != 0x20);
            iVar15 = iVar15 + 0x20;
            iVar13 = iVar13 + 1;
          } while (iVar13 != 8);
          if ((!bVar2) && (iRam2011f890 != 0)) {
            FUN_0c98e298(iStack_ac,iRam2011f890,iVar11,1);
            FUN_0c98e298(iStack_ac,iRam2011f890,iVar11,0xdc);
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 != 0x30);
      }
      else {
        FUN_0c131664(auStack_90);
        iVar8 = FUN_0c134990(auStack_90);
        iVar11 = *(int *)(iVar8 + 4);
        iVar15 = *(int *)(iVar8 + 8);
        func_0x0c4c8db0(auStack_88,0x2cd3da68,0x60);
        pbStack_b0 = (byte *)auStack_88;
        iVar8 = 0;
        uVar14 = 0;
        iVar13 = 0;
        do {
          if (iVar11 / 0x1e + iVar15 * 2 < iVar13) {
            FUN_0c98e298(iStack_ac,iRam2011f890,iVar13,1);
            FUN_0c98e298(iStack_ac,iRam2011f890,iVar13,0xdc);
          }
          else {
            bVar1 = pbStack_b0[1];
            for (uVar12 = (uint)*pbStack_b0; uVar12 <= bVar1; uVar12 = uVar12 + 1 & 0xff) {
              FUN_0c98e298(iStack_ac,iRam2011f88c,iVar13,uVar12);
              uVar4 = FUN_0c131664(0);
              if (uVar14 < uVar12) {
                uVar14 = uVar12;
              }
              if (uVar12 <= uVar10) {
                uVar10 = uVar12;
              }
              *(char *)(iStack_b8 + 0x14) = (char)uVar12;
              *(undefined4 *)(iStack_b8 + 4) = uVar4;
              iVar8 = iVar8 + 1;
            }
          }
          iVar13 = iVar13 + 1;
          pbStack_b0 = pbStack_b0 + 2;
        } while (iVar13 != 0x30);
      }
      FUN_0c130d20(6,0x2cbe54a0,0x2cb8d474,0x2cd3d9c8,uVar10,uVar14,
                   *(undefined1 *)(iStack_b8 + 0x14));
      uRam2011f8a0 = (uint)*(byte *)(iStack_b8 + 0x14);
      if (iVar8 == 1) {
        FUN_0c98abcc(iStack_ac,1,uVar14 - 0x1e,uVar14);
      }
      else {
        FUN_0c98abcc(iStack_ac,1,uVar10,uVar14);
      }
      func_0x0c4c91b0(iVar3,1);
      func_0x0c4c91b0(iStack_ac,1);
      if (iStack_c0 == 0) {
        if (iVar3 != 0) {
          uVar4 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,0);
          func_0x0c4c9490(iVar3,uVar4);
        }
        if ((iStack_c8 != 0) && (iStack_c4 != 0)) goto LAB_0c5a03b4;
      }
      else {
        func_0x0c4c8d60(iStack_c0,0x2cbbd668,uRam2011f8a0);
        if (iVar3 != 0) {
          uVar4 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uRam2011f8a0);
          func_0x0c4c9490(iVar3,uVar4);
        }
        if ((iStack_c8 != 0) && (iStack_c4 != 0)) {
LAB_0c5a03b4:
          if (iVar8 == 1) {
            uVar10 = uVar14 - 0x1e;
            func_0x0c4c8d60(iStack_c4,0x2cbbd668,uVar14);
            func_0x0c4c8d60(iStack_c8,0x2cbbd668,uVar10);
          }
          else {
            func_0x0c4c8d60(iStack_c4,0x2cbbd668,uVar14);
            func_0x0c4c8d60(iStack_c8,0x2cbbd668,uVar10);
          }
          FUN_0c130d20(6,0x2cbe54d8,0x2cb8d474,0x2cd3d9c8,uVar10,uVar14);
          func_0x0c4c9188(iStack_c4,3,0xffffffec,0x61);
          func_0x0c4c9188(iStack_c8,3,0xffffffec,0x8f);
          if (iStack_c0 == 0) goto LAB_0c5a0404;
        }
        func_0x0c4c8ef0(iVar3,iStack_c0,0x15,6,0xfffffffb);
        iVar8 = FUN_0c3fb834();
        if (iVar8 != 0) {
          func_0x0c4c8ef0(iVar3,iStack_c0,0x12,0xfffffffa,0xfffffffb);
        }
      }
LAB_0c5a0404:
      if (iVar5 != 0) {
        iVar8 = func_0x0c4c81c0(iVar5,1);
        if (iVar8 != 0) {
          func_0x0c4c91b0(iVar5,1);
        }
        sport_record_widget_init(iVar5,iStack_b8);
        func_0x0c4c8ef0(iVar5,iVar3,0x13,6,0);
        iVar8 = FUN_0c3fb834();
        if (iVar8 != 0) {
          func_0x0c4c8ef0(iVar5,iVar3,0x10,0xfffffffa,0);
        }
      }
      if (iVar6 != 0) {
        aod_alarm_cb(iStack_b8);
      }
      goto LAB_0c5a0444;
    }
  }
  FUN_0c130d20(6,0x2cbe5508,0x2cbe519c,0x2cd3d9c8,uVar10);
  if (iRam2011f88c != 0) {
    FUN_0c98e100(iStack_ac);
    iRam2011f88c = 0;
  }
  if (iRam2011f890 != 0) {
    FUN_0c98e100(iStack_ac);
    iRam2011f890 = 0;
  }
  auStack_88[0] = CONCAT13(auStack_88[0]._3_1_,0x3e131b);
  iRam2011f890 = FUN_0c98e00c(iStack_ac,auStack_88[0],1);
  FUN_0c98e144(iStack_ac,iRam2011f890,0xdc);
  iVar6 = 0;
  do {
    if (iRam2011f890 == 0) break;
    FUN_0c98e298(iStack_ac,iRam2011f890,iVar6,1);
    iVar8 = iVar6 + 1;
    FUN_0c98e298(iStack_ac,iRam2011f890,iVar6,0xdc);
    iVar6 = iVar8;
  } while (iVar8 != 0x30);
  uRam2011f8a0 = 0;
  if (iStack_c0 != 0) {
    func_0x0c4c9490(iStack_c0,0x2cbc09d8);
    func_0x0c4c9188(iStack_c0,1,0x14,0x2a);
    iVar6 = FUN_0c3fb834();
    if (iVar6 != 0) {
      func_0x0c4c9188(iStack_c0,3,0xffffffec,0x2a);
    }
  }
  if (iVar3 != 0) {
    uVar4 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uRam2011f8a0);
    func_0x0c4c9490(iVar3,uVar4);
    func_0x0c4c8ef0(iVar3,iStack_c0,0x15,6,0xfffffffb);
    iVar6 = FUN_0c3fb834();
    if (iVar6 != 0) {
      func_0x0c4c8ef0(iVar3,iStack_c0,0x12,0xfffffffa,0xfffffffb);
    }
  }
  if ((iStack_c8 != 0) && (iStack_c4 != 0)) {
    func_0x0c4c8830(iStack_c8,2,0);
    func_0x0c4c8830(iStack_c4,2,0);
    func_0x0c4c9490(iStack_c4,0x2cbc09d8);
    func_0x0c4c9490(iStack_c8,0x2cbc09d8);
    func_0x0c4c9188(iStack_c4,3,0xffffffec,0x61);
    func_0x0c4c9188(iStack_c8,3,0xffffffec,0x8f);
  }
  if ((iVar5 != 0) && (iVar3 = func_0x0c4c81c0(iVar5,1), iVar3 == 0)) {
    func_0x0c4c8960(iVar5,1);
  }
LAB_0c5a0444:
  if (iStack_cc != 0) {
    uVar4 = FUN_0c125c38(uRam2cd1a6e8);
    func_0x0c4c9490(iStack_cc,uVar4);
  }
  return;
}


