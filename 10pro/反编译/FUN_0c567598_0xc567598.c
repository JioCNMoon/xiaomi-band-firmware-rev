// FUN_0c567598 @ 0xc567598  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c567808 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_0c567598(undefined4 param_1,float *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  uint in_fpscr;
  undefined8 in_d0;
  undefined8 uVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [28];
  undefined4 uStack_1fc;
  undefined1 auStack_1a8 [28];
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined1 auStack_138 [120];
  undefined1 auStack_c0 [124];
  
  puVar1 = (undefined4 *)func_0x0c4c7f38(param_4,param_5,0x10,0);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cbd9470,0x2cbd946c,0x2cd37684);
  }
  else {
    func_0x0c4c8b60(puVar1,0);
    func_0x0c4c93a8();
    func_0x0c4c8a08();
    iVar2 = func_0x0c4c7fc8();
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbd9498,0x2cbd946c,0x2cd37684);
    }
    else {
      func_0x0c4c8fe8(iVar2,puVar1);
      func_0x0c4c7bc8(iVar2,auStack_138);
      func_0x0c4c82b8(auStack_218);
      uStack_1fc = 0x2cbd94bc;
      uStack_22c = param_5;
      uStack_238 = 0;
      uStack_234 = 0;
      uStack_230 = param_4;
      func_0x0c4c82a0(auStack_138,auStack_218,&uStack_238);
      func_0x0c4c7c00(iVar2,auStack_138);
      func_0x0c4c8de8(iVar2);
      pfVar3 = (float *)func_0x0c4c7a40(param_3 * 0x20);
      if (pfVar3 == (float *)0x0) {
        FUN_0c130d20(3,0x2cbd94f8,0x2cbd946c,0x2cd37684);
      }
      else {
        if (param_3 == 1) {
          pfVar4 = (float *)func_0x0c4c7a40(0x10);
          iVar2 = 0x10;
        }
        else {
          pfVar4 = pfVar3;
          do {
            if (param_2 != (float *)0x0) {
              uVar13 = in_fpscr & 0xfffffff;
              in_fpscr = uVar13 | (uint)(*param_2 == param_2[2]) << 0x1e;
              fVar19 = param_2[3];
              uVar18 = *(undefined8 *)param_2;
              fVar5 = (float)((ulonglong)uVar18 >> 0x20);
              fVar10 = (float)uVar18;
              if ((byte)(in_fpscr >> 0x1e) == 0) {
                uVar20 = FUN_0c67ddfc(param_2[2] - fVar10);
                uVar6 = FUN_0c67ddfc(fVar19 - fVar5);
                uVar20 = FUN_0c681230(uVar6,(int)((ulonglong)in_d0 >> 0x20),(int)uVar20,
                                      (int)((ulonglong)uVar20 >> 0x20));
                uVar20 = FUN_0c67db3c(0x54442d18,0x3ff921fb,(int)uVar20,
                                      (int)((ulonglong)uVar20 >> 0x20));
                uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
                uVar6 = (undefined4)uVar20;
                iVar2 = FUN_0c67e3cc(uVar6,uVar7,0,0);
                if (iVar2 == 0) {
                  uVar18 = FUN_0c682210(uVar6);
                  uVar20 = fusion_center_subscribe_all((int)uVar18,(int)((ulonglong)uVar18 >> 0x20))
                  ;
                  in_d0 = FUN_0c6874a8(uVar6);
                  uVar21 = fusion_center_subscribe_all((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
                  fVar5 = (float)FUN_0c67e49c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
                  fVar19 = (float)FUN_0c67e49c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
                  fVar5 = fVar5 * 0.5;
                  fVar19 = fVar19 * 0.5;
                  uVar18 = CONCAT44(fVar19,fVar10);
                  iVar2 = FUN_0c67e390(uVar6,uVar7,0,0);
                  if (iVar2 == 0) {
                    *pfVar4 = fVar10 - fVar5;
                    pfVar4[1] = param_2[1] - fVar19;
                    pfVar4[2] = param_2[2] - fVar5;
                    pfVar4[3] = param_2[3] - fVar19;
                    pfVar4[4] = param_2[2] + fVar5;
                    pfVar4[5] = param_2[3] + fVar19;
                    pfVar4[6] = *param_2 + fVar5;
                    pfVar4[7] = param_2[1] + fVar19;
                    goto LAB_0c5676d2;
                  }
                }
                else {
                  uVar20 = FUN_0c682210(uVar6);
                  uVar20 = fusion_center_subscribe_all((int)uVar20,(int)((ulonglong)uVar20 >> 0x20))
                  ;
                  in_d0 = FUN_0c6874a8(uVar6);
                  uVar21 = fusion_center_subscribe_all((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
                }
                fVar10 = (float)FUN_0c67e49c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
                *pfVar4 = (float)uVar18 + -fVar10 * 0.5;
                fVar5 = (float)FUN_0c67e49c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
                pfVar4[1] = param_2[1] + fVar5 * 0.5;
                pfVar4[2] = param_2[2] + -fVar10 * 0.5;
                pfVar4[3] = param_2[3] + fVar5 * 0.5;
                pfVar4[4] = param_2[2] + fVar10 * 0.5;
                pfVar4[5] = param_2[3] + -fVar5 * 0.5;
                pfVar4[6] = *param_2 + fVar10 * 0.5;
                pfVar4[7] = param_2[1] + -fVar5 * 0.5;
              }
              else {
                in_fpscr = uVar13 | (uint)(fVar19 < fVar5) << 0x1f | (uint)(fVar19 == fVar5) << 0x1e
                           | (uint)(fVar5 <= fVar19) << 0x1d;
                if ((int)in_fpscr < 0) {
                  *pfVar4 = fVar10 + 1.0;
                  pfVar4[1] = param_2[1];
                  pfVar4[2] = param_2[2] + 1.0;
                  pfVar4[3] = param_2[3];
                  pfVar4[4] = param_2[2] - 1.0;
                  pfVar4[5] = param_2[3];
                  pfVar4[6] = *param_2 - 1.0;
                  pfVar4[7] = param_2[1];
                }
                else {
                  *pfVar4 = fVar10 - 1.0;
                  pfVar4[1] = param_2[1];
                  pfVar4[2] = param_2[2] - 1.0;
                  pfVar4[3] = param_2[3];
                  pfVar4[4] = param_2[2] + 1.0;
                  pfVar4[5] = param_2[3];
                  pfVar4[6] = *param_2 + 1.0;
                  pfVar4[7] = param_2[1];
                }
              }
            }
LAB_0c5676d2:
            pfVar4 = pfVar4 + 8;
            param_2 = param_2 + 2;
          } while (pfVar3 + param_3 * 8 + -8 != pfVar4);
          iVar2 = param_3 << 4;
          pfVar4 = (float *)func_0x0c4c7a40(iVar2);
        }
        if (pfVar4 == (float *)0x0) {
          FUN_0c130d20(3,0x2cbd9518,0x2cbd946c,0x2cd37684);
          func_0x0c4c7aa8(pfVar3);
        }
        else {
          iVar12 = param_3 + 0x1fffffff;
          uVar13 = 0;
          fVar10 = pfVar3[1];
          *pfVar4 = *pfVar3;
          pfVar4[1] = fVar10;
          pfVar15 = pfVar4 + iVar12 * 2 + 2;
          fVar10 = pfVar3[param_3 * 8 + -0xb];
          *pfVar15 = pfVar3[param_3 * 8 + -0xc];
          pfVar4[iVar12 * 2 + 3] = fVar10;
          pfVar11 = pfVar3 + -8;
          pfVar14 = pfVar3 + param_3 * 8 + -2;
          while( true ) {
            uVar13 = uVar13 + 1;
            pfVar17 = pfVar11 + 8;
            pfVar15 = pfVar15 + 2;
            pfVar16 = pfVar14 + -8;
            if (param_3 <= uVar13) break;
            if (param_3 - 1 == uVar13) {
              fVar10 = pfVar3[param_3 * 8 + -0xd];
              pfVar4[iVar12 * 2] = pfVar3[param_3 * 8 + -0xe];
              (pfVar4 + iVar12 * 2)[1] = fVar10;
              fVar10 = pfVar3[7];
              *(float *)((int)pfVar4 + iVar2 + -8) = pfVar3[6];
              *(float *)((int)pfVar4 + iVar2 + -4) = fVar10;
              pfVar11 = pfVar17;
              pfVar14 = pfVar16;
            }
            else {
              FUN_0c566c04(pfVar4 + uVar13 * 2,pfVar17,pfVar11 + 10,pfVar11 + 0x10);
              FUN_0c566c04(pfVar15,pfVar14 + -10,pfVar16,pfVar14 + -0x12);
              pfVar11 = pfVar17;
              pfVar14 = pfVar16;
            }
          }
          iVar2 = func_0x0c4c7f38(param_4,param_5,0x10,0);
          if (iVar2 != 0) {
            func_0x0c4c8b60(iVar2,0);
            uVar6 = func_0x0c4c7fc8(param_1);
            func_0x0c4c8fe8(uVar6,iVar2);
            func_0x0c4c83f0(uVar6,&UNK_0c626999,0x24,0);
            func_0x0c4c7bc8(uVar6,auStack_c0);
            uVar7 = func_0x0c4c9138(auStack_c0);
            func_0x0c4c8e58();
            uVar8 = func_0x0c4c8eb0(0);
            uVar13 = 1;
            func_0x0c4c9168();
            func_0x0c4c80c0(uVar8,pfVar4);
            pfVar11 = pfVar4;
            do {
              pfVar11 = pfVar11 + 2;
              uVar13 = uVar13 + 1;
              func_0x0c4c9290(uVar8,pfVar11);
            } while (uVar13 < param_3 * 2);
            func_0x0c4c7da0(uVar8);
            uStack_228 = uRam2cd37700;
            uStack_224 = uRam2cd37704;
            uStack_220 = uRam2cd37708;
            uStack_21c = uRam2cd3770c;
            uVar9 = func_0x0c4c8eb0(0);
            func_0x0c4c9168();
            func_0x0c4c8b18(0,uVar9,&uStack_228);
            func_0x0c4c8850(uVar8,uVar9);
            func_0x0c4c82b8(auStack_1a8);
            uStack_188 = *puVar1;
            uStack_184 = puVar1[1];
            uStack_180 = puVar1[2];
            puStack_18c = puVar1;
            func_0x0c4c87d8(uVar7,auStack_1a8);
            func_0x0c4c8b50(uVar7,uVar8);
            func_0x0c4c8a88(uVar7);
            func_0x0c4c7c00(uVar6,auStack_c0);
            func_0x0c4c90c8(uVar8);
            func_0x0c4c90c8(uVar9);
            func_0x0c4c8ab0(uVar7);
            func_0x0c4c8340(puVar1);
            func_0x0c4c7aa8(pfVar3);
            func_0x0c4c7aa8(pfVar4);
            return uVar6;
          }
          func_0x0c4c7aa8(pfVar3);
          func_0x0c4c7aa8(pfVar4);
          FUN_0c130d20(3,0x2cbd9540,0x2cbd946c,0x2cd37684);
        }
      }
    }
  }
  return 0;
}


