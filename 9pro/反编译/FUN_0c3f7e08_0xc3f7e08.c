// FUN_0c3f7e08 @ 0xc3f7e08  (thumb)

void FUN_0c3f7e08(int param_1,int param_2)

{
  short *psVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  uint uVar4;
  short sVar5;
  undefined4 uVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  float fVar21;
  uint uVar22;
  float fVar23;
  uint uVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  pfVar13 = (float *)(param_1 + 0x2980);
  fVar23 = *pfVar13 - *(float *)(param_1 + 0x2984);
  uVar12 = *(int *)(param_1 + 0x2938) - (uint)*(ushort *)(param_1 + 0x2988);
  if (((fVar23 != 25.0 && fVar23 < 25.0 == NAN(fVar23)) || (param_2 != 0)) && (0 < (int)uVar12)) {
    uVar4 = FUN_0c3ed730(param_1 + 0x291a);
    if ((uVar4 == 0) && (uVar4 = FUN_0c3ed730(param_1 + 0x2910), uVar4 == 0)) {
      city_list_create(2,0x2c75c820,0x2c75c823,0x49,0x2c75c820);
      uVar4 = 2;
    }
    psVar7 = (short *)(param_1 + 0x290e);
    do {
      psVar1 = psVar7 + 1;
      *psVar1 = *psVar1 + psVar7[6];
      psVar7[6] = 0;
      psVar7 = psVar1;
    } while ((short *)(param_1 + 0x2918) != psVar1);
    fVar19 = *(float *)(param_1 + 0x38);
    fVar21 = *(float *)(param_1 + 0x298c);
    *(float *)(param_1 + 0x298c) = fVar19;
    iVar14 = (uint)(0.0 < fVar19) * (int)fVar19 + *(int *)(param_1 + 0x30);
    *(float *)(param_1 + 0x2984) = *pfVar13;
    *(short *)(param_1 + 0x2988) = (short)*(undefined4 *)(param_1 + 0x2938);
    fVar21 = fVar19 - fVar21;
    uVar26 = FUN_0c486028(fVar19);
    uVar27 = FUN_0c486028(fVar21);
    uVar8 = (uint)*(ushort *)(param_1 + 0x2934);
    uVar11 = uVar4;
    uVar22 = uVar12;
    city_list_create(2,0x2c75c820,0x2c75c83c,0x49,0x2c75c820,uVar8,uVar4,uVar12,uVar27,uVar26);
    fVar19 = *(float *)(param_1 + 0x2948) - *(float *)(param_1 + 0x2964);
    fVar25 = *(float *)(param_1 + 0x2944) - *(float *)(param_1 + 0x2968);
    iVar9 = *(int *)(param_1 + 0x2954);
    if ((int)((uint)(fVar23 < 25.0) << 0x1f) < 0) {
      if (*(short *)(iVar9 + 2) == 0) {
        city_list_create(3,0x2c75c820,0x2c75c85b,0x57,0x2c75c820,uVar8,uVar11,uVar22,uVar27,uVar26);
      }
      else {
        piVar10 = *(int **)(iVar9 + 8);
        iVar9 = piVar10[2];
        fVar15 = (float)piVar10[5];
        fVar16 = (float)piVar10[6];
        fVar18 = (float)*(ushort *)((int)piVar10 + 0xe) + fVar23;
        fVar21 = (float)(uint)piVar10[1] + fVar21;
        uVar12 = *(ushort *)(piVar10 + 4) + uVar12;
        fVar17 = fVar21 + (float)(longlong)(int)uVar12;
        uVar4 = (uint)((60.0 / fVar21) * (float)(longlong)(int)uVar12);
        uVar22 = (uint)((100.0 / fVar18) * fVar21);
        uVar11 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xffff;
        if (fVar18 != 0.01 && fVar18 < 0.01 == NAN(fVar18)) {
          fVar17 = (25.0 / fVar18) * (float)(longlong)(int)uVar11;
          uVar11 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xffff;
        }
        iVar20 = (uint)(0.0 < fVar21) * (int)fVar21;
        *(short *)((int)piVar10 + 10) = (short)uVar22;
        piVar10[1] = iVar20;
        *(short *)(piVar10 + 3) = (short)uVar11;
        *(ushort *)((int)piVar10 + 0xe) = (ushort)(0.0 < fVar18) * (short)(int)fVar18;
        *(char *)((int)piVar10 + 0x12) = (char)uVar4;
        piVar10[5] = (int)(fVar19 + fVar15);
        piVar10[6] = (int)(fVar25 + fVar16);
        *piVar10 = iVar14;
        *(short *)(piVar10 + 4) = (short)uVar12;
        uVar26 = FUN_0c486028(fVar19 + fVar15);
        uVar27 = FUN_0c486028(fVar25 + fVar16);
        city_list_create(2,0x2c75c820,0x2c75c87e,0x49,0x2c75c820,(char)iVar9,uVar12 & 0xffff,uVar11,
                         uVar22 & 0xffff,uVar4 & 0xff,uVar27,uVar26,iVar20,iVar14);
        uVar3 = FUN_0c3ed730(param_1 + 0x2910);
        **(undefined1 **)(param_1 + 0x2954) = uVar3;
        *(undefined4 *)(param_1 + 0x2964) = *(undefined4 *)(param_1 + 0x2948);
        *(undefined4 *)(param_1 + 0x2968) = *(undefined4 *)(param_1 + 0x2944);
        sVar5 = *(short *)(*(int *)(*(int *)(param_1 + 0x2954) + 8) + 10);
        *(short *)(param_1 + 0x295a) = sVar5;
        uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2954) + 8) + 0xc);
        *(undefined2 *)(param_1 + 0x295c) = uVar2;
        *(float *)(param_1 + 0x2960) = *(float *)(param_1 + 0x2960) + fVar23;
        if (*(int *)(param_1 + 0x48) != 0) {
          uVar26 = FUN_0c486028();
          uVar27 = FUN_0c486028(*pfVar13);
          uVar6 = 0x2c75c8c0;
          goto LAB_0c3f80da;
        }
      }
    }
    else {
      *(short *)(param_1 + 0x2934) = *(short *)(param_1 + 0x2934) + 1;
      piVar10 = (int *)app_watchface_mass_data_handle(0x20);
      piVar10[7] = 0;
      if (*(int *)(iVar9 + 8) == 0) {
        sVar5 = 1;
        *(int **)(iVar9 + 4) = piVar10;
        *(int **)(iVar9 + 8) = piVar10;
      }
      else {
        *(int **)(*(int *)(iVar9 + 8) + 0x1c) = piVar10;
        *(int **)(iVar9 + 8) = piVar10;
        sVar5 = *(short *)(iVar9 + 2) + 1;
      }
      fVar15 = fVar21 + (float)(longlong)(int)uVar12;
      uVar8 = (uint)(0.0 < fVar15) * (int)fVar15;
      *(short *)(iVar9 + 2) = sVar5;
      uVar24 = (uint)((100.0 / fVar23) * fVar21);
      iVar9 = (uint)(0.0 < fVar21) * (int)fVar21;
      uVar22 = (uint)((60.0 / fVar21) * (float)(longlong)(int)uVar12);
      piVar10[1] = iVar9;
      uVar11 = uVar8 & 0xffff;
      *(short *)((int)piVar10 + 10) = (short)uVar24;
      *(char *)(piVar10 + 2) = (char)uVar4;
      *(char *)((int)piVar10 + 0x12) = (char)uVar22;
      *(short *)(piVar10 + 4) = (short)uVar12;
      piVar10[5] = (int)fVar19;
      piVar10[6] = (int)fVar25;
      *piVar10 = iVar14;
      *(short *)(piVar10 + 3) = (short)uVar8;
      *(ushort *)((int)piVar10 + 0xe) = (ushort)(0.0 < fVar23) * (short)(int)fVar23;
      uVar26 = FUN_0c486028(fVar19);
      uVar27 = FUN_0c486028(fVar25);
      city_list_create(2,0x2c75c820,0x2c75c8ec,0x49,0x2c75c820,uVar4 & 0xff,uVar12 & 0xffff,uVar11,
                       uVar24 & 0xffff,uVar22 & 0xff,uVar27,uVar26,iVar9,iVar14);
      uVar3 = FUN_0c3ed730(param_1 + 0x2910);
      **(undefined1 **)(param_1 + 0x2954) = uVar3;
      *(undefined4 *)(param_1 + 0x2964) = *(undefined4 *)(param_1 + 0x2948);
      *(undefined4 *)(param_1 + 0x2968) = *(undefined4 *)(param_1 + 0x2944);
      *(short *)(param_1 + 0x2958) = *(short *)(param_1 + 0x2958) + 1;
      sVar5 = *(short *)(*(int *)(*(int *)(param_1 + 0x2954) + 8) + 10);
      *(short *)(param_1 + 0x295a) = sVar5;
      uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2954) + 8) + 0xc);
      *(undefined2 *)(param_1 + 0x295c) = uVar2;
      *(float *)(param_1 + 0x2960) = *(float *)(param_1 + 0x2960) + fVar23;
      if (*(int *)(param_1 + 0x48) != 0) {
        uVar26 = FUN_0c486028();
        uVar27 = FUN_0c486028(*pfVar13);
        uVar6 = 0x2c75c92c;
LAB_0c3f80da:
        city_list_create(2,0x2c75c820,uVar6,0x49,0x2c75c820,(int)sVar5,uVar2,uVar11,uVar27,uVar26);
                    /* WARNING: Could not recover jumptable at 0x0c3f80f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x48))(0,param_1 + 0x2958,*(undefined4 *)(param_1 + 0x4c));
        return;
      }
    }
  }
  return;
}


