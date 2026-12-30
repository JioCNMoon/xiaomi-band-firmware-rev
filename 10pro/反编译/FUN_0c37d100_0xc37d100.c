// FUN_0c37d100 @ 0xc37d100  (thumb)

undefined4 FUN_0c37d100(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint extraout_r1;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  int iStack_578;
  int iStack_574;
  int iStack_570;
  undefined4 uStack_568;
  int iStack_558;
  int iStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined2 uStack_548;
  char cStack_545;
  undefined1 uStack_544;
  undefined1 uStack_543;
  undefined2 uStack_542;
  undefined4 uStack_540;
  undefined1 auStack_53c [1168];
  uint uStack_ac;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  uint *puStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  int iStack_78;
  uint uStack_74;
  uint uStack_70;
  uint auStack_68 [2];
  undefined4 *puStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
    return 0xffffffff;
  }
  iVar10 = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  iStack_4c = param_2;
  iVar3 = FUN_0c5fadc8(&iStack_48,&iStack_44);
  uVar11 = uRam2cd453e4;
  iStack_54 = iStack_44 / 0x4a8;
  if (iVar3 == 0) {
    uStack_40 = (undefined2)iStack_48;
    uStack_3e = (undefined1)((uint)iStack_48 >> 0x10);
    uStack_3d = (undefined1)((uint)iStack_48 >> 0x18);
    puVar6 = (undefined4 *)0x0;
    puStack_50 = puVar6;
    uStack_3c = iStack_54;
    if (0 < param_2) {
      iStack_5c = iStack_48;
      iVar3 = 0;
      iStack_58 = 0;
      puVar12 = (undefined4 *)0x0;
LAB_0c37d17e:
      do {
        puVar13 = puVar6;
        if ((iStack_5c == 0) || (iStack_54 == 0)) {
LAB_0c37d19e:
          if (puVar12 == puStack_50) {
            uVar9 = (int)puVar12 - (int)puVar6;
            iVar4 = (int)uVar9 >> 3;
            uVar7 = iVar4 * -0x731d3543 + 1;
            if (0x36fad8 < uVar7) {
              uVar11 = 0xc37d4f1;
              heapcheck();
              *(short *)(iVar10 + (int)auStack_68) = (short)iVar10;
              uStack_ac = iVar10 - 0x60;
              uVar7 = uVar9 & extraout_r1 ^ (uint)param_1;
              puStack_a4 = param_1 + -0x3f;
              uVar7 = uVar7 << (uVar7 & 0xff) ^ uStack_ac;
              puStack_a8 = puVar12;
              puStack_a0 = auStack_68;
              uStack_9c = uVar11;
              func_0x0c4c8980(&uStack_584,0,0x2c);
              cVar2 = FUN_0c36f560();
              uVar9 = cVar2 * 900;
              iStack_558 = *(uint *)(extraout_r1 + 0x14) + uVar9;
              iStack_554 = ((int)uVar9 >> 0x1f) + (uint)CARRY4(*(uint *)(extraout_r1 + 0x14),uVar9);
              FUN_0c134a70(&iStack_558,&uStack_584);
              func_0x0c4c8980(&iStack_558,0,0x4a8);
              uStack_544 = 0x80;
              iStack_558 = (iStack_570 + 0x76c) * 10000 + iStack_574 * 100 + 100 + iStack_578;
              iStack_554 = *(undefined4 *)(extraout_r1 + 0xc);
              uStack_550 = *(undefined4 *)(extraout_r1 + 0x10);
              uStack_54c = *(undefined4 *)(extraout_r1 + 0x14);
              uStack_548 = *(undefined2 *)(extraout_r1 + 0x18);
              uStack_543 = *(undefined1 *)(extraout_r1 + 0x1e);
              uStack_542 = *(undefined2 *)(extraout_r1 + 0x1a);
              uStack_540 = *(undefined4 *)(extraout_r1 + 0x20);
              cStack_545 = cVar2;
              func_0x0c4c8db0(auStack_53c,uVar7 + 0x58,0x48c);
              FUN_0c130d20(6,0x2cb740a4,0x2cb73c60,*(undefined2 *)(uVar7 + 0x58),
                           *(undefined2 *)(uVar7 + 0x5c),*(undefined2 *)(uVar7 + 0x5a));
              FUN_0c130d20(6,0x2cb740c4,0x2cb73c60,uStack_550,uStack_54c);
              FUN_0c130d20(3,0x2cb740e0,0x2cb73c60,iStack_554,uStack_550,uStack_54c,
                           (undefined1)uStack_548,uStack_548._1_1_,iStack_558,(int)cVar2,uStack_568,
                           iStack_574,iStack_578,uStack_57c,uStack_580,uStack_584);
              FUN_0c130d20(6,0x2cb74130,0x2cb73c60,uStack_542,uStack_543,uStack_540);
              FUN_0c37d100(&iStack_558,1);
              iVar3 = FUN_0c5fa92c(&iStack_558);
              if (iVar3 != 0) {
                FUN_0c37cc58();
              }
              FUN_0c37c940(uVar7);
              *(undefined1 *)(uVar7 + 0x4e4) = 0;
              func_0x0c4c8980(uVar7 + 0x58,0,0x48c);
              uVar11 = FUN_0c130d20(6,0x2cb73dd8,0x2cb73c60);
              return uVar11;
            }
            puStack_60 = (undefined4 *)uVar9;
            if (uVar9 < 0x7ffffa39) {
              if ((uint)(iVar4 * 0x19c5957a) < uVar7) {
                iVar10 = uVar9 + 0x4a8;
                goto LAB_0c37d1d2;
              }
              if (iVar4 * 0x19c5957a != 0) {
                iVar10 = iVar4 * 0x10;
                goto LAB_0c37d1d2;
              }
              iVar4 = 0;
              puStack_50 = (undefined4 *)0x0;
            }
            else {
              iVar10 = -0x240;
LAB_0c37d1d2:
              iVar4 = FUN_0c689664(iVar10);
              puStack_50 = (undefined4 *)(iVar4 + iVar10);
            }
            puVar13 = (undefined4 *)(iVar4 + (int)puStack_60);
            if (puVar13 != (undefined4 *)0x0) {
              func_0x0c4c8db0(puVar13,param_1,0x4a8);
            }
            uVar7 = (uint)puStack_60;
            puVar1 = puVar13 + 0x12a;
            if (puVar12 != puVar6) {
              iVar10 = -0x4a8;
              auStack_68[1] =
                   ((uint)((int)puVar12 + (-0x4a8 - (int)puVar6)) >> 3) * 0xce2cabd & 0x1fffffff;
              iVar4 = auStack_68[1] * -0x4a8;
              auStack_68[0] = (uint)puStack_60;
              puStack_60 = puVar13 + 0x12a;
              do {
                iVar8 = (int)puVar12 + iVar10;
                iVar5 = (int)puVar13 + iVar10;
                iVar10 = iVar10 + -0x4a8;
                func_0x0c4c8db0(iVar5,iVar8,0x4a8);
              } while (iVar4 + -0x950 != iVar10);
              puVar13 = puVar13 + auStack_68[1] * -0x12a + -0x12a;
              uVar7 = auStack_68[0];
              puVar1 = puStack_60;
            }
            puStack_60 = puVar1;
            puVar12 = puStack_60;
            if (puVar6 != (undefined4 *)0x0) {
              FUN_0c688864(puVar6,uVar7);
              iVar3 = iVar3 + 1;
              param_1 = param_1 + 0x12a;
              puVar12 = puStack_60;
              puVar6 = puVar13;
              if (iVar3 == iStack_4c) break;
              goto LAB_0c37d17e;
            }
          }
          else if (puVar12 == (undefined4 *)0x0) {
            puVar12 = (undefined4 *)0x4a8;
          }
          else {
            func_0x0c4c8db0(puVar12,param_1);
            puVar12 = puVar12 + 0x12a;
          }
        }
        else {
          iVar4 = FUN_0c37c630(&uStack_40,param_1);
          if (iVar4 != 2) {
            if (iVar4 == 1) {
              iStack_58 = 1;
            }
            goto LAB_0c37d19e;
          }
        }
        iVar3 = iVar3 + 1;
        param_1 = param_1 + 0x12a;
        puVar6 = puVar13;
      } while (iVar3 != iStack_4c);
      param_1 = puVar13;
      uVar11 = uRam2cd453e4;
      iVar5 = ((int)puVar12 - (int)param_1 >> 3) * -0x731d3543;
      puVar6 = param_1;
      if (iVar5 != 0) {
        FUN_0c130d20(3,0x2cb74008,0x2cb73c60,uRam2cd453e4);
        iVar3 = FUN_0c110a98(uVar11,0x406,0x1b6);
        if (iVar3 < 0) goto LAB_0c37d49c;
        iVar4 = iStack_54 * 0x4a8;
        iVar10 = iVar5;
        if (iStack_58 != 0) {
          uStack_98 = 0x18;
          iVar8 = FUN_0c37d080(iVar3,iStack_48,iVar4);
          if (iVar8 < 0) {
            aod_alarm_cb(iStack_48);
            FUN_0c0f9e48(iVar3);
            FUN_0c130d20(3,0x2cb74060,0x2cb73c60);
            uVar11 = 0xffffffff;
            goto LAB_0c37d28e;
          }
        }
        goto LAB_0c37d2f2;
      }
    }
    FUN_0c130d20(6,0x2cb73ff0,0x2cb73c60,iStack_4c);
    aod_alarm_cb(iStack_48);
    uVar11 = 0;
    param_1 = puVar6;
  }
  else {
    if ((iVar3 != -8) && (iVar3 != -5)) {
      return 0;
    }
    FUN_0c130d20(3,0x2cb74008,0x2cb73c60,uRam2cd453e4);
    iVar3 = FUN_0c110a98(uVar11,0x406,0x1b6);
    if (iVar3 < 0) {
      param_1 = (undefined4 *)0x0;
      puStack_50 = (undefined4 *)0x0;
LAB_0c37d49c:
      aod_alarm_cb(iStack_48);
      puVar6 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb73efc,0x2cb73c60,*puVar6);
      uVar11 = 0xffffffff;
      goto LAB_0c37d28e;
    }
    iVar5 = 0;
    iVar4 = iStack_54 * 0x4a8;
    puStack_50 = (undefined4 *)0x0;
    iStack_58 = 0;
    puVar6 = (undefined4 *)0x0;
    iVar10 = iStack_4c;
LAB_0c37d2f2:
    iStack_4c = iVar10;
    aod_alarm_cb(iStack_48);
    uStack_74 = (uint)*(byte *)(param_1 + 5);
    iStack_48 = 0;
    iStack_78 = (int)*(char *)((int)param_1 + 0x13);
    uStack_7c = (uint)*(byte *)((int)param_1 + 0x12);
    uStack_80 = (uint)*(byte *)((int)param_1 + 0x11);
    uStack_84 = (uint)*(byte *)(param_1 + 4);
    uStack_88 = param_1[3];
    uStack_8c = param_1[2];
    uStack_90 = param_1[1];
    uStack_98 = CONCAT44(*param_1,iStack_4c);
    uStack_70 = iVar4 + 0x18U;
    FUN_0c130d20(6,0x2cb74028,0x2cb73c60,param_1);
    uStack_98 = (ulonglong)(iVar4 + 0x18U);
    iVar4 = FUN_0c37d080(iVar3,param_1,iStack_4c * 0x4a8);
    iVar10 = iStack_54;
    param_1 = puVar6;
    if (iVar4 < 0) {
      FUN_0c0f9e48(iVar3);
      FUN_0c130d20(3,0x2cb74070,0x2cb73c60);
      uVar11 = 0xffffffff;
    }
    else {
      uStack_3e = 0;
      uStack_3d = 0;
      uStack_38 = 0;
      uStack_40 = 0x4955;
      uStack_2a = 0;
      uStack_36 = 0;
      uStack_34 = 0;
      uStack_32 = 0;
      uStack_30._0_2_ = 0;
      uStack_30._2_2_ = 0;
      uStack_2c = 0;
      uStack_3c._0_2_ = 0xffff;
      uStack_3c._2_2_ = 0xffff;
      FUN_0c36f560();
      uVar11 = FUN_0c36f580();
      uStack_34 = 0;
      uStack_32 = 0x4a8;
      uStack_30 = iVar10 + iVar5;
      uStack_38 = (undefined2)uVar11;
      uStack_36 = (undefined2)((uint)uVar11 >> 0x10);
      uStack_3d = 0x15;
      uStack_3e = FUN_0c5fa91c();
      uStack_98 = 0;
      iVar10 = FUN_0c37d080(iVar3,&uStack_40,0x18);
      if (iVar10 == 0) {
        FUN_0c130d20(6,0x2cb74090,0x2cb73c60,iStack_58);
        uVar11 = FUN_0c0f9e48(iVar3);
      }
      else {
        FUN_0c0f9e48(iVar3);
        FUN_0c130d20(3,0x2cb74080,0x2cb73c60);
        uVar11 = 0xffffffff;
      }
    }
  }
LAB_0c37d28e:
  if (param_1 != (undefined4 *)0x0) {
    FUN_0c688864(param_1,(int)puStack_50 - (int)param_1);
  }
  return uVar11;
}


