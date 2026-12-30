// FUN_0c4ee2c0 @ 0xc4ee2c0  (thumb)

void FUN_0c4ee2c0(uint param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  byte bVar8;
  undefined4 uVar9;
  uint uVar10;
  bool bVar11;
  longlong lVar12;
  uint uStack_1fc;
  undefined4 uStack_1f8;
  undefined *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 uStack_1e0;
  undefined2 auStack_1d8 [2];
  int iStack_1d4;
  byte bStack_1d0;
  undefined1 uStack_1cf;
  undefined1 auStack_1c8 [160];
  byte bStack_128;
  
  uStack_1fc = param_1;
  iVar5 = FUN_0c4eddd4();
  bVar8 = (byte)param_3;
  uVar3 = (undefined1)param_4;
  if ((iVar5 == 0) ||
     ((FUN_0c130d20(6,0x2cbbcba4,0x2cb7aa24,0x2cd2b30c,param_1), 0xf < param_1 &&
      (1 < param_1 - 0x18)))) {
    iVar5 = FUN_0c4ede04();
    if (iVar5 != 0) {
      func_0x0c4c8980(auStack_1d8,0,0x1b0);
      auStack_1d8[0] = (undefined2)uStack_1fc;
      iStack_1d4 = param_2;
      bStack_1d0 = bVar8;
      uStack_1cf = uVar3;
      if (param_5 != 0) goto LAB_0c4ee36a;
      goto LAB_0c4ee37a;
    }
  }
  else {
    func_0x0c4c8980(auStack_1d8,0,0x1b0);
    auStack_1d8[0] = (undefined2)uStack_1fc;
    if (param_5 == 0) {
      iStack_1d4 = param_2;
      bStack_1d0 = bVar8;
      uStack_1cf = uVar3;
      FUN_0c130d20(6,0x2cbbcba4,0x2cb7aa24,0x2cd2b30c,uStack_1fc);
LAB_0c4ee320:
      iVar5 = FUN_0c4ede44(auStack_1d8,1);
    }
    else {
LAB_0c4ee36a:
      iStack_1d4 = param_2;
      bStack_1d0 = bVar8;
      uStack_1cf = uVar3;
      func_0x0c4c8db0(auStack_1c8,param_5,0x1a0);
LAB_0c4ee37a:
      uVar10 = uStack_1fc;
      FUN_0c130d20(6,0x2cbbcba4,0x2cb7aa24,0x2cd2b30c,uStack_1fc);
      if ((uVar10 < 0x10) || (uStack_1fc - 0x18 < 2)) goto LAB_0c4ee320;
      iVar5 = FUN_0c4ede44(auStack_1d8,0);
    }
    if (iVar5 != 0) {
      return;
    }
  }
  func_0x0c4c8980(auStack_1d8,0,0xb8);
  puVar6 = (ushort *)screen_init(0x1b8);
  if (puVar6 == (ushort *)0x0) {
    FUN_0c130d20(3,0x2cbbcbb8,0x2cb7aa24,0x2cd2b328);
    return;
  }
  lVar12 = FUN_0c4ba58c(0xf);
  iVar5 = (int)((ulonglong)lVar12 >> 0x20);
  uVar10 = uStack_1fc;
  FUN_0c130d20(6,0x2cbbcbe8,0x2cb7aa24,0x2cd2b2f0,lVar12 != 0,uStack_1fc);
  if (lVar12 != 0) {
    switch(uStack_1fc) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x1b:
    case 0x2b:
      func_0x0c4c8d60(*(undefined4 *)(iVar5 + 8),0x2cbe871c,uStack_1fc - 1,
                      *(undefined1 *)(iVar5 + 0x1a));
      uVar10 = (uint)*(byte *)(iVar5 + 0x19);
      switch(uVar10) {
      case 1:
        cubicIn(0x2cbe872c);
        uVar10 = (uint)*(byte *)(iVar5 + 0x19);
        break;
      case 2:
        circlularInOut(0x2cbe8740,0x10);
        uRam2011ff14 = FUN_0c9af6bc();
        FUN_0c9af660(0xff);
        func_0x0c4c93a8();
        uVar9 = func_0x0c4c8a08();
        uStack_1fc = CONCAT13(uStack_1fc._3_1_,0xffffff);
        func_0x0c4c8cb8(uVar9,uStack_1fc,0);
        uVar10 = (uint)*(byte *)(iVar5 + 0x19);
        break;
      case 3:
        cubicIn(0x2cbe8750);
        FUN_0c45bb70(1,0);
        uVar10 = (uint)*(byte *)(iVar5 + 0x19);
        break;
      case 4:
        cubicIn(0x2cbe8764);
        uStack_1fc = 0x2cbe7398;
        uStack_1f8 = 0x2cbe7404;
        puStack_1f4 = (undefined *)0x0;
        FUN_0c5aa220(&uStack_1fc);
        uVar10 = (uint)*(byte *)(iVar5 + 0x19);
        break;
      case 5:
        cubicIn(0x2cbe8774);
        uVar9 = FUN_0c9e5078(0x2ccf2ecc,0,&UNK_0c66e4f1,iVar5);
        uVar10 = (uint)*(byte *)(iVar5 + 0x19);
        *(undefined4 *)(iVar5 + 0x84) = uVar9;
      }
      *(uint *)(iVar5 + 0x1c) = (uint)*(ushort *)(&iStack_1d4 + uVar10 * 3);
      FUN_0c5ae5f4();
      func_0x0c4c8be8(*(undefined4 *)(iVar5 + 0x78),*(int *)(iVar5 + 0x1c) * 1000);
      func_0x0c4c80f0(*(undefined4 *)(iVar5 + 0x78));
      func_0x0c4c82c0(*(undefined4 *)(iVar5 + 0x78));
      return;
    case 6:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
      return;
    }
  }
  iVar5 = 0;
  *puVar6 = (ushort)uStack_1fc;
  do {
    iVar2 = iVar5 * 8;
    iVar1 = iVar5 * 8;
    iVar5 = iVar5 + 1;
    if (*(ushort *)(iVar2 + 0x2cd2b374) == uStack_1fc) {
      uVar9 = *(undefined4 *)(iVar1 + 0x2cd2b378);
      goto LAB_0c4ee414;
    }
  } while (iVar5 != 0x12);
  uVar9 = 0x40;
LAB_0c4ee414:
  *(undefined4 *)(puVar6 + 2) = uVar9;
  *(int *)(puVar6 + 0xd8) = param_2;
  *(byte *)(puVar6 + 0xda) = (byte)puVar6[0xda] & 0xfc | bVar8 & 1 | (byte)((param_4 & 1) << 1);
  *(undefined4 *)(puVar6 + 6) = uRam20116dcc;
  *(undefined4 *)(puVar6 + 4) = uRam20116dc8;
  if (param_3 != 0) {
    if (param_2 == 0) {
      uVar9 = Static();
      *(undefined4 *)(puVar6 + 0xd8) = uVar9;
    }
    if (param_5 != 0) {
      func_0x0c4c8db0(puVar6 + 8,param_5,0x1a0);
    }
    FUN_0c130d20(6,0x2cbbcd08,0x2cb7aa24,0x2cd2b328,uStack_1fc,uVar10);
    FUN_0c4f3de0(0,*(undefined4 *)(puVar6 + 0xd8),puVar6);
    return;
  }
  if (param_5 == 0) {
    FUN_0c130d20(6,0x2cbbcd08,0x2cb7aa24,0x2cd2b328,uStack_1fc,uVar10);
  }
  else {
    func_0x0c4c8db0(puVar6 + 8,param_5,0x1a0);
    FUN_0c130d20(6,0x2cbbcd08,0x2cb7aa24,0x2cd2b328,uStack_1fc,uVar10);
  }
  uStack_1f0 = 0;
  uStack_1ec = 0;
  puStack_1f4 = &UNK_0ca461f1;
  FUN_0c9d989c(auStack_1d8,*puVar6 | 0xf0000);
  if (*puVar6 == 0x16) {
    uVar9 = 1;
  }
  else {
    uVar9 = 3;
  }
  FUN_0c9d987c(auStack_1d8,uVar9);
  CURLOPT_RANGE(*puVar6);
  FUN_0c9d8dec(auStack_1d8,1);
  FUN_0c9d8e34(auStack_1d8,1);
  FUN_0c9d986c(auStack_1d8,puVar6);
  FUN_0c9d9a7c(auStack_1d8,&puStack_1f4,0);
  FUN_0c9d8d44(auStack_1d8,&UNK_0c5b3de1);
  FUN_0c9d8d54(auStack_1d8,&UNK_0c5b3235);
  uVar10 = (uint)*puVar6;
  switch(uVar10) {
  case 0x16:
  case 0x2b:
  case 0x33:
  case 0x37:
  case 0x3f:
    uVar9 = 0xffffffff;
    goto code_r0x0c4ee764;
  default:
    uVar7 = uVar10 - 0x1b & 0xffff;
    if (uVar7 < 8) goto code_r0x0c4ee65e;
    goto LAB_0c4ee694;
  case 0x1b:
    bStack_128 = bStack_128 & 0xf7;
    iVar5 = FUN_0c3fb858();
    if (iVar5 == 0x10) {
      uVar9 = 5;
    }
    else {
      uVar9 = 3;
    }
    FUN_0c9d8dcc(auStack_1d8,uVar9);
    uVar10 = (uint)*puVar6;
    break;
  case 0x26:
    FUN_0c130d20(6,0x2cbbcc38,0x2cb7aa24,0x2cd2b2d8);
    FUN_0c9d98ac(auStack_1d8,6);
    bStack_128 = bStack_128 & 0xf7;
    FUN_0c9d8dcc(auStack_1d8,0xffffffff);
    uVar10 = (uint)*puVar6;
    break;
  case 0x2c:
  case 0x2d:
    if (uVar10 == 0x2d) {
      uVar9 = 3;
    }
    else {
      uVar9 = 0xffffffff;
    }
    FUN_0c130d20(6,0x2cbbcc58,0x2cb7aa24,0x2cd2b2d8,uVar9);
    bStack_128 = bStack_128 & 0xf7;
    FUN_0c9d8dcc(auStack_1d8,uVar9);
    FUN_0c9d8cfc(auStack_1d8,1);
    uVar10 = (uint)*puVar6;
    break;
  case 0x34:
    uVar9 = 3;
    goto code_r0x0c4ee764;
  case 0x38:
    if (-1 < (int)((uint)bRam20116dd8 << 0x1e)) {
      FUN_0c130d20(6,0x2cbbcc74,0x2cb7aa24,0x2cd2b2d8);
      goto LAB_0c4ee740;
    }
    uVar9 = 5;
code_r0x0c4ee764:
    bStack_128 = bStack_128 & 0xf7;
    FUN_0c9d8dcc(auStack_1d8,uVar9);
    uVar10 = (uint)*puVar6;
  }
  uVar7 = uVar10 - 0x1b & 0xffff;
  if (uVar7 < 8) {
code_r0x0c4ee65e:
    if ((int)((0x91U >> (uVar7 & 0xff)) << 0x1f) < 0) {
      FUN_0c9d98bc(auStack_1d8);
      uVar10 = (uint)*puVar6;
      goto code_r0x0c4ee670;
    }
  }
  else {
code_r0x0c4ee670:
    if (uVar10 == 0x16) {
      FUN_0c9d8cc4(auStack_1d8,&UNK_0c5ae0ed);
      bounceInOut(0x2cbbcca4,1);
      iRam20116de0 = iRam20116de0 + 1;
      if (iRam20116de0 == 3) {
        iRam20116de0 = 0;
        bounceInOut(0x2cbbcca4,0);
        FUN_0c9d9860(0xf0016);
        uVar9 = FUN_0c4ba58c(10);
        uVar3 = FUN_0c4ba58c(1);
        uVar4 = FUN_0c4ba58c(2);
        uStack_1e0 = FUN_0c4ba58c(3);
        uStack_1e8 = CONCAT31(uStack_1e8._1_3_,uVar4);
        iVar5 = FUN_0c4a5fac();
        bVar8 = *(byte *)(iVar5 + 0x14);
        bVar11 = (int)((uint)bVar8 << 0x1f) < 0;
        if (bVar11) {
          bVar8 = bVar8 & 0xf7;
        }
        if (bVar11) {
          *(byte *)(iVar5 + 0x14) = bVar8;
        }
        iVar5 = FUN_0c4ba2a4();
        if (iVar5 != 0) {
          FUN_0c4bb1a8(4,uVar9,uStack_1e8,uStack_1e4,uStack_1e0,uVar3);
        }
        Pub();
        goto LAB_0c4ee740;
      }
      uVar10 = (uint)*puVar6;
    }
LAB_0c4ee694:
    if (uVar10 == 0x3e) {
      FUN_0c9d8dcc(auStack_1d8,10);
      uVar10 = (uint)*puVar6;
    }
    if (uVar10 == 0x18) {
      if ((char)puVar6[8] == '\x01') {
        FUN_0c9d9860(0xf0018);
        goto LAB_0c4ee740;
      }
      FUN_0c4c97d4(0x4d);
      if (-1 < (int)((uint)bRam20116dd8 << 0x1f)) {
        FUN_0c130d20(6,0x2cbbccb8,0x2cb7aa24,0x2cd2b2d8);
        goto LAB_0c4ee740;
      }
      uVar10 = (uint)*puVar6;
    }
  }
  if (((uVar10 - 0x16 & 0xffff) < 0x1e) &&
     ((int)((0x20010803U >> (uVar10 - 0x16 & 0xff)) << 0x1f) < 0)) {
    FUN_0c9d8cfc(auStack_1d8,1);
  }
  iVar5 = FUN_0c9d8e7c(auStack_1d8);
  if (iVar5 != 0) {
    FUN_0c4eddec(1);
    iVar5 = FUN_0c9b2f3c();
    if (iVar5 != 2) {
      circlularInOut(0x2cb7aa24,0x10);
    }
    return;
  }
  FUN_0c130d20(4,0x2cbbcce4,0x2cb7aa24,0x2cd2b2d8,*puVar6);
LAB_0c4ee740:
  aod_alarm_cb(puVar6);
  return;
}


