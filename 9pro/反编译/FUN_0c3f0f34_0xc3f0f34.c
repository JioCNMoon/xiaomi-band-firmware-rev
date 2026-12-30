// FUN_0c3f0f34 @ 0xc3f0f34  (thumb)

void FUN_0c3f0f34(uint param_1,uint param_2)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  undefined4 *unaff_r8;
  uint uVar5;
  uint uVar6;
  uint unaff_r9;
  uint uVar7;
  float *pfVar8;
  int in_r12;
  uint uVar9;
  float *pfVar10;
  undefined4 *in_lr;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  do {
    uVar4 = *in_lr;
    *in_lr = *unaff_r8;
    *unaff_r8 = uVar4;
    do {
      do {
        param_1 = param_1 + 1;
        in_lr = in_lr + 1;
        if (unaff_r7 <= (param_1 & 0xffff)) {
          if (unaff_r9 != 0) {
            uVar7 = 0;
            do {
              uVar5 = 1 << (uVar7 & 0xff);
              uVar6 = uVar5 & 0xffff;
              fVar11 = (float)FUN_0c48c24c(3.1415927 / (float)uVar6);
              fVar12 = (float)FUN_0c48c478(3.1415927 / (float)uVar6);
              if (uVar6 != 0) {
                uVar2 = 0;
                fVar14 = 0.0;
                fVar13 = 1.0;
                uVar3 = uVar2;
                do {
                  for (; uVar2 < unaff_r7; uVar2 = uVar2 + (uVar5 & 0x7fff) * 2 & 0xffff) {
                    uVar9 = uVar6 + uVar2 & 0xffff;
                    pfVar1 = (float *)(unaff_r5 + uVar9 * 4);
                    fVar17 = *pfVar1;
                    pfVar10 = (float *)(unaff_r4 + uVar9 * 4);
                    fVar15 = *pfVar10;
                    pfVar8 = (float *)(unaff_r4 + uVar2 * 4);
                    fVar16 = -(fVar14 * fVar17) + fVar15 * fVar13;
                    *pfVar10 = *pfVar8 - fVar16;
                    pfVar10 = (float *)(unaff_r5 + uVar2 * 4);
                    fVar15 = fVar17 * fVar13 + fVar15 * fVar14;
                    *pfVar1 = *pfVar10 - fVar15;
                    *pfVar8 = *pfVar8 + fVar16;
                    *pfVar10 = *pfVar10 + fVar15;
                  }
                  fVar15 = fVar14 * -fVar12;
                  uVar2 = uVar3 + 1 & 0xffff;
                  fVar14 = fVar11 * fVar14 + -fVar12 * fVar13;
                  fVar13 = -fVar15 + fVar11 * fVar13;
                  uVar3 = uVar2;
                } while (uVar6 != uVar2);
              }
              uVar7 = uVar7 + 1;
            } while ((uVar7 & 0xffff) < unaff_r9);
          }
          return;
        }
      } while (param_2 == 0);
      uVar7 = 0;
      uVar5 = 0;
      do {
        if (((int)param_1 >> (uVar7 & 0xff)) << 0x1f < 0) {
          uVar5 = uVar5 | in_r12 << (unaff_r6 - uVar7 & 0xff) & 0xffffU;
        }
        uVar7 = uVar7 + 1;
      } while ((uVar7 & 0xffff) < param_2);
    } while (uVar5 <= (param_1 & 0xffff));
    unaff_r8 = (undefined4 *)(unaff_r4 + uVar5 * 4);
  } while( true );
}


