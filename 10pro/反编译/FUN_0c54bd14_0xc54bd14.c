// FUN_0c54bd14 @ 0xc54bd14  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54bd14(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r1;
  byte bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  char *unaff_r5;
  int *unaff_r6;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  char *unaff_r9;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  func_0x0c4c8db0(0x2011a54c);
  uVar12 = *(undefined4 *)(unaff_r4 + 0x9c);
  uVar2 = FUN_0c125c38(0x2cbd1f88);
  func_0x0c4c8d60(uVar12,0x2cb417c4,uVar2);
  if (*unaff_r5 == '\0') {
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x98),0x2cb417c4,0x2cb2de68);
    *(undefined4 *)(unaff_r4 + 0x11c) = 0;
  }
  else {
    iVar11 = FUN_0c3fb858();
    if (iVar11 == 0x12) {
      uVar12 = *(undefined4 *)(unaff_r4 + 0x98);
      uVar2 = FUN_0c548708(*unaff_r6);
      func_0x0c4c8d60(uVar12,0x2cb6344c,uVar2);
    }
    else {
      uVar2 = *(undefined4 *)(unaff_r4 + 0x98);
      if ((iVar11 - 8U & 0xff) < 2) {
        uVar12 = FUN_0c548708(*unaff_r6);
        func_0x0c4c8d60(uVar2,0x2cbd1f98,uVar12);
      }
      else {
        uVar12 = FUN_0c548708(*unaff_r6);
        func_0x0c4c8d60(uVar2,0x2cb945d4,uVar12,0x2cbdfc00);
      }
    }
    func_0x0c4c9160(*(undefined4 *)(unaff_r4 + 0x98),0);
    uVar15 = FUN_0c548708(*unaff_r6);
    iVar11 = ((int)uVar15 * 0x10e) / 100;
    fVar14 = (float)(longlong)iVar11;
    *(int *)(unaff_r4 + 0x11c) = iVar11;
    if ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0) {
      uVar15 = FUN_0c67ddfc(fVar14,(int)((ulonglong)uVar15 >> 0x20),(int)uVar15 * 0x666666b2);
      fusion_center_subscribe_all
                ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x54442d18,0x401921fb);
      fVar14 = (float)FUN_0c67e49c();
    }
    func_0x0c4c7ef0(*(undefined4 *)(unaff_r4 + 0x118),(int)fVar14);
  }
  if (*(int *)(unaff_r4 + 0x120) != 0) {
    if (*unaff_r9 == '\0') {
      func_0x0c4c8960(*(int *)(unaff_r4 + 0x120),1);
    }
    else {
      func_0x0c4c91b0();
    }
    iVar11 = *(int *)(unaff_r4 + 0x120);
    if (iVar11 != 0) {
      if (*unaff_r5 == '\0') {
        uVar2 = FUN_0c125c38(0x2cb2de68);
        func_0x0c4c9490(iVar11,uVar2);
      }
      else {
        iVar11 = FUN_0c548708(*unaff_r6);
        if (iVar11 < 0x28) {
          uVar2 = 0x2cbd1fa0;
        }
        else {
          iVar11 = FUN_0c548708(*unaff_r6);
          if (iVar11 < 0x47) {
            uVar2 = 0x2cbd1fac;
          }
          else {
            uVar2 = 0x2cbd1fbc;
          }
        }
        uVar12 = *(undefined4 *)(unaff_r4 + 0x120);
        uVar2 = FUN_0c125c38(uVar2);
        func_0x0c4c9490(uVar12,uVar2);
      }
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x120),*(undefined4 *)(unaff_r4 + 0x118),5);
    }
  }
  if (*unaff_r5 == '\0') {
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x128),0x2cb417c4,0x2cb2de68);
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 300),0x2cb417c4,0x2cb2de68);
  }
  else {
    func_0x0c4c8980();
    iVar11 = FUN_0c3fb858();
    if (((iVar11 == 0) || (iVar11 = FUN_0c3fb858(), iVar11 == 0x25)) ||
       (iVar11 = FUN_0c3fb858(), iVar11 == 0x1e)) {
      FUN_0c54865c(*unaff_r6);
      FUN_0c125c38(0x2cbd1fcc);
      FUN_0c12a8bc();
    }
    else {
      FUN_0c54865c(*unaff_r6);
      FUN_0c12a8bc();
    }
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x128),0x2cb417c4);
    uVar12 = *(undefined4 *)(unaff_r4 + 300);
    uVar2 = FUN_0c54866c(*unaff_r6);
    func_0x0c4c8d60(uVar12,0x2cb417c4,uVar2);
    FUN_0c548edc(*(undefined4 *)(unaff_r4 + 300),0x9c,0x2011a5dc,1);
  }
  func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x1e8),1);
  if (*unaff_r5 == '\0') {
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x1e8),1);
    iVar11 = (*(int *)(unaff_r4 + 0x1ec) + 0xb4) * 10;
  }
  else {
    uVar7 = (uint)*(ushort *)(*unaff_r6 + 0xd0);
    if (uVar7 - 0x17 < 0x2d) {
      iVar11 = 0x8ca;
      *(undefined4 *)(unaff_r4 + 0x1ec) = 0x2d;
    }
    else if (uVar7 - 0x44 < 0x2d) {
      iVar11 = 0xa8c;
      *(undefined4 *)(unaff_r4 + 0x1ec) = 0x5a;
    }
    else if (uVar7 - 0x71 < 0x2d) {
      iVar11 = 0xc4e;
      *(undefined4 *)(unaff_r4 + 0x1ec) = 0x87;
    }
    else if (uVar7 - 0x9e < 0x2d) {
      iVar11 = 0xe10;
      *(undefined4 *)(unaff_r4 + 0x1ec) = 0xb4;
    }
    else if (uVar7 - 0xcb < 0x2d) {
      iVar11 = 0xfd2;
      *(undefined4 *)(unaff_r4 + 0x1ec) = 0xe1;
    }
    else if (uVar7 - 0xf8 < 0x2d) {
      iVar11 = 0x1194;
      *(undefined4 *)(unaff_r4 + 0x1ec) = 0x10e;
    }
    else {
      if (uVar7 - 0x125 < 0x2d) {
        uVar2 = 0x13b;
        iVar11 = 0x1356;
      }
      else {
        uVar2 = 0;
        iVar11 = 0x708;
      }
      *(undefined4 *)(unaff_r4 + 0x1ec) = uVar2;
    }
  }
  func_0x0c4c8540(*(undefined4 *)(unaff_r4 + 0x1e8),iVar11,0);
  iVar11 = *(int *)(unaff_r4 + 500);
  if (iVar11 != 0) {
    uVar2 = FUN_0c125c38(0x2cbd1fe0);
    func_0x0c4c8d60(iVar11,0x2cb417c4,uVar2);
    FUN_0c548edc(*(undefined4 *)(unaff_r4 + 500),0x9c,0x2011a6a4,1);
  }
  cVar6 = *unaff_r5;
  if (*(int *)(unaff_r4 + 0x25c) != 0) {
    if (cVar6 == '\0') {
      func_0x0c4c8960(*(int *)(unaff_r4 + 0x25c),1);
      cVar6 = *unaff_r5;
    }
    else {
      func_0x0c4c91b0();
      cVar6 = *unaff_r5;
    }
  }
  if (cVar6 == '\0') {
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x1f0),0x2cb417c4,0x2cb2de68);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x254),1);
  }
  else {
    iVar10 = FUN_0c548718(*unaff_r6);
    iVar11 = 0x42a;
    if (iVar10 < 0x42b) {
      iVar11 = iVar10;
    }
    iVar11 = (int)(short)iVar11;
    if (iVar11 < 0x3c0) {
      iVar11 = 0x3c0;
    }
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x1f0),0x2cbbd668,iVar11);
    func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x254),1);
    uVar7 = (uint)((iVar11 + -0x3c0) * 0x10e) >> 1;
    uVar15 = FUN_0c67ddd8(uVar7 / 0x35 << 1,extraout_r1,0x10e,uVar7 * 0x4d4873ed);
    uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x54442d18,0x400921fb);
    uVar15 = _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40768000);
    fusion_center_subscribe_all((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x7f3321d2,0x4002d97c);
    uVar2 = FUN_0c67e49c();
    *(undefined4 *)(unaff_r4 + 600) = uVar2;
    uVar16 = FUN_0c67ddfc();
    uVar2 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar15 = FUN_0c682210((int)uVar16,uVar2);
    uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40450000);
    uVar15 = fusion_center_subscribe_all((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x406e8000);
    FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40200000);
    iVar11 = FUN_0c67e40c();
    uVar15 = FUN_0c6874a8((int)uVar16,uVar2);
    uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40450000);
    uVar15 = fusion_center_subscribe_all((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x4050c000);
    FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40200000);
    uVar2 = FUN_0c67e40c();
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x254),1,iVar11,uVar2);
    uVar15 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 600));
    uVar15 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x54442d18,0x3ff921fb);
    uVar15 = _fusion_center_update_image
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x54442d18,0x401921fb);
    uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40768000);
    _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40240000);
    uVar12 = FUN_0c67e40c();
    func_0x0c4c8540(*(undefined4 *)(unaff_r4 + 0x254),uVar12,0);
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x254),3,-iVar11,uVar2);
      uVar15 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 600));
      uVar15 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x54442d18,0x3ff921fb);
      uVar15 = _fusion_center_update_image
                         ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x54442d18,0x401921fb);
      uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40768000);
      _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20) + -0x80000000,0,0x40240000);
      uVar2 = FUN_0c67e40c();
      func_0x0c4c8540(*(undefined4 *)(unaff_r4 + 0x254),uVar2,0);
    }
    if (iVar10 < 0x3f5) {
      func_0x0c4c7fa0(*(undefined4 *)(unaff_r4 + 0x25c),0x2cbd1ff4);
    }
    else {
      if (iVar10 == 0x3f5) {
        uVar2 = 0x2cbd2024;
      }
      else {
        uVar2 = 0x2cbd2058;
      }
      func_0x0c4c7fa0(*(undefined4 *)(unaff_r4 + 0x25c),uVar2);
    }
    func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x25c),*(undefined4 *)(unaff_r4 + 0x250),9);
  }
  if (*(int *)(unaff_r4 + 0x260) != 0) {
    if (*unaff_r9 == '\0') {
      func_0x0c4c8960(*(int *)(unaff_r4 + 0x260),1);
    }
    else {
      func_0x0c4c91b0();
    }
  }
  if (*(int *)(unaff_r4 + 0x26c) != 0) {
    if (*unaff_r5 == '\0') {
      func_0x0c4c8960(*(int *)(unaff_r4 + 0x26c),1);
    }
    else {
      func_0x0c4c91b0();
    }
  }
  FUN_0c548740(*unaff_r6,0x2011a784);
  FUN_0c548770(*unaff_r6,0x2011a786);
  FUN_0c548434(*unaff_r6,0x2011a788);
  if (*unaff_r5 == '\0') {
    bVar5 = 6;
    *(undefined2 *)(unaff_r4 + 0x2d8) = 6;
  }
  else {
    bVar5 = *(byte *)(unaff_r4 + 0x2d8);
  }
  bVar1 = *(byte *)(unaff_r4 + 0x2dc);
  if (((bVar1 < bVar5 || bVar1 == bVar5) &&
      ((bVar1 != bVar5 || (*(byte *)(unaff_r4 + 0x2dd) <= *(byte *)(unaff_r4 + 0x2d9))))) ||
     ((*(byte *)(unaff_r4 + 0x2da) <= bVar1 &&
      ((bVar1 != *(byte *)(unaff_r4 + 0x2da) ||
       (*(byte *)(unaff_r4 + 0x2db) <= *(byte *)(unaff_r4 + 0x2dd))))))) {
    uVar12 = *(undefined4 *)(unaff_r4 + 0x270);
    uVar2 = FUN_0c125c38(0x2cbd208c);
    func_0x0c4c8d60(uVar12,0x2cb417c4,uVar2);
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x2cc),0x2cbe5ea4,*(undefined1 *)(unaff_r4 + 0x2d8),
                    *(undefined1 *)(unaff_r4 + 0x2d9));
  }
  else {
    uVar12 = *(undefined4 *)(unaff_r4 + 0x270);
    uVar2 = FUN_0c125c38(0x2cbd2a38);
    func_0x0c4c8d60(uVar12,0x2cb417c4,uVar2);
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x2cc),0x2cbe5ea4,*(undefined1 *)(unaff_r4 + 0x2da),
                    *(undefined1 *)(unaff_r4 + 0x2db));
  }
  FUN_0c548edc(*(undefined4 *)(unaff_r4 + 0x270),0x9c,0x2011a720,1);
  uVar8 = (uint)*(byte *)(unaff_r4 + 0x2dc);
  uVar7 = (uint)*(byte *)(unaff_r4 + 0x2d8);
  if (uVar8 < uVar7) {
LAB_0c54b914:
    uVar2 = 7;
  }
  else {
    if (uVar8 == uVar7) {
      uVar4 = (uint)*(byte *)(unaff_r4 + 0x2dd);
      if ((*(byte *)(unaff_r4 + 0x2d9) <= uVar4) &&
         (uVar9 = (uint)*(byte *)(unaff_r4 + 0x2da), uVar8 <= uVar9)) goto LAB_0c54bdb0;
      goto LAB_0c54b914;
    }
    uVar9 = (uint)*(byte *)(unaff_r4 + 0x2da);
    if (uVar8 <= uVar9) {
      uVar4 = (uint)*(byte *)(unaff_r4 + 0x2dd);
LAB_0c54bdb0:
      if ((uVar8 != uVar9) || (uVar4 <= *(byte *)(unaff_r4 + 0x2db))) {
        iVar11 = (uint)*(byte *)(unaff_r4 + 0x2db) + uVar9 * 0x3c;
        iVar10 = (uint)*(byte *)(unaff_r4 + 0x2d9) + uVar7 * 0x3c;
        if (iVar10 == iVar11) {
          FUN_0c130d20(3,0x2cbd209c,0x2cbf6748,0x2cd35ca4);
          iVar11 = -8;
        }
        else {
          iVar11 = (int)(((float)(longlong)(int)((uVar4 + uVar8 * 0x3c) - iVar10) * 70.0) /
                         (float)(longlong)(iVar11 - iVar10) + 21.0);
          if (iVar11 == 0x15) {
            iVar11 = 0xd;
          }
          else if (iVar11 == 0x5b) {
            iVar11 = 0x53;
          }
          else if (iVar11 == 0x16) {
            iVar11 = 0xf;
          }
          else {
            fVar14 = (float)(longlong)iVar11;
            if (fVar14 < 23.0 == NAN(fVar14)) {
              if ((int)((uint)(fVar14 < 25.0) << 0x1f) < 0) {
                fVar13 = 23.0;
              }
              else if ((int)((uint)(fVar14 < 27.0) << 0x1f) < 0) {
                fVar13 = 25.0;
              }
              else if ((int)((uint)(fVar14 < 31.0) << 0x1f) < 0) {
                fVar13 = 27.0;
              }
              else if ((int)((uint)(fVar14 < 33.0) << 0x1f) < 0) {
                fVar13 = 31.0;
              }
              else if ((int)((uint)(fVar14 < 38.0) << 0x1f) < 0) {
                fVar13 = 33.0;
              }
              else if ((int)((uint)(fVar14 < 41.0) << 0x1f) < 0) {
                fVar13 = 38.0;
              }
              else {
                fVar13 = 41.0;
                if (((((-1 < (int)((uint)(fVar14 < 46.0) << 0x1f)) &&
                      (fVar13 = 46.0, -1 < (int)((uint)(fVar14 < 55.0) << 0x1f))) &&
                     (fVar13 = 55.0, -1 < (int)((uint)(fVar14 < 63.0) << 0x1f))) &&
                    ((fVar13 = 63.0, -1 < (int)((uint)(fVar14 < 66.0) << 0x1f) &&
                     (fVar13 = 66.0, -1 < (int)((uint)(fVar14 < 74.0) << 0x1f))))) &&
                   ((fVar13 = 74.0, -1 < (int)((uint)(fVar14 < 78.0) << 0x1f) &&
                    ((fVar13 = 78.0, -1 < (int)((uint)(fVar14 < 81.0) << 0x1f) &&
                     (fVar13 = 81.0, -1 < (int)((uint)(fVar14 < 85.0) << 0x1f))))))) {
                  if ((int)((uint)(fVar14 < 86.0) << 0x1f) < 0) {
                    fVar13 = 85.0;
                  }
                  else {
                    fVar13 = 88.0;
                    if ((int)((uint)(fVar14 < 88.0) << 0x1f) < 0) {
                      fVar13 = 86.0;
                    }
                    else if (-1 < (int)((uint)(fVar14 < 91.0) << 0x1f)) goto LAB_0c54bf4c;
                  }
                }
              }
              iVar11 = (int)fVar13 + -8;
            }
            else {
LAB_0c54bf4c:
              iVar11 = iVar11 + -8;
            }
          }
        }
        func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x26c),*(undefined4 *)(unaff_r4 + 0x268),1,iVar11
                       );
        FUN_0c130d20(6,0x2cbd20cc,0x2cbd229c,0x2cd35cbc);
        goto LAB_0c54b924;
      }
      if (uVar8 <= uVar7) goto LAB_0c54b914;
    }
    uVar2 = 0x5a;
  }
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x26c),*(undefined4 *)(unaff_r4 + 0x268),1,uVar2);
LAB_0c54b924:
  func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x2d0),0x2cbe5ea4,*(undefined1 *)(unaff_r4 + 0x2d8),
                  *(undefined1 *)(unaff_r4 + 0x2d9));
  func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x2d4),0x2cbe5ea4,*(undefined1 *)(unaff_r4 + 0x2da),
                  *(undefined1 *)(unaff_r4 + 0x2db));
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x2d4),*(undefined4 *)(unaff_r4 + 0x2d0),0x14,0x19);
  func_0x0c4c9160(*(undefined4 *)(unaff_r4 + 0x2d4),0,0);
  func_0x0c4c9160(*(undefined4 *)(unaff_r4 + 0x2d0),0,0);
  if ((*unaff_r5 == '\0') || (*(int *)(unaff_r4 + 0x2d8) == 0)) {
    if (*(int *)(unaff_r4 + 0x26c) != 0) {
      func_0x0c4c8960(*(int *)(unaff_r4 + 0x26c),1);
    }
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x2cc),0x2cb417c4,_FUN_0c54bc8c);
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x2d0),0x2cb417c4,_FUN_0c54bc8c);
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x2d4),0x2cb417c4,_FUN_0c54bc8c);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x2d0),1,0xba,0x56);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x2d4),1,0x104,0x56);
  }
  iVar11 = FUN_0c3fb858();
  if ((iVar11 == 0x12) || (iVar11 == 9)) {
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x270),3,0xffffffe8,0x13);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x2cc),3,0xffffffe8,0x3c);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x268),3,0xffffff44,0xb);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x2d0),3,0xfffffefc,0x56);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x2d4),3,0xffffff46,0x56);
  }
  FUN_0c988258(*(undefined4 *)(unaff_r4 + 4));
  FUN_0c988258(*(undefined4 *)(unaff_r4 + 8));
  FUN_0c988258(*(undefined4 *)(unaff_r4 + 0xc));
  FUN_0c988258(*(undefined4 *)(unaff_r4 + 0x10));
  FUN_0c988258(*(undefined4 *)(unaff_r4 + 0x14));
  return;
}


