// FUN_0c506108 @ 0xc506108  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c505e46 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c506108(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *unaff_r4;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int unaff_r6;
  int unaff_r7;
  int iVar12;
  float *pfVar13;
  int iVar14;
  undefined4 uVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  int *piVar19;
  int unaff_r11;
  uint in_fpscr;
  undefined8 in_d0;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  longlong lVar25;
  
  func_0x0c4c9188(param_1,1,0x112);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x40),1,0x112,unaff_r11 - unaff_r6);
  uVar6 = uRam2cd2c3b0;
  uVar5 = uRam2cd2c3ac;
  *(uint *)(unaff_r7 + 0x60) = uRam2cd2c3a8;
  *(undefined4 *)(unaff_r7 + 100) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x68) = uVar6;
  uVar24 = FUN_0c131664(0);
  *(undefined8 *)(unaff_r7 + 0x58) = uVar24;
  FUN_0c1349ac(unaff_r7 + 0x58,unaff_r7 + 0xac);
  iVar12 = 0;
  puVar16 = (uint *)(unaff_r7 + 0x60);
  do {
    while( true ) {
      *(undefined4 *)(unaff_r7 + 0x354) = *(undefined4 *)(unaff_r7 + 0xac);
      *(undefined4 *)(unaff_r7 + 0x358) = *(undefined4 *)(unaff_r7 + 0xb0);
      *(undefined4 *)(unaff_r7 + 0x35c) = *(undefined4 *)(unaff_r7 + 0xb4);
      *(undefined4 *)(unaff_r7 + 0x360) = *(undefined4 *)(unaff_r7 + 0xb8);
      *(undefined4 *)(unaff_r7 + 0x364) = *(undefined4 *)(unaff_r7 + 0xbc);
      *(undefined4 *)(unaff_r7 + 0x368) = *(undefined4 *)(unaff_r7 + 0xc0);
      *(undefined4 *)(unaff_r7 + 0x36c) = *(undefined4 *)(unaff_r7 + 0xc4);
      *(undefined4 *)(unaff_r7 + 0x370) = *(undefined4 *)(unaff_r7 + 200);
      *(undefined4 *)(unaff_r7 + 0x374) = *(undefined4 *)(unaff_r7 + 0xcc);
      *(undefined4 *)(unaff_r7 + 0x378) = *(undefined4 *)(unaff_r7 + 0xd0);
      *(undefined4 *)(unaff_r7 + 0x37c) = *(undefined4 *)(unaff_r7 + 0xd4);
      uVar17 = *puVar16;
      lVar25 = FUN_0c134b24(unaff_r7 + 0x354);
      if (lVar25 != -1) {
        *(uint *)(unaff_r7 + 0x2d8) = (uint)lVar25 + (uVar17 & 0xff) * -0x15180;
        *(uint *)(unaff_r7 + 0x2dc) =
             (int)((ulonglong)lVar25 >> 0x20) - (uint)((uint)lVar25 < (uVar17 & 0xff) * 0x15180);
        puVar2 = (undefined4 *)FUN_0c134990(unaff_r7 + 0x2d8);
        if (puVar2 != (undefined4 *)0x0) {
          uVar5 = puVar2[1];
          uVar6 = puVar2[2];
          uVar8 = puVar2[3];
          *(undefined4 *)(unaff_r7 + 0x354) = *puVar2;
          *(undefined4 *)(unaff_r7 + 0x358) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x35c) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x360) = uVar8;
          uVar5 = puVar2[5];
          uVar6 = puVar2[6];
          uVar8 = puVar2[7];
          *(undefined4 *)(unaff_r7 + 0x364) = puVar2[4];
          *(undefined4 *)(unaff_r7 + 0x368) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x36c) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x370) = uVar8;
          uVar5 = puVar2[9];
          uVar6 = puVar2[10];
          *(undefined4 *)(unaff_r7 + 0x374) = puVar2[8];
          *(undefined4 *)(unaff_r7 + 0x378) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x37c) = uVar6;
        }
      }
      iVar9 = *(int *)(unaff_r7 + 0x364) + 1;
      *(undefined4 *)(unaff_r7 + 0x354) = 0;
      *(undefined4 *)(unaff_r7 + 0x358) = 0;
      FUN_0c12a8bc(unaff_r7 + 0x354,8,0x2cbbd148,iVar9);
      iVar7 = iVar12 + 0x10;
      if (*(int *)(*unaff_r4 + iVar7 * 4 + 4) == 0) break;
      uVar5 = FUN_0c125c38(0x2cbc01c8);
      FUN_0c12a8bc(unaff_r7 + 0x354,8,uVar5,iVar9);
      iVar12 = iVar12 + 1;
      func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + iVar7 * 4 + 4),unaff_r7 + 0x354);
      puVar16 = puVar16 + 1;
      if (iVar12 == 3) goto LAB_0c505018;
    }
    iVar12 = iVar12 + 1;
    puVar16 = puVar16 + 1;
  } while (iVar12 != 3);
LAB_0c505018:
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x18),0x1e,4);
  func_0x0c4c7fa0(*(undefined4 *)(*unaff_r4 + 0x18),0x2cbc01ec);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),1,0x40,0x30);
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x1c),0x1e,4);
  func_0x0c4c7fa0(*(undefined4 *)(*unaff_r4 + 0x1c),
                  *(undefined4 *)((uint)bRam20117538 * 0x14 + 0x200d8294));
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x1c),*(undefined4 *)(*unaff_r4 + 0x18),0x14,0x71);
  if (iRam20117570 != 0) {
    FUN_0c99fb74();
    iRam20117570 = 0;
  }
  iRam20117570 = FUN_0c99fb18(*(undefined4 *)(*unaff_r4 + 0x50),0xf);
  if (iRam20117570 == 0) {
    FUN_0c130d20(6,0x2cbc021c,0x2cb7aa24,0x2cd2c354);
  }
  else {
    func_0x0c4c7fa0(*(undefined4 *)(*unaff_r4 + 0x54),iRam20117570);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x54),1,0xf,0x13f);
    iVar7 = *unaff_r4;
    iVar12 = *(int *)(iVar7 + 0x28);
    iVar9 = *(int *)(iVar7 + 8);
    *(int *)(unaff_r7 + 0x28) = iVar7;
    *(int *)(unaff_r7 + 0x14) = iVar12;
    if (iVar12 == 0) {
      iVar12 = 0;
    }
    else if (iVar9 == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *(int *)(iVar7 + 0xc);
      if ((iVar12 != 0) && (iVar12 = *(int *)(iVar7 + 0x10), iVar12 != 0)) {
        func_0x0c4c8090(iVar9);
        func_0x0c4c8980(unaff_r7 + 0xd8,0,0x38);
        func_0x0c4c8980(unaff_r7 + 0x110,0,0x38);
        func_0x0c4c8980(unaff_r7 + 0x148,0,0x38);
        iVar12 = 0;
        piVar19 = (int *)(unaff_r7 + 0xd8);
        pfVar3 = (float *)(unaff_r7 + 0x148);
        do {
          func_0x0c4c89a8(iVar9,*(undefined4 *)(*unaff_r4 + 0xc),iVar12,piVar19);
          func_0x0c4c89a8(iVar9,*(undefined4 *)(*unaff_r4 + 0x10),iVar12,
                          unaff_r7 + 0x110 + iVar12 * 8);
          iVar7 = *piVar19;
          iVar20 = piVar19[1];
          iVar12 = iVar12 + 1;
          piVar19 = piVar19 + 2;
          *pfVar3 = (float)(longlong)iVar7;
          pfVar3[1] = (float)(longlong)iVar20;
          pfVar3 = pfVar3 + 2;
        } while (iVar12 != 7);
        iVar12 = func_0x0c4c7f38(0x110,0xa0,0x10,0);
        *(int *)(unaff_r7 + 0x1c) = iVar12;
        if (iVar12 == 0) {
          iVar7 = *unaff_r4;
          iVar12 = 0;
        }
        else {
          func_0x0c4c8b60(iVar12,0);
          func_0x0c4c93a8();
          func_0x0c4c8a08();
          uVar5 = func_0x0c4c7fc8();
          func_0x0c4c8fe8(uVar5,*(undefined4 *)(unaff_r7 + 0x1c));
          func_0x0c4c7bc8(uVar5,unaff_r7 + 0x260);
          func_0x0c4c82b8(unaff_r7 + 0x180);
          func_0x0c4c88b8(2,0x2cbc00ec,0x28a,0x2cd2c324);
          uVar6 = *(undefined4 *)((uint)bRam20117538 * 0x14 + 0x200d82a0);
          *(undefined4 *)(unaff_r7 + 0x74) = 0x10f;
          *(undefined4 *)(unaff_r7 + 0x78) = 0x9f;
          *(undefined4 *)(unaff_r7 + 0x6c) = 0;
          *(undefined4 *)(unaff_r7 + 0x70) = 0;
          *(undefined4 *)(unaff_r7 + 0x19c) = uVar6;
          func_0x0c4c82a0(unaff_r7 + 0x260,unaff_r7 + 0x180,unaff_r7 + 0x6c);
          func_0x0c4c7c00(uVar5,unaff_r7 + 0x260);
          func_0x0c4c8de8(uVar5);
          pfVar3 = (float *)func_0x0c4c7a40(0xe0);
          pfVar13 = pfVar3 + 0x30;
          *(int **)(unaff_r7 + 0x18) = (int *)(unaff_r7 + 0xd8);
          *(float **)(unaff_r7 + 0x2c) = pfVar3;
          pfVar11 = (float *)(unaff_r7 + 0x148);
          do {
            if (pfVar3 != (float *)0x0) {
              fVar21 = *pfVar11;
              uVar17 = in_fpscr & 0xfffffff;
              in_fpscr = uVar17 | (uint)(fVar21 == pfVar11[2]) << 0x1e;
              fVar23 = pfVar11[3];
              fVar22 = pfVar11[1];
              if ((byte)(in_fpscr >> 0x1e) == 0) {
                uVar24 = FUN_0c67ddfc(pfVar11[2] - fVar21);
                uVar5 = FUN_0c67ddfc(fVar23 - fVar22);
                uVar24 = FUN_0c681230(uVar5,(int)((ulonglong)in_d0 >> 0x20),(int)uVar24,
                                      (int)((ulonglong)uVar24 >> 0x20));
                uVar24 = FUN_0c67db3c(0x54442d18,0x3ff921fb,(int)uVar24,
                                      (int)((ulonglong)uVar24 >> 0x20));
                iVar7 = (int)((ulonglong)uVar24 >> 0x20);
                uVar5 = (undefined4)uVar24;
                iVar12 = FUN_0c67e3cc(uVar5,iVar7,0,0);
                if (iVar12 == 0) {
                  uVar24 = FUN_0c682210(uVar5);
                  uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,
                                            0x40100000);
                  *(int *)(unaff_r7 + 0xc) = iVar7 + -0x80000000;
                  *(undefined4 *)(unaff_r7 + 8) = uVar5;
                  *(undefined8 *)(unaff_r7 + 0x20) = uVar24;
                  in_d0 = FUN_0c6874a8((int)*(undefined8 *)(unaff_r7 + 8));
                  uVar24 = _fusion_async_cb((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0,0x40100000)
                  ;
                  fVar22 = (float)FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 0x20),
                                               *(undefined4 *)(unaff_r7 + 0x24));
                  fVar23 = (float)FUN_0c67e49c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
                  fVar22 = fVar22 * 0.5;
                  fVar23 = fVar23 * 0.5;
                  iVar12 = FUN_0c67e390(uVar5,iVar7,0,0);
                  if (iVar12 == 0) {
                    *pfVar3 = fVar21 - fVar22;
                    pfVar3[1] = pfVar11[1] - fVar23;
                    pfVar3[2] = pfVar11[2] - fVar22;
                    pfVar3[3] = pfVar11[3] - fVar23;
                    pfVar3[4] = pfVar11[2] + fVar22;
                    pfVar3[5] = pfVar11[3] + fVar23;
                    pfVar3[6] = *pfVar11 + fVar22;
                    pfVar3[7] = pfVar11[1] + fVar23;
                    goto LAB_0c5052a2;
                  }
                }
                else {
                  uVar24 = FUN_0c682210(uVar5);
                  uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,
                                            0x40100000);
                  *(undefined8 *)(unaff_r7 + 0x20) = uVar24;
                  in_d0 = FUN_0c6874a8(uVar5);
                  uVar24 = _fusion_async_cb((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0,0x40100000)
                  ;
                }
                fVar22 = (float)FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 0x20),
                                             *(undefined4 *)(unaff_r7 + 0x24));
                *pfVar3 = fVar21 + -fVar22 * 0.5;
                fVar21 = (float)FUN_0c67e49c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
                pfVar3[1] = pfVar11[1] + fVar21 * 0.5;
                pfVar3[2] = pfVar11[2] + -fVar22 * 0.5;
                pfVar3[3] = pfVar11[3] + fVar21 * 0.5;
                pfVar3[4] = pfVar11[2] + fVar22 * 0.5;
                pfVar3[5] = pfVar11[3] + -fVar21 * 0.5;
                pfVar3[6] = *pfVar11 + fVar22 * 0.5;
                pfVar3[7] = pfVar11[1] + -fVar21 * 0.5;
              }
              else {
                in_fpscr = uVar17 | (uint)(fVar23 < fVar22) << 0x1f |
                           (uint)(fVar23 == fVar22) << 0x1e | (uint)(fVar22 <= fVar23) << 0x1d;
                if ((int)in_fpscr < 0) {
                  *pfVar3 = fVar21 + 2.0;
                  pfVar3[1] = pfVar11[1];
                  pfVar3[2] = pfVar11[2] + 2.0;
                  pfVar3[3] = pfVar11[3];
                  pfVar3[4] = pfVar11[2] - 2.0;
                  pfVar3[5] = pfVar11[3];
                  pfVar3[6] = *pfVar11 - 2.0;
                  pfVar3[7] = pfVar11[1];
                }
                else {
                  *pfVar3 = fVar21 - 2.0;
                  pfVar3[1] = pfVar11[1];
                  pfVar3[2] = pfVar11[2] - 2.0;
                  pfVar3[3] = pfVar11[3];
                  pfVar3[4] = pfVar11[2] + 2.0;
                  pfVar3[5] = pfVar11[3];
                  pfVar3[6] = *pfVar11 + 2.0;
                  pfVar3[7] = pfVar11[1];
                }
              }
            }
LAB_0c5052a2:
            pfVar3 = pfVar3 + 8;
            pfVar11 = pfVar11 + 2;
          } while (pfVar3 != pfVar13);
          piVar19 = *(int **)(unaff_r7 + 0x18);
          puVar4 = (undefined4 *)func_0x0c4c7a40(0x70);
          puVar2 = *(undefined4 **)(unaff_r7 + 0x2c);
          *(undefined4 **)(unaff_r7 + 0x20) = puVar4;
          uVar5 = puVar2[1];
          *puVar4 = *puVar2;
          puVar4[1] = uVar5;
          iVar12 = 1;
          uVar5 = puVar2[0x2d];
          puVar4[0xe] = puVar2[0x2c];
          puVar4[0xf] = uVar5;
          puVar4 = puVar4 + 2;
          *(undefined4 **)(unaff_r7 + 0x10) = puVar4;
          *(float **)(unaff_r7 + 0x18) = (float *)(unaff_r7 + 0x148);
          puVar10 = puVar2 + 0x2c;
          do {
            FUN_0c504ca8(puVar4,puVar2,puVar2 + 2,puVar2 + 8);
            FUN_0c504ca8(puVar4 + 0xe,puVar10,puVar10 + 2,puVar10 + -8);
            iVar12 = iVar12 + 1;
            puVar4 = puVar4 + 2;
            puVar2 = puVar2 + 8;
            puVar10 = puVar10 + -8;
          } while (iVar12 != 6);
          iVar12 = *(int *)(unaff_r7 + 0x20);
          iVar7 = *(int *)(unaff_r7 + 0x2c);
          uVar5 = *(undefined4 *)(iVar7 + 0xac);
          *(undefined4 *)(iVar12 + 0x30) = *(undefined4 *)(iVar7 + 0xa8);
          *(undefined4 *)(iVar12 + 0x34) = uVar5;
          uVar5 = *(undefined4 *)(iVar7 + 0x1c);
          *(undefined4 *)(iVar12 + 0x68) = *(undefined4 *)(iVar7 + 0x18);
          *(undefined4 *)(iVar12 + 0x6c) = uVar5;
          iVar7 = *(int *)(unaff_r7 + 0x18);
          iVar9 = func_0x0c4c7f38(0x110,0xa0,0x10,0);
          if (iVar9 == 0) {
            func_0x0c4c8340(*(undefined4 *)(unaff_r7 + 0x1c));
            func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x2c));
            func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x20));
            iVar7 = *unaff_r4;
            iVar12 = 0;
          }
          else {
            func_0x0c4c8b60(iVar9,0);
            iVar12 = func_0x0c4c7fc8(*(undefined4 *)(unaff_r7 + 0x14));
            func_0x0c4c8fe8(iVar12,iVar9);
            func_0x0c4c83f0(iVar12,&UNK_0c5c4b65,0x24,0);
            func_0x0c4c7bc8(iVar12,unaff_r7 + 0x2d8);
            uVar5 = func_0x0c4c9138(unaff_r7 + 0x2d8);
            *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
            func_0x0c4c8e58();
            uVar5 = func_0x0c4c9138(unaff_r7 + 0x2d8);
            *(undefined4 *)(unaff_r7 + 8) = uVar5;
            func_0x0c4c8e58();
            uVar5 = func_0x0c4c8eb0(0);
            func_0x0c4c9168();
            uVar6 = func_0x0c4c8eb0(0);
            *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
            func_0x0c4c9168();
            iVar20 = *(int *)(unaff_r7 + 0x20);
            func_0x0c4c80c0(uVar5,iVar20);
            iVar9 = *(int *)(unaff_r7 + 0x10);
            do {
              iVar14 = iVar9 + 8;
              func_0x0c4c9290(uVar5,iVar9);
              iVar9 = iVar14;
            } while (iVar20 + 0x70 != iVar14);
            func_0x0c4c7da0(uVar5);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
            do {
              iVar9 = iVar7 + 8;
              func_0x0c4c89d8(0x40a00000,uVar6,iVar7);
              uVar18 = uRam2cd2c3c0;
              uVar15 = uRam2cd2c3bc;
              uVar8 = uRam2cd2c3b8;
              iVar7 = iVar9;
            } while (iVar9 != unaff_r7 + 0x180);
            *(undefined4 *)(unaff_r7 + 0x7c) = uRam2cd2c3b4;
            *(undefined4 *)(unaff_r7 + 0x80) = uVar8;
            *(undefined4 *)(unaff_r7 + 0x84) = uVar15;
            *(undefined4 *)(unaff_r7 + 0x88) = uVar18;
            uVar6 = func_0x0c4c8eb0(0);
            *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
            func_0x0c4c9168();
            func_0x0c4c8b18(_FUN_0c505560,uVar6,(undefined4 *)(unaff_r7 + 0x7c));
            func_0x0c4c8850(uVar5,uVar6);
            uVar15 = uRam2cd2c3c0;
            uVar8 = uRam2cd2c3bc;
            uVar6 = uRam2cd2c3b8;
            *(undefined4 *)(unaff_r7 + 0x8c) = uRam2cd2c3b4;
            *(undefined4 *)(unaff_r7 + 0x90) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x94) = uVar8;
            *(undefined4 *)(unaff_r7 + 0x98) = uVar15;
            uVar6 = func_0x0c4c8eb0(0);
            *(undefined4 *)(unaff_r7 + 4) = uVar6;
            func_0x0c4c9168();
            func_0x0c4c8b18(_FUN_0c505560,uVar6,(undefined4 *)(unaff_r7 + 0x8c));
            uVar15 = *(undefined4 *)(unaff_r7 + 0x18);
            func_0x0c4c8850(uVar15,uVar6);
            func_0x0c4c82b8(unaff_r7 + 0x1f0);
            uVar18 = *(undefined4 *)(unaff_r7 + 0x14);
            puVar2 = *(undefined4 **)(unaff_r7 + 0x1c);
            uVar6 = puVar2[1];
            uVar8 = puVar2[2];
            *(undefined4 *)(unaff_r7 + 0x210) = *puVar2;
            *(undefined4 *)(unaff_r7 + 0x214) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x218) = uVar8;
            *(undefined4 **)(unaff_r7 + 0x20c) = puVar2;
            func_0x0c4c87d8(uVar18,unaff_r7 + 0x1f0);
            uVar6 = *(undefined4 *)(unaff_r7 + 8);
            func_0x0c4c87d8(uVar6,unaff_r7 + 0x1f0);
            func_0x0c4c8b50(uVar18,uVar5);
            func_0x0c4c8b50(uVar6,uVar15);
            func_0x0c4c8268(unaff_r7 + 0x354);
            uVar1 = *(undefined1 *)(*(int *)(*unaff_r4 + 0x10) + 10);
            *(undefined2 *)(unaff_r7 + 0x375) = *(undefined2 *)(*(int *)(*unaff_r4 + 0x10) + 8);
            *(undefined1 *)(unaff_r7 + 0x377) = uVar1;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0x110) + 4;
            *(int *)(unaff_r7 + 0x9c) = *(int *)(unaff_r7 + 0x110) + -4;
            *(int *)(unaff_r7 + 0xa0) = *(int *)(unaff_r7 + 0x114) + -4;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0x114) + 4;
            *(undefined4 *)(unaff_r7 + 0x370) = 0x7fff;
            func_0x0c4c8350(unaff_r7 + 0x2d8,unaff_r7 + 0x354,unaff_r7 + 0x9c);
            uVar1 = *(undefined1 *)(*(int *)(*unaff_r4 + 0x10) + 10);
            *(undefined2 *)(unaff_r7 + 0x375) = *(undefined2 *)(*(int *)(*unaff_r4 + 0x10) + 8);
            *(undefined1 *)(unaff_r7 + 0x377) = uVar1;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0x140) + 4;
            *(int *)(unaff_r7 + 0x9c) = *(int *)(unaff_r7 + 0x140) + -4;
            *(int *)(unaff_r7 + 0xa0) = *(int *)(unaff_r7 + 0x144) + -4;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0x144) + 4;
            *(undefined4 *)(unaff_r7 + 0x370) = 0x7fff;
            func_0x0c4c8350(unaff_r7 + 0x2d8,unaff_r7 + 0x354,unaff_r7 + 0x9c);
            func_0x0c4c8a88(uVar18);
            func_0x0c4c8a88(uVar6);
            do {
              *(undefined1 *)(unaff_r7 + 0x377) = 0x19;
              iVar7 = *piVar19;
              iVar9 = piVar19[1];
              *(int *)(unaff_r7 + 0xa4) = iVar7 + 1;
              *(int *)(unaff_r7 + 0x9c) = iVar7 + -2;
              *(int *)(unaff_r7 + 0xa0) = iVar9 + -2;
              piVar19 = piVar19 + 2;
              *(undefined2 *)(unaff_r7 + 0x375) = 0x1919;
              *(undefined4 *)(unaff_r7 + 0x370) = 0x7fff;
              *(int *)(unaff_r7 + 0xa8) = iVar9 + 1;
              func_0x0c4c8350(unaff_r7 + 0x2d8,unaff_r7 + 0x354,unaff_r7 + 0x9c);
            } while (piVar19 != (int *)(unaff_r7 + 0x110));
            func_0x0c4c7c00(iVar12,unaff_r7 + 0x2d8);
            func_0x0c4c90c8(uVar5);
            func_0x0c4c90c8(*(undefined4 *)(unaff_r7 + 0x10));
            func_0x0c4c8ab0(*(undefined4 *)(unaff_r7 + 0x14));
            func_0x0c4c90c8(*(undefined4 *)(unaff_r7 + 0x18));
            func_0x0c4c90c8(*(undefined4 *)(unaff_r7 + 4));
            func_0x0c4c8ab0(*(undefined4 *)(unaff_r7 + 8));
            func_0x0c4c8340(*(undefined4 *)(unaff_r7 + 0x1c));
            func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x2c));
            func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x20));
            iVar7 = *unaff_r4;
            iRam2011756c = iVar12;
          }
        }
      }
    }
    *(int *)(*(int *)(unaff_r7 + 0x28) + 0x2c) = iVar12;
    if (*(int *)(iVar7 + 0x2c) != 0) {
      func_0x0c4c9188(*(int *)(iVar7 + 0x2c),1,5,0x94);
      return;
    }
  }
  return;
}


