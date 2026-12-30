// FUN_0c5050dc @ 0xc5050dc  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c505e46 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c5050dc(void)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *unaff_r4;
  undefined4 *puVar10;
  int iVar11;
  float *pfVar12;
  int unaff_r7;
  float *pfVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int *piVar17;
  uint in_fpscr;
  undefined8 in_d0;
  int iVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  
  func_0x0c4c8980(unaff_r7 + 0xd8,0,0x38);
  func_0x0c4c8980(unaff_r7 + 0x110,0,0x38);
  func_0x0c4c8980(unaff_r7 + 0x148,0,0x38);
  iVar11 = 0;
  piVar17 = (int *)(unaff_r7 + 0xd8);
  pfVar4 = (float *)(unaff_r7 + 0x148);
  do {
    func_0x0c4c89a8();
    func_0x0c4c89a8();
    iVar18 = *piVar17;
    iVar19 = piVar17[1];
    iVar11 = iVar11 + 1;
    piVar17 = piVar17 + 2;
    *pfVar4 = (float)(longlong)iVar18;
    pfVar4[1] = (float)(longlong)iVar19;
    pfVar4 = pfVar4 + 2;
  } while (iVar11 != 7);
  iVar11 = func_0x0c4c7f38(0x110,0xa0,0x10,0);
  *(int *)(unaff_r7 + 0x1c) = iVar11;
  if (iVar11 == 0) {
    iVar11 = *unaff_r4;
    uVar3 = 0;
  }
  else {
    func_0x0c4c8b60(iVar11,0);
    func_0x0c4c93a8();
    func_0x0c4c8a08();
    uVar3 = func_0x0c4c7fc8();
    func_0x0c4c8fe8(uVar3,*(undefined4 *)(unaff_r7 + 0x1c));
    func_0x0c4c7bc8(uVar3,unaff_r7 + 0x260);
    func_0x0c4c82b8(unaff_r7 + 0x180);
    func_0x0c4c88b8(2,0x2cbc00ec,0x28a,0x2cd2c324);
    uVar9 = *(undefined4 *)((uint)bRam20117538 * 0x14 + 0x200d82a0);
    *(undefined4 *)(unaff_r7 + 0x74) = 0x10f;
    *(undefined4 *)(unaff_r7 + 0x78) = 0x9f;
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    *(undefined4 *)(unaff_r7 + 0x19c) = uVar9;
    func_0x0c4c82a0(unaff_r7 + 0x260,unaff_r7 + 0x180,unaff_r7 + 0x6c);
    func_0x0c4c7c00(uVar3,unaff_r7 + 0x260);
    func_0x0c4c8de8(uVar3);
    pfVar4 = (float *)func_0x0c4c7a40(0xe0);
    pfVar13 = pfVar4 + 0x30;
    *(int **)(unaff_r7 + 0x18) = (int *)(unaff_r7 + 0xd8);
    *(float **)(unaff_r7 + 0x2c) = pfVar4;
    pfVar12 = (float *)(unaff_r7 + 0x148);
    do {
      if (pfVar4 != (float *)0x0) {
        fVar20 = *pfVar12;
        uVar1 = in_fpscr & 0xfffffff;
        in_fpscr = uVar1 | (uint)(fVar20 == pfVar12[2]) << 0x1e;
        fVar22 = pfVar12[3];
        fVar21 = pfVar12[1];
        if ((byte)(in_fpscr >> 0x1e) == 0) {
          uVar23 = FUN_0c67ddfc(pfVar12[2] - fVar20);
          uVar3 = FUN_0c67ddfc(fVar22 - fVar21);
          uVar23 = FUN_0c681230(uVar3,(int)((ulonglong)in_d0 >> 0x20),(int)uVar23,
                                (int)((ulonglong)uVar23 >> 0x20));
          uVar23 = FUN_0c67db3c(0x54442d18,0x3ff921fb,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
          iVar18 = (int)((ulonglong)uVar23 >> 0x20);
          uVar3 = (undefined4)uVar23;
          iVar11 = FUN_0c67e3cc(uVar3,iVar18,0,0);
          if (iVar11 == 0) {
            uVar23 = FUN_0c682210(uVar3);
            uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x40100000);
            *(int *)(unaff_r7 + 0xc) = iVar18 + -0x80000000;
            *(undefined4 *)(unaff_r7 + 8) = uVar3;
            *(undefined8 *)(unaff_r7 + 0x20) = uVar23;
            in_d0 = FUN_0c6874a8((int)*(undefined8 *)(unaff_r7 + 8));
            uVar23 = _fusion_async_cb((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0,0x40100000);
            fVar21 = (float)FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 0x20),
                                         *(undefined4 *)(unaff_r7 + 0x24));
            fVar22 = (float)FUN_0c67e49c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
            fVar21 = fVar21 * 0.5;
            fVar22 = fVar22 * 0.5;
            iVar11 = FUN_0c67e390(uVar3,iVar18,0,0);
            if (iVar11 == 0) {
              *pfVar4 = fVar20 - fVar21;
              pfVar4[1] = pfVar12[1] - fVar22;
              pfVar4[2] = pfVar12[2] - fVar21;
              pfVar4[3] = pfVar12[3] - fVar22;
              pfVar4[4] = pfVar12[2] + fVar21;
              pfVar4[5] = pfVar12[3] + fVar22;
              pfVar4[6] = *pfVar12 + fVar21;
              pfVar4[7] = pfVar12[1] + fVar22;
              goto LAB_0c5052a2;
            }
          }
          else {
            uVar23 = FUN_0c682210(uVar3);
            uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x40100000);
            *(undefined8 *)(unaff_r7 + 0x20) = uVar23;
            in_d0 = FUN_0c6874a8(uVar3);
            uVar23 = _fusion_async_cb((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0,0x40100000);
          }
          fVar21 = (float)FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x24));
          *pfVar4 = fVar20 + -fVar21 * 0.5;
          fVar20 = (float)FUN_0c67e49c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
          pfVar4[1] = pfVar12[1] + fVar20 * 0.5;
          pfVar4[2] = pfVar12[2] + -fVar21 * 0.5;
          pfVar4[3] = pfVar12[3] + fVar20 * 0.5;
          pfVar4[4] = pfVar12[2] + fVar21 * 0.5;
          pfVar4[5] = pfVar12[3] + -fVar20 * 0.5;
          pfVar4[6] = *pfVar12 + fVar21 * 0.5;
          pfVar4[7] = pfVar12[1] + -fVar20 * 0.5;
        }
        else {
          in_fpscr = uVar1 | (uint)(fVar22 < fVar21) << 0x1f | (uint)(fVar22 == fVar21) << 0x1e |
                     (uint)(fVar21 <= fVar22) << 0x1d;
          if ((int)in_fpscr < 0) {
            *pfVar4 = fVar20 + 2.0;
            pfVar4[1] = pfVar12[1];
            pfVar4[2] = pfVar12[2] + 2.0;
            pfVar4[3] = pfVar12[3];
            pfVar4[4] = pfVar12[2] - 2.0;
            pfVar4[5] = pfVar12[3];
            pfVar4[6] = *pfVar12 - 2.0;
            pfVar4[7] = pfVar12[1];
          }
          else {
            *pfVar4 = fVar20 - 2.0;
            pfVar4[1] = pfVar12[1];
            pfVar4[2] = pfVar12[2] - 2.0;
            pfVar4[3] = pfVar12[3];
            pfVar4[4] = pfVar12[2] + 2.0;
            pfVar4[5] = pfVar12[3];
            pfVar4[6] = *pfVar12 + 2.0;
            pfVar4[7] = pfVar12[1];
          }
        }
      }
LAB_0c5052a2:
      pfVar4 = pfVar4 + 8;
      pfVar12 = pfVar12 + 2;
    } while (pfVar4 != pfVar13);
    piVar17 = *(int **)(unaff_r7 + 0x18);
    puVar5 = (undefined4 *)func_0x0c4c7a40(0x70);
    puVar7 = *(undefined4 **)(unaff_r7 + 0x2c);
    *(undefined4 **)(unaff_r7 + 0x20) = puVar5;
    uVar3 = puVar7[1];
    *puVar5 = *puVar7;
    puVar5[1] = uVar3;
    iVar11 = 1;
    uVar3 = puVar7[0x2d];
    puVar5[0xe] = puVar7[0x2c];
    puVar5[0xf] = uVar3;
    puVar5 = puVar5 + 2;
    *(undefined4 **)(unaff_r7 + 0x10) = puVar5;
    *(float **)(unaff_r7 + 0x18) = (float *)(unaff_r7 + 0x148);
    puVar10 = puVar7 + 0x2c;
    do {
      FUN_0c504ca8(puVar5,puVar7,puVar7 + 2,puVar7 + 8);
      FUN_0c504ca8(puVar5 + 0xe,puVar10,puVar10 + 2,puVar10 + -8);
      iVar11 = iVar11 + 1;
      puVar5 = puVar5 + 2;
      puVar7 = puVar7 + 8;
      puVar10 = puVar10 + -8;
    } while (iVar11 != 6);
    iVar11 = *(int *)(unaff_r7 + 0x20);
    iVar18 = *(int *)(unaff_r7 + 0x2c);
    uVar3 = *(undefined4 *)(iVar18 + 0xac);
    *(undefined4 *)(iVar11 + 0x30) = *(undefined4 *)(iVar18 + 0xa8);
    *(undefined4 *)(iVar11 + 0x34) = uVar3;
    uVar3 = *(undefined4 *)(iVar18 + 0x1c);
    *(undefined4 *)(iVar11 + 0x68) = *(undefined4 *)(iVar18 + 0x18);
    *(undefined4 *)(iVar11 + 0x6c) = uVar3;
    iVar11 = *(int *)(unaff_r7 + 0x18);
    iVar18 = func_0x0c4c7f38(0x110,0xa0,0x10,0);
    if (iVar18 == 0) {
      func_0x0c4c8340(*(undefined4 *)(unaff_r7 + 0x1c));
      func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x2c));
      func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x20));
      iVar11 = *unaff_r4;
      uVar3 = 0;
    }
    else {
      func_0x0c4c8b60(iVar18,0);
      uVar3 = func_0x0c4c7fc8(*(undefined4 *)(unaff_r7 + 0x14));
      func_0x0c4c8fe8(uVar3,iVar18);
      func_0x0c4c83f0(uVar3,&UNK_0c5c4b65,0x24,0);
      func_0x0c4c7bc8(uVar3,unaff_r7 + 0x2d8);
      uVar9 = func_0x0c4c9138(unaff_r7 + 0x2d8);
      *(undefined4 *)(unaff_r7 + 0x14) = uVar9;
      func_0x0c4c8e58();
      uVar9 = func_0x0c4c9138(unaff_r7 + 0x2d8);
      *(undefined4 *)(unaff_r7 + 8) = uVar9;
      func_0x0c4c8e58();
      uVar9 = func_0x0c4c8eb0(0);
      func_0x0c4c9168();
      uVar6 = func_0x0c4c8eb0(0);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
      func_0x0c4c9168();
      iVar19 = *(int *)(unaff_r7 + 0x20);
      func_0x0c4c80c0(uVar9,iVar19);
      iVar18 = *(int *)(unaff_r7 + 0x10);
      do {
        iVar14 = iVar18 + 8;
        func_0x0c4c9290(uVar9,iVar18);
        iVar18 = iVar14;
      } while (iVar19 + 0x70 != iVar14);
      func_0x0c4c7da0(uVar9);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
      do {
        iVar18 = iVar11 + 8;
        func_0x0c4c89d8(0x40a00000,uVar6,iVar11);
        uVar16 = uRam2cd2c3c0;
        uVar15 = uRam2cd2c3bc;
        uVar8 = uRam2cd2c3b8;
        iVar11 = iVar18;
      } while (iVar18 != unaff_r7 + 0x180);
      *(undefined4 *)(unaff_r7 + 0x7c) = uRam2cd2c3b4;
      *(undefined4 *)(unaff_r7 + 0x80) = uVar8;
      *(undefined4 *)(unaff_r7 + 0x84) = uVar15;
      *(undefined4 *)(unaff_r7 + 0x88) = uVar16;
      uVar6 = func_0x0c4c8eb0(0);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
      func_0x0c4c9168();
      func_0x0c4c8b18(_FUN_0c505560,uVar6,(undefined4 *)(unaff_r7 + 0x7c));
      func_0x0c4c8850(uVar9,uVar6);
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
      uVar16 = *(undefined4 *)(unaff_r7 + 0x14);
      puVar7 = *(undefined4 **)(unaff_r7 + 0x1c);
      uVar6 = puVar7[1];
      uVar8 = puVar7[2];
      *(undefined4 *)(unaff_r7 + 0x210) = *puVar7;
      *(undefined4 *)(unaff_r7 + 0x214) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x218) = uVar8;
      *(undefined4 **)(unaff_r7 + 0x20c) = puVar7;
      func_0x0c4c87d8(uVar16,unaff_r7 + 0x1f0);
      uVar6 = *(undefined4 *)(unaff_r7 + 8);
      func_0x0c4c87d8(uVar6,unaff_r7 + 0x1f0);
      func_0x0c4c8b50(uVar16,uVar9);
      func_0x0c4c8b50(uVar6,uVar15);
      func_0x0c4c8268(unaff_r7 + 0x354);
      uVar2 = *(undefined1 *)(*(int *)(*unaff_r4 + 0x10) + 10);
      *(undefined2 *)(unaff_r7 + 0x375) = *(undefined2 *)(*(int *)(*unaff_r4 + 0x10) + 8);
      *(undefined1 *)(unaff_r7 + 0x377) = uVar2;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0x110) + 4;
      *(int *)(unaff_r7 + 0x9c) = *(int *)(unaff_r7 + 0x110) + -4;
      *(int *)(unaff_r7 + 0xa0) = *(int *)(unaff_r7 + 0x114) + -4;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0x114) + 4;
      *(undefined4 *)(unaff_r7 + 0x370) = 0x7fff;
      func_0x0c4c8350(unaff_r7 + 0x2d8,unaff_r7 + 0x354,unaff_r7 + 0x9c);
      uVar2 = *(undefined1 *)(*(int *)(*unaff_r4 + 0x10) + 10);
      *(undefined2 *)(unaff_r7 + 0x375) = *(undefined2 *)(*(int *)(*unaff_r4 + 0x10) + 8);
      *(undefined1 *)(unaff_r7 + 0x377) = uVar2;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0x140) + 4;
      *(int *)(unaff_r7 + 0x9c) = *(int *)(unaff_r7 + 0x140) + -4;
      *(int *)(unaff_r7 + 0xa0) = *(int *)(unaff_r7 + 0x144) + -4;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0x144) + 4;
      *(undefined4 *)(unaff_r7 + 0x370) = 0x7fff;
      func_0x0c4c8350(unaff_r7 + 0x2d8,unaff_r7 + 0x354,unaff_r7 + 0x9c);
      func_0x0c4c8a88(uVar16);
      func_0x0c4c8a88(uVar6);
      do {
        *(undefined1 *)(unaff_r7 + 0x377) = 0x19;
        iVar11 = *piVar17;
        iVar18 = piVar17[1];
        *(int *)(unaff_r7 + 0xa4) = iVar11 + 1;
        *(int *)(unaff_r7 + 0x9c) = iVar11 + -2;
        *(int *)(unaff_r7 + 0xa0) = iVar18 + -2;
        piVar17 = piVar17 + 2;
        *(undefined2 *)(unaff_r7 + 0x375) = 0x1919;
        *(undefined4 *)(unaff_r7 + 0x370) = 0x7fff;
        *(int *)(unaff_r7 + 0xa8) = iVar18 + 1;
        func_0x0c4c8350(unaff_r7 + 0x2d8,unaff_r7 + 0x354,unaff_r7 + 0x9c);
      } while (piVar17 != (int *)(unaff_r7 + 0x110));
      func_0x0c4c7c00(uVar3,unaff_r7 + 0x2d8);
      func_0x0c4c90c8(uVar9);
      func_0x0c4c90c8(*(undefined4 *)(unaff_r7 + 0x10));
      func_0x0c4c8ab0(*(undefined4 *)(unaff_r7 + 0x14));
      func_0x0c4c90c8(*(undefined4 *)(unaff_r7 + 0x18));
      func_0x0c4c90c8(*(undefined4 *)(unaff_r7 + 4));
      func_0x0c4c8ab0(*(undefined4 *)(unaff_r7 + 8));
      func_0x0c4c8340(*(undefined4 *)(unaff_r7 + 0x1c));
      func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x2c));
      func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x20));
      iVar11 = *unaff_r4;
      uRam2011756c = uVar3;
    }
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0x2c) = uVar3;
  if (*(int *)(iVar11 + 0x2c) == 0) {
    return;
  }
  func_0x0c4c9188(*(int *)(iVar11 + 0x2c),1,5,0x94);
  return;
}


