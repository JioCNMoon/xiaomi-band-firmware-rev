// FUN_0c4e40d8 @ 0xc4e40d8  (thumb)

undefined4 FUN_0c4e40d8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  undefined8 *unaff_r7;
  bool bVar8;
  undefined8 uVar9;
  float fVar10;
  
  uVar1 = FUN_0c125c38();
  uVar7 = *(uint *)(iRam20114ca8 + 8);
  if ((uVar7 < 0x11) && ((int)((0x16800U >> (uVar7 & 0xff)) << 0x1f) < 0)) {
    FUN_0c125c38(0x2cbbc1e4,uVar7,uVar1);
  }
  uVar1 = FUN_0c4cb064();
  func_0x0c4c80e8(uVar1,0x38);
  uVar1 = func_0x0c4c81e0();
  func_0x0c4c7eb8();
  func_0x0c4c80a0();
  func_0x0c4c8628(uVar1,0x150,0x38);
  uVar2 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar2,0x48);
  func_0x0c4c8830(uVar2,2,0);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c9188(uVar2,1,0x55,8);
  }
  else {
    func_0x0c4c9188(uVar2,3,0xffffffab,8);
  }
  FUN_0c3ff898(uVar2,0x2010cee0,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 0x26) = 0x99;
  *(undefined2 *)((int)unaff_r7 + 0x24) = 0x9999;
  func_0x0c4c8a70(uVar2,*(undefined4 *)((int)unaff_r7 + 0x24),0);
  uVar4 = FUN_0c125c38(0x2cbbb1d8);
  func_0x0c4c9490(uVar2,uVar4);
  func_0x0c4c8bf8(uVar2,3);
  uVar4 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar4,0x48);
  func_0x0c4c8830(uVar4,2,0);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c9188(uVar4,1,0xb0,8);
  }
  else {
    func_0x0c4c9188(uVar4,3,0xffffff4a,8);
  }
  FUN_0c3ff898(uVar4,0x2010cee0,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x99;
  *(undefined2 *)(unaff_r7 + 5) = 0x9999;
  func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 5),0);
  uVar5 = FUN_0c125c38(0x2cbb3f74);
  func_0x0c4c9490(uVar4,uVar5);
  func_0x0c4c8bf8(uVar4,3);
  uVar5 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar5,0x48);
  func_0x0c4c8830(uVar5,2,0);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c9188(uVar5,1,0x100,8);
  }
  else {
    func_0x0c4c9188(uVar5,3,0xffffff00,8);
  }
  FUN_0c3ff898(uVar5,0x2010cee0,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 0x2e) = 0x99;
  *(undefined2 *)((int)unaff_r7 + 0x2c) = 0x9999;
  func_0x0c4c8a70(uVar5,*(undefined4 *)((int)unaff_r7 + 0x2c),0);
  uVar6 = FUN_0c125c38(0x2cbbb1ec);
  func_0x0c4c9490(uVar5,uVar6);
  func_0x0c4c8bf8(uVar5,3);
  uVar7 = *(uint *)(iRam20114ca8 + 8);
  if (uVar7 < 0x11) {
    if (uVar7 == 0) goto LAB_0c4e4662;
    switch(uVar7) {
    case 1:
    case 3:
    case 5:
LAB_0c4e46a2:
      uVar6 = FUN_0c125c38(0x2cbbb1ec);
      func_0x0c4c9490(uVar4,uVar6);
      uVar6 = 0x2cbb4158;
      goto LAB_0c4e4672;
    case 2:
      uVar6 = FUN_0c125c38(0x2cbbb1ec);
      func_0x0c4c9490(uVar4,uVar6);
      uVar6 = FUN_0c125c54(0x2cbb3b28,0x2cbb3b14,1);
      func_0x0c4c9490(uVar5,uVar6);
      break;
    case 4:
    case 6:
    case 10:
    case 0xf:
LAB_0c4e45c8:
      uVar6 = FUN_0c125c38(0x2cbbb1ec);
      func_0x0c4c9490(uVar4,uVar6);
      uVar6 = FUN_0c125c38(0x2cbb3f74);
      func_0x0c4c9490(uVar5,uVar6);
      iVar3 = FUN_0c3fb858();
      if (((iVar3 != 0) && (iVar3 = FUN_0c3fb858(), iVar3 != 0x25)) &&
         (iVar3 = FUN_0c3fb858(), iVar3 != 0x1e)) break;
      func_0x0c4c9188(uVar4,1,0xb1,8);
      goto LAB_0c4e4694;
    default:
      goto LAB_0c4e4662;
    case 0xb:
      uVar6 = FUN_0c125c38(0x2cbb3b28);
      func_0x0c4c9490(uVar4,uVar6);
LAB_0c4e4720:
      uVar6 = FUN_0c125c38(0x2cbbb200);
      func_0x0c4c9490(uVar5,uVar6);
      break;
    case 0xd:
      uVar6 = FUN_0c125c38(0x2cbbb210);
      func_0x0c4c9490(uVar4,uVar6);
      uVar6 = FUN_0c125c38(0x2cbbb224);
      func_0x0c4c9490(uVar5,uVar6);
      break;
    case 0xe:
      uVar6 = FUN_0c125c38(0x2cbbb23c);
      func_0x0c4c9490(uVar4,uVar6);
      uVar6 = FUN_0c125c38(0x2cbb3aa4);
      func_0x0c4c9490(uVar5,uVar6);
    }
  }
  else {
    if (uVar7 < 0x2c6) {
      if (0x2c3 < uVar7) {
        uVar6 = FUN_0c125c38(0x2cbbb250);
        func_0x0c4c9490(uVar2,uVar6);
        uVar6 = FUN_0c125c38(0x2cbbb1ec);
        func_0x0c4c9490(uVar4,uVar6);
        uVar6 = FUN_0c125c38(0x2cbb3f2c);
        func_0x0c4c9490(uVar5,uVar6);
        goto LAB_0c4e4602;
      }
      if (uVar7 == 0xd0) goto LAB_0c4e46a2;
    }
    else {
      if (uVar7 == 0x2c6) goto LAB_0c4e45c8;
      if (uVar7 - 1000 < 2) goto LAB_0c4e4720;
    }
LAB_0c4e4662:
    uVar6 = FUN_0c125c38(0x2cbbb268);
    func_0x0c4c9490(uVar4,uVar6);
    uVar6 = 0x2cbbb200;
LAB_0c4e4672:
    uVar6 = FUN_0c125c38(uVar6);
    func_0x0c4c9490(uVar5,uVar6);
    iVar3 = FUN_0c3fb858();
    if (((iVar3 == 0) || (iVar3 = FUN_0c3fb858(), iVar3 == 0x25)) ||
       (iVar3 = FUN_0c3fb858(), iVar3 == 0x1e)) {
LAB_0c4e4694:
      func_0x0c4c9188(uVar5,1,0xfb,8);
    }
  }
LAB_0c4e4602:
  iVar3 = FUN_0c3fb858();
  if (((iVar3 != 0) && (iVar3 = FUN_0c3fb858(), iVar3 != 0x25)) &&
     (iVar3 = FUN_0c3fb858(), iVar3 != 0x1e)) {
    iVar3 = FUN_0c3fb834();
    *(int *)((int)unaff_r7 + 0xc) = iVar3;
    if (iVar3 == 0) {
      func_0x0c4c9188(uVar2,1,0x4b,8);
      func_0x0c4c9188(uVar4,1,0xa6,8);
      func_0x0c4c8ef0(uVar5,uVar4,0x14,0x10);
    }
    else {
      func_0x0c4c9188(uVar2,3,0xffffffb5,8);
      func_0x0c4c9188(uVar4,3,0xffffff5a,8);
      func_0x0c4c9188(uVar5,3,0xffffff00,8);
    }
  }
  func_0x0c4c84c8(uVar1,0);
  uVar1 = func_0x0c4c81e0(uVar1,0);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar1,0x13c,2);
  *(undefined1 *)((int)unaff_r7 + 0x16) = 0x26;
  *(undefined2 *)((int)unaff_r7 + 0x14) = 0x2626;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)((int)unaff_r7 + 0x14),0);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c9188(uVar1,5,0,0xfffffffd);
  func_0x0c4c8980(unaff_r7 + 6,0,100);
  func_0x0c4c8980((int)unaff_r7 + 0x15c,0,100);
  func_0x0c4c8980((int)unaff_r7 + 0x94,0,100);
  func_0x0c4c8980(unaff_r7 + 0x1f,0,100);
  if (*(int *)(unaff_r4 * 4 + 0x20114f14) == 0) {
    *(undefined2 *)(unaff_r7 + 6) = 0x52;
    bRam20114c50 = bRam20114c50 + 1;
  }
  else {
    FUN_0c12a8bc(unaff_r7 + 6,100,0x2cbbd668,(unaff_r4 + 1) - (uint)bRam20114c50);
  }
  if (bRam20114c50 == 0) {
    bVar8 = 99 < unaff_r4;
  }
  else if (unaff_r4 < 200) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  if (bVar8) {
    return 0;
  }
  if (unaff_r4 < (int)(uint)bRam20114f10) {
    uVar1 = func_0x0c4c81e0();
    func_0x0c4c91b0(uVar1,0x10);
    func_0x0c4c89c0(uVar1,0,0);
    func_0x0c4c7c60(uVar1,0,0);
    func_0x0c4c80a0(uVar1,0,0);
    func_0x0c4c93c0(uVar1,0,0);
    func_0x0c4c8628(uVar1,0x150,0x200007d1);
    *(undefined2 *)(unaff_r7 + 3) = 0;
    *(undefined1 *)((int)unaff_r7 + 0x1a) = 0;
    func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 3),0);
    func_0x0c4c8fb8(uVar1,0,0);
    func_0x0c4c9188(uVar1,2,0,0x81);
  }
  else {
    uVar1 = 0;
  }
  FUN_0c12a8bc((int)unaff_r7 + 0x94,100,0x2cbb02fc,
     (uint)((int)((ulonglong)*(uint *)((unaff_r4 + 100) * 4 + 0x20114f14) * 0x91a2b3c5 >> 0x20) << 5
           ) >> 0x10);
  uVar2 = uRam2cb2de68;
  uVar7 = *(uint *)(iRam20114ca8 + 8);
  if (0xf < uVar7) {
    if (uVar7 == 0x2c6) {
      iVar3 = unaff_r4 + 600;
LAB_0c4e3ec4:
      uVar2 = FUN_0c67ddfc(*(float *)(iVar3 * 4 + 0x20114f14) * 10.0);
      uVar9 = FUN_0c685308(uVar2);
      _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40240000);
      FUN_0c12a8bc(unaff_r7 + 0x1f,100,0x2cc20494);
      uVar7 = *(uint *)(unaff_r4 * 4 + 0x20115234);
      goto joined_r0x0c4e43d4;
    }
    if (uVar7 < 0x2c7) {
      if (uVar7 == 0xd0) goto LAB_0c4e4088;
      if (uVar7 - 0x2c4 < 2) {
        iVar3 = unaff_r4 + 500;
        goto LAB_0c4e3ec4;
      }
    }
    else if (uVar7 - 1000 < 2) {
      uVar2 = FUN_0c67ddfc(*(float *)((unaff_r4 + 500) * 4 + 0x20114f14) * 10.0);
      uVar9 = FUN_0c685308(uVar2);
      _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40240000);
      FUN_0c12a8bc(unaff_r7 + 0x1f,100,0x2cc20494);
      FUN_0c12a8bc((int)unaff_r7 + 0x15c,100,0x2cb75ab0,*(undefined4 *)(unaff_r4 * 4 + 0x20115234));
      goto LAB_0c4e44de;
    }
LAB_0c4e4424:
    if (*(int *)(unaff_r4 * 4 + 0x20115554) == 0) {
      *(short *)(unaff_r7 + 0x1f) = (short)uRam2cb2de68;
      *(char *)((int)unaff_r7 + 0xfa) = (char)((uint)uVar2 >> 0x10);
    }
    else {
      FUN_0c12a8bc(unaff_r7 + 0x1f,100,0x2cb75ab0);
    }
    uVar7 = *(uint *)(unaff_r4 * 4 + 0x201153c4);
    goto LAB_0c4e42bc;
  }
  if (uVar7 == 0) goto LAB_0c4e4424;
  switch(uVar7) {
  case 1:
  case 3:
  case 5:
LAB_0c4e4088:
    uVar7 = *(uint *)(unaff_r4 * 4 + 0x20115234);
    if (uVar7 < 0xe10) {
      FUN_0c12a8bc(unaff_r7 + 0x1f,100,0x2cbbb294);
    }
    else {
      FUN_0c12a8bc(unaff_r7 + 0x1f,100,0x2cbbb27c,uVar7 / 0xe10);
    }
    goto LAB_0c4e431a;
  case 2:
    FUN_0c12a8bc(unaff_r7 + 0x1f,100,0x2cb75ab0,*(undefined4 *)(unaff_r4 * 4 + 0x20115554));
    uVar7 = *(uint *)(unaff_r4 * 4 + 0x201153c4);
    break;
  case 4:
  case 0xf:
    uVar9 = FUN_0c67ddfc(*(undefined4 *)((unaff_r4 + 500) * 4 + 0x20114f14));
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x9999999a,0x3fa99999);
    uVar2 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40240000);
    uVar9 = FUN_0c685308(uVar2);
    uVar9 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40240000);
    uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar3 = FUN_0c67e3e0((int)uVar9,uVar2,(int)uVar9,uVar2);
    if (iVar3 == 0) {
      FUN_0c12a8bc(unaff_r7 + 0x1f,100,0x2cc20494);
    }
    else {
      FUN_0c12a8bc(unaff_r7 + 0x1f,100,0x2cc20494);
    }
LAB_0c4e431a:
    uVar7 = *(uint *)(unaff_r4 * 4 + 0x201153c4);
    break;
  case 6:
  case 10:
    *(int *)((int)unaff_r7 + 0xc) = unaff_r4 + 200;
    iVar3 = (unaff_r4 + 500) * 4;
    FUN_0c67ddfc(*(undefined4 *)(iVar3 + 0x20114f14));
    FUN_0c130d20(6,0x2cbbb2a4,0x2cb7aa24,0x2cd2acd0);
    uVar2 = FUN_0c67ddfc(*(float *)(iVar3 + 0x20114f14) * 10.0);
    uVar9 = FUN_0c685308(uVar2);
    uVar9 = _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40240000);
    *unaff_r7 = uVar9;
    iVar3 = FUN_0c67e3e0();
    if ((iVar3 == 0) && (*(int *)((unaff_r4 + 200) * 4 + 0x20114f14) != 0)) {
      FUN_0c12a8bc(unaff_r7 + 0x1f,100,0x2cc20494);
    }
    else {
      FUN_0c12a8bc(unaff_r7 + 0x1f,100,0x2cc20494);
    }
    uVar7 = *(uint *)(*(int *)((int)unaff_r7 + 0xc) * 4 + 0x20114f14);
    break;
  default:
    goto LAB_0c4e4424;
  case 0xb:
  case 0xd:
    FUN_0c12a8bc(unaff_r7 + 0x1f,100,0x2cb75ab0,*(undefined4 *)(unaff_r4 * 4 + 0x201153c4));
    uVar7 = *(uint *)(unaff_r4 * 4 + 0x20115554);
    goto LAB_0c4e42bc;
  case 0xe:
    iVar3 = (unaff_r4 + 400) * 4;
    FUN_0c12a8bc(unaff_r7 + 0x1f,100,0x2cb75ab0,*(undefined4 *)(iVar3 + 0x20114f14));
    uVar2 = uRam2cb2de68;
    uVar7 = *(uint *)((unaff_r4 + 100) * 4 + 0x20114f14);
    if ((uVar7 == 0) ||
       (fVar10 = ((float)*(uint *)(iVar3 + 0x20114f14) / (float)uVar7) * 60.0,
       (uint)(0.0 < fVar10) * (int)fVar10 == 0)) {
      *(short *)((int)unaff_r7 + 0x15c) = (short)uRam2cb2de68;
      *(char *)((int)unaff_r7 + 0x15e) = (char)((uint)uVar2 >> 0x10);
    }
    else {
      FUN_0c12a8bc((int)unaff_r7 + 0x15c,100,0x2cb75ab0);
    }
LAB_0c4e44de:
    FUN_0c4e398c(uVar1,unaff_r7 + 6,(int)unaff_r7 + 0x94,unaff_r7 + 0x1f);
    goto LAB_0c4e3f56;
  }
joined_r0x0c4e43d4:
  if (uVar7 < 1000) {
LAB_0c4e42bc:
    FUN_0c12a8bc((int)unaff_r7 + 0x15c,100,0x2cb75ab0,uVar7);
  }
  else {
    uVar9 = FUN_0c67ddfc((float)uVar7 / 1000.0);
    fusion_center_subscribe_all((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x47ae147b,0x3f747ae1);
    FUN_0c12a8bc((int)unaff_r7 + 0x15c,100,0x2cc1ff78);
  }
  FUN_0c4e398c(uVar1,unaff_r7 + 6,(int)unaff_r7 + 0x94,(int)unaff_r7 + 0x15c);
LAB_0c4e3f56:
  if (99 < bRam20114f10) {
    if (bRam20114c50 == 0) {
      bVar8 = unaff_r4 == 99;
    }
    else {
      bVar8 = unaff_r4 == 199;
    }
    if (bVar8) {
      uVar2 = func_0x0c4c81e0();
      func_0x0c4c7eb8();
      func_0x0c4c8628(uVar2,0x13c,2);
      *(undefined1 *)((int)unaff_r7 + 0x1e) = 0x26;
      *(undefined2 *)((int)unaff_r7 + 0x1c) = 0x2626;
      func_0x0c4c8cb8(uVar2,*(undefined4 *)((int)unaff_r7 + 0x1c),0);
      func_0x0c4c83f8(uVar2,0xff,0);
      func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
      FUN_0c130d20(6,0x2cbbb2d4,0x2cb7aa24,0x2cd2acd0);
      uVar2 = func_0x0c4c8f30();
      uVar4 = FUN_0c125c38(0x2cbbb2ec);
      func_0x0c4c9490(uVar2,uVar4);
      func_0x0c4c8420(uVar2,0x130);
      FUN_0c3ff898(uVar2,0x2010ce5c,0xff,0);
      iVar3 = FUN_0c3fb834();
      if (iVar3 == 0) {
        func_0x0c4c8830(uVar2,1,0);
      }
      else {
        func_0x0c4c8830(uVar2,3,0);
      }
      *(undefined1 *)((int)unaff_r7 + 0x22) = 0x99;
      *(undefined2 *)(unaff_r7 + 4) = 0x9999;
      func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
      func_0x0c4c93c0(uVar2,0x16,0);
      return uVar1;
    }
  }
  return uVar1;
}


