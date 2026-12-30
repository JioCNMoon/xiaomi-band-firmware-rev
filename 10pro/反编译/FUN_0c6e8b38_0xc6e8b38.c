// FUN_0c6e8b38 @ 0xc6e8b38  (thumb)

int FUN_0c6e8b38(int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,
                int param_6,int param_7,int param_8)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int *unaff_r4;
  float *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  float *unaff_r9;
  float unaff_r10;
  float *pfVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float in_s15;
  float fVar12;
  
  do {
    unaff_r5[-1] = in_s15 + *(float *)(param_1 + unaff_r6 * 4);
    unaff_r6 = unaff_r6 + 1;
    while (unaff_r7 <= unaff_r6) {
      param_4 = param_4 + 1;
      if (param_4 == 4) {
        iVar2 = 0;
        puVar6 = (undefined4 *)0x2013727c;
        do {
          iVar2 = iVar2 + 1;
          *puVar6 = *param_2;
          puVar6[1] = param_2[1];
          puVar6[2] = param_2[2];
          puVar1 = param_2 + 3;
          param_2 = param_2 + 4;
          puVar6[3] = *puVar1;
          puVar6 = puVar6 + 4;
        } while (iVar2 != 4);
        iVar2 = FUN_0c6e86dc();
        iVar3 = 0;
        if (iVar2 < 0) {
          *unaff_r8 = 0;
        }
        else {
          pfVar7 = (float *)0x20136ec8;
          do {
            iVar2 = 4;
            fVar12 = 0.0;
            *pfVar7 = unaff_r10;
            pfVar8 = (float *)(iVar3 + 0x201372bc);
            pfVar5 = unaff_r9;
            do {
              fVar10 = *pfVar8;
              pfVar8 = pfVar8 + 1;
              fVar11 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              iVar2 = iVar2 + -1;
              fVar12 = fVar12 + fVar10 * fVar11;
            } while (iVar2 != 0);
            iVar3 = iVar3 + 0x10;
            *pfVar7 = fVar12;
            pfVar7 = pfVar7 + 1;
          } while (iVar3 != 0x40);
          fVar12 = fRam20136ec8 + fRam20136ec8;
          fVar11 = -fRam20136ecc / fVar12;
          fVar10 = -fRam20136ed0 / fVar12;
          fVar12 = -fRam20136ed4 / fVar12;
          uVar4 = FUN_0c67ddfc(1.0 / fRam20136ec8 +
                               fVar10 * fVar10 + fVar11 * fVar11 + fVar12 * fVar12);
          uVar9 = FUN_0c681464(uVar4);
          fRam20136ec8 = (float)FUN_0c67e49c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
          fRam20136ecc = (float)(longlong)param_6 + fVar11;
          fRam20136ed0 = (float)(longlong)param_7 + fVar10;
          fRam20136ed4 = (float)(longlong)param_8 + fVar12;
          for (iVar2 = 0; iVar2 < unaff_r7; iVar2 = iVar2 + 1) {
            *unaff_r4 = *unaff_r4 + param_6;
            unaff_r4[1] = unaff_r4[1] + param_7;
            unaff_r4[2] = unaff_r4[2] + param_8;
            unaff_r4 = unaff_r4 + 3;
          }
          *unaff_r8 = (int)fRam20136ec8;
          unaff_r8[1] = (int)fRam20136ecc;
          unaff_r8[2] = (int)fRam20136ed0;
          iVar3 = 1;
          unaff_r8[3] = (int)fRam20136ed4;
        }
        return iVar3;
      }
      *unaff_r5 = unaff_r10;
      unaff_r5 = unaff_r5 + 1;
      unaff_r6 = 0;
    }
    param_1 = *(int *)(param_3 + param_4 * 4);
    in_s15 = unaff_r5[-1];
  } while( true );
}


