/* executeAppJs @ 0xc506160 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c505e9a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void executeAppJs(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int *unaff_r4;
  int iVar12;
  undefined4 *puVar13;
  float *pfVar14;
  int unaff_r6;
  int unaff_r7;
  int iVar15;
  float *pfVar16;
  int iVar17;
  uint *puVar18;
  undefined4 uVar19;
  int *piVar20;
  int unaff_r11;
  uint in_fpscr;
  undefined8 in_d0;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  longlong lVar26;
  
  func_0x0c4c91dc(param_1,1,0x112);
  func_0x0c4c91dc(*(undefined4 *)(*unaff_r4 + 0x40),1,0x112,unaff_r11 - unaff_r6);
  uVar6 = puRam0c505170[1];
  uVar8 = puRam0c505170[2];
  *(uint *)(unaff_r7 + 0x60) = *puRam0c505170;
  *(uint *)(unaff_r7 + 100) = uVar6;
  *(uint *)(unaff_r7 + 0x68) = uVar8;
  uVar25 = func_0x0c1316b8(0);
  *(undefined8 *)(unaff_r7 + 0x58) = uVar25;
  func_0x0c134a00(unaff_r7 + 0x58,unaff_r7 + 0xac);
  uVar3 = uRam0c505188;
  iVar15 = 0;
  puVar18 = (uint *)(unaff_r7 + 0x60);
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
      uVar6 = *puVar18;
      lVar26 = func_0x0c134b78(unaff_r7 + 0x354);
      if (lVar26 != -1) {
        uVar6 = iRam0c505174 * (uVar6 & 0xff);
        *(uint *)(unaff_r7 + 0x2d8) = (uint)lVar26 - uVar6;
        *(uint *)(unaff_r7 + 0x2dc) =
             (int)((ulonglong)lVar26 >> 0x20) - (uint)((uint)lVar26 < uVar6);
        puVar2 = (undefined4 *)func_0x0c1349e4(unaff_r7 + 0x2d8);
        if (puVar2 != (undefined4 *)0x0) {
          uVar7 = puVar2[1];
          uVar9 = puVar2[2];
          uVar11 = puVar2[3];
          *(undefined4 *)(unaff_r7 + 0x354) = *puVar2;
          *(undefined4 *)(unaff_r7 + 0x358) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x35c) = uVar9;
          *(undefined4 *)(unaff_r7 + 0x360) = uVar11;
          uVar7 = puVar2[5];
          uVar9 = puVar2[6];
          uVar11 = puVar2[7];
          *(undefined4 *)(unaff_r7 + 0x364) = puVar2[4];
          *(undefined4 *)(unaff_r7 + 0x368) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x36c) = uVar9;
          *(undefined4 *)(unaff_r7 + 0x370) = uVar11;
          uVar7 = puVar2[9];
          uVar9 = puVar2[10];
          *(undefined4 *)(unaff_r7 + 0x374) = puVar2[8];
          *(undefined4 *)(unaff_r7 + 0x378) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x37c) = uVar9;
        }
      }
      iVar12 = *(int *)(unaff_r7 + 0x364) + 1;
      *(undefined4 *)(unaff_r7 + 0x354) = 0;
      *(undefined4 *)(unaff_r7 + 0x358) = 0;
      func_0x0c12a910(unaff_r7 + 0x354,8,uVar3,iVar12);
      iVar10 = iVar15 + 0x10;
      if (*(int *)(*unaff_r4 + iVar10 * 4 + 4) == 0) break;
      uVar7 = func_0x0c125c8c(uRam0c505178);
      func_0x0c12a910(unaff_r7 + 0x354,8,uVar7,iVar12);
      iVar15 = iVar15 + 1;
      func_0x0c4c94e4(*(undefined4 *)(*unaff_r4 + iVar10 * 4 + 4),unaff_r7 + 0x354);
      puVar18 = puVar18 + 1;
      if (iVar15 == 3) goto code_r0x0c50506c;
    }
    iVar15 = iVar15 + 1;
    puVar18 = puVar18 + 1;
  } while (iVar15 != 3);
code_r0x0c50506c:
  func_0x0c4c867c(*(undefined4 *)(*unaff_r4 + 0x18),0x1e,4);
  func_0x0c4c7ff4(*(undefined4 *)(*unaff_r4 + 0x18),uRam0c50517c);
  func_0x0c4c91dc(*(undefined4 *)(*unaff_r4 + 0x18),1,0x40,0x30);
  func_0x0c4c867c(*(undefined4 *)(*unaff_r4 + 0x1c),0x1e,4);
  piVar20 = piRam0c505184;
  func_0x0c4c7ff4(*(undefined4 *)(*unaff_r4 + 0x1c),
                  *(undefined4 *)(iRam0c505180 + (uint)*(byte *)(iRam0c50516c + 0x70) * 0x14 + 4));
  func_0x0c4c8f44(*(undefined4 *)(*unaff_r4 + 0x1c),*(undefined4 *)(*unaff_r4 + 0x18),0x14,0x71);
  if (*piVar20 != 0) {
    func_0x0c99fbc8();
    *piVar20 = 0;
  }
  iVar15 = func_0x0c99fb6c(*(undefined4 *)(*unaff_r4 + 0x50),0xf);
  *piVar20 = iVar15;
  if (iVar15 == 0) {
    func_0x0c130d74(6,uRam0c506154,uRam0c506150,uRam0c50614c);
  }
  else {
    func_0x0c4c7ff4(*(undefined4 *)(*unaff_r4 + 0x54),iVar15);
    func_0x0c4c91dc(*(undefined4 *)(*unaff_r4 + 0x54),1,0xf,0x13f);
    iVar10 = *unaff_r4;
    iVar15 = *(int *)(iVar10 + 0x28);
    iVar12 = *(int *)(iVar10 + 8);
    *(int *)(unaff_r7 + 0x28) = iVar10;
    *(int *)(unaff_r7 + 0x14) = iVar15;
    if (iVar15 == 0) {
      iVar15 = 0;
    }
    else if (iVar12 == 0) {
      iVar15 = 0;
    }
    else {
      iVar15 = *(int *)(iVar10 + 0xc);
      if ((iVar15 != 0) && (iVar15 = *(int *)(iVar10 + 0x10), iVar15 != 0)) {
        func_0x0c4c80e4(iVar12);
        func_0x0c4c89d4(unaff_r7 + 0xd8,0,0x38);
        func_0x0c4c89d4(unaff_r7 + 0x110,0,0x38);
        func_0x0c4c89d4(unaff_r7 + 0x148,0,0x38);
        iVar15 = 0;
        piVar20 = (int *)(unaff_r7 + 0xd8);
        pfVar4 = (float *)(unaff_r7 + 0x148);
        do {
          func_0x0c4c89fc(iVar12,*(undefined4 *)(*unaff_r4 + 0xc),iVar15,piVar20);
          func_0x0c4c89fc(iVar12,*(undefined4 *)(*unaff_r4 + 0x10),iVar15,
                          unaff_r7 + 0x110 + iVar15 * 8);
          iVar10 = *piVar20;
          iVar21 = piVar20[1];
          iVar15 = iVar15 + 1;
          piVar20 = piVar20 + 2;
          *pfVar4 = (float)(longlong)iVar10;
          pfVar4[1] = (float)(longlong)iVar21;
          pfVar4 = pfVar4 + 2;
        } while (iVar15 != 7);
        iVar15 = func_0x0c4c7f8c(0x110,0xa0,0x10,0);
        *(int *)(unaff_r7 + 0x1c) = iVar15;
        if (iVar15 == 0) {
          iVar10 = *unaff_r4;
          iVar15 = 0;
        }
        else {
          func_0x0c4c8bb4(iVar15,0);
          func_0x0c4c93fc();
          func_0x0c4c8a5c();
          uVar3 = func_0x0c4c801c();
          func_0x0c4c903c(uVar3,*(undefined4 *)(unaff_r7 + 0x1c));
          func_0x0c4c7c1c(uVar3,unaff_r7 + 0x260);
          func_0x0c4c830c(unaff_r7 + 0x180);
          iVar15 = iRam0c50559c;
          func_0x0c4c890c(2,uRam0c5055a0,0x28a,uRam0c5055a4);
          uVar7 = *(undefined4 *)(iRam0c5055a8 + (uint)*(byte *)(iVar15 + 0x70) * 0x14 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x74) = 0x10f;
          *(undefined4 *)(unaff_r7 + 0x78) = 0x9f;
          *(undefined4 *)(unaff_r7 + 0x6c) = 0;
          *(undefined4 *)(unaff_r7 + 0x70) = 0;
          *(undefined4 *)(unaff_r7 + 0x19c) = uVar7;
          func_0x0c4c82f4(unaff_r7 + 0x260,unaff_r7 + 0x180,unaff_r7 + 0x6c);
          func_0x0c4c7c54(uVar3,unaff_r7 + 0x260);
          func_0x0c4c8e3c(uVar3);
          pfVar4 = (float *)func_0x0c4c7a94(0xe0);
          pfVar16 = pfVar4 + 0x30;
          *(int **)(unaff_r7 + 0x18) = (int *)(unaff_r7 + 0xd8);
          *(float **)(unaff_r7 + 0x2c) = pfVar4;
          pfVar14 = (float *)(unaff_r7 + 0x148);
          do {
            if (pfVar4 != (float *)0x0) {
              fVar22 = *pfVar14;
              uVar6 = in_fpscr & 0xfffffff;
              in_fpscr = uVar6 | (uint)(fVar22 == pfVar14[2]) << 0x1e;
              fVar24 = pfVar14[3];
              fVar23 = pfVar14[1];
              if ((byte)(in_fpscr >> 0x1e) == 0) {
                uVar25 = func_0x0c67de50(pfVar14[2] - fVar22);
                uVar3 = func_0x0c67de50(fVar24 - fVar23);
                uVar25 = func_0x0c681284(uVar3,(int)((ulonglong)in_d0 >> 0x20),(int)uVar25,
                                         (int)((ulonglong)uVar25 >> 0x20));
                uVar25 = func_0x0c67db90(uRam0c506134,uRam0c506138,(int)uVar25,
                                         (int)((ulonglong)uVar25 >> 0x20));
                iVar10 = (int)((ulonglong)uVar25 >> 0x20);
                uVar3 = (undefined4)uVar25;
                iVar15 = func_0x0c67e420(uVar3,iVar10,0,0);
                if (iVar15 == 0) {
                  uVar25 = func_0x0c682264(uVar3);
                  uVar25 = func_0x0c67df00((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,
                                           uRam0c506144);
                  *(int *)(unaff_r7 + 0xc) = iVar10 + -0x80000000;
                  *(undefined4 *)(unaff_r7 + 8) = uVar3;
                  *(undefined8 *)(unaff_r7 + 0x20) = uVar25;
                  in_d0 = func_0x0c6874fc((int)*(undefined8 *)(unaff_r7 + 8));
                  uVar25 = func_0x0c67df00((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0,uRam0c506144
                                          );
                  fVar23 = (float)func_0x0c67e4f0(*(undefined4 *)(unaff_r7 + 0x20),
                                                  *(undefined4 *)(unaff_r7 + 0x24));
                  fVar24 = (float)func_0x0c67e4f0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
                  fVar23 = fVar23 * 0.5;
                  fVar24 = fVar24 * 0.5;
                  iVar15 = func_0x0c67e3e4(uVar3,iVar10,0,0);
                  if (iVar15 == 0) {
                    *pfVar4 = fVar22 - fVar23;
                    pfVar4[1] = pfVar14[1] - fVar24;
                    pfVar4[2] = pfVar14[2] - fVar23;
                    pfVar4[3] = pfVar14[3] - fVar24;
                    pfVar4[4] = pfVar14[2] + fVar23;
                    pfVar4[5] = pfVar14[3] + fVar24;
                    pfVar4[6] = *pfVar14 + fVar23;
                    pfVar4[7] = pfVar14[1] + fVar24;
                    goto code_r0x0c5052f6;
                  }
                }
                else {
                  uVar25 = func_0x0c682264(uVar3);
                  uVar25 = func_0x0c67df00((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,
                                           uRam0c506144);
                  *(undefined8 *)(unaff_r7 + 0x20) = uVar25;
                  in_d0 = func_0x0c6874fc(uVar3);
                  uVar25 = func_0x0c67df00((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0,uRam0c506144
                                          );
                }
                fVar23 = (float)func_0x0c67e4f0(*(undefined4 *)(unaff_r7 + 0x20),
                                                *(undefined4 *)(unaff_r7 + 0x24));
                *pfVar4 = fVar22 + -fVar23 * 0.5;
                fVar22 = (float)func_0x0c67e4f0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
                pfVar4[1] = pfVar14[1] + fVar22 * 0.5;
                pfVar4[2] = pfVar14[2] + -fVar23 * 0.5;
                pfVar4[3] = pfVar14[3] + fVar22 * 0.5;
                pfVar4[4] = pfVar14[2] + fVar23 * 0.5;
                pfVar4[5] = pfVar14[3] + -fVar22 * 0.5;
                pfVar4[6] = *pfVar14 + fVar23 * 0.5;
                pfVar4[7] = pfVar14[1] + -fVar22 * 0.5;
              }
              else {
                in_fpscr = uVar6 | (uint)(fVar24 < fVar23) << 0x1f |
                           (uint)(fVar24 == fVar23) << 0x1e | (uint)(fVar23 <= fVar24) << 0x1d;
                if ((int)in_fpscr < 0) {
                  *pfVar4 = fVar22 + 2.0;
                  pfVar4[1] = pfVar14[1];
                  pfVar4[2] = pfVar14[2] + 2.0;
                  pfVar4[3] = pfVar14[3];
                  pfVar4[4] = pfVar14[2] - 2.0;
                  pfVar4[5] = pfVar14[3];
                  pfVar4[6] = *pfVar14 - 2.0;
                  pfVar4[7] = pfVar14[1];
                }
                else {
                  *pfVar4 = fVar22 - 2.0;
                  pfVar4[1] = pfVar14[1];
                  pfVar4[2] = pfVar14[2] - 2.0;
                  pfVar4[3] = pfVar14[3];
                  pfVar4[4] = pfVar14[2] + 2.0;
                  pfVar4[5] = pfVar14[3];
                  pfVar4[6] = *pfVar14 + 2.0;
                  pfVar4[7] = pfVar14[1];
                }
              }
            }
code_r0x0c5052f6:
            pfVar4 = pfVar4 + 8;
            pfVar14 = pfVar14 + 2;
          } while (pfVar4 != pfVar16);
          piVar20 = *(int **)(unaff_r7 + 0x18);
          puVar5 = (undefined4 *)func_0x0c4c7a94(0x70);
          puVar2 = *(undefined4 **)(unaff_r7 + 0x2c);
          *(undefined4 **)(unaff_r7 + 0x20) = puVar5;
          uVar3 = puVar2[1];
          *puVar5 = *puVar2;
          puVar5[1] = uVar3;
          iVar15 = 1;
          uVar3 = puVar2[0x2d];
          puVar5[0xe] = puVar2[0x2c];
          puVar5[0xf] = uVar3;
          puVar5 = puVar5 + 2;
          *(undefined4 **)(unaff_r7 + 0x10) = puVar5;
          *(float **)(unaff_r7 + 0x18) = (float *)(unaff_r7 + 0x148);
          puVar13 = puVar2 + 0x2c;
          do {
            func_0x0c504cfc(puVar5,puVar2,puVar2 + 2,puVar2 + 8);
            func_0x0c504cfc(puVar5 + 0xe,puVar13,puVar13 + 2,puVar13 + -8);
            iVar15 = iVar15 + 1;
            puVar5 = puVar5 + 2;
            puVar2 = puVar2 + 8;
            puVar13 = puVar13 + -8;
          } while (iVar15 != 6);
          iVar15 = *(int *)(unaff_r7 + 0x20);
          iVar10 = *(int *)(unaff_r7 + 0x2c);
          uVar3 = *(undefined4 *)(iVar10 + 0xac);
          *(undefined4 *)(iVar15 + 0x30) = *(undefined4 *)(iVar10 + 0xa8);
          *(undefined4 *)(iVar15 + 0x34) = uVar3;
          uVar3 = *(undefined4 *)(iVar10 + 0x1c);
          *(undefined4 *)(iVar15 + 0x68) = *(undefined4 *)(iVar10 + 0x18);
          *(undefined4 *)(iVar15 + 0x6c) = uVar3;
          iVar10 = *(int *)(unaff_r7 + 0x18);
          iVar12 = func_0x0c4c7f8c(0x110,0xa0,0x10,0);
          if (iVar12 == 0) {
            func_0x0c4c8394(*(undefined4 *)(unaff_r7 + 0x1c));
            func_0x0c4c7afc(*(undefined4 *)(unaff_r7 + 0x2c));
            func_0x0c4c7afc(*(undefined4 *)(unaff_r7 + 0x20));
            iVar10 = *unaff_r4;
            iVar15 = 0;
          }
          else {
            func_0x0c4c8bb4(iVar12,0);
            iVar15 = func_0x0c4c801c(*(undefined4 *)(unaff_r7 + 0x14));
            func_0x0c4c903c(iVar15,iVar12);
            func_0x0c4c8444(iVar15,uRam0c5055ac,0x24,0);
            func_0x0c4c7c1c(iVar15,unaff_r7 + 0x2d8);
            uVar3 = func_0x0c4c918c(unaff_r7 + 0x2d8);
            *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
            func_0x0c4c8eac();
            uVar3 = func_0x0c4c918c(unaff_r7 + 0x2d8);
            *(undefined4 *)(unaff_r7 + 8) = uVar3;
            func_0x0c4c8eac();
            uVar3 = func_0x0c4c8f04(0);
            func_0x0c4c91bc();
            uVar7 = func_0x0c4c8f04(0);
            *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
            func_0x0c4c91bc();
            iVar21 = *(int *)(unaff_r7 + 0x20);
            func_0x0c4c8114(uVar3,iVar21);
            iVar12 = *(int *)(unaff_r7 + 0x10);
            do {
              iVar17 = iVar12 + 8;
              func_0x0c4c92e4(uVar3,iVar12);
              iVar12 = iVar17;
            } while (iVar21 + 0x70 != iVar17);
            func_0x0c4c7df4(uVar3);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x18);
            do {
              iVar12 = iVar10 + 8;
              func_0x0c4c8a2c(0x40a00000,uVar7,iVar10);
              puVar2 = puRam0c5055b0;
              iVar10 = iVar12;
            } while (iVar12 != unaff_r7 + 0x180);
            uVar7 = puRam0c5055b0[1];
            uVar9 = puRam0c5055b0[2];
            uVar11 = puRam0c5055b0[3];
            *(undefined4 *)(unaff_r7 + 0x7c) = *puRam0c5055b0;
            *(undefined4 *)(unaff_r7 + 0x80) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x84) = uVar9;
            *(undefined4 *)(unaff_r7 + 0x88) = uVar11;
            uVar7 = func_0x0c4c8f04(0);
            *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
            func_0x0c4c91bc();
            func_0x0c4c8b6c(uRam0c5055b4,uVar7,(undefined4 *)(unaff_r7 + 0x7c));
            func_0x0c4c88a4(uVar3,uVar7);
            uVar7 = puVar2[1];
            uVar9 = puVar2[2];
            uVar11 = puVar2[3];
            *(undefined4 *)(unaff_r7 + 0x8c) = *puVar2;
            *(undefined4 *)(unaff_r7 + 0x90) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x94) = uVar9;
            *(undefined4 *)(unaff_r7 + 0x98) = uVar11;
            uVar7 = func_0x0c4c8f04(0);
            *(undefined4 *)(unaff_r7 + 4) = uVar7;
            func_0x0c4c91bc();
            func_0x0c4c8b6c(uRam0c5055b4,uVar7,(undefined4 *)(unaff_r7 + 0x8c));
            uVar11 = *(undefined4 *)(unaff_r7 + 0x18);
            func_0x0c4c88a4(uVar11,uVar7);
            func_0x0c4c830c(unaff_r7 + 0x1f0);
            uVar19 = *(undefined4 *)(unaff_r7 + 0x14);
            puVar2 = *(undefined4 **)(unaff_r7 + 0x1c);
            uVar7 = puVar2[1];
            uVar9 = puVar2[2];
            *(undefined4 *)(unaff_r7 + 0x210) = *puVar2;
            *(undefined4 *)(unaff_r7 + 0x214) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x218) = uVar9;
            *(undefined4 **)(unaff_r7 + 0x20c) = puVar2;
            func_0x0c4c882c(uVar19,unaff_r7 + 0x1f0);
            uVar7 = *(undefined4 *)(unaff_r7 + 8);
            func_0x0c4c882c(uVar7,unaff_r7 + 0x1f0);
            func_0x0c4c8ba4(uVar19,uVar3);
            func_0x0c4c8ba4(uVar7,uVar11);
            func_0x0c4c82bc(unaff_r7 + 0x354);
            uVar1 = *(undefined1 *)(*(int *)(*unaff_r4 + 0x10) + 10);
            *(undefined2 *)(unaff_r7 + 0x375) = *(undefined2 *)(*(int *)(*unaff_r4 + 0x10) + 8);
            *(undefined1 *)(unaff_r7 + 0x377) = uVar1;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0x110) + 4;
            *(int *)(unaff_r7 + 0x9c) = *(int *)(unaff_r7 + 0x110) + -4;
            *(int *)(unaff_r7 + 0xa0) = *(int *)(unaff_r7 + 0x114) + -4;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0x114) + 4;
            *(undefined4 *)(unaff_r7 + 0x370) = 0x7fff;
            func_0x0c4c83a4(unaff_r7 + 0x2d8,unaff_r7 + 0x354,unaff_r7 + 0x9c);
            uVar1 = *(undefined1 *)(*(int *)(*unaff_r4 + 0x10) + 10);
            *(undefined2 *)(unaff_r7 + 0x375) = *(undefined2 *)(*(int *)(*unaff_r4 + 0x10) + 8);
            *(undefined1 *)(unaff_r7 + 0x377) = uVar1;
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0x140) + 4;
            *(int *)(unaff_r7 + 0x9c) = *(int *)(unaff_r7 + 0x140) + -4;
            *(int *)(unaff_r7 + 0xa0) = *(int *)(unaff_r7 + 0x144) + -4;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0x144) + 4;
            *(undefined4 *)(unaff_r7 + 0x370) = 0x7fff;
            func_0x0c4c83a4(unaff_r7 + 0x2d8,unaff_r7 + 0x354,unaff_r7 + 0x9c);
            func_0x0c4c8adc(uVar19);
            func_0x0c4c8adc(uVar7);
            do {
              *(undefined1 *)(unaff_r7 + 0x377) = 0x19;
              iVar10 = *piVar20;
              iVar12 = piVar20[1];
              *(int *)(unaff_r7 + 0xa4) = iVar10 + 1;
              *(int *)(unaff_r7 + 0x9c) = iVar10 + -2;
              *(int *)(unaff_r7 + 0xa0) = iVar12 + -2;
              piVar20 = piVar20 + 2;
              *(undefined2 *)(unaff_r7 + 0x375) = 0x1919;
              *(undefined4 *)(unaff_r7 + 0x370) = 0x7fff;
              *(int *)(unaff_r7 + 0xa8) = iVar12 + 1;
              func_0x0c4c83a4(unaff_r7 + 0x2d8,unaff_r7 + 0x354,unaff_r7 + 0x9c);
            } while (piVar20 != (int *)(unaff_r7 + 0x110));
            func_0x0c4c7c54(iVar15,unaff_r7 + 0x2d8);
            func_0x0c4c911c(uVar3);
            func_0x0c4c911c(*(undefined4 *)(unaff_r7 + 0x10));
            func_0x0c4c8b04(*(undefined4 *)(unaff_r7 + 0x14));
            func_0x0c4c911c(*(undefined4 *)(unaff_r7 + 0x18));
            func_0x0c4c911c(*(undefined4 *)(unaff_r7 + 4));
            func_0x0c4c8b04(*(undefined4 *)(unaff_r7 + 8));
            func_0x0c4c8394(*(undefined4 *)(unaff_r7 + 0x1c));
            func_0x0c4c7afc(*(undefined4 *)(unaff_r7 + 0x2c));
            func_0x0c4c7afc(*(undefined4 *)(unaff_r7 + 0x20));
            iVar10 = *unaff_r4;
            *piRam0c505698 = iVar15;
          }
        }
      }
    }
    *(int *)(*(int *)(unaff_r7 + 0x28) + 0x2c) = iVar15;
    if (*(int *)(iVar10 + 0x2c) != 0) {
      func_0x0c4c91dc(*(int *)(iVar10 + 0x2c),1,5,0x94);
      return;
    }
  }
  return;
}

