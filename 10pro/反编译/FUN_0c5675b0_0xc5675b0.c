// FUN_0c5675b0 @ 0xc5675b0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c567808 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c5675b0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float *pfVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 unaff_r4;
  int iVar14;
  uint uVar15;
  float *unaff_r6;
  undefined4 *puVar16;
  int unaff_r7;
  undefined4 unaff_r8;
  uint uVar17;
  float *pfVar18;
  uint uVar19;
  uint in_fpscr;
  undefined8 in_d0;
  undefined8 uVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r4;
  iVar1 = func_0x0c4c7f38();
  *(int *)(unaff_r7 + 0x1c) = iVar1;
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbd9470,0x2cbd946c,0x2cd37684);
  }
  else {
    func_0x0c4c8b60(iVar1,0);
    func_0x0c4c93a8();
    func_0x0c4c8a08();
    iVar1 = func_0x0c4c7fc8();
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cbd9498,0x2cbd946c,0x2cd37684);
    }
    else {
      func_0x0c4c8fe8(iVar1,*(undefined4 *)(unaff_r7 + 0x1c));
      func_0x0c4c7bc8(iVar1,unaff_r7 + 0x130);
      func_0x0c4c82b8(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x6c) = 0x2cbd94bc;
      *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x268);
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined4 *)(unaff_r7 + 0x38) = unaff_r8;
      func_0x0c4c82a0(unaff_r7 + 0x130,unaff_r7 + 0x50,unaff_r7 + 0x30);
      func_0x0c4c7c00(iVar1,unaff_r7 + 0x130);
      func_0x0c4c8de8(iVar1);
      iVar14 = *(int *)(unaff_r7 + 0x2c);
      iVar1 = iVar14 * 0x20;
      iVar2 = func_0x0c4c7a40(iVar1);
      *(int *)(unaff_r7 + 0x28) = iVar2;
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cbd94f8,0x2cbd946c,0x2cd37684);
      }
      else {
        *(int *)(unaff_r7 + 8) = iVar14 + -1;
        if (iVar14 + -1 == 0) {
          puVar3 = (undefined4 *)func_0x0c4c7a40(0x10);
          iVar2 = 0x10;
        }
        else {
          pfVar11 = *(float **)(unaff_r7 + 0x28);
          *(undefined4 *)(unaff_r7 + 0x14) = unaff_r8;
          *(int *)(unaff_r7 + 0x18) = iVar1;
          pfVar18 = pfVar11 + iVar14 * 8 + -8;
          do {
            if (unaff_r6 != (float *)0x0) {
              uVar15 = in_fpscr & 0xfffffff;
              in_fpscr = uVar15 | (uint)(*unaff_r6 == unaff_r6[2]) << 0x1e;
              fVar21 = unaff_r6[3];
              uVar20 = *(undefined8 *)unaff_r6;
              fVar5 = (float)((ulonglong)uVar20 >> 0x20);
              fVar4 = (float)uVar20;
              if ((byte)(in_fpscr >> 0x1e) == 0) {
                uVar22 = FUN_0c67ddfc(unaff_r6[2] - fVar4);
                uVar9 = FUN_0c67ddfc(fVar21 - fVar5);
                uVar22 = FUN_0c681230(uVar9,(int)((ulonglong)in_d0 >> 0x20),(int)uVar22,
                                      (int)((ulonglong)uVar22 >> 0x20));
                uVar22 = FUN_0c67db3c(0x54442d18,0x3ff921fb,(int)uVar22,
                                      (int)((ulonglong)uVar22 >> 0x20));
                iVar2 = (int)((ulonglong)uVar22 >> 0x20);
                uVar9 = (undefined4)uVar22;
                iVar1 = FUN_0c67e3cc(uVar9,iVar2,0,0);
                if (iVar1 == 0) {
                  uVar20 = FUN_0c682210(uVar9);
                  uVar22 = fusion_center_subscribe_all((int)uVar20,(int)((ulonglong)uVar20 >> 0x20))
                  ;
                  *(int *)(unaff_r7 + 0x24) = iVar2 + -0x80000000;
                  *(undefined4 *)(unaff_r7 + 0x20) = uVar9;
                  in_d0 = FUN_0c6874a8((int)*(undefined8 *)(unaff_r7 + 0x20));
                  uVar23 = fusion_center_subscribe_all((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
                  fVar5 = (float)FUN_0c67e49c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                  fVar21 = (float)FUN_0c67e49c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
                  fVar5 = fVar5 * 0.5;
                  fVar21 = fVar21 * 0.5;
                  uVar20 = CONCAT44(fVar21,fVar4);
                  iVar1 = FUN_0c67e390(uVar9,iVar2,0,0);
                  if (iVar1 == 0) {
                    *pfVar11 = fVar4 - fVar5;
                    pfVar11[1] = unaff_r6[1] - fVar21;
                    pfVar11[2] = unaff_r6[2] - fVar5;
                    pfVar11[3] = unaff_r6[3] - fVar21;
                    pfVar11[4] = unaff_r6[2] + fVar5;
                    pfVar11[5] = unaff_r6[3] + fVar21;
                    pfVar11[6] = *unaff_r6 + fVar5;
                    pfVar11[7] = unaff_r6[1] + fVar21;
                    goto LAB_0c5676d2;
                  }
                }
                else {
                  uVar22 = FUN_0c682210(uVar9);
                  uVar22 = fusion_center_subscribe_all((int)uVar22,(int)((ulonglong)uVar22 >> 0x20))
                  ;
                  in_d0 = FUN_0c6874a8(uVar9);
                  uVar23 = fusion_center_subscribe_all((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
                }
                fVar4 = (float)FUN_0c67e49c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                *pfVar11 = (float)uVar20 + -fVar4 * 0.5;
                fVar5 = (float)FUN_0c67e49c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
                pfVar11[1] = unaff_r6[1] + fVar5 * 0.5;
                pfVar11[2] = unaff_r6[2] + -fVar4 * 0.5;
                pfVar11[3] = unaff_r6[3] + fVar5 * 0.5;
                pfVar11[4] = unaff_r6[2] + fVar4 * 0.5;
                pfVar11[5] = unaff_r6[3] + -fVar5 * 0.5;
                pfVar11[6] = *unaff_r6 + fVar4 * 0.5;
                pfVar11[7] = unaff_r6[1] + -fVar5 * 0.5;
              }
              else {
                in_fpscr = uVar15 | (uint)(fVar21 < fVar5) << 0x1f | (uint)(fVar21 == fVar5) << 0x1e
                           | (uint)(fVar5 <= fVar21) << 0x1d;
                if ((int)in_fpscr < 0) {
                  *pfVar11 = fVar4 + 1.0;
                  pfVar11[1] = unaff_r6[1];
                  pfVar11[2] = unaff_r6[2] + 1.0;
                  pfVar11[3] = unaff_r6[3];
                  pfVar11[4] = unaff_r6[2] - 1.0;
                  pfVar11[5] = unaff_r6[3];
                  pfVar11[6] = *unaff_r6 - 1.0;
                  pfVar11[7] = unaff_r6[1];
                }
                else {
                  *pfVar11 = fVar4 - 1.0;
                  pfVar11[1] = unaff_r6[1];
                  pfVar11[2] = unaff_r6[2] - 1.0;
                  pfVar11[3] = unaff_r6[3];
                  pfVar11[4] = unaff_r6[2] + 1.0;
                  pfVar11[5] = unaff_r6[3];
                  pfVar11[6] = *unaff_r6 + 1.0;
                  pfVar11[7] = unaff_r6[1];
                }
              }
            }
LAB_0c5676d2:
            pfVar11 = pfVar11 + 8;
            unaff_r6 = unaff_r6 + 2;
          } while (pfVar18 != pfVar11);
          unaff_r8 = *(undefined4 *)(unaff_r7 + 0x14);
          iVar1 = *(int *)(unaff_r7 + 0x18);
          iVar2 = *(int *)(unaff_r7 + 0x2c) << 4;
          puVar3 = (undefined4 *)func_0x0c4c7a40(iVar2);
        }
        if (puVar3 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cbd9518,0x2cbd946c,0x2cd37684);
          func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x28));
        }
        else {
          *(int *)(unaff_r7 + 0x14) = (int)puVar3 + iVar2 + -8;
          puVar12 = *(undefined4 **)(unaff_r7 + 0x28);
          iVar2 = *(int *)(unaff_r7 + 0x2c) + 0x1fffffff;
          *(undefined4 **)(unaff_r7 + 0x18) = puVar3 + iVar2 * 2;
          uVar15 = 0;
          uVar9 = puVar12[1];
          *puVar3 = *puVar12;
          puVar3[1] = uVar9;
          puVar16 = puVar3 + iVar2 * 2 + 2;
          uVar9 = *(undefined4 *)((int)puVar12 + iVar1 + -0x2c);
          *puVar16 = *(undefined4 *)((int)puVar12 + iVar1 + -0x30);
          puVar3[iVar2 * 2 + 3] = uVar9;
          *(undefined4 **)(unaff_r7 + 0x20) = puVar3;
          *(int *)(unaff_r7 + 0x10) = (int)puVar12 + iVar1 + -0x38;
          uVar17 = *(uint *)(unaff_r7 + 0x2c);
          uVar19 = *(uint *)(unaff_r7 + 8);
          *(undefined4 *)(unaff_r7 + 4) = unaff_r8;
          puVar3 = puVar12 + -8;
          iVar1 = iVar1 + -8 + (int)puVar12;
          while( true ) {
            uVar15 = uVar15 + 1;
            puVar12 = puVar3 + 8;
            puVar16 = puVar16 + 2;
            iVar2 = iVar1 + -0x20;
            if (uVar17 <= uVar15) break;
            if (uVar19 == uVar15) {
              iVar1 = *(int *)(unaff_r7 + 0x28);
              uVar9 = (*(undefined4 **)(unaff_r7 + 0x10))[1];
              puVar3 = *(undefined4 **)(unaff_r7 + 0x18);
              *puVar3 = **(undefined4 **)(unaff_r7 + 0x10);
              puVar3[1] = uVar9;
              uVar9 = *(undefined4 *)(iVar1 + 0x1c);
              puVar3 = *(undefined4 **)(unaff_r7 + 0x14);
              *puVar3 = *(undefined4 *)(iVar1 + 0x18);
              puVar3[1] = uVar9;
              puVar3 = puVar12;
              iVar1 = iVar2;
            }
            else {
              FUN_0c566c04(*(int *)(unaff_r7 + 0x20) + uVar15 * 8,puVar12,puVar3 + 10,puVar3 + 0x10)
              ;
              FUN_0c566c04(puVar16,iVar1 + -0x28,iVar2,iVar1 + -0x48);
              puVar3 = puVar12;
              iVar1 = iVar2;
            }
          }
          iVar2 = *(int *)(unaff_r7 + 0x20);
          iVar1 = func_0x0c4c7f38(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 0x268),
                                  0x10,0);
          if (iVar1 != 0) {
            func_0x0c4c8b60(iVar1,0);
            uVar9 = func_0x0c4c7fc8(*(undefined4 *)(unaff_r7 + 0xc));
            func_0x0c4c8fe8(uVar9,iVar1);
            func_0x0c4c83f0(uVar9,&UNK_0c626999,0x24,0);
            func_0x0c4c7bc8(uVar9,unaff_r7 + 0x1a8);
            uVar6 = func_0x0c4c9138(unaff_r7 + 0x1a8);
            func_0x0c4c8e58();
            uVar7 = func_0x0c4c8eb0(0);
            uVar15 = 1;
            func_0x0c4c9168();
            func_0x0c4c80c0(uVar7,iVar2);
            iVar14 = *(int *)(unaff_r7 + 0x2c);
            iVar1 = iVar2;
            do {
              iVar1 = iVar1 + 8;
              uVar15 = uVar15 + 1;
              func_0x0c4c9290(uVar7,iVar1);
            } while (uVar15 < (uint)(iVar14 * 2));
            func_0x0c4c7da0(uVar7);
            uVar13 = uRam2cd3770c;
            uVar10 = uRam2cd37708;
            uVar8 = uRam2cd37704;
            *(undefined4 *)(unaff_r7 + 0x40) = uRam2cd37700;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar8;
            *(undefined4 *)(unaff_r7 + 0x48) = uVar10;
            *(undefined4 *)(unaff_r7 + 0x4c) = uVar13;
            uVar8 = func_0x0c4c8eb0(0);
            func_0x0c4c9168();
            func_0x0c4c8b18(0,uVar8,(undefined4 *)(unaff_r7 + 0x40));
            func_0x0c4c8850(uVar7,uVar8);
            func_0x0c4c82b8(unaff_r7 + 0xc0);
            puVar3 = *(undefined4 **)(unaff_r7 + 0x1c);
            uVar10 = puVar3[1];
            uVar13 = puVar3[2];
            *(undefined4 *)(unaff_r7 + 0xe0) = *puVar3;
            *(undefined4 *)(unaff_r7 + 0xe4) = uVar10;
            *(undefined4 *)(unaff_r7 + 0xe8) = uVar13;
            *(undefined4 *)(unaff_r7 + 0xdc) = *(undefined4 *)(unaff_r7 + 0x1c);
            func_0x0c4c87d8(uVar6,unaff_r7 + 0xc0);
            func_0x0c4c8b50(uVar6,uVar7);
            func_0x0c4c8a88(uVar6);
            func_0x0c4c7c00(uVar9,unaff_r7 + 0x1a8);
            func_0x0c4c90c8(uVar7);
            func_0x0c4c90c8(uVar8);
            func_0x0c4c8ab0(uVar6);
            func_0x0c4c8340(*(undefined4 *)(unaff_r7 + 0x1c));
            func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x28));
            func_0x0c4c7aa8(iVar2);
            return uVar9;
          }
          func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x28));
          func_0x0c4c7aa8(iVar2);
          FUN_0c130d20(3,0x2cbd9540,0x2cbd946c,0x2cd37684);
        }
      }
    }
  }
  return 0;
}


