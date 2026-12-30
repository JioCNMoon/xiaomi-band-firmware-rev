// FUN_0c4ee652 @ 0xc4ee652  (thumb)

void FUN_0c4ee652(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 in_r3;
  int unaff_r5;
  ushort *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  bool bVar7;
  undefined8 uVar8;
  
  *(undefined4 *)(unaff_r6 + 2) = in_r3;
  *(int *)(unaff_r6 + 0xd8) = unaff_r9;
  *(byte *)(unaff_r6 + 0xda) =
       (byte)unaff_r6[0xda] & 0xfc | (byte)unaff_r8 & 1 | (byte)((unaff_r10 & 1) << 1);
  *(undefined4 *)(unaff_r6 + 6) = uRam20116dcc;
  *(undefined4 *)(unaff_r6 + 4) = uRam20116dc8;
  if (unaff_r8 != 0) {
    if (unaff_r9 == 0) {
      uVar3 = Static();
      *(undefined4 *)(unaff_r6 + 0xd8) = uVar3;
    }
    if (*(int *)(unaff_r7 + 0x200) != 0) {
      func_0x0c4c8db0(unaff_r6 + 8,*(int *)(unaff_r7 + 0x200),0x1a0);
    }
    FUN_0c130d20(6,0x2cbbcd08,0x2cb7aa24,0x2cd2b328);
    FUN_0c4f3de0(0,*(undefined4 *)(unaff_r6 + 0xd8));
    return;
  }
  if (*(int *)(unaff_r7 + 0x200) == 0) {
    FUN_0c130d20(6,0x2cbbcd08,0x2cb7aa24,0x2cd2b328);
  }
  else {
    func_0x0c4c8db0(unaff_r6 + 8,*(int *)(unaff_r7 + 0x200),0x1a0);
    FUN_0c130d20(6,0x2cbbcd08,0x2cb7aa24,0x2cd2b328);
  }
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  *(undefined **)(unaff_r7 + 0xc) = &UNK_0ca461f1;
  FUN_0c9d989c();
  FUN_0c9d987c();
  CURLOPT_RANGE(*unaff_r6);
  FUN_0c9d8dec();
  FUN_0c9d8e34();
  FUN_0c9d986c();
  FUN_0c9d9a7c();
  FUN_0c9d8d44();
  FUN_0c9d8d54();
  uVar6 = (uint)*unaff_r6;
  switch(uVar6) {
  case 0x16:
  case 0x2b:
  case 0x33:
  case 0x37:
  case 0x3f:
    bVar5 = *(byte *)(unaff_r5 + 0xb0);
    goto code_r0x0c4ee764;
  default:
    uVar4 = uVar6 - 0x1b & 0xffff;
    if (uVar4 < 8) goto code_r0x0c4ee65e;
    goto LAB_0c4ee694;
  case 0x1b:
    *(byte *)(unaff_r5 + 0xb0) = *(byte *)(unaff_r5 + 0xb0) & 0xf7;
    FUN_0c3fb858();
    FUN_0c9d8dcc();
    uVar6 = (uint)*unaff_r6;
    break;
  case 0x26:
    FUN_0c130d20(6,0x2cbbcc38,0x2cb7aa24,0x2cd2b2d8);
    FUN_0c9d98ac();
    *(byte *)(unaff_r5 + 0xb0) = *(byte *)(unaff_r5 + 0xb0) & 0xf7;
    FUN_0c9d8dcc();
    uVar6 = (uint)*unaff_r6;
    break;
  case 0x2c:
  case 0x2d:
    FUN_0c130d20(6,0x2cbbcc58,0x2cb7aa24,0x2cd2b2d8);
    *(byte *)(unaff_r5 + 0xb0) = *(byte *)(unaff_r5 + 0xb0) & 0xf7;
    FUN_0c9d8dcc();
    FUN_0c9d8cfc();
    uVar6 = (uint)*unaff_r6;
    break;
  case 0x34:
    bVar5 = *(byte *)(unaff_r5 + 0xb0);
    goto code_r0x0c4ee764;
  case 0x38:
    if (-1 < (int)((uint)bRam20116dd8 << 0x1e)) {
      FUN_0c130d20(6,0x2cbbcc74,0x2cb7aa24,0x2cd2b2d8);
      goto LAB_0c4ee740;
    }
    bVar5 = *(byte *)(unaff_r5 + 0xb0);
code_r0x0c4ee764:
    *(byte *)(unaff_r5 + 0xb0) = bVar5 & 0xf7;
    FUN_0c9d8dcc();
    uVar6 = (uint)*unaff_r6;
  }
  uVar4 = uVar6 - 0x1b & 0xffff;
  if (uVar4 < 8) {
code_r0x0c4ee65e:
    if ((int)((0x91U >> (uVar4 & 0xff)) << 0x1f) < 0) {
      FUN_0c9d98bc();
      uVar6 = (uint)*unaff_r6;
      goto code_r0x0c4ee670;
    }
  }
  else {
code_r0x0c4ee670:
    if (uVar6 == 0x16) {
      FUN_0c9d8cc4();
      bounceInOut(0x2cbbcca4,1);
      iRam20116de0 = iRam20116de0 + 1;
      if (iRam20116de0 == 3) {
        iRam20116de0 = 0;
        bounceInOut(0x2cbbcca4,0);
        FUN_0c9d9860(0xf0016);
        uVar3 = FUN_0c4ba58c(10);
        FUN_0c4ba58c(1);
        uVar1 = FUN_0c4ba58c(2);
        uVar8 = FUN_0c4ba58c(3);
        *(undefined1 *)(unaff_r7 + 0x18) = uVar1;
        *(undefined8 *)(unaff_r7 + 0x20) = uVar8;
        iVar2 = FUN_0c4a5fac();
        bVar5 = *(byte *)(iVar2 + 0x14);
        bVar7 = (int)((uint)bVar5 << 0x1f) < 0;
        if (bVar7) {
          bVar5 = bVar5 & 0xf7;
        }
        if (bVar7) {
          *(byte *)(iVar2 + 0x14) = bVar5;
        }
        iVar2 = FUN_0c4ba2a4();
        if (iVar2 != 0) {
          FUN_0c4bb1a8(4,uVar3,*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c));
        }
        Pub();
        goto LAB_0c4ee740;
      }
      uVar6 = (uint)*unaff_r6;
    }
LAB_0c4ee694:
    if (uVar6 == 0x3e) {
      FUN_0c9d8dcc();
      uVar6 = (uint)*unaff_r6;
    }
    if (uVar6 == 0x18) {
      if ((char)unaff_r6[8] == '\x01') {
        FUN_0c9d9860(0xf0018);
        goto LAB_0c4ee740;
      }
      FUN_0c4c97d4(0x4d);
      if (-1 < (int)((uint)bRam20116dd8 << 0x1f)) {
        FUN_0c130d20(6,0x2cbbccb8,0x2cb7aa24,0x2cd2b2d8);
        goto LAB_0c4ee740;
      }
      uVar6 = (uint)*unaff_r6;
    }
  }
  if (((uVar6 - 0x16 & 0xffff) < 0x1e) &&
     ((int)((0x20010803U >> (uVar6 - 0x16 & 0xff)) << 0x1f) < 0)) {
    FUN_0c9d8cfc();
  }
  iVar2 = FUN_0c9d8e7c();
  if (iVar2 != 0) {
    FUN_0c4eddec(1);
    iVar2 = FUN_0c9b2f3c();
    if (iVar2 != 2) {
      circlularInOut(0x2cb7aa24,0x10);
    }
    return;
  }
  FUN_0c130d20(4,0x2cbbcce4,0x2cb7aa24,0x2cd2b2d8);
LAB_0c4ee740:
  aod_alarm_cb();
  return;
}


