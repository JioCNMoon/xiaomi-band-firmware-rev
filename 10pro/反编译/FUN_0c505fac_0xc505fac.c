// FUN_0c505fac @ 0xc505fac  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c505e46 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c505fac(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *unaff_r4;
  float *pfVar12;
  undefined4 *puVar13;
  float *unaff_r5;
  float *pfVar14;
  int iVar15;
  int iVar16;
  float *unaff_r6;
  int unaff_r7;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 unaff_r10;
  int *piVar20;
  float *unaff_r11;
  uint in_fpscr;
  undefined8 uVar21;
  undefined8 unaff_d8;
  float fVar22;
  float fVar23;
  undefined8 unaff_d10;
  undefined8 uVar24;
  
  uVar24 = CONCAT44(param_2,param_1);
  do {
    *(undefined8 *)(unaff_r7 + 0x20) = uVar24;
    uVar21 = FUN_0c6874a8();
    uVar24 = _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40100000);
    fVar6 = (float)FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
    fVar7 = (float)FUN_0c67e49c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
    fVar6 = fVar6 * 0.5;
    fVar7 = fVar7 * 0.5;
    iVar8 = FUN_0c67e390((int)unaff_d10,(int)((ulonglong)unaff_d10 >> 0x20),0,0);
    if (iVar8 != 0) goto LAB_0c505ea6;
    *unaff_r5 = (float)unaff_d8 - fVar6;
    unaff_r5[1] = unaff_r6[1] - fVar7;
    unaff_r5[2] = unaff_r6[2] - fVar6;
    unaff_r5[3] = unaff_r6[3] - fVar7;
    unaff_r5[4] = unaff_r6[2] + fVar6;
    unaff_r5[5] = unaff_r6[3] + fVar7;
    unaff_r5[6] = *unaff_r6 + fVar6;
    unaff_r5[7] = unaff_r6[1] + fVar7;
    while( true ) {
      while( true ) {
        do {
          pfVar14 = unaff_r6;
          pfVar12 = unaff_r5;
          unaff_r5 = pfVar12 + 8;
          unaff_r6 = pfVar14 + 2;
          if (unaff_r5 == unaff_r11) {
            piVar20 = *(int **)(unaff_r7 + 0x18);
            puVar3 = (undefined4 *)func_0x0c4c7a40(0x70);
            puVar9 = *(undefined4 **)(unaff_r7 + 0x2c);
            *(undefined4 **)(unaff_r7 + 0x20) = puVar3;
            uVar10 = puVar9[1];
            *puVar3 = *puVar9;
            puVar3[1] = uVar10;
            iVar8 = 1;
            uVar10 = puVar9[0x2d];
            puVar3[0xe] = puVar9[0x2c];
            puVar3[0xf] = uVar10;
            puVar3 = puVar3 + 2;
            *(undefined4 **)(unaff_r7 + 0x10) = puVar3;
            *(undefined4 *)(unaff_r7 + 0x18) = unaff_r10;
            puVar13 = puVar9 + 0x2c;
            do {
              FUN_0c504ca8(puVar3,puVar9,puVar9 + 2,puVar9 + 8);
              FUN_0c504ca8(puVar3 + 0xe,puVar13,puVar13 + 2,puVar13 + -8);
              iVar8 = iVar8 + 1;
              puVar3 = puVar3 + 2;
              puVar9 = puVar9 + 8;
              puVar13 = puVar13 + -8;
            } while (iVar8 != 6);
            iVar8 = *(int *)(unaff_r7 + 0x20);
            iVar15 = *(int *)(unaff_r7 + 0x2c);
            uVar10 = *(undefined4 *)(iVar15 + 0xac);
            *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(iVar15 + 0xa8);
            *(undefined4 *)(iVar8 + 0x34) = uVar10;
            uVar10 = *(undefined4 *)(iVar15 + 0x1c);
            *(undefined4 *)(iVar8 + 0x68) = *(undefined4 *)(iVar15 + 0x18);
            *(undefined4 *)(iVar8 + 0x6c) = uVar10;
            iVar8 = *(int *)(unaff_r7 + 0x18);
            iVar15 = func_0x0c4c7f38(0x110,0xa0,0x10,0);
            if (iVar15 == 0) {
              func_0x0c4c8340(*(undefined4 *)(unaff_r7 + 0x1c));
              func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x2c));
              func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x20));
              iVar8 = *unaff_r4;
              uVar10 = 0;
            }
            else {
              func_0x0c4c8b60(iVar15,0);
              uVar10 = func_0x0c4c7fc8(*(undefined4 *)(unaff_r7 + 0x14));
              func_0x0c4c8fe8(uVar10,iVar15);
              func_0x0c4c83f0(uVar10,&UNK_0c5c4b65,0x24,0);
              func_0x0c4c7bc8(uVar10,unaff_r7 + 0x2d8);
              uVar4 = func_0x0c4c9138(unaff_r7 + 0x2d8);
              *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
              func_0x0c4c8e58();
              uVar4 = func_0x0c4c9138(unaff_r7 + 0x2d8);
              *(undefined4 *)(unaff_r7 + 8) = uVar4;
              func_0x0c4c8e58();
              uVar4 = func_0x0c4c8eb0(0);
              func_0x0c4c9168();
              uVar5 = func_0x0c4c8eb0(0);
              *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
              func_0x0c4c9168();
              iVar16 = *(int *)(unaff_r7 + 0x20);
              func_0x0c4c80c0(uVar4,iVar16);
              iVar15 = *(int *)(unaff_r7 + 0x10);
              do {
                iVar17 = iVar15 + 8;
                func_0x0c4c9290(uVar4,iVar15);
                iVar15 = iVar17;
              } while (iVar16 + 0x70 != iVar17);
              func_0x0c4c7da0(uVar4);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
              do {
                iVar15 = iVar8 + 8;
                func_0x0c4c89d8(0x40a00000,uVar5,iVar8);
                uVar19 = uRam2cd2c3c0;
                uVar18 = uRam2cd2c3bc;
                uVar11 = uRam2cd2c3b8;
                iVar8 = iVar15;
              } while (iVar15 != unaff_r7 + 0x180);
              *(undefined4 *)(unaff_r7 + 0x7c) = uRam2cd2c3b4;
              *(undefined4 *)(unaff_r7 + 0x80) = uVar11;
              *(undefined4 *)(unaff_r7 + 0x84) = uVar18;
              *(undefined4 *)(unaff_r7 + 0x88) = uVar19;
              uVar5 = func_0x0c4c8eb0(0);
              *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
              func_0x0c4c9168();
              func_0x0c4c8b18(_FUN_0c505560,uVar5,(undefined4 *)(unaff_r7 + 0x7c));
              func_0x0c4c8850(uVar4,uVar5);
              uVar18 = uRam2cd2c3c0;
              uVar11 = uRam2cd2c3bc;
              uVar5 = uRam2cd2c3b8;
              *(undefined4 *)(unaff_r7 + 0x8c) = uRam2cd2c3b4;
              *(undefined4 *)(unaff_r7 + 0x90) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x94) = uVar11;
              *(undefined4 *)(unaff_r7 + 0x98) = uVar18;
              uVar5 = func_0x0c4c8eb0(0);
              *(undefined4 *)(unaff_r7 + 4) = uVar5;
              func_0x0c4c9168();
              func_0x0c4c8b18(_FUN_0c505560,uVar5,(undefined4 *)(unaff_r7 + 0x8c));
              uVar18 = *(undefined4 *)(unaff_r7 + 0x18);
              func_0x0c4c8850(uVar18,uVar5);
              func_0x0c4c82b8(unaff_r7 + 0x1f0);
              uVar19 = *(undefined4 *)(unaff_r7 + 0x14);
              puVar9 = *(undefined4 **)(unaff_r7 + 0x1c);
              uVar5 = puVar9[1];
              uVar11 = puVar9[2];
              *(undefined4 *)(unaff_r7 + 0x210) = *puVar9;
              *(undefined4 *)(unaff_r7 + 0x214) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x218) = uVar11;
              *(undefined4 **)(unaff_r7 + 0x20c) = puVar9;
              func_0x0c4c87d8(uVar19,unaff_r7 + 0x1f0);
              uVar5 = *(undefined4 *)(unaff_r7 + 8);
              func_0x0c4c87d8(uVar5,unaff_r7 + 0x1f0);
              func_0x0c4c8b50(uVar19,uVar4);
              func_0x0c4c8b50(uVar5,uVar18);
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
              func_0x0c4c8a88(uVar19);
              func_0x0c4c8a88(uVar5);
              do {
                *(undefined1 *)(unaff_r7 + 0x377) = 0x19;
                iVar8 = *piVar20;
                iVar15 = piVar20[1];
                *(int *)(unaff_r7 + 0xa4) = iVar8 + 1;
                *(int *)(unaff_r7 + 0x9c) = iVar8 + -2;
                *(int *)(unaff_r7 + 0xa0) = iVar15 + -2;
                piVar20 = piVar20 + 2;
                *(undefined2 *)(unaff_r7 + 0x375) = 0x1919;
                *(undefined4 *)(unaff_r7 + 0x370) = 0x7fff;
                *(int *)(unaff_r7 + 0xa8) = iVar15 + 1;
                func_0x0c4c8350(unaff_r7 + 0x2d8,unaff_r7 + 0x354,unaff_r7 + 0x9c);
              } while (piVar20 != (int *)(unaff_r7 + 0x110));
              func_0x0c4c7c00(uVar10,unaff_r7 + 0x2d8);
              func_0x0c4c90c8(uVar4);
              func_0x0c4c90c8(*(undefined4 *)(unaff_r7 + 0x10));
              func_0x0c4c8ab0(*(undefined4 *)(unaff_r7 + 0x14));
              func_0x0c4c90c8(*(undefined4 *)(unaff_r7 + 0x18));
              func_0x0c4c90c8(*(undefined4 *)(unaff_r7 + 4));
              func_0x0c4c8ab0(*(undefined4 *)(unaff_r7 + 8));
              func_0x0c4c8340(*(undefined4 *)(unaff_r7 + 0x1c));
              func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x2c));
              func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x20));
              iVar8 = *unaff_r4;
              uRam2011756c = uVar10;
            }
            *(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0x2c) = uVar10;
            if (*(int *)(iVar8 + 0x2c) == 0) {
              return;
            }
            func_0x0c4c9188(*(int *)(iVar8 + 0x2c),1,5,0x94);
            return;
          }
        } while (unaff_r5 == (float *)0x0);
        fVar7 = (float)((ulonglong)unaff_d8 >> 0x20);
        fVar6 = *unaff_r6;
        unaff_d8 = CONCAT44(fVar7,fVar6);
        uVar1 = in_fpscr & 0xfffffff;
        in_fpscr = uVar1 | (uint)(fVar6 == pfVar14[4]) << 0x1e;
        fVar23 = pfVar14[5];
        fVar22 = pfVar14[3];
        if ((byte)(in_fpscr >> 0x1e) == 0) break;
        in_fpscr = uVar1 | (uint)(fVar23 < fVar22) << 0x1f | (uint)(fVar23 == fVar22) << 0x1e |
                   (uint)(fVar22 <= fVar23) << 0x1d;
        if ((int)in_fpscr < 0) {
          unaff_d8 = CONCAT44(fVar7,fVar6 + fVar7);
          *unaff_r5 = fVar6 + fVar7;
          pfVar12[9] = pfVar14[3];
          pfVar12[10] = pfVar14[4] + fVar7;
          pfVar12[0xb] = pfVar14[5];
          pfVar12[0xc] = pfVar14[4] - fVar7;
          pfVar12[0xd] = pfVar14[5];
          pfVar12[0xe] = *unaff_r6 - fVar7;
          pfVar12[0xf] = pfVar14[3];
        }
        else {
          unaff_d8 = CONCAT44(fVar7,fVar6 - fVar7);
          *unaff_r5 = fVar6 - fVar7;
          pfVar12[9] = pfVar14[3];
          pfVar12[10] = pfVar14[4] - fVar7;
          pfVar12[0xb] = pfVar14[5];
          pfVar12[0xc] = pfVar14[4] + fVar7;
          pfVar12[0xd] = pfVar14[5];
          pfVar12[0xe] = *unaff_r6 + fVar7;
          pfVar12[0xf] = pfVar14[3];
        }
      }
      uVar24 = FUN_0c67ddfc(pfVar14[4] - fVar6);
      uVar10 = FUN_0c67ddfc(fVar23 - fVar22);
      uVar24 = FUN_0c681230(uVar10,(int)((ulonglong)uVar21 >> 0x20),(int)uVar24,
                            (int)((ulonglong)uVar24 >> 0x20));
      unaff_d10 = FUN_0c67db3c(0x54442d18,0x3ff921fb,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
      iVar15 = (int)((ulonglong)unaff_d10 >> 0x20);
      uVar10 = (undefined4)unaff_d10;
      iVar8 = FUN_0c67e3cc(uVar10,iVar15,0,0);
      if (iVar8 == 0) break;
      uVar24 = FUN_0c682210(uVar10);
      uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40100000);
      *(undefined8 *)(unaff_r7 + 0x20) = uVar24;
      uVar21 = FUN_0c6874a8(uVar10);
      uVar24 = _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40100000);
LAB_0c505ea6:
      fVar6 = (float)FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24))
      ;
      fVar7 = (float)unaff_d8 + -fVar6 * 0.5;
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar7);
      *unaff_r5 = fVar7;
      fVar7 = (float)FUN_0c67e49c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
      unaff_r5[1] = unaff_r6[1] + fVar7 * 0.5;
      unaff_r5[2] = unaff_r6[2] + -fVar6 * 0.5;
      unaff_r5[3] = unaff_r6[3] + fVar7 * 0.5;
      unaff_r5[4] = unaff_r6[2] + fVar6 * 0.5;
      unaff_r5[5] = unaff_r6[3] + -fVar7 * 0.5;
      unaff_r5[6] = *unaff_r6 + fVar6 * 0.5;
      unaff_r5[7] = unaff_r6[1] + -fVar7 * 0.5;
    }
    uVar24 = FUN_0c682210(uVar10);
    uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40100000);
    *(int *)(unaff_r7 + 0xc) = iVar15 + -0x80000000;
    *(undefined4 *)(unaff_r7 + 8) = uVar10;
  } while( true );
}


