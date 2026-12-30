// FUN_0c3f4794 @ 0xc3f4794  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c3f4794(undefined4 param_1,undefined1 *param_2,char *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined2 uStack_374;
  undefined1 auStack_372 [2];
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  uint uStack_360;
  undefined1 auStack_35c [16];
  undefined1 auStack_34c [16];
  undefined1 auStack_33c [16];
  undefined1 auStack_32c [32];
  undefined1 auStack_30c [32];
  undefined1 auStack_2ec [36];
  undefined1 auStack_2c8 [32];
  undefined1 auStack_2a8 [16];
  uint auStack_298 [16];
  uint uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined2 uStack_23c;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  ushort uStack_1f8;
  undefined1 auStack_1f6 [66];
  undefined1 auStack_1b4 [400];
  
  FUN_0c5ed170(3,0x2cb84e2c,0x2cd18b38,*param_2);
  switch(*param_2) {
  case 1:
    func_0x0c4c8980(&uStack_248,0,0x36);
    uStack_254 = *(undefined4 *)(param_2 + 0x10);
    uStack_250 = *(uint *)(param_2 + 0x14);
    uStack_258 = *(uint *)(param_2 + 8);
    uStack_24c = *(undefined4 *)(param_2 + 0x18);
    uVar10 = FUN_0c5ed104();
    uStack_248 = FUN_0c67e7f8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),1000000,0);
    uStack_240 = *(undefined4 *)(param_2 + 0x20);
    uStack_23c = *(undefined2 *)(param_2 + 0x44);
    FUN_0c5ed170(3,0x2cb84e4c,0x2cd18b38,uStack_258,uStack_254,uStack_250,uStack_24c,uStack_240,
                 uStack_248,uStack_23c);
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),7);
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),2);
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),3);
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),4);
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),5);
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),9);
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),10);
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),0xb);
    FUN_0c3f4348(param_3);
    FUN_0c3f37e4(*(undefined4 *)(param_3 + 0x1c),7,&uStack_258,0x46);
    FUN_0c3f37e4(*(undefined4 *)(param_3 + 0x1c),2,*(undefined4 *)(param_2 + 0x28),
                 *(undefined2 *)(param_2 + 0x26));
    FUN_0c3f37e4(*(undefined4 *)(param_3 + 0x1c),3,*(undefined4 *)(param_2 + 0x30),
                 *(undefined2 *)(param_2 + 0x2c));
    FUN_0c3f37e4(*(undefined4 *)(param_3 + 0x1c),4,*(undefined4 *)(param_2 + 0x38),
                 *(undefined2 *)(param_2 + 0x34));
    FUN_0c3f37e4(*(undefined4 *)(param_3 + 0x1c),5,*(undefined4 *)(param_2 + 0x40),
                 *(undefined2 *)(param_2 + 0x3c));
    FUN_0c3f37e4(*(undefined4 *)(param_3 + 0x1c),9,*(undefined4 *)(param_2 + 0x48),
                 *(undefined2 *)(param_2 + 0x46));
    FUN_0c3f37e4(*(undefined4 *)(param_3 + 0x1c),10,*(undefined4 *)(param_2 + 0x50),
                 *(undefined2 *)(param_2 + 0x4c));
    if (*param_3 != '\0') {
      FUN_0c5ed170(2,0x2cb84ebc,0x2cd18b2c);
      param_3[5] = '\0';
    }
    *param_3 = '\x01';
    param_3[2] = '\x01';
    break;
  case 2:
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),7);
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),2);
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),3);
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),4);
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),5);
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),9);
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),10);
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),0xb);
    FUN_0c3f4348(param_3);
    break;
  case 3:
    FUN_0c3f37e4(*(undefined4 *)(param_3 + 0x1c),0xb,*(undefined4 *)(param_2 + 0x10),
                 *(undefined2 *)(param_2 + 0xc));
    auStack_298[0] = *(uint *)(param_2 + 8);
    auStack_298[1] = 0;
    auStack_298[2] = 0;
    auStack_298[3] = 0;
    auStack_298[4] = 0;
    auStack_298[5] = 0;
    auStack_298[6] = 0;
    auStack_298[7] = 0;
    FUN_0c3f37e4(*(undefined4 *)(param_3 + 0x1c),8,auStack_298,0x20);
    FUN_0c5ed170(3,0x2cb84ed4,0x2cd18b38,auStack_298[0]);
    FUN_0c5ed170(3,0x2cb84c0c,0x2cd18b10);
    iVar2 = FUN_0c3f2c8c(*(undefined4 *)(param_3 + 0x20),2);
    if (iVar2 != 0) {
      SCROLL_WITH_ARROW(*(undefined4 *)(param_3 + 0x20));
    }
    FUN_0c5eca18(*(undefined4 *)(param_3 + 0xc));
    uVar6 = 0;
    param_3[5] = '\x01';
    param_3[6] = '\0';
    uStack_258 = uStack_258 & 0xffffff00;
    if (*(int *)(param_3 + 0x14) == 0) {
      return 0;
    }
    uVar5 = 0x2cb84ef4;
    goto LAB_0c3f49fc;
  case 4:
    LAYOUT_1(*(undefined4 *)(param_3 + 0x1c),0xb);
    FUN_0c5ed170(3,0x2cb84c0c,0x2cd18ae4);
    iVar2 = FUN_0c3f2c8c(*(undefined4 *)(param_3 + 0x20),2);
    if (iVar2 != 0) {
      SCROLL_WITH_ARROW(*(undefined4 *)(param_3 + 0x20));
    }
    FUN_0c5eca18(*(undefined4 *)(param_3 + 0xc));
    param_3[6] = '\0';
    if (param_3[5] == '\0') {
      FUN_0c5ed170(1,0x2cb84d08,0x2cd18ae4);
      return 0;
    }
    uVar6 = 1;
    param_3[5] = '\0';
    uStack_258 = CONCAT31(uStack_258._1_3_,1);
    if (*(int *)(param_3 + 0x14) == 0) {
      return 0;
    }
    uVar5 = 0x2cb84d24;
LAB_0c3f49fc:
    FUN_0c5ed170(3,_FUN_0c3f4ac0,0x2cd18af4,uVar6,uVar5);
    (**(code **)(param_3 + 0x14))(param_3,&uStack_258);
    break;
  case 5:
    uVar1 = *(undefined2 *)(param_2 + 8);
    FUN_0c5ed170(3,0x2cb84f08,0x2cd18ad4,uVar1);
    FUN_0c3f2d94(*(undefined4 *)(param_3 + 0x20),3,uVar1);
    break;
  case 6:
    uStack_254 = *(undefined4 *)(param_2 + 8);
    uStack_250 = CONCAT31(uStack_250._1_3_,param_2[0xc]);
    uStack_258 = CONCAT31(uStack_258._1_3_,4);
    iVar2 = (**(code **)(param_3 + 0x14))(param_3,&uStack_258);
    if (iVar2 == 0) {
      *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_2 + 8);
      return 0;
    }
    return iVar2;
  case 7:
    uStack_258 = CONCAT31(uStack_258._1_3_,5);
    (**(code **)(param_3 + 0x14))(param_3,&uStack_258);
    break;
  case 8:
    FUN_0c5ed170(3,0x2cb84c0c,0x2cd18ac4);
    iVar2 = FUN_0c3f2c8c(*(undefined4 *)(param_3 + 0x20),3);
    if (iVar2 != 0) {
      SCROLL_WITH_ARROW(*(undefined4 *)(param_3 + 0x20));
    }
    break;
  case 9:
    func_0x0c4c8980(&uStack_258,0,0x230);
    auStack_298[0] = auStack_298[0] & 0xffff0000;
    FLOATING(*(undefined4 *)(param_3 + 0x18),0,&uStack_258);
    iVar9 = (int)&uStack_248 + 1;
    *(undefined2 *)(param_2 + 0x58) = uStack_250._2_2_;
    *(undefined4 *)(param_2 + 0x60) = uStack_200;
    *(undefined4 *)(param_2 + 100) = uStack_1fc;
    iVar2 = func_0x0c4c85b0(iVar9);
    iVar3 = func_0x0c4c85b0(auStack_1b4);
    puVar4 = (undefined8 *)report_screen_on_count_power_event(iVar3 + uStack_1f8 + 8 + iVar2);
    if (puVar4 == (undefined8 *)0x0) {
      FUN_0c5ed170(1,0x2cb84f24,0x2cd18b38);
      return -1;
    }
    uVar10 = FUN_0c3f3524(uStack_200,uStack_1fc);
    *puVar4 = uVar10;
    iVar2 = func_0x0c4c85b0(iVar9);
    func_0x0c4c8db0(puVar4 + 1,iVar9,iVar2);
    iVar3 = func_0x0c4c85b0(auStack_1b4);
    uVar8 = iVar2 + 8U & 0xffff;
    func_0x0c4c8db0((int)puVar4 + uVar8,auStack_1b4,iVar3);
    uVar7 = uVar8 + iVar3 & 0xffff;
    uVar8 = (uint)uStack_1f8;
    func_0x0c4c8db0((int)puVar4 + uVar7,auStack_1f6);
    iVar2 = FUN_0c5ecfd8(puVar4,uVar8 + uVar7 & 0xffff,param_2 + 0x68);
    if (iVar2 != 0) {
      FUN_0c5ed170(1,0x2cb84f48,0x2cd18b38);
      aod_alarm_cb(puVar4);
      return -1;
    }
    aod_alarm_cb(puVar4);
    uVar1 = func_0x0c4c85b0(iVar9);
    *(int *)(param_2 + 0x8c) = iVar9;
    *(undefined2 *)(param_2 + 0x88) = uVar1;
    uVar1 = func_0x0c4c85b0(auStack_1b4);
    *(undefined1 **)(param_2 + 0x94) = auStack_1b4;
    *(undefined2 *)(param_2 + 0x90) = uVar1;
    *(undefined1 **)(param_2 + 0x9c) = auStack_1f6;
    *(ushort *)(param_2 + 0x98) = uStack_1f8;
    param_2[0xa0] = *param_3;
    param_2[0xa1] = param_3[5];
    iVar2 = FUN_0c3f38a0(*(undefined4 *)(param_3 + 0x1c),9,auStack_298);
    if (iVar2 == 0) {
      FUN_0c5ed170(2,0x2cb84f64,0x2cd18b38);
      auStack_298[0] = auStack_298[0] & 0xffff0000;
      uVar1 = 0;
    }
    else {
      uVar1 = (undefined2)auStack_298[0];
    }
    *(undefined2 *)(param_2 + 0xa2) = uVar1;
    *(int *)(param_2 + 0xa4) = iVar2;
    iVar2 = FUN_0c3f38a0(*(undefined4 *)(param_3 + 0x1c),10,auStack_298);
    if (iVar2 == 0) {
      FUN_0c5ed170(2,0x2cb84f84,0x2cd18b38);
      auStack_298[0]._0_2_ = 0;
    }
    else {
    }
    *(undefined2 *)(param_2 + 0xa8) = (undefined2)auStack_298[0];
    *(int *)(param_2 + 0xac) = iVar2;
    return 0;
  case 10:
    func_0x0c4c8980(&uStack_258,0,0x230);
    FLOATING(*(undefined4 *)(param_3 + 0x18),1,&uStack_258);
    uVar8 = (uint)uStack_248._6_1_;
    if (uVar8 != 0) {
      uVar8 = 1;
    }
    *(undefined2 *)(param_2 + 0x58) = (undefined2)uStack_248;
    FLOATING(*(undefined4 *)(param_3 + 0x18),2,&uStack_258);
    uStack_250 = uStack_250 & 0xff;
    *(undefined2 *)(param_2 + 0x5c) = 0;
    if (uStack_250 != 0) {
      uStack_250 = 1;
    }
    param_2[0x5a] = (char)(uVar8 << 2) + (char)(uStack_250 << 1);
    FLOATING(*(undefined4 *)(param_3 + 0x18),0,&uStack_258);
    uVar1 = func_0x0c4c85b0(auStack_1b4);
    *(undefined1 **)(param_2 + 0x60) = auStack_1b4;
    *(undefined2 *)(param_2 + 0x5e) = uVar1;
    break;
  default:
    FUN_0c5ed170(1,0x2cb8502c,0x2cd18b38);
    return -1;
  case 0xc:
    uVar8 = (uint)(byte)param_2[8];
    FUN_0c3f6244(param_1,uVar8);
    if (5 < uVar8 - 1) {
      uVar8 = 0;
    }
    uStack_374 = 0;
    iVar2 = FUN_0c3f38a0(*(undefined4 *)(param_3 + 0x1c),uVar8,&uStack_374);
    if (iVar2 == 0) {
      FUN_0c5ed170(1,0x2cb84fa4,0x2cd18b38,uVar8);
      return -1;
    }
    func_0x0c4c8980(&uStack_258,0,0x230);
    FLOATING(*(undefined4 *)(param_3 + 0x18),0,&uStack_258);
    FUN_0c5ecbd0(&uStack_370,8);
    *(undefined4 *)(param_2 + 0x58) = uStack_370;
    *(undefined4 *)(param_2 + 0x5c) = uStack_36c;
    FUN_0c5ecbd0(auStack_35c,0x10);
    FUN_0c3f37e4(*(undefined4 *)(param_3 + 0x1c),6,auStack_35c,0x10);
    uStack_364 = *(undefined4 *)(param_2 + 0xd);
    uStack_368 = *(undefined4 *)(param_2 + 9);
    uStack_360 = uStack_250 & 0xff;
    uStack_374 = 0x10;
    iVar3 = FUN_0c5ecc70(iVar2,&uStack_368,0xc,0,0,auStack_35c,0x10,auStack_34c,auStack_33c,0x10);
    if (iVar3 == 0) {
      *(undefined1 **)(param_2 + 100) = auStack_34c;
      *(undefined2 *)(param_2 + 0x60) = 0x20;
      if (uVar8 != 4) {
        *(undefined2 *)(param_2 + 0x68) = 0;
        *(undefined2 *)(param_2 + 0x70) = 0;
        return 0;
      }
      FUN_0c5ecdd4(auStack_32c,auStack_298);
      iVar3 = FUN_0c3f38a0(*(undefined4 *)(param_3 + 0x1c),5,auStack_372);
      if (iVar3 == 0) {
        FUN_0c5ed170(1,0x2cb84fec,0x2cd18b38);
        return -1;
      }
      iVar3 = FUN_0c5ece70(auStack_32c,iVar3,auStack_30c);
      if (iVar3 != 0) {
        FUN_0c5ed170(1,0x2cb8500c,0x2cd18b38);
        return -1;
      }
      uStack_374 = 0x20;
      iVar2 = FUN_0c5ecc70(auStack_30c,&uStack_368,0xc,0,0,iVar2,0x20,auStack_2c8,auStack_2a8,0x10);
      if (iVar2 == 0) {
        *(undefined2 *)(param_2 + 0x68) = 0x30;
        *(undefined1 **)(param_2 + 0x6c) = auStack_2c8;
        FUN_0c5ed0e8(auStack_298,auStack_2ec);
        *(undefined1 **)(param_2 + 0x74) = auStack_2ec;
        *(undefined2 *)(param_2 + 0x70) = 0x21;
        return 0;
      }
    }
    FUN_0c5ed170(1,0x2cb84fc8,0x2cd18b38);
    return -1;
  case 0xd:
    iVar2 = OUT_TOP_LEFT(param_1);
    auStack_298[0] = auStack_298[0] & 0xffff0000;
    if (5 < (iVar2 - 1U & 0xff)) {
      iVar2 = 0;
    }
    iVar3 = FUN_0c3f38a0(*(undefined4 *)(param_3 + 0x1c),iVar2,auStack_298);
    if (iVar3 == 0) {
      FUN_0c5ed170(1,0x2cb84fa4,0x2cd18b38,iVar2);
      return -1;
    }
    FUN_0c5ecda0(iVar3,auStack_298[0] & 0xffff,param_2 + 8,8,&uStack_258);
    iVar2 = FUN_0c130b48(&uStack_258,param_2 + 0x10,0x20);
    return iVar2;
  }
  return 0;
}


