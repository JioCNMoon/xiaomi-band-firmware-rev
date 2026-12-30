// FUN_0c4047c4 @ 0xc4047c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4047c4(float param_1,float param_2,float param_3,int *param_4)

{
  short *psVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  int *piVar5;
  uint *puVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  uint uVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  uint auStack_44 [8];
  
  if (param_4 == (int *)0x0) {
    city_list_create(4,0x2c75e2b1,_FUN_0c404a10,0x45,0x2c75e2b1);
  }
  else {
    iVar12 = param_4[0xb70];
    param_4[iVar12 * 4 + 2] = (int)param_2;
    param_4[iVar12 * 4 + 1] = (int)param_1;
    param_4[iVar12 * 4 + 3] = (int)param_3;
    iVar18 = FUN_0c487eb0(param_2 * param_2 + param_1 * param_1 + param_3 * param_3);
    param_4[iVar12 * 4 + 4] = iVar18;
    iVar12 = param_4[0xb70];
    param_4[0xb70] = iVar12 + 1U;
    if (0x67 < iVar12 + 1U) {
      fVar20 = 0.0;
      piVar5 = param_4;
      do {
        pfVar11 = (float *)(piVar5 + 4);
        piVar5 = piVar5 + 4;
        fVar20 = fVar20 + *pfVar11;
      } while (piVar5 != param_4 + 0x1a0);
      fVar19 = 0.0;
      piVar5 = param_4;
      do {
        fVar21 = (float)piVar5[4] - fVar20 / 104.0;
        piVar5 = piVar5 + 4;
        fVar19 = fVar19 + fVar21 * fVar21;
      } while (piVar5 != param_4 + 0x1a0);
      fVar20 = (float)FUN_0c487eb0(fVar19 / 104.0);
      if ((int)((uint)(fVar20 < 0.45) << 0x1f) < 0) {
        FUN_0c486028(fVar20);
        city_list_create(2,0x2c75e2ec,0x2c75e2db,0x49,0x2c75e2ec);
        param_4[0xb68] = 0x3f800000;
        param_4[0xb69] = 0;
        param_4[0xb6a] = 0;
        param_4[0xb6b] = 0;
        param_4[0xb6c] = 0;
        param_4[0xb6d] = 0;
        param_4[0xb6e] = 0;
        uVar13 = 0;
        fVar19 = 0.0;
      }
      else {
        pfVar14 = (float *)*param_4;
        FUN_0c3fb028(0x200adc88,param_4 + 1,pfVar14,0x68);
        pfVar15 = pfVar14 + 0x680;
        FUN_0c3faf38(0x2c761d5c,0x2c761d1c,pfVar14,0x68,0x10);
        screen_user_activity_ms(pfVar14,0x680);
        FUN_0c440398(pfVar14,pfVar15,0x68,0x10);
        FUN_0c3fb028(0x200adcb8,pfVar15,pfVar14,0x34);
        FUN_0c3faf38(0x2c76281c,0x2c7627dc,pfVar14,0x34,0x10);
        screen_user_activity_ms(pfVar14,0x340);
        FUN_0c440398(pfVar14,pfVar15,0x34,0x10);
        FUN_0c3fb028(0x200adcd0,pfVar15,pfVar14,0x1a);
        FUN_0c3faf38(0x2c75ee80,0x2c75ee00,pfVar14,0x1a,0x20);
        screen_user_activity_ms(pfVar14,0x340);
        FUN_0c440398(pfVar14,pfVar15,0x1a,0x20);
        FUN_0c3fb028(0x200adca0,pfVar15,pfVar14,0xd);
        FUN_0c3faf38(0x2c761800,0x2c761780,pfVar14,0xd,0x20);
        screen_user_activity_ms(pfVar14,0x1a0);
        FUN_0c440398(pfVar14,pfVar15,0xd,0x20);
        FUN_0c440338(pfVar15,pfVar14,7);
        pfVar7 = (float *)0x2c761b40;
        pfVar16 = (float *)(param_4 + 0xb68);
        pfVar11 = pfVar15;
        do {
          fVar19 = *pfVar7;
          fVar21 = pfVar7[1];
          pfVar7 = pfVar7 + 2;
          *pfVar11 = fVar19;
          pfVar11[1] = fVar21;
          pfVar11 = pfVar11 + 2;
        } while (pfVar7 != (float *)0x2c761b58);
        *pfVar11 = fRam2c761b58;
        iVar12 = 0x2c761b5c;
        pfVar11 = pfVar15;
        do {
          iVar18 = iVar12 + 8;
          pfVar7 = pfVar14;
          do {
            fVar19 = *pfVar11 +
                     ((float)(longlong)(int)*(short *)(iVar18 + -8) * 1.7356551e-06 + 0.0) * *pfVar7
            ;
            *pfVar11 = fVar19;
            fVar19 = fVar19 + ((float)(longlong)(int)*(short *)(iVar18 + -6) * 1.7356551e-06 + 0.0)
                              * pfVar7[1];
            *pfVar11 = fVar19;
            fVar19 = fVar19 + ((float)(longlong)(int)*(short *)(iVar18 + -4) * 1.7356551e-06 + 0.0)
                              * pfVar7[2];
            *pfVar11 = fVar19;
            psVar1 = (short *)(iVar18 + -2);
            iVar18 = iVar18 + 8;
            *pfVar11 = fVar19 + ((float)(longlong)(int)*psVar1 * 1.7356551e-06 + 0.0) * pfVar7[3];
            pfVar7 = pfVar7 + 4;
          } while (iVar12 + 0x48 != iVar18);
          pfVar11 = pfVar11 + 1;
          iVar12 = iVar12 + 0x40;
          pfVar7 = pfVar16;
        } while (pfVar14 + 0x687 != pfVar11);
        do {
          pfVar11 = pfVar15 + 1;
          *pfVar7 = *pfVar15;
          pfVar7 = pfVar7 + 1;
          pfVar15 = pfVar11;
        } while (pfVar11 != pfVar14 + 0x687);
        uVar13 = 0;
        FUN_0c3f0cf0(pfVar16,7,pfVar16);
        uVar9 = 0;
        pfVar11 = pfVar16;
        do {
          fVar21 = *pfVar11;
          *pfVar11 = fVar21;
          pfVar11 = pfVar11 + 1;
          fVar19 = pfVar16[uVar13];
          if (fVar21 != fVar19 && fVar21 < fVar19 == (NAN(fVar21) || NAN(fVar19))) {
            uVar13 = uVar9 & 0xff;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 != 7);
        if ((1 < uVar13) && ((int)((uint)(pfVar16[uVar13] < 0.5) << 0x1f) < 0)) {
          uVar22 = FUN_0c486028(pfVar16[uVar13]);
          city_list_create(2,0x2c75e2ec,0x2c75e2f1,0x49,0x2c75e2ec,uVar13,uVar22);
          uVar13 = 0;
        }
        fVar19 = pfVar16[uVar13];
      }
      *(char *)(param_4 + 0xb6f) = (char)uVar13;
      if ((uVar13 == 1) && ((int)((uint)(fVar20 < 1.48) << 0x1f) < 0)) {
        city_list_create(2,0x2c75e2ec,0x2c75e303,0x49,0x2c75e2ec,(int)(fVar20 * 1000.0));
        *(undefined1 *)(param_4 + 0xb6f) = 0;
      }
      FUN_0c486028(fVar19);
      city_list_create(2,0x2c75e2ec,0x2c75e310,0x49,0x2c75e2ec,uVar13,(char)param_4[0xb6f]);
      iVar18 = 2;
      iVar12 = param_4[0xb6f];
      param_4[0xb70] = 0;
      while( true ) {
        iVar8 = param_4[0xb7a];
        *(char *)((int)param_4 + iVar8 + 0x2dc4) = (char)iVar12;
        uVar13 = param_4[0xb76];
        uVar9 = iVar8 + 1;
        if (uVar13 <= uVar9) {
          uVar9 = 0;
        }
        iVar8 = param_4[0xb79];
        param_4[0xb7a] = uVar9;
        param_4[0xb79] = iVar8 + 1U;
        if (iVar8 + 1U < uVar13) {
          if ((char)param_4[0xb77] == '\0') {
            *(undefined2 *)(param_4 + 0xb77) = 1;
          }
        }
        else {
          func_0x0c4349c0(auStack_44,0);
          bVar4 = 0;
          while( true ) {
            uVar9 = (uint)bVar4;
            bVar4 = bVar4 + 1;
            if (uVar13 <= uVar9) break;
            bVar2 = *(byte *)((int)param_4 + uVar9 + 0x2dc4);
            auStack_44[bVar2] = auStack_44[bVar2] + 1;
          }
          uVar3 = 1;
          uVar9 = 0;
          puVar6 = auStack_44;
          uVar10 = auStack_44[0];
          do {
            puVar6 = puVar6 + 1;
            uVar17 = uVar3 & 0xff;
            uVar3 = uVar3 + 1;
            if (uVar10 < *puVar6) {
              uVar10 = *puVar6;
              uVar9 = uVar17;
            }
          } while (uVar3 != 7);
          if ((float)uVar10 / (float)(longlong)(int)uVar13 < (float)param_4[0xb78]) {
            if ((int)((uint)((float)uVar10 / (float)(longlong)(int)uVar13 < 0.3) << 0x1f) < 0) {
              *(undefined1 *)((int)param_4 + 0x2ddd) = 0;
            }
          }
          else {
            *(char *)((int)param_4 + 0x2ddd) = (char)uVar9;
          }
        }
        if (iVar18 == 1) break;
        iVar18 = 1;
      }
      bVar4 = *(byte *)((int)param_4 + 0x2ddd);
      if ((uint)bVar4 != (int)(char)param_4[0xb7b]) {
        city_list_create(2,0x2c75e2b1,0x2c75e325,0x49,0x2c75e2b1,(int)(char)param_4[0xb7b],
                         (uint)bVar4);
        *(byte *)(param_4 + 0xb7b) = bVar4;
      }
      return 1;
    }
  }
  return 0;
}


