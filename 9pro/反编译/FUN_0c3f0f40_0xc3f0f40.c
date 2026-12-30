// FUN_0c3f0f40 @ 0xc3f0f40  (thumb)

void FUN_0c3f0f40(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  undefined4 *unaff_r8;
  uint uVar4;
  uint uVar5;
  uint unaff_r9;
  uint uVar6;
  float *pfVar7;
  int in_r12;
  uint uVar8;
  float *pfVar9;
  undefined4 *in_lr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  do {
    *unaff_r8 = param_4;
    do {
      do {
        param_1 = param_1 + 1;
        in_lr = in_lr + 1;
        if (unaff_r7 <= (param_1 & 0xffff)) {
          if (unaff_r9 != 0) {
            uVar6 = 0;
            do {
              uVar4 = 1 << (uVar6 & 0xff);
              uVar5 = uVar4 & 0xffff;
              fVar10 = (float)FUN_0c48c24c(3.1415927 / (float)uVar5);
              fVar11 = (float)FUN_0c48c478(3.1415927 / (float)uVar5);
              if (uVar5 != 0) {
                uVar2 = 0;
                fVar13 = 0.0;
                fVar12 = 1.0;
                uVar3 = uVar2;
                do {
                  for (; uVar2 < unaff_r7; uVar2 = uVar2 + (uVar4 & 0x7fff) * 2 & 0xffff) {
                    uVar8 = uVar5 + uVar2 & 0xffff;
                    pfVar1 = (float *)(unaff_r5 + uVar8 * 4);
                    fVar16 = *pfVar1;
                    pfVar9 = (float *)(unaff_r4 + uVar8 * 4);
                    fVar14 = *pfVar9;
                    pfVar7 = (float *)(unaff_r4 + uVar2 * 4);
                    fVar15 = -(fVar13 * fVar16) + fVar14 * fVar12;
                    *pfVar9 = *pfVar7 - fVar15;
                    pfVar9 = (float *)(unaff_r5 + uVar2 * 4);
                    fVar14 = fVar16 * fVar12 + fVar14 * fVar13;
                    *pfVar1 = *pfVar9 - fVar14;
                    *pfVar7 = *pfVar7 + fVar15;
                    *pfVar9 = *pfVar9 + fVar14;
                  }
                  fVar14 = fVar13 * -fVar11;
                  uVar2 = uVar3 + 1 & 0xffff;
                  fVar13 = fVar10 * fVar13 + -fVar11 * fVar12;
                  fVar12 = -fVar14 + fVar10 * fVar12;
                  uVar3 = uVar2;
                } while (uVar5 != uVar2);
              }
              uVar6 = uVar6 + 1;
            } while ((uVar6 & 0xffff) < unaff_r9);
          }
          return;
        }
      } while (param_2 == 0);
      uVar6 = 0;
      uVar4 = 0;
      do {
        if (((int)param_1 >> (uVar6 & 0xff)) << 0x1f < 0) {
          uVar4 = uVar4 | in_r12 << (unaff_r6 - uVar6 & 0xff) & 0xffffU;
        }
        uVar6 = uVar6 + 1;
      } while ((uVar6 & 0xffff) < param_2);
    } while (uVar4 <= (param_1 & 0xffff));
    unaff_r8 = (undefined4 *)(unaff_r4 + uVar4 * 4);
    param_4 = *in_lr;
    *in_lr = *unaff_r8;
  } while( true );
}


