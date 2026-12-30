// FUN_0c4e3cf0 @ 0xc4e3cf0  (thumb)

undefined4 FUN_0c4e3cf0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  undefined8 uVar12;
  float fVar13;
  undefined4 uStack_1d4;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined2 auStack_1b8 [50];
  undefined1 auStack_154 [100];
  undefined2 uStack_f0;
  undefined1 uStack_ee;
  undefined2 uStack_8c;
  undefined1 uStack_8a;
  
  if ((param_3 == 0) && (param_2 == 0)) {
    uVar1 = FUN_0c4cb0c4();
    uVar2 = FUN_0c125c38(0x2cbbb1c4);
    uVar7 = *(uint *)(iRam20114ca8 + 8);
    if ((uVar7 < 0x11) && ((int)((0x16800U >> (uVar7 & 0xff)) << 0x1f) < 0)) {
      uVar2 = FUN_0c125c38(0x2cbbc1e4,uVar7,uVar2);
    }
    uVar1 = FUN_0c4cb064(param_1,uVar1,uVar2);
    func_0x0c4c80e8(uVar1,0x38);
    uVar1 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c7eb8();
    func_0x0c4c80a0(param_1,0x47,0);
    func_0x0c4c8628(uVar1,0x150,0x38);
    uVar2 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8420(uVar2,0x48);
    func_0x0c4c8830(uVar2,2,0);
    iVar11 = FUN_0c3fb834();
    if (iVar11 == 0) {
      func_0x0c4c9188(uVar2,1,0x55,8);
    }
    else {
      func_0x0c4c9188(uVar2,3,0xffffffab,8);
    }
    FUN_0c3ff898(uVar2,0x2010cee0,0xff,0);
    uStack_1c4 = CONCAT13(uStack_1c4._3_1_,0x990000);
    uStack_1c4 = CONCAT22(uStack_1c4._2_2_,0x9999);
    func_0x0c4c8a70(uVar2,uStack_1c4,0);
    uVar3 = FUN_0c125c38(0x2cbbb1d8);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c8bf8(uVar2,3);
    uVar3 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8420(uVar3,0x48);
    func_0x0c4c8830(uVar3,2,0);
    iVar11 = FUN_0c3fb834();
    if (iVar11 == 0) {
      func_0x0c4c9188(uVar3,1,0xb0,8);
    }
    else {
      func_0x0c4c9188(uVar3,3,0xffffff4a,8);
    }
    FUN_0c3ff898(uVar3,0x2010cee0,0xff,0);
    uStack_1c0 = CONCAT13(uStack_1c0._3_1_,0x990000);
    uStack_1c0 = CONCAT22(uStack_1c0._2_2_,0x9999);
    func_0x0c4c8a70(uVar3,uStack_1c0,0);
    uVar4 = FUN_0c125c38(0x2cbb3f74);
    func_0x0c4c9490(uVar3,uVar4);
    func_0x0c4c8bf8(uVar3,3);
    uVar4 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8420(uVar4,0x48);
    func_0x0c4c8830(uVar4,2,0);
    iVar11 = FUN_0c3fb834();
    if (iVar11 == 0) {
      func_0x0c4c9188(uVar4,1,0x100,8);
    }
    else {
      func_0x0c4c9188(uVar4,3,0xffffff00,8);
    }
    FUN_0c3ff898(uVar4,0x2010cee0,0xff,0);
    uStack_1bc = CONCAT13(uStack_1bc._3_1_,0x990000);
    uStack_1bc = CONCAT22(uStack_1bc._2_2_,0x9999);
    func_0x0c4c8a70(uVar4,uStack_1bc,0);
    uVar5 = FUN_0c125c38(0x2cbbb1ec);
    func_0x0c4c9490(uVar4,uVar5);
    func_0x0c4c8bf8(uVar4,3);
    uVar7 = *(uint *)(iRam20114ca8 + 8);
    if (uVar7 < 0x11) {
      if (uVar7 == 0) goto LAB_0c4e4662;
      switch(uVar7) {
      case 1:
      case 3:
      case 5:
LAB_0c4e46a2:
        uVar5 = FUN_0c125c38(0x2cbbb1ec);
        func_0x0c4c9490(uVar3,uVar5);
        uVar5 = 0x2cbb4158;
        goto LAB_0c4e4672;
      case 2:
        uVar5 = FUN_0c125c38(0x2cbbb1ec);
        func_0x0c4c9490(uVar3,uVar5);
        uVar5 = FUN_0c125c54(0x2cbb3b28,0x2cbb3b14,1);
        func_0x0c4c9490(uVar4,uVar5);
        break;
      case 4:
      case 6:
      case 10:
      case 0xf:
LAB_0c4e45c8:
        uVar5 = FUN_0c125c38(0x2cbbb1ec);
        func_0x0c4c9490(uVar3,uVar5);
        uVar5 = FUN_0c125c38(0x2cbb3f74);
        func_0x0c4c9490(uVar4,uVar5);
        iVar11 = FUN_0c3fb858();
        if (((iVar11 != 0) && (iVar11 = FUN_0c3fb858(), iVar11 != 0x25)) &&
           (iVar11 = FUN_0c3fb858(), iVar11 != 0x1e)) break;
        func_0x0c4c9188(uVar3,1,0xb1,8);
        goto LAB_0c4e4694;
      default:
        goto LAB_0c4e4662;
      case 0xb:
        uVar5 = FUN_0c125c38(0x2cbb3b28);
        func_0x0c4c9490(uVar3,uVar5);
LAB_0c4e4720:
        uVar5 = FUN_0c125c38(0x2cbbb200);
        func_0x0c4c9490(uVar4,uVar5);
        break;
      case 0xd:
        uVar5 = FUN_0c125c38(0x2cbbb210);
        func_0x0c4c9490(uVar3,uVar5);
        uVar5 = FUN_0c125c38(0x2cbbb224);
        func_0x0c4c9490(uVar4,uVar5);
        break;
      case 0xe:
        uVar5 = FUN_0c125c38(0x2cbbb23c);
        func_0x0c4c9490(uVar3,uVar5);
        uVar5 = FUN_0c125c38(0x2cbb3aa4);
        func_0x0c4c9490(uVar4,uVar5);
      }
    }
    else {
      if (uVar7 < 0x2c6) {
        if (0x2c3 < uVar7) {
          uVar5 = FUN_0c125c38(0x2cbbb250);
          func_0x0c4c9490(uVar2,uVar5);
          uVar5 = FUN_0c125c38(0x2cbbb1ec);
          func_0x0c4c9490(uVar3,uVar5);
          uVar5 = FUN_0c125c38(0x2cbb3f2c);
          func_0x0c4c9490(uVar4,uVar5);
          goto LAB_0c4e4602;
        }
        if (uVar7 == 0xd0) goto LAB_0c4e46a2;
      }
      else {
        if (uVar7 == 0x2c6) goto LAB_0c4e45c8;
        if (uVar7 - 1000 < 2) goto LAB_0c4e4720;
      }
LAB_0c4e4662:
      uVar5 = FUN_0c125c38(0x2cbbb268);
      func_0x0c4c9490(uVar3,uVar5);
      uVar5 = 0x2cbbb200;
LAB_0c4e4672:
      uVar5 = FUN_0c125c38(uVar5);
      func_0x0c4c9490(uVar4,uVar5);
      iVar11 = FUN_0c3fb858();
      if (((iVar11 == 0) || (iVar11 = FUN_0c3fb858(), iVar11 == 0x25)) ||
         (iVar11 = FUN_0c3fb858(), iVar11 == 0x1e)) {
LAB_0c4e4694:
        func_0x0c4c9188(uVar4,1,0xfb,8);
      }
    }
LAB_0c4e4602:
    iVar11 = FUN_0c3fb858();
    if (((iVar11 != 0) && (iVar11 = FUN_0c3fb858(), iVar11 != 0x25)) &&
       (iVar11 = FUN_0c3fb858(), iVar11 != 0x1e)) {
      iVar11 = FUN_0c3fb834();
      if (iVar11 == 0) {
        func_0x0c4c9188(uVar2,1,0x4b,8);
        func_0x0c4c9188(uVar3,1,0xa6,8);
        func_0x0c4c8ef0(uVar4,uVar3,0x14,0x10,0);
      }
      else {
        func_0x0c4c9188(uVar2,3,0xffffffb5,8);
        func_0x0c4c9188(uVar3,3,0xffffff5a,8);
        func_0x0c4c9188(uVar4,3,0xffffff00,8);
      }
    }
    func_0x0c4c84c8(uVar1,0);
    uVar1 = func_0x0c4c81e0(uVar1,0);
    func_0x0c4c7eb8();
    func_0x0c4c8628(uVar1,0x13c,2);
    uStack_1d4 = CONCAT13(uStack_1d4._3_1_,0x260000);
    uStack_1d4 = CONCAT22(uStack_1d4._2_2_,0x2626);
    func_0x0c4c8cb8(uVar1,uStack_1d4,0);
    func_0x0c4c83f8(uVar1,0xff,0);
    func_0x0c4c9188(uVar1,5,0,0xfffffffd);
  }
  func_0x0c4c8980(auStack_1b8,0,100);
  func_0x0c4c8980(&uStack_8c,0,100);
  func_0x0c4c8980(auStack_154,0,100);
  func_0x0c4c8980(&uStack_f0,0,100);
  if (*(int *)(param_3 * 4 + 0x20114f14) == 0) {
    auStack_1b8[0] = 0x52;
    bRam20114c50 = bRam20114c50 + 1;
  }
  else {
    FUN_0c12a8bc(auStack_1b8,100,0x2cbbd668,(param_3 + 1) - (uint)bRam20114c50);
  }
  if (bRam20114c50 == 0) {
    bVar10 = 99 < param_3;
  }
  else if (param_3 < 200) {
    bVar10 = false;
  }
  else {
    bVar10 = true;
  }
  if (bVar10) {
    return 0;
  }
  if (param_3 < (int)(uint)bRam20114f10) {
    uVar1 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c91b0(uVar1,0x10);
    func_0x0c4c89c0(uVar1,0,0);
    func_0x0c4c7c60(uVar1,0,0);
    func_0x0c4c80a0(uVar1,0,0);
    func_0x0c4c93c0(uVar1,0,0);
    func_0x0c4c8628(uVar1,0x150,0x200007d1);
    uStack_1d0 = uStack_1d0 & 0xff000000;
    func_0x0c4c8cb8(uVar1,uStack_1d0,0);
    func_0x0c4c8fb8(uVar1,0,0);
    func_0x0c4c9188(uVar1,2,0,0x81);
  }
  else {
    uVar1 = 0;
  }
  iVar11 = param_3 + 100;
  uVar7 = *(uint *)(iVar11 * 4 + 0x20114f14);
  uVar8 = (uVar7 % 0xe10) / 0x3c;
  uVar12 = CONCAT44(uVar7 % 0x3c,uVar8);
  FUN_0c12a8bc(auStack_154,100,0x2cbb02fc,(uint)((int)((ulonglong)uVar7 * 0x91a2b3c5 >> 0x20) << 5) >> 0x10,
     uVar8,uVar7 % 0x3c);
  uVar7 = *(uint *)(iRam20114ca8 + 8);
  if (0xf < uVar7) {
    if (uVar7 == 0x2c6) {
      iVar11 = param_3 + 600;
LAB_0c4e3ec4:
      uVar2 = FUN_0c67ddfc(*(float *)(iVar11 * 4 + 0x20114f14) * 10.0);
      uVar12 = FUN_0c685308(uVar2);
      uVar12 = _fusion_center_update_image
                         ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40240000);
      FUN_0c12a8bc(&uStack_f0,100,0x2cc20494);
      uVar7 = *(uint *)(param_3 * 4 + 0x20115234);
      goto joined_r0x0c4e43d4;
    }
    if (uVar7 < 0x2c7) {
      if (uVar7 == 0xd0) goto LAB_0c4e4088;
      if (uVar7 - 0x2c4 < 2) {
        iVar11 = param_3 + 500;
        goto LAB_0c4e3ec4;
      }
    }
    else if (uVar7 - 1000 < 2) {
      uVar2 = FUN_0c67ddfc(*(float *)((param_3 + 500) * 4 + 0x20114f14) * 10.0);
      uVar12 = FUN_0c685308(uVar2);
      uVar12 = _fusion_center_update_image
                         ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40240000);
      FUN_0c12a8bc(&uStack_f0,100,0x2cc20494);
      FUN_0c12a8bc(&uStack_8c,100,0x2cb75ab0,*(undefined4 *)(param_3 * 4 + 0x20115234),uVar12);
      goto LAB_0c4e44de;
    }
LAB_0c4e4424:
    iVar11 = *(int *)(param_3 * 4 + 0x20115554);
    if (iVar11 == 0) {
      uStack_f0 = (undefined2)uRam2cb2de68;
      uStack_ee = (undefined1)((uint)uRam2cb2de68 >> 0x10);
    }
    else {
      FUN_0c12a8bc(&uStack_f0,100,0x2cb75ab0,iVar11,uVar12);
    }
    uVar7 = *(uint *)(param_3 * 4 + 0x201153c4);
    goto LAB_0c4e42bc;
  }
  if (uVar7 == 0) goto LAB_0c4e4424;
  switch(uVar7) {
  case 1:
  case 3:
  case 5:
LAB_0c4e4088:
    uVar7 = *(uint *)(param_3 * 4 + 0x20115234);
    if (uVar7 < 0xe10) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar7 % 0x3c);
      FUN_0c12a8bc(&uStack_f0,100,0x2cbbb294,uVar7 / 0x3c,uVar7 % 0x3c);
    }
    else {
      uVar8 = (uVar7 % 0xe10) / 0x3c;
      uVar9 = (uVar7 % 0xe10) % 0x3c;
      uVar12 = CONCAT44(uVar9,uVar8);
      FUN_0c12a8bc(&uStack_f0,100,0x2cbbb27c,uVar7 / 0xe10,uVar8,uVar9);
    }
    goto LAB_0c4e431a;
  case 2:
    FUN_0c12a8bc(&uStack_f0,100,0x2cb75ab0,*(undefined4 *)(param_3 * 4 + 0x20115554),uVar12);
    uVar7 = *(uint *)(param_3 * 4 + 0x201153c4);
    break;
  case 4:
  case 0xf:
    uVar12 = FUN_0c67ddfc(*(undefined4 *)((param_3 + 500) * 4 + 0x20114f14));
    uVar12 = fusion_center_subscribe_all
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x9999999a,0x3fa99999);
    uVar2 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40240000);
    uVar12 = FUN_0c685308(uVar2);
    uVar12 = _fusion_center_update_image((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40240000);
    uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar11 = FUN_0c67e3e0((int)uVar12,uVar2,(int)uVar12,uVar2);
    if (iVar11 == 0) {
      FUN_0c12a8bc(&uStack_f0,100,0x2cc20494);
    }
    else {
      uVar12 = 0;
      FUN_0c12a8bc(&uStack_f0,100,0x2cc20494);
    }
LAB_0c4e431a:
    uVar7 = *(uint *)(param_3 * 4 + 0x201153c4);
    break;
  case 6:
  case 10:
    uVar2 = *(undefined4 *)(iVar11 * 4 + 0x20114f14);
    iVar11 = (param_3 + 200) * 4;
    uVar3 = *(undefined4 *)(iVar11 + 0x20114f14);
    iVar6 = (param_3 + 500) * 4;
    uVar12 = FUN_0c67ddfc(*(undefined4 *)(iVar6 + 0x20114f14));
    FUN_0c130d20(6,0x2cbbb2a4,0x2cb7aa24,0x2cd2acd0,uVar12,uVar3,uVar2);
    uVar2 = FUN_0c67ddfc(*(float *)(iVar6 + 0x20114f14) * 10.0);
    uVar12 = FUN_0c685308(uVar2);
    uVar12 = _fusion_center_update_image((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40240000);
    iVar6 = FUN_0c67e3e0();
    if ((iVar6 == 0) && (iVar11 = *(int *)(iVar11 + 0x20114f14), iVar11 != 0)) {
      FUN_0c12a8bc(&uStack_f0,100,0x2cc20494,iVar11,uVar12);
    }
    else {
      uVar12 = 0;
      FUN_0c12a8bc(&uStack_f0,100,0x2cc20494);
    }
    uVar7 = *(uint *)((param_3 + 200) * 4 + 0x20114f14);
    break;
  default:
    goto LAB_0c4e4424;
  case 0xb:
  case 0xd:
    FUN_0c12a8bc(&uStack_f0,100,0x2cb75ab0,*(undefined4 *)(param_3 * 4 + 0x201153c4),uVar12);
    uVar7 = *(uint *)(param_3 * 4 + 0x20115554);
    goto LAB_0c4e42bc;
  case 0xe:
    iVar6 = (param_3 + 400) * 4;
    FUN_0c12a8bc(&uStack_f0,100,0x2cb75ab0,*(undefined4 *)(iVar6 + 0x20114f14),uVar12);
    uVar7 = *(uint *)(iVar11 * 4 + 0x20114f14);
    if ((uVar7 == 0) ||
       (fVar13 = ((float)*(uint *)(iVar6 + 0x20114f14) / (float)uVar7) * 60.0,
       iVar11 = (uint)(0.0 < fVar13) * (int)fVar13, iVar11 == 0)) {
      uStack_8c = (undefined2)uRam2cb2de68;
      uStack_8a = (undefined1)((uint)uRam2cb2de68 >> 0x10);
    }
    else {
      FUN_0c12a8bc(&uStack_8c,100,0x2cb75ab0,iVar11,uVar12);
    }
LAB_0c4e44de:
    FUN_0c4e398c(uVar1,auStack_1b8,auStack_154,&uStack_f0,&uStack_8c);
    goto LAB_0c4e3f56;
  }
joined_r0x0c4e43d4:
  if (uVar7 < 1000) {
LAB_0c4e42bc:
    FUN_0c12a8bc(&uStack_8c,100,0x2cb75ab0,uVar7,uVar12);
    uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
  }
  else {
    uVar12 = FUN_0c67ddfc((float)uVar7 / 1000.0);
    fusion_center_subscribe_all((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x47ae147b,0x3f747ae1);
    uVar2 = extraout_r1;
    FUN_0c12a8bc(&uStack_8c,100,0x2cc1ff78);
  }
  FUN_0c4e398c(uVar1,auStack_1b8,auStack_154,&uStack_8c,&uStack_f0,uVar2);
LAB_0c4e3f56:
  if (99 < bRam20114f10) {
    if (bRam20114c50 == 0) {
      bVar10 = param_3 == 99;
    }
    else {
      bVar10 = param_3 == 199;
    }
    if (bVar10) {
      uVar2 = func_0x0c4c81e0(param_1,0);
      func_0x0c4c7eb8();
      func_0x0c4c8628(uVar2,0x13c,2);
      uStack_1cc = CONCAT13(uStack_1cc._3_1_,0x260000);
      uStack_1cc = CONCAT22(uStack_1cc._2_2_,0x2626);
      func_0x0c4c8cb8(uVar2,uStack_1cc,0);
      func_0x0c4c83f8(uVar2,0xff,0);
      func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0);
      FUN_0c130d20(6,0x2cbbb2d4,0x2cb7aa24,0x2cd2acd0);
      uVar2 = func_0x0c4c8f30(param_1);
      uVar3 = FUN_0c125c38(0x2cbbb2ec);
      func_0x0c4c9490(uVar2,uVar3);
      func_0x0c4c8420(uVar2,0x130);
      FUN_0c3ff898(uVar2,0x2010ce5c,0xff,0);
      iVar11 = FUN_0c3fb834();
      if (iVar11 == 0) {
        func_0x0c4c8830(uVar2,1,0);
      }
      else {
        func_0x0c4c8830(uVar2,3,0);
      }
      uStack_1c8 = CONCAT13(uStack_1c8._3_1_,0x990000);
      uStack_1c8 = CONCAT22(uStack_1c8._2_2_,0x9999);
      func_0x0c4c8a70(uVar2,uStack_1c8,0);
      func_0x0c4c93c0(uVar2,0x16,0);
      return uVar1;
    }
  }
  return uVar1;
}


