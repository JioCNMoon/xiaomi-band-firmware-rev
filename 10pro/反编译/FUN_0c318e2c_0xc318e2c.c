// FUN_0c318e2c @ 0xc318e2c  (thumb)

uint FUN_0c318e2c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined1 auStack_a8 [8];
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_8c;
  uint uStack_88;
  int iStack_84;
  int iStack_80;
  int aiStack_74 [8];
  undefined4 auStack_54 [12];
  
  iStack_98 = FUN_0c313088(auStack_a8,*param_3);
  if (iStack_98 == 0) {
    FUN_0c130d20(3,0x2cb5e55c,0x2cd01468,0x23e);
    return 0xfffffff4;
  }
  iStack_94 = FUN_0c318a6c(param_2);
  if (iStack_94 == 0) {
    FUN_0c130d20(3,0x2cb5e58c,0x2cd01468,0x244,*param_3);
    uVar5 = 0xfffffff4;
    goto LAB_0c3191c6;
  }
  uVar12 = *(undefined4 *)(param_2 + 8);
  uVar14 = *(undefined4 *)(param_2 + 0xc);
  uVar9 = *param_3;
  iVar1 = PhJfKmI();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb5e5b4,0x2cd01430,0x220);
LAB_0c31924a:
    FUN_0c130d20(3,0x2cb5e664,0x2cd01468,0x24b);
    uVar5 = 0xfffffff4;
  }
  else {
    if ((param_1 == 0) || (iVar2 = FUN_0c176920(), iVar2 == 0)) {
LAB_0c319244:
      png_set_keep_unknown_chunks(iVar1);
      goto LAB_0c31924a;
    }
    uVar3 = FUN_0c176564(iVar2,0x2ccbb4bc);
    FUN_0c176490(uVar3,0x2cc0d554,param_1 + 0xb0);
    iStack_9c = param_1 + 0x5b8;
    FUN_0c176490(uVar3,0x2cb5e5e0,param_1 + 0x6b8);
    FUN_0c176490(uVar3,0x2cb5e5ec,iStack_9c);
    FUN_0c176490(uVar3,0x2cb8632c,param_1 + 0x5f8);
    FUN_0c176490(uVar3,0x2cbaf88c,param_1 + 0x678);
    FUN_0c176490(uVar3,0x2cb5e5fc,0x2cb5e5f4);
    func_0x0c4c8980(aiStack_74,0,0x20);
    FUN_0c176490(uVar3,0x2cb5e608,param_1 + 0x90);
    FUN_0c12a8bc(aiStack_74,0x20,0x2cb5e610,*(undefined4 *)(param_1 + 0x194));
    FUN_0c176490(uVar3,0x2cc5a334,aiStack_74);
    FUN_0c12a8bc(aiStack_74,0x20,0x2cb5e61c,uVar9);
    FUN_0c176490(uVar3,0x2cb5e624,aiStack_74);
    FUN_0c142304(uVar12,uVar14,&uStack_88);
    FUN_0c1349ac(&uStack_88,auStack_54);
    uVar5 = iStack_80 / 1000000;
    uVar12 = FUN_0c67de40(uStack_88 * 1000 + uVar5,
                          ((iStack_84 +
                           ((((iStack_84 << 5 | uStack_88 >> 0x1b) - iStack_84) -
                            (uint)(uStack_88 * 0x20 < uStack_88)) * 4 | uStack_88 * 0x1f >> 0x1e) +
                           (uint)CARRY4(uStack_88 * 0x7c,uStack_88)) * 8 | uStack_88 * 0x7d >> 0x1d)
                          + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_88 * 1000,uVar5));
    FUN_0c1763a8(uVar12,uVar3,0x2cb5e628);
    FUN_0c176490(uVar3,0x2cb5e638,0x2cb5e630);
    iVar4 = FUN_0c318858(param_1,iStack_94,uVar9);
    if (iVar4 == 0) {
      png_set_keep_unknown_chunks(iVar2);
      goto LAB_0c319244;
    }
    FUN_0c176148(iVar2,0x2cb486d0);
    FUN_0c176110(iVar1,iVar2);
    iVar4 = FUN_0c175fbc(iVar1);
    iVar2 = iVar4;
    FUN_0c130d20(6,0x2cb5e640,0x2cd01430,0x22c,iVar4,uVar14);
    png_set_keep_unknown_chunks(iVar1);
    if (iVar4 == 0) goto LAB_0c31924a;
    uVar5 = FUN_0c317230(param_1 + 0xf50,&uStack_8c,&uStack_88);
    if ((int)uVar5 < 0) {
      FUN_0c130d20(3,0x2cb5e688,0x2cd01468,0x251,iVar2);
    }
    else {
      uVar12 = func_0x0c4c85b0(iVar4);
      uVar9 = uStack_8c;
      aiStack_74[0] = 0;
      uVar14 = FUN_0c22b5d4();
      iVar1 = screen_init();
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cb5e6ac,0x2cd01410,0x15e);
LAB_0c3192e6:
        FUN_0c130d20(3,0x2cb5e6fc,0x2cd01468,600);
      }
      else {
        auStack_54[0] = uVar14;
        iVar2 = FUN_0c318d2c(iVar4,uVar12,iVar1,auStack_54);
        if (iVar2 != 0) {
          FUN_0c130d20(3,0x2cb5e6d4,0x2cd01410,0x165);
          aod_alarm_cb(iVar1);
          goto LAB_0c3192e6;
        }
        iVar2 = FUN_0c318974(uVar9,iVar1,aiStack_74,auStack_54[0]);
        aod_alarm_cb(iVar1);
        iStack_9c = aiStack_74[0];
        if (aiStack_74[0] == 0) goto LAB_0c3192e6;
        uVar10 = param_1 + 0x3a8;
        uVar5 = FUN_0c316b94(param_1,uVar10,param_1 + 0x4a8);
        if ((int)uVar5 < 0) {
          uVar8 = uVar5;
          FUN_0c130d20(3,0x2cb5e728,0x2cd013d8,0xbc,uVar10,uVar5);
          FUN_0c316b64(param_1);
LAB_0c319282:
          FUN_0c130d20(3,0x2cb5e8bc,0x2cd01468,0x25e,uVar10,uVar8);
        }
        else {
          uVar13 = param_1 + 0x1050;
          func_0x0c4c8980(uVar13,0,0x400);
          uVar8 = param_1 + 0xe50;
          uVar6 = FUN_0c12a8bc(uVar13,0x400,0x2cb5e74c,param_1 + 0x428,uVar10,uVar8,iVar2);
          if (uVar6 < 0x401) {
            uVar10 = uVar13;
            FUN_0c130d20(6,0x2cb5e7c8,0x2cd013d8,0xc5,uVar13);
            uVar11 = uVar6 + iVar2;
            func_0x0c4c8db0(uVar13 + uVar6,iStack_9c,iVar2);
            if (uVar11 < 0x401) {
              if (uVar11 == 0) {
                iStack_a0 = param_1 + 0x700;
              }
              else {
                iVar1 = 0;
                iStack_a0 = param_1 + 0x700;
                do {
                  uVar5 = FUN_0c1a5198(param_1 + 0x700,uVar13 + iVar1,uVar11 - iVar1);
                  if ((int)uVar5 < 1) {
                    if ((uVar5 & 0xffffff7f) != 0xffff9700) {
                      uVar10 = -uVar5;
                      FUN_0c130d20(3,0x2cb5e178,0x2cd013d8,0xd2,uVar10);
                      goto LAB_0c319278;
                    }
                  }
                  else {
                    iVar1 = iVar1 + uVar5;
                  }
                } while (iVar1 < (int)uVar11);
              }
              iVar2 = param_1 + 0x1450;
              func_0x0c4c8980(iVar2,0,0x400);
              iVar1 = 0;
              do {
                uVar5 = FUN_0c1a4ea8(iStack_a0,iVar2 + iVar1,1);
                iVar1 = iVar1 + uVar5;
                if ((int)uVar5 < 1) goto LAB_0c319278;
              } while ((iVar1 < 4) ||
                      ((iVar7 = FUN_0c130c48(iVar1 + -4 + iVar2,0x2cb63cb0,4), iVar7 != 0 &&
                       (iVar1 < 0x3ff))));
              iVar1 = FUN_0c316d14(iVar2,iVar1);
              if (-1 < iVar1) {
                uVar5 = FUN_0c316fc0(param_1);
                if ((int)uVar5 < 0) {
                  uVar10 = -uVar5;
                  FUN_0c130d20(3,0x2cb5e81c,0x2cd013d8,0xee,uVar10);
                  FUN_0c316b64(param_1);
                  goto LAB_0c319282;
                }
                iVar1 = FUN_0c175e18(iVar2);
                if (iVar1 == 0) {
                  FUN_0c130d20(3,0x2cb5e208,0x2cd013bc,0x9d,iVar2);
LAB_0c3193bc:
                  uVar5 = 0xffffffea;
                }
                else {
                  iVar2 = FUN_0c1760c8(iVar1,0x2cb3c60c);
                  if (iVar2 == 0) {
                    FUN_0c130d20(3,0x2cb5e840,0x2cd013bc,0xa3);
                    png_set_keep_unknown_chunks(iVar1);
                    goto LAB_0c3193bc;
                  }
                  uVar15 = FUN_0c1757f8();
                  uVar5 = FUN_0c67e40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
                  if (uVar5 == 0) {
                    png_set_keep_unknown_chunks(iVar1);
LAB_0c319192:
                    FUN_0c316b64(param_1);
                    goto LAB_0c3191ae;
                  }
                  FUN_0c130d20(3,0x2cb5e864,0x2cd013bc,0xaa,uVar5);
                  png_set_keep_unknown_chunks(iVar1);
                  if (-1 < (int)uVar5) goto LAB_0c319192;
                }
                uVar10 = uVar5;
                FUN_0c130d20(3,0x2cb5e894,0x2cd013d8,0xf4,uVar5);
                FUN_0c316b64(param_1);
                goto LAB_0c319282;
              }
              FUN_0c130d20(3,0x2cb5e19c,0x2cd013d8,0xe8);
              FUN_0c316b64(param_1);
            }
            else {
              FUN_0c130d20(3,0x2cb5e7ec,0x2cd013d8,0xca,uVar11,0x400);
              FUN_0c316b64(param_1);
            }
          }
          else {
            FUN_0c130d20(3,0x2cb5e13c,0x2cd013d8,0xc2,uVar6);
            FUN_0c316b64(param_1);
          }
        }
LAB_0c3191ae:
        aod_alarm_cb(iStack_9c);
      }
      aod_alarm_cb(uStack_8c);
    }
    aod_alarm_cb(iVar4);
  }
  aod_alarm_cb(iStack_94);
LAB_0c3191c6:
  FUN_0c313114(iStack_98);
  return uVar5;
LAB_0c319278:
  FUN_0c316b64(param_1);
  if (uVar5 == 0) goto LAB_0c3191ae;
  goto LAB_0c319282;
}


