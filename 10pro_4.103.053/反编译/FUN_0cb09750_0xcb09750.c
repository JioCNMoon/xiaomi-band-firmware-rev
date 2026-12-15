// FUN_0cb09750 @ 0xcb09750  (thumb)

undefined4
FUN_0cb09750(float *param_1,float *param_2,undefined4 param_3,int param_4,undefined4 *param_5,
            undefined4 param_6,byte *param_7)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  byte bVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  byte bVar10;
  float *pfVar11;
  byte bVar12;
  float *pfVar13;
  undefined4 *puVar14;
  byte bVar15;
  float *pfVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float *pfStack_80;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_70 = 0;
  uStack_64 = 0;
  FUN_0cb08ccc(param_1,0x2ee,&uStack_70,&uStack_64);
  param_5[0xa2] = uStack_70;
  param_5[0xa5] = uStack_64;
  param_5[0xa3] = uStack_6c;
  param_5[0xa6] = uStack_60;
  param_5[0xa4] = uStack_68;
  param_5[0xa7] = uStack_5c;
  iVar2 = FUN_0cb08718();
  FUN_0cb09044(param_2,0x2014130c,iVar2 + 0x10,iVar2 + 0x820,param_7);
  FUN_0cb09044(param_3,0x2014170c,iVar2,iVar2 + 0x20,param_7);
  FUN_0cb096b0(0x2014130c,0x2014170c,param_4 + 0x120,param_4 + 0x128,iVar2);
  pfVar9 = param_1 + 0x100;
  pfVar3 = (float *)0x20141b0c;
  pfVar11 = (float *)0x2014130c;
  pfVar8 = pfVar9;
  pfVar6 = (float *)(iVar2 + 0x1020);
  pfVar13 = (float *)0x20141f0c;
  pfVar16 = param_1;
  do {
    fVar19 = *pfVar6;
    fVar25 = pfVar6[0x100];
    fVar18 = *pfVar16;
    pfVar16 = pfVar16 + 1;
    *pfVar3 = fVar25 + fVar19 * fVar18;
    pfVar3 = pfVar3 + 1;
    *pfVar13 = fVar25 + fVar19 * *pfVar8;
    pfVar7 = pfVar13 + 1;
    pfVar13[0x100] = fVar25 + fVar19 * pfVar8[0x100];
    pfVar8 = pfVar8 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar13 = pfVar7;
  } while (pfVar7 != (float *)0x2014230c);
  uVar4 = FUN_0cb08aa0(0x2014130c,0x20141b0c,param_5);
  bVar1 = *param_7;
  bVar10 = param_7[1];
  bVar5 = bVar1;
  if (bVar10 != 0) {
    bVar5 = bVar1 + 1;
  }
  bVar12 = param_7[2];
  if (bVar12 == 0) {
    bVar15 = param_7[3];
    if (bVar15 == 0) {
      if (bVar5 == 0) {
        pfVar6 = (float *)0x2014130c;
        pfVar8 = param_2 + 0x200;
        do {
          *pfVar6 = (*param_2 + param_2[0x100] + *pfVar8 + pfVar8[0x100]) * 0.25;
          pfVar6 = pfVar6 + 1;
          param_2 = param_2 + 1;
          pfVar8 = pfVar8 + 1;
        } while (pfVar6 != (float *)0x2014170c);
LAB_0cb09934:
        fVar19 = 0.0;
        pfVar6 = param_1 + 0x69;
        iVar2 = 0;
        pfVar8 = param_1 + 0x169;
        fVar18 = fVar19;
        do {
          while( true ) {
            fVar25 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            fVar25 = (float)FUN_0c5614a8(*pfVar8 * *pfVar8 + fVar25 * fVar25 +
                                         pfVar8[0x100] * pfVar8[0x100]);
            if (iVar2 != 0) break;
            iVar2 = 1;
            pfVar8 = pfVar8 + 1;
            fVar18 = fVar25;
          }
          fVar18 = (float)FUN_0c56156c(fVar25 - fVar18);
          iVar2 = iVar2 + 1;
          fVar19 = fVar19 + fVar18;
          pfVar8 = pfVar8 + 1;
          fVar18 = fVar25;
        } while (iVar2 != 0x97);
        FUN_0c561498(0x20145314,0,0x1400);
        fVar18 = (float)FUN_0cacd1a0(0x2014130c,0x100);
        fVar25 = (float)FUN_0cacd1a0(0x2014130c,0x100);
        fVar20 = 0.0;
        pfVar8 = (float *)0x2014130c;
        do {
          fVar26 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          fVar20 = fVar20 + (fVar26 - fVar25) * (fVar26 - fVar25);
        } while (pfVar8 != (float *)0x2014170c);
        pfVar13 = (float *)0x20146314;
        fVar25 = (float)FUN_0c5614a8(fVar20 / 255.0);
        pfStack_80 = (float *)0x20145314;
        puVar14 = (undefined4 *)0x20146314;
        pfVar8 = param_1;
        pfVar6 = pfVar9;
        do {
          fVar20 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          uVar17 = FUN_0c5614a8(*pfVar6 * *pfVar6 + fVar20 * fVar20 + pfVar6[0x100] * pfVar6[0x100])
          ;
          *puVar14 = uVar17;
          puVar14 = puVar14 + 1;
          pfVar6 = pfVar6 + 1;
        } while (puVar14 != (undefined4 *)0x20146714);
        fVar20 = (float)FUN_0cacd1a0(param_1,0x100);
        fVar26 = (float)FUN_0cacd1a0(param_1,0x100);
        fVar21 = 0.0;
        pfVar8 = param_1;
        do {
          fVar27 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          fVar21 = fVar21 + (fVar27 - fVar26) * (fVar27 - fVar26);
        } while (pfVar9 != pfVar8);
        fVar26 = (float)FUN_0c5614a8(fVar21 / 255.0);
        fVar21 = (float)FUN_0cacd1a0(pfVar9,0x100);
        fVar27 = (float)FUN_0cacd1a0(pfVar9,0x100);
        fVar22 = 0.0;
        pfVar8 = pfVar9;
        do {
          fVar28 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          fVar22 = fVar22 + (fVar28 - fVar27) * (fVar28 - fVar27);
        } while (pfVar8 != param_1 + 0x200);
        fVar27 = (float)FUN_0c5614a8(fVar22 / 255.0);
        fVar22 = (float)FUN_0cacd1a0(pfVar8,0x100);
        fVar28 = (float)FUN_0cacd1a0(pfVar8,0x100);
        fVar23 = 0.0;
        do {
          fVar29 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          fVar23 = fVar23 + (fVar29 - fVar28) * (fVar29 - fVar28);
        } while (pfVar8 != param_1 + 0x300);
        fVar28 = (float)FUN_0c5614a8(fVar23 / 255.0);
        fVar23 = (float)FUN_0cacd1a0(0x20146314,0x100);
        fVar29 = (float)FUN_0cacd1a0(0x20146314,0x100);
        fVar24 = 0.0;
        pfVar8 = (float *)0x20146314;
        do {
          fVar30 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          fVar24 = fVar24 + (fVar30 - fVar29) * (fVar30 - fVar29);
        } while (pfVar8 != (float *)0x20146714);
        fVar29 = (float)FUN_0c5614a8(fVar24 / 255.0);
        if ((int)((uint)(fVar25 < 1e-08) << 0x1f) < 0) {
          iVar2 = (int)cRam2ce47c6b;
          FUN_0ca9d35c(fVar25);
          FUN_0c561638(3,0x2cd11210,0x2cd11218,iVar2,0x2cd11210);
          fVar25 = fVar25 + 1e-08;
        }
        if ((int)((uint)(fVar26 < 1e-08) << 0x1f) < 0) {
          iVar2 = (int)cRam2ce47c6b;
          FUN_0ca9d35c(fVar26);
          FUN_0c561638(3,0x2cd11210,0x2cd11238,iVar2,0x2cd11210);
          fVar26 = fVar26 + 1e-08;
        }
        if ((int)((uint)(fVar27 < 1e-08) << 0x1f) < 0) {
          iVar2 = (int)cRam2ce47c6b;
          FUN_0ca9d35c(fVar27);
          FUN_0c561638(3,0x2cd11210,0x2cd11258,iVar2,0x2cd11210);
          fVar27 = fVar27 + 1e-08;
        }
        if ((int)((uint)(fVar28 < 1e-08) << 0x1f) < 0) {
          iVar2 = (int)cRam2ce47c6b;
          FUN_0ca9d35c(fVar28);
          FUN_0c561638(3,0x2cd11210,0x2cd11278,iVar2,0x2cd11210);
          fVar28 = fVar28 + 1e-08;
        }
        if ((int)((uint)(fVar29 < 1e-08) << 0x1f) < 0) {
          iVar2 = (int)cRam2ce47c6b;
          FUN_0ca9d35c(fVar29);
          FUN_0c561638(3,0x2cd11210,0x2cd11298,iVar2,0x2cd11210);
          fVar29 = fVar29 + 1e-08;
        }
        iVar2 = 0x20145724;
        do {
          fVar24 = *pfVar11;
          pfVar11 = pfVar11 + 1;
          *pfStack_80 = (fVar24 - fVar18) / fVar25;
          pfStack_80 = pfStack_80 + 1;
          fVar24 = *param_1;
          param_1 = param_1 + 1;
          *(float *)(iVar2 + -0x10) = (fVar24 - fVar20) / fVar26;
          *(float *)(iVar2 + -0xc) = (*pfVar9 - fVar21) / fVar27;
          *(float *)(iVar2 + -8) = (pfVar9[0x100] - fVar22) / fVar28;
          fVar24 = *pfVar13;
          pfVar13 = pfVar13 + 1;
          *(float *)(iVar2 + -4) = (fVar24 - fVar23) / fVar29;
          iVar2 = iVar2 + 0x10;
          pfVar9 = pfVar9 + 1;
        } while (pfVar11 != (float *)0x2014170c);
        FUN_0cb0d008(fVar19,param_5 + 3,0x20145314,0x20145714,param_4,param_5,param_5 + 1);
        uVar17 = FUN_0cb089a0(*param_5,param_5 + 3,0x42);
        *param_5 = uVar17;
        return uVar4;
      }
      goto LAB_0cb09896;
    }
  }
  else {
    bVar15 = param_7[3];
    bVar5 = bVar5 + 1;
    if (bVar15 == 0) goto LAB_0cb09896;
  }
  bVar5 = bVar5 + 1;
LAB_0cb09896:
  pfVar16 = param_2 + 0x300;
  pfVar13 = param_2 + 0x200;
  pfVar8 = param_2 + 0x100;
  pfVar6 = (float *)0x2014130c;
  if (bVar1 == 0) goto LAB_0cb0990c;
  do {
    fVar18 = *param_2 + 0.0;
    while( true ) {
      if (bVar10 != 0) {
        fVar18 = fVar18 + *pfVar8;
      }
      if (bVar12 != 0) {
        fVar18 = fVar18 + *pfVar13;
      }
      if (bVar15 == 0) {
        *pfVar6 = fVar18 / (float)bVar5;
      }
      else {
        *pfVar6 = (fVar18 + *pfVar16) / (float)bVar5;
      }
      if (pfVar6 == (float *)0x20141708) goto LAB_0cb09934;
      pfVar16 = pfVar16 + 1;
      pfVar13 = pfVar13 + 1;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
      param_2 = param_2 + 1;
      bVar10 = param_7[1];
      bVar12 = param_7[2];
      bVar15 = param_7[3];
      if (*param_7 != 0) break;
LAB_0cb0990c:
      fVar18 = 0.0;
    }
  } while( true );
}


