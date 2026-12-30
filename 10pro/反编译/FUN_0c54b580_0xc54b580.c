// FUN_0c54b580 @ 0xc54b580  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54b580(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_330 [32];
  undefined1 auStack_310 [740];
  
  if (cRam2011a31d == '\0') {
    FUN_0c130d20(3,0x2cbd1f1c,0x2cbf6748,0x2cd35cbc,0);
    return;
  }
  func_0x0c4c8980(auStack_310,0,0x2e0);
  iVar1 = FUN_0c130b48(0x2011a4ac,auStack_310,0x2e0);
  iVar3 = iRam2011a4c4;
  if (iVar1 == 0) {
    return;
  }
  if (iRam2011a4c4 != 0) {
    uVar2 = FUN_0c125c38(0x2cbd1f44);
    FUN_0c40a950(iVar3,uVar2);
  }
  iVar3 = FUN_0c545044();
  if ((iVar3 != 0) && (iVar3 = iRam2011ad40, iRam2011ad40 != 0)) {
    iVar3 = 1;
  }
  cRam2011a31c = (char)iVar3;
  if (iRam2011a4d0 != 0) {
    FUN_0c130d20(6,0x2cbd1f58,0x2cbd229c,0x2cd35cbc);
    iVar3 = iRam2011a4d0;
    uVar2 = FUN_0c125c38(0x2cbd1f78);
    func_0x0c4c8d60(iVar3,0x2cb417c4,uVar2);
  }
  if (iRam2011a53c == 0) {
LAB_0c54b620:
    if (cRam2011a31c == '\0') goto LAB_0c54b62c;
LAB_0c54ba08:
    uVar2 = uRam2011a4cc;
    iVar3 = FUN_0c54864c(iRam2011ad40);
    uVar11 = FUN_0c67ddfc((float)(longlong)iVar3);
    func_0x0c4c8d60(uVar2,0x2cc20494,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar11 = FUN_0c54864c(iRam2011ad40);
    uVar11 = FUN_0c67ddd8((((int)uVar11 * 0x10e) / 0xb) * 2,(int)((ulonglong)uVar11 >> 0x20),
                          (int)uVar11 * 0x1745d1be);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x54442d18,0x400921fb);
    uVar11 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40768000);
    fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x7f3321d2,0x4002d97c);
    uRam2011a534 = FUN_0c67e49c();
    uVar2 = uRam2011a538;
    iVar3 = FUN_0c54864c(iRam2011ad40);
    uVar11 = FUN_0c67ddfc((float)(longlong)iVar3);
    func_0x0c4c8d60(uVar2,0x2cc203c8,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    func_0x0c4c91b0(uRam2011a530,1);
    uVar11 = FUN_0c67ddfc(uRam2011a534);
    uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x7f3321d2,0x4002d97c);
    fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x7f3321d2,0x4002d97c);
    fVar10 = (float)FUN_0c67e49c();
    if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
      uVar11 = FUN_0c67ddfc();
      fusion_center_subscribe_all
                ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x54442d18,0x401921fb);
      fVar10 = (float)FUN_0c67e49c();
    }
    uVar12 = FUN_0c67ddfc(fVar10);
    uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar11 = FUN_0c682210((int)uVar12,uVar2);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40450000);
    uVar11 = fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x406e8000);
    FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40200000);
    iVar3 = FUN_0c67e40c();
    uVar11 = FUN_0c6874a8((int)uVar12,uVar2);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40450000);
    uVar11 = fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x4050c000);
    FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40200000);
    uVar2 = FUN_0c67e40c();
    func_0x0c4c9188(uRam2011a530,1,iVar3,uVar2);
    iVar1 = FUN_0c3fb858();
    if ((iVar1 == 0x12) || (iVar1 == 9)) {
      func_0x0c4c9188(uRam2011a530,3,-iVar3,uVar2);
    }
  }
  else {
    if (cRam200da36c != '\0') {
      func_0x0c4c91b0();
      goto LAB_0c54b620;
    }
    func_0x0c4c8960(iRam2011a53c,1);
    if (cRam2011a31c != '\0') goto LAB_0c54ba08;
LAB_0c54b62c:
    func_0x0c4c8d60(uRam2011a4cc,0x2cb417c4,0x2cb2de68);
    func_0x0c4c8d60(uRam2011a538,0x2cb417c4,0x2cb2de68);
    func_0x0c4c8960(uRam2011a530,1);
  }
  func_0x0c4c8ef0(uRam2011a538,uRam2011a52c,9,0,0);
  if (iRam2011a548 != 0) {
    func_0x0c4c8980(auStack_330,0,0x20);
    uVar2 = FUN_0c125c38(0x2cbd1f88);
    FUN_0c12a8bc(auStack_330,0x20,uVar2);
    iVar3 = func_0x0c4c9518(auStack_330,0x2011a54c);
    if (iVar3 != 0) {
      iVar3 = func_0x0c4c85b0(auStack_330);
      func_0x0c4c8db0(0x2011a54c,auStack_330,iVar3 + 1);
      iVar3 = iRam2011a548;
      uVar2 = FUN_0c125c38(0x2cbd1f88);
      func_0x0c4c8d60(iVar3,0x2cb417c4,uVar2);
    }
  }
  if (cRam2011a31c == '\0') {
    func_0x0c4c8d60(uRam2011a544,0x2cb417c4,0x2cb2de68);
    iRam2011a5c8 = 0;
  }
  else {
    iVar3 = FUN_0c3fb858();
    uVar2 = uRam2011a544;
    if (iVar3 == 0x12) {
      uVar4 = FUN_0c548708(iRam2011ad40);
      func_0x0c4c8d60(uVar2,0x2cb6344c,uVar4);
    }
    else if ((iVar3 - 8U & 0xff) < 2) {
      uVar4 = FUN_0c548708(iRam2011ad40);
      func_0x0c4c8d60(uVar2,0x2cbd1f98,uVar4);
    }
    else {
      uVar4 = FUN_0c548708(iRam2011ad40);
      func_0x0c4c8d60(uVar2,0x2cb945d4,uVar4,0x2cbdfc00);
    }
    func_0x0c4c9160(uRam2011a544,0);
    uVar11 = FUN_0c548708(iRam2011ad40);
    iRam2011a5c8 = ((int)uVar11 * 0x10e) / 100;
    fVar10 = (float)(longlong)iRam2011a5c8;
    if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
      uVar11 = FUN_0c67ddfc(fVar10,(int)((ulonglong)uVar11 >> 0x20),(int)uVar11 * 0x666666b2);
      fusion_center_subscribe_all
                ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x54442d18,0x401921fb);
      fVar10 = (float)FUN_0c67e49c();
    }
    func_0x0c4c7ef0(uRam2011a5c4,(int)fVar10);
  }
  if (iRam2011a5cc != 0) {
    if (cRam200da36c == '\0') {
      func_0x0c4c8960(iRam2011a5cc,1);
    }
    else {
      func_0x0c4c91b0();
    }
    iVar3 = iRam2011a5cc;
    if (iRam2011a5cc != 0) {
      if (cRam2011a31c == '\0') {
        uVar2 = FUN_0c125c38(0x2cb2de68);
        func_0x0c4c9490(iVar3,uVar2);
      }
      else {
        iVar3 = FUN_0c548708(iRam2011ad40);
        if (iVar3 < 0x28) {
          uVar2 = 0x2cbd1fa0;
        }
        else {
          iVar3 = FUN_0c548708(iRam2011ad40);
          if (iVar3 < 0x47) {
            uVar2 = 0x2cbd1fac;
          }
          else {
            uVar2 = 0x2cbd1fbc;
          }
        }
        iVar3 = iRam2011a5cc;
        uVar2 = FUN_0c125c38(uVar2);
        func_0x0c4c9490(iVar3,uVar2);
      }
      func_0x0c4c8ef0(iRam2011a5cc,uRam2011a5c4,5,0,0);
    }
  }
  if (cRam2011a31c == '\0') {
    func_0x0c4c8d60(uRam2011a5d4,0x2cb417c4,0x2cb2de68);
    func_0x0c4c8d60(uRam2011a5d8,0x2cb417c4,0x2cb2de68);
  }
  else {
    func_0x0c4c8980(auStack_330,0,0x20);
    iVar3 = FUN_0c3fb858();
    if (((iVar3 == 0) || (iVar3 = FUN_0c3fb858(), iVar3 == 0x25)) ||
       (iVar3 = FUN_0c3fb858(), iVar3 == 0x1e)) {
      uVar2 = FUN_0c54865c(iRam2011ad40);
      uVar4 = FUN_0c125c38(0x2cbd1fcc);
      FUN_0c12a8bc(auStack_330,0x20,0x2cb39a24,uVar2,uVar4);
    }
    else {
      uVar2 = FUN_0c54865c(iRam2011ad40);
      FUN_0c12a8bc(auStack_330,0x20,0x2cbbd668,uVar2);
    }
    func_0x0c4c8d60(uRam2011a5d4,0x2cb417c4,auStack_330);
    uVar2 = uRam2011a5d8;
    uVar4 = FUN_0c54866c(iRam2011ad40);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar4);
    FUN_0c548edc(uRam2011a5d8,0x9c,0x2011a5dc,1);
  }
  func_0x0c4c91b0(uRam2011a694,1);
  if (cRam2011a31c == '\0') {
    func_0x0c4c8960(uRam2011a694,1);
    iVar3 = (iRam2011a698 + 0xb4) * 10;
  }
  else {
    uVar5 = (uint)*(ushort *)(iRam2011ad40 + 0xd0);
    if (uVar5 - 0x17 < 0x2d) {
      iVar3 = 0x8ca;
      iRam2011a698 = 0x2d;
    }
    else if (uVar5 - 0x44 < 0x2d) {
      iVar3 = 0xa8c;
      iRam2011a698 = 0x5a;
    }
    else if (uVar5 - 0x71 < 0x2d) {
      iVar3 = 0xc4e;
      iRam2011a698 = 0x87;
    }
    else if (uVar5 - 0x9e < 0x2d) {
      iVar3 = 0xe10;
      iRam2011a698 = 0xb4;
    }
    else if (uVar5 - 0xcb < 0x2d) {
      iVar3 = 0xfd2;
      iRam2011a698 = 0xe1;
    }
    else if (uVar5 - 0xf8 < 0x2d) {
      iVar3 = 0x1194;
      iRam2011a698 = 0x10e;
    }
    else if (uVar5 - 0x125 < 0x2d) {
      iRam2011a698 = 0x13b;
      iVar3 = 0x1356;
    }
    else {
      iRam2011a698 = 0;
      iVar3 = 0x708;
    }
  }
  func_0x0c4c8540(uRam2011a694,iVar3,0);
  iVar3 = iRam2011a6a0;
  if (iRam2011a6a0 != 0) {
    uVar2 = FUN_0c125c38(0x2cbd1fe0);
    func_0x0c4c8d60(iVar3,0x2cb417c4,uVar2);
    FUN_0c548edc(iRam2011a6a0,0x9c,0x2011a6a4,1);
  }
  if (iRam2011a708 != 0) {
    if (cRam2011a31c == '\0') {
      func_0x0c4c8960(iRam2011a708,1);
    }
    else {
      func_0x0c4c91b0();
    }
  }
  if (cRam2011a31c == '\0') {
    func_0x0c4c8d60(uRam2011a69c,0x2cb417c4,0x2cb2de68);
    func_0x0c4c8960(uRam2011a700,1);
  }
  else {
    iVar1 = FUN_0c548718(iRam2011ad40);
    iVar3 = 0x42a;
    if (iVar1 < 0x42b) {
      iVar3 = iVar1;
    }
    iVar3 = (int)(short)iVar3;
    if (iVar3 < 0x3c0) {
      iVar3 = 0x3c0;
    }
    func_0x0c4c8d60(uRam2011a69c,0x2cbbd668,iVar3);
    func_0x0c4c91b0(uRam2011a700,1);
    uVar5 = (uint)((iVar3 + -0x3c0) * 0x10e) >> 1;
    uVar11 = FUN_0c67ddd8(uVar5 / 0x35 << 1,extraout_r1,0x10e,uVar5 * 0x4d4873ed);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x54442d18,0x400921fb);
    uVar11 = _fusion_center_update_image((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40768000);
    fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x7f3321d2,0x4002d97c);
    uRam2011a704 = FUN_0c67e49c();
    uVar12 = FUN_0c67ddfc();
    uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar11 = FUN_0c682210((int)uVar12,uVar2);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40450000);
    uVar11 = fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x406e8000);
    FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40200000);
    iVar3 = FUN_0c67e40c();
    uVar11 = FUN_0c6874a8((int)uVar12,uVar2);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40450000);
    uVar11 = fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x4050c000);
    FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40200000);
    uVar2 = FUN_0c67e40c();
    func_0x0c4c9188(uRam2011a700,1,iVar3,uVar2);
    uVar11 = FUN_0c67ddfc(uRam2011a704);
    uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x54442d18,0x3ff921fb);
    uVar11 = _fusion_center_update_image
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x54442d18,0x401921fb);
    uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40768000);
    _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40240000);
    uVar4 = FUN_0c67e40c();
    func_0x0c4c8540(uRam2011a700,uVar4,0);
    iVar9 = FUN_0c3fb834();
    if (iVar9 != 0) {
      func_0x0c4c9188(uRam2011a700,3,-iVar3,uVar2);
      uVar11 = FUN_0c67ddfc(uRam2011a704);
      uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x54442d18,0x3ff921fb);
      uVar11 = _fusion_center_update_image
                         ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x54442d18,0x401921fb);
      uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40768000);
      _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20) + -0x80000000,0,0x40240000);
      uVar2 = FUN_0c67e40c();
      func_0x0c4c8540(uRam2011a700,uVar2,0);
    }
    if (iVar1 < 0x3f5) {
      func_0x0c4c7fa0(iRam2011a708,0x2cbd1ff4);
    }
    else {
      if (iVar1 == 0x3f5) {
        uVar2 = 0x2cbd2024;
      }
      else {
        uVar2 = 0x2cbd2058;
      }
      func_0x0c4c7fa0(iRam2011a708,uVar2);
    }
    func_0x0c4c8ef0(iRam2011a708,uRam2011a6fc,9,0,0);
  }
  if (iRam2011a70c != 0) {
    if (cRam200da36c == '\0') {
      func_0x0c4c8960(iRam2011a70c,1);
    }
    else {
      func_0x0c4c91b0();
    }
  }
  if (iRam2011a718 != 0) {
    if (cRam2011a31c == '\0') {
      func_0x0c4c8960(iRam2011a718,1);
    }
    else {
      func_0x0c4c91b0();
    }
  }
  FUN_0c548740(iRam2011ad40,0x2011a784);
  FUN_0c548770(iRam2011ad40,0x2011a786);
  FUN_0c548434(iRam2011ad40,0x2011a788);
  uVar2 = uRam2011a71c;
  if (cRam2011a31c == '\0') {
    uVar5 = 6;
    _uRam2011a784 = CONCAT22(uRam2011a786,6);
  }
  else {
    uVar5 = _uRam2011a784 & 0xff;
  }
  uVar6 = (uint)bRam2011a788;
  if (((uVar6 < uVar5 || uVar6 == uVar5) &&
      ((uVar6 != uVar5 || (bRam2011a789 <= uRam2011a784._1_1_)))) ||
     ((uVar5 = _uRam2011a784 >> 0x10 & 0xff, uVar5 <= uVar6 &&
      ((uVar6 != uVar5 || (uRam2011a786._1_1_ <= bRam2011a789)))))) {
    uVar4 = FUN_0c125c38(0x2cbd208c);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar4);
    func_0x0c4c8d60(uRam2011a778,0x2cbe5ea4,_uRam2011a784 & 0xff,uRam2011a784._1_1_);
  }
  else {
    uVar4 = FUN_0c125c38(0x2cbd2a38);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar4);
    func_0x0c4c8d60(uRam2011a778,0x2cbe5ea4,(byte)uRam2011a786,uRam2011a786._1_1_);
  }
  FUN_0c548edc(uRam2011a71c,0x9c,0x2011a720,1);
  uVar6 = (uint)bRam2011a788;
  uVar5 = _uRam2011a784 & 0xff;
  if (uVar6 < uVar5) {
LAB_0c54b914:
    uVar2 = 7;
  }
  else {
    if (uVar6 == uVar5) {
      if ((uRam2011a784._1_1_ <= bRam2011a789) && (uVar6 <= (byte)uRam2011a786)) goto LAB_0c54bdb0;
      goto LAB_0c54b914;
    }
    if (uVar6 <= (byte)uRam2011a786) {
LAB_0c54bdb0:
      if ((uVar6 != (byte)uRam2011a786) || ((uint)bRam2011a789 <= _uRam2011a784 >> 0x18)) {
        iVar3 = (_uRam2011a784 >> 0x18) + (uint)(byte)uRam2011a786 * 0x3c;
        iVar1 = (uint)uRam2011a784._1_1_ + uVar5 * 0x3c;
        if (iVar1 == iVar3) {
          FUN_0c130d20(3,0x2cbd209c,0x2cbf6748,0x2cd35ca4,iVar1,iVar1);
          iVar7 = 0;
          iVar1 = -8;
          iVar9 = 0;
          iVar3 = iVar1;
        }
        else {
          iVar9 = (int)(((float)(longlong)(int)(((uint)bRam2011a789 + uVar6 * 0x3c) - iVar1) * 70.0)
                        / (float)(longlong)(iVar3 - iVar1) + 21.0);
          if (iVar9 == 0x15) {
            iVar1 = 0x32;
            iVar7 = 0x3a;
            iVar3 = 0xd;
          }
          else if (iVar9 == 0x5b) {
            iVar1 = 0x32;
            iVar7 = 0x3a;
            iVar3 = 0x53;
          }
          else if (iVar9 == 0x16) {
            iVar1 = 0x2c;
            iVar7 = 0x34;
            iVar9 = 0x17;
            iVar3 = 0xf;
          }
          else {
            fVar10 = (float)(longlong)iVar9;
            if (fVar10 < 23.0 == NAN(fVar10)) {
              if ((int)((uint)(fVar10 < 25.0) << 0x1f) < 0) {
                fVar8 = 23.0;
                iVar3 = 1;
              }
              else if ((int)((uint)(fVar10 < 27.0) << 0x1f) < 0) {
                fVar8 = 25.0;
                iVar3 = 2;
              }
              else if ((int)((uint)(fVar10 < 31.0) << 0x1f) < 0) {
                fVar8 = 27.0;
                iVar3 = 3;
              }
              else if ((int)((uint)(fVar10 < 33.0) << 0x1f) < 0) {
                fVar8 = 31.0;
                iVar3 = 4;
              }
              else if ((int)((uint)(fVar10 < 38.0) << 0x1f) < 0) {
                fVar8 = 33.0;
                iVar3 = 5;
              }
              else {
                fVar8 = 41.0;
                if ((int)((uint)(fVar10 < 41.0) << 0x1f) < 0) {
                  fVar8 = 38.0;
                  iVar3 = 6;
                }
                else if ((int)((uint)(fVar10 < 46.0) << 0x1f) < 0) {
                  iVar3 = 7;
                }
                else if ((int)((uint)(fVar10 < 55.0) << 0x1f) < 0) {
                  iVar3 = 8;
                  fVar8 = 46.0;
                }
                else if ((int)((uint)(fVar10 < 63.0) << 0x1f) < 0) {
                  iVar3 = 9;
                  fVar8 = 55.0;
                }
                else if ((int)((uint)(fVar10 < 66.0) << 0x1f) < 0) {
                  iVar3 = 10;
                  fVar8 = 63.0;
                }
                else if ((int)((uint)(fVar10 < 74.0) << 0x1f) < 0) {
                  iVar3 = 0xb;
                  fVar8 = 66.0;
                }
                else if ((int)((uint)(fVar10 < 78.0) << 0x1f) < 0) {
                  iVar3 = 0xc;
                  fVar8 = 74.0;
                }
                else if ((int)((uint)(fVar10 < 81.0) << 0x1f) < 0) {
                  iVar3 = 0xd;
                  fVar8 = 78.0;
                }
                else if ((int)((uint)(fVar10 < 85.0) << 0x1f) < 0) {
                  iVar3 = 0xe;
                  fVar8 = 81.0;
                }
                else if ((int)((uint)(fVar10 < 86.0) << 0x1f) < 0) {
                  iVar3 = 0xf;
                  fVar8 = 85.0;
                }
                else if ((int)((uint)(fVar10 < 88.0) << 0x1f) < 0) {
                  iVar3 = 0x10;
                  fVar8 = 86.0;
                }
                else {
                  if (-1 < (int)((uint)(fVar10 < 91.0) << 0x1f)) goto LAB_0c54bf4c;
                  iVar3 = 0x11;
                  fVar8 = 88.0;
                }
              }
              iVar9 = (int)fVar8;
              iVar7 = (int)*(float *)(iVar3 * 8 + 0x2cd35db0);
              iVar1 = iVar7 + -8;
              iVar3 = iVar9 + -8;
            }
            else {
LAB_0c54bf4c:
              iVar1 = -8;
              iVar7 = 0;
              iVar3 = iVar9 + -8;
            }
          }
        }
        func_0x0c4c8ef0(iRam2011a718,uRam2011a714,1,iVar3,iVar1);
        FUN_0c130d20(6,0x2cbd20cc,0x2cbd229c,0x2cd35cbc,bRam2011a788,bRam2011a789,iVar9,iVar7);
        goto LAB_0c54b924;
      }
      if (uVar6 <= uVar5) goto LAB_0c54b914;
    }
    uVar2 = 0x5a;
  }
  func_0x0c4c8ef0(iRam2011a718,uRam2011a714,1,uVar2,0x3b);
LAB_0c54b924:
  func_0x0c4c8d60(uRam2011a77c,0x2cbe5ea4,_uRam2011a784 & 0xff,uRam2011a784._1_1_);
  func_0x0c4c8d60(uRam2011a780,0x2cbe5ea4,(byte)uRam2011a786,uRam2011a786._1_1_);
  func_0x0c4c8ef0(uRam2011a780,uRam2011a77c,0x14,0x19,0);
  func_0x0c4c9160(uRam2011a780,0,0);
  func_0x0c4c9160(uRam2011a77c,0,0);
  if ((cRam2011a31c == '\0') || (_uRam2011a784 == 0)) {
    if (iRam2011a718 != 0) {
      func_0x0c4c8960(iRam2011a718,1);
    }
    func_0x0c4c8d60(uRam2011a778,0x2cb417c4,_FUN_0c54bc8c);
    func_0x0c4c8d60(uRam2011a77c,0x2cb417c4,_FUN_0c54bc8c);
    func_0x0c4c8d60(uRam2011a780,0x2cb417c4,_FUN_0c54bc8c);
    func_0x0c4c9188(uRam2011a77c,1,0xba,0x56);
    func_0x0c4c9188(uRam2011a780,1,0x104,0x56);
  }
  iVar3 = FUN_0c3fb858();
  if ((iVar3 == 0x12) || (iVar3 == 9)) {
    func_0x0c4c9188(uRam2011a71c,3,0xffffffe8,0x13);
    func_0x0c4c9188(uRam2011a778,3,0xffffffe8,0x3c);
    func_0x0c4c9188(uRam2011a714,3,0xffffff44,0xb);
    func_0x0c4c9188(uRam2011a77c,3,0xfffffefc,0x56);
    func_0x0c4c9188(uRam2011a780,3,0xffffff46,0x56);
  }
  FUN_0c988258(uRam2011a4b0);
  FUN_0c988258(uRam2011a4b4);
  FUN_0c988258(uRam2011a4b8);
  FUN_0c988258(uRam2011a4bc);
  FUN_0c988258(uRam2011a4c0);
  return;
}


