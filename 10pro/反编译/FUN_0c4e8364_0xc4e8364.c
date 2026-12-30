// FUN_0c4e8364 @ 0xc4e8364  (thumb)

void FUN_0c4e8364(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  uint uStack_70;
  int iStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_3c;
  
  FUN_0c4e54e0();
  if (2 < (ushort)(*(short *)(param_2 + 0x68) - 0xbU)) {
    uVar2 = func_0x0c4c7e80(param_1);
    func_0x0c4c8238(uVar2,0x200d60e0,2);
    func_0x0c4c91b0(uVar2,0x10);
    func_0x0c4c8f10(uVar2,2,0);
    func_0x0c4c8fa8(uVar2,8,0);
    func_0x0c4c8388(uVar2,5,0);
    uStack_3c = CONCAT13(uStack_3c._3_1_,0x330000);
    uStack_3c = CONCAT22(uStack_3c._2_2_,0x3333);
    func_0x0c4c8ed0(uVar2,uStack_3c,0);
    func_0x0c4c9188(uVar2,2,0,0x179);
    iVar14 = *(int *)(param_2 + 0x1c);
    iVar16 = *(int *)(param_2 + 0x20);
    if (iVar14 != iVar16) {
      sVar9 = *(short *)(param_2 + 0x68);
      if ((sVar9 == 0x86) || (sVar9 == 0x87)) {
        uVar10 = *(uint *)(param_2 + 0x18);
        FUN_0c130d20(6,0x2cbbbe58,0x2cb7aa24,0x2cd2aed4,uVar10,iVar16,iVar14);
      }
      else {
        if (sVar9 != 10) goto LAB_0c4e838c;
        uVar10 = *(uint *)(param_2 + 0x18);
      }
      fVar20 = (float)uVar10;
      uVar2 = func_0x0c4c7e80(param_1);
      func_0x0c4c8628(uVar2,0x128,0x88);
      iVar12 = param_2 + 0x4c;
      if (iVar16 < iVar14) {
        uVar10 = FUN_0c4e5420(iVar12);
        fVar20 = -fVar20;
        iVar14 = -iVar14;
        iVar16 = -iVar16;
        if (uVar10 != 0) {
          uVar11 = 0;
          do {
            iVar8 = FUN_0c4e5eec(iVar12,uVar11 & 0xff);
            iVar19 = -iVar8;
            if (iVar16 + iVar8 < 0 != SBORROW4(iVar16,iVar19)) {
              iVar16 = iVar19;
            }
            uVar11 = uVar11 + 1;
            if (iVar14 + iVar8 < 0 == SBORROW4(iVar14,iVar19)) {
              iVar14 = iVar19;
            }
          } while (uVar11 != uVar10);
        }
      }
      else {
        uVar10 = FUN_0c4e5420(iVar12);
        if (uVar10 != 0) {
          uVar11 = 0;
          do {
            iVar19 = FUN_0c4e5eec(iVar12,uVar11 & 0xff);
            if (iVar16 < iVar19) {
              iVar16 = iVar19;
            }
            uVar11 = uVar11 + 1;
            if (iVar19 <= iVar14) {
              iVar14 = iVar19;
            }
          } while (uVar11 != uVar10);
        }
      }
      uRam20115ad0 = 0x43940000;
      uRam20115ac8 = 0;
      uRam20115acc = 0;
      uRam20115ad4 = 0;
      func_0x0c4c8238(uVar2,0x20115ac8,2);
      func_0x0c4c83f8(uVar2,0);
      func_0x0c4c91b0(uVar2,0x10);
      func_0x0c4c8f10(uVar2,2,0);
      func_0x0c4c8fa8(uVar2,8,0);
      func_0x0c4c8388(uVar2,5,0);
      func_0x0c4c8ed0(uVar2,0x7a5521,0);
      if ((ushort)(*(short *)(param_2 + 0x68) - 0x86U) < 2) {
        func_0x0c4c8ed0(uVar2,0xffa120,0);
        func_0x0c4c8160(uVar2,0x66,0);
      }
      if (iVar14 == iVar16) {
        if ((iVar14 == 0) && (fVar20 != 0.0)) {
          func_0x0c4c9188(uVar2,2,0,0x179);
        }
        else {
          func_0x0c4c8960(uVar2,1);
        }
      }
      else {
        uVar21 = FUN_0c67ddd8(iVar16 - iVar14);
        uVar3 = (undefined4)((ulonglong)uVar21 >> 0x20);
        uVar22 = FUN_0c67ddfc(fVar20);
        uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,uVar3);
        _fusion_center_update_image((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,uVar3);
        iVar12 = FUN_0c67e40c();
        uVar21 = FUN_0c67ddd8((iVar16 - iVar12) + 6);
        uVar21 = _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40610000);
        uVar22 = FUN_0c67ddd8((iVar16 - iVar14) + 0xc);
        uVar21 = _fusion_center_update_image
                           ((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                            (int)((ulonglong)uVar22 >> 0x20));
        fusion_center_subscribe_all((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x406e0000);
        iVar14 = FUN_0c67e40c();
        if (iVar14 < 0x17a) {
          if (iVar14 < 0xf1) {
            func_0x0c4c8960(uVar2,1);
            iVar14 = 0x17b;
          }
        }
        else {
          func_0x0c4c8960(uVar2,1);
          iVar14 = 0x179;
        }
        func_0x0c4c9188(uVar2,2,0,iVar14);
      }
    }
  }
LAB_0c4e838c:
  iStack_64 = param_2 + 0x4c;
  uVar2 = FUN_0c98a9e0(param_1);
  func_0x0c4c8628(uVar2,0x128,0x88);
  func_0x0c4c83f0(uVar2,&UNK_0c5a8309,0,param_2 + 0x70);
  func_0x0c4c91b0(uVar2,2);
  func_0x0c4c89c0(uVar2,5,0);
  func_0x0c4c7c60(uVar2,5,0);
  func_0x0c4c80a0(uVar2,5,0);
  func_0x0c4c93c0(uVar2,5,0);
  func_0x0c4c83f8(uVar2,0);
  func_0x0c4c8f10(uVar2,0,0x50000);
  func_0x0c4c8530(uVar2,6,0x20000);
  func_0x0c4c82d0(uVar2,6,0x20000);
  FUN_0c98a9fc(uVar2,3);
  FUN_0c98ad0c(uVar2,0);
  bVar1 = FUN_0c4e5420(iStack_64);
  iVar14 = *(int *)(param_2 + 0x1c);
  iVar16 = *(int *)(param_2 + 0x20);
  uVar10 = (uint)bVar1;
  if (iVar16 < iVar14) {
    iVar12 = -iVar14;
    iVar19 = -*(int *)(param_2 + 0x18);
    iVar8 = -iVar16;
  }
  else {
    iVar19 = *(int *)(param_2 + 0x18);
    iVar8 = iVar16;
    iVar12 = iVar14;
  }
  uVar11 = (uint)*(ushort *)(param_2 + 0x68);
  if (2 < uVar11 - 0xb) goto LAB_0c4e8472;
  if (uVar11 == 0xb) {
    FUN_0c130d20(6,0x2cbbbe94,0x2cb7aa24,0x2cd2aef0,iVar8,iVar12,iVar19);
    sVar9 = *(short *)(param_2 + 0x68);
    if (sVar9 == 0xc) goto LAB_0c4e8b28;
LAB_0c4e8960:
    if (sVar9 == 0xd) goto LAB_0c4e8452;
  }
  else {
    if (uVar11 == 0xc) {
LAB_0c4e8b28:
      FUN_0c130d20(6,0x2cbbbec4,0x2cb7aa24,0x2cd2aef0,iVar8,iVar12,iVar19);
      sVar9 = *(short *)(param_2 + 0x68);
      goto LAB_0c4e8960;
    }
LAB_0c4e8452:
    FUN_0c130d20(6,0x2cbbbef8,0x2cb7aa24,0x2cd2aef0,iVar8,iVar12,iVar19);
  }
  if ((iVar8 != 0) && (iVar12 < iVar19)) {
    uVar3 = func_0x0c4c7e80(param_1);
    func_0x0c4c8238(uVar3,0x200d60d0,2);
    func_0x0c4c91b0(uVar3,0x10);
    func_0x0c4c8f10(uVar3,2,0);
    func_0x0c4c8fa8(uVar3,8,0);
    func_0x0c4c8388(uVar3,5,0);
    func_0x0c4c8ed0(uVar3,0x333333,0);
    func_0x0c4c9188(uVar3,2,0,0x179);
    if (iVar8 == iVar12) {
      FUN_0c130d20(6,0x2cbbbf28,0x2cb7aa24,0x2cd2aeb4);
    }
    else {
      uVar3 = func_0x0c4c7e80(param_1);
      func_0x0c4c8628(uVar3,0x128,0x88);
      if (iVar19 < 0) {
        fVar20 = (1.0 - (float)(longlong)(iVar19 - iVar12) / (float)(longlong)(iVar8 - iVar12)) *
                 136.0;
      }
      else {
        fVar20 = -((float)(longlong)(iVar19 - iVar12) / (float)(longlong)(iVar8 - iVar12)) * 136.0 +
                 136.0;
      }
      uRam20115ac0 = 0x43940000;
      uRam20115ab8 = 0;
      uRam20115abc = 0;
      uRam20115ac4 = 0;
      func_0x0c4c8238(uVar3,0x20115ab8,2);
      func_0x0c4c83f8(uVar3,0);
      func_0x0c4c91b0(uVar3,0x10);
      func_0x0c4c8f10(uVar3,2,0);
      func_0x0c4c8fa8(uVar3,8,0);
      func_0x0c4c8388(uVar3,5,0);
      func_0x0c4c8ed0(uVar3,0x7a551a,0);
      func_0x0c4c9188(uVar3,2,0,(int)(fVar20 + 241.0));
    }
  }
LAB_0c4e8472:
  FUN_0c98abcc(uVar2,2,0,uVar10 - 1);
  FUN_0c98abcc(uVar2,0,iVar14,iVar16);
  FUN_0c98aad8(uVar2,uVar10);
  uStack_5c = CONCAT22(CONCAT11(uStack_5c._3_1_,*(undefined1 *)(param_2 + 0x16)),
                       *(undefined2 *)(param_2 + 0x14));
  func_0x0c4c8cb8(uVar2,uStack_5c,0x50000);
  uStack_48 = CONCAT22(CONCAT11(uStack_48._3_1_,*(undefined1 *)(param_2 + 0x16)),
                       *(undefined2 *)(param_2 + 0x14));
  uVar3 = FUN_0c98e00c(uVar2,uStack_48,0);
  uStack_4c = CONCAT22(CONCAT11(uStack_4c._3_1_,*(undefined1 *)(param_2 + 0x7a)),
                       *(undefined2 *)(param_2 + 0x78));
  uVar4 = FUN_0c98e00c(uVar2,uStack_4c,0);
  uStack_50 = CONCAT22(CONCAT11(uStack_50._3_1_,*(undefined1 *)(param_2 + 0x82)),
                       *(undefined2 *)(param_2 + 0x80));
  uVar5 = FUN_0c98e00c(uVar2,uStack_50,0);
  uStack_54 = CONCAT22(CONCAT11(uStack_54._3_1_,*(undefined1 *)(param_2 + 0x8a)),
                       *(undefined2 *)(param_2 + 0x88));
  uVar6 = FUN_0c98e00c(uVar2,uStack_54,0);
  if (*(ushort *)(param_2 + 0x68) - 10 < 4) {
    if (uVar10 == 0) {
      uVar18 = 0x7fffffff;
      uVar13 = 0x80000000;
      uVar11 = 0;
      uStack_70 = 0;
    }
    else {
      uVar11 = 0;
      uVar18 = 0x7fffffff;
      uVar17 = 0;
      uVar13 = 0x80000000;
      uStack_70 = 0;
      do {
        uVar15 = uVar17 & 0xff;
        uVar7 = FUN_0c4e5eec(iStack_64,uVar15);
        if (uVar7 == 0) {
          if ((int)uVar13 < 0) {
            uVar13 = uVar7;
            uStack_70 = uVar15;
          }
          goto LAB_0c4e8678;
        }
        switch(*(undefined2 *)(param_2 + 0x68)) {
        case 10:
          if (uVar7 < *(uint *)(param_2 + 0x74)) {
code_r0x0c4e8664:
            FUN_0c98e298(uVar2,uVar4,uVar17,uVar7);
          }
          else {
            if (*(uint *)(param_2 + 0x7c) < uVar7) break;
code_r0x0c4e8742:
            FUN_0c98e298(uVar2,uVar5,uVar17,uVar7);
          }
        default:
          goto joined_r0x0c4e8762;
        case 0xb:
          FUN_0c130d20(6,0x2cbbbf5c,0x2cb7aa24,0x2cd2aef0,uVar7);
          if ((int)uVar7 < 0x57) {
            if (0x4a < (int)uVar7) goto code_r0x0c4e8742;
            goto code_r0x0c4e8664;
          }
          break;
        case 0xc:
          FUN_0c130d20(6,0x2cbbbf80,0x2cb7aa24,0x2cd2aef0,uVar7);
          if ((int)uVar7 < 0x62) {
            if (0x51 < (int)uVar7) goto code_r0x0c4e8742;
            goto code_r0x0c4e8664;
          }
          break;
        case 0xd:
          FUN_0c130d20(6,0x2cbbbfa8,0x2cb7aa24,0x2cd2aef0,uVar7);
          if ((int)uVar7 < 0x12d) {
            if (0xf0 < (int)uVar7) goto code_r0x0c4e8742;
            goto code_r0x0c4e8664;
          }
        }
        FUN_0c98e298(uVar2,uVar6,uVar17,uVar7);
joined_r0x0c4e8762:
        if ((int)uVar13 < (int)uVar7) {
          uVar13 = uVar7;
          uStack_70 = uVar15;
        }
        if ((int)uVar7 < (int)uVar18) {
          uVar18 = uVar7;
          uVar11 = uVar15;
        }
LAB_0c4e8678:
        uVar17 = uVar17 + 1;
      } while ((int)uVar17 < (int)uVar10);
    }
    FUN_0c98e3d8(uVar2,uVar4,uVar11,uVar11,uVar18);
    FUN_0c98e3d8(uVar2,uVar6,uStack_70,uStack_70,uVar13);
  }
  else {
    if ((1 < *(ushort *)(param_2 + 0x68) - 0x86) && (*(int *)(param_2 + 0x20) != 0)) {
      func_0x0c4c8f10(uVar2,2,0x90000);
      func_0x0c4c8fa8(uVar2,8,0x90000);
      func_0x0c4c8388(uVar2,5,0x90000);
      uStack_58 = CONCAT22(CONCAT11(uStack_58._3_1_,*(undefined1 *)(param_2 + 0x16)),
                           *(undefined2 *)(param_2 + 0x14));
      func_0x0c4c8ed0(uVar2,uStack_58,0x90000);
    }
    if (uVar10 == 0) {
      uStack_70 = 0;
      iVar16 = 0x7fffffff;
      iVar14 = -0x80000000;
      uVar11 = uStack_70;
    }
    else {
      iVar16 = 0x7fffffff;
      uVar11 = 0;
      uVar13 = 0;
      uStack_70 = 0;
      iVar12 = -0x80000000;
      do {
        while( true ) {
          uVar18 = uVar13 & 0xff;
          iVar19 = FUN_0c4e5eec(iStack_64,uVar18);
          if (iVar19 == 0) break;
          FUN_0c98e298(uVar2,uVar3,uVar13);
          iVar14 = iVar12;
          if (iVar12 < iVar19) {
            iVar14 = iVar19;
            uVar11 = uVar18;
          }
          if (iVar19 < iVar16) {
            uStack_70 = uVar18;
          }
          uVar13 = uVar13 + 1;
          if (iVar19 < iVar16) {
            iVar16 = iVar19;
          }
          iVar12 = iVar14;
          if ((int)uVar10 <= (int)uVar13) goto LAB_0c4e8616;
        }
        iVar14 = iVar19;
        if (-1 < iVar12) {
          iVar14 = iVar12;
        }
        uVar13 = uVar13 + 1;
        if (-1 >= iVar12) {
          uVar11 = uVar18;
        }
        iVar12 = iVar14;
      } while ((int)uVar13 < (int)uVar10);
    }
LAB_0c4e8616:
    FUN_0c98e3d8(uVar2,uVar3,uStack_70,uStack_70,iVar16);
    FUN_0c98e3d8(uVar2,uVar3,uVar11,uVar11,iVar14);
  }
  func_0x0c4c9188(uVar2,2,0,0xf1);
  uVar2 = FUN_0c4e5430(iStack_64);
  FUN_0c130d20(6,0x2cbbbfd0,0x2cb7aa24,0x2cd2aef0,uVar2,*(undefined2 *)(param_2 + 0x68));
  FUN_0c4e5440(param_2,0,uVar2);
  FUN_0c4e5b84(param_1,param_2);
  return;
}


