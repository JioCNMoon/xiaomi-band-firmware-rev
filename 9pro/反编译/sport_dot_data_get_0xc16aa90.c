// sport_dot_data_get @ 0xc16aa90  (thumb)

undefined8
sport_dot_data_get(int param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,int *param_6
                  )

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  int iVar6;
  undefined4 uVar7;
  uint extraout_r1_02;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined8 uVar17;
  longlong lVar18;
  
  uVar14 = FUN_0c16aa6c();
  if ((int)uVar14 != 0) {
    return 0x600000000;
  }
  uVar14 = FUN_0c14dcec(param_1,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(param_1 + 0x38),
                        *(undefined4 *)(param_1 + 0x3c),0xe);
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  iVar1 = (int)uVar14;
  if (iVar5 == 6) {
    return 0x600000000;
  }
  uVar10 = 0;
  if (param_4 == 0xffffffff) {
    uVar10 = (uint)*(byte *)((int)param_3 + 5);
  }
  if (param_4 == 0xffffffff) {
    uVar10 = (uVar10 << 0x1b) >> 0x1f;
  }
  *(byte *)(iVar1 + 5) = *(byte *)(iVar1 + 5) & 0xef | (byte)((uVar10 & 1) << 4);
  uVar11 = param_5 - 1U & ~((int)(param_5 - 1U) >> 0x1f);
  uVar15 = FUN_0c14da68(param_1);
  uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
  piVar2 = (int *)uVar15;
  if (piVar2 == (int *)0x0) goto LAB_0c16ab46;
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
  }
  *piVar2 = (int)param_3;
  piVar2[1] = param_4;
  piVar8 = (int *)*param_6;
  uVar10 = param_6[1];
  if (0xfffffff4 < uVar10) {
    *piVar8 = *piVar8 + 1;
  }
  piVar2[2] = (int)piVar8;
  piVar2[3] = uVar10;
  piVar2[4] = uVar11;
  puVar9 = (uint *)(piVar2 + 4);
  piVar8 = param_6;
  while (param_6 + (uVar11 + 3) * 2 + -6 != piVar8) {
    piVar12 = (int *)piVar8[2];
    uVar10 = piVar8[3];
    if (0xfffffff4 < uVar10) {
      *piVar12 = *piVar12 + 1;
    }
    puVar9[2] = (uint)piVar12;
    puVar9[3] = uVar10;
    puVar9 = puVar9 + 2;
    piVar8 = piVar8 + 2;
  }
  *(int **)(iVar1 + 0x28) = piVar2;
  if (param_4 != 0xffffffff) {
    FUN_0c14d2cc(param_1);
    uVar10 = extraout_r1;
    goto LAB_0c16ab46;
  }
  uVar15 = FUN_0c14d7a0(param_1,0,param_3,0x32);
  uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
  if ((int)uVar15 < 0) goto LAB_0c16ab46;
  if ((int)uVar15 == 0) goto LAB_0c16abbc;
  uVar15 = FUN_0c14ec14(param_1,uVar10,param_3,0xffffffff,0x32);
  uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar4 = (int)uVar15;
  if (uVar10 == 6) goto LAB_0c16ab46;
  if (uVar10 == 0) {
    uVar10 = 0;
    if ((int)uVar11 < iVar4) {
      uVar10 = iVar4 - uVar11;
    }
  }
  else if ((uVar10 + 0xb < 0x12) && (uVar10 != 7)) {
    FUN_0c14c0d0(param_1);
    uVar10 = extraout_r1_02;
  }
  else {
    iVar6 = uVar10 + 0x7ff8000c;
    iVar3 = hal_codec_set_dac_hbf_bypass_cnt(iVar4,iVar6,iVar4,iVar6);
    if (iVar3 == 0) {
      uVar15 = FUN_0c48d4e8(iVar4,iVar6);
      uVar13 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar17 = FUN_0c486004(uVar11);
      uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
      iVar4 = FUN_0c4865d0((int)uVar15,uVar13,(int)uVar17,uVar7);
      if (iVar4 != 0) goto LAB_0c16ac66;
      lVar18 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar15,uVar13,(int)uVar17,uVar7);
    }
    else {
LAB_0c16ac66:
      lVar18 = 0;
    }
    FUN_0c486638();
    lVar16 = FUN_0c486004();
    uVar10 = (uint)((ulonglong)lVar16 >> 0x20);
    if (lVar16 != lVar18) {
      uVar10 = (uint)((ulonglong)lVar18 >> 0x20) & 0x7fffffff;
    }
  }
LAB_0c16abbc:
  FUN_0c156150(param_1,uVar10,iVar1,iVar5,0x32);
  uVar15 = FUN_0c14ec14(param_1,extraout_r1_00,param_3,0xffffffff,0x38);
  uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
  if (uVar10 != 6) {
    if (uVar10 + 7 != 0) {
      FUN_0c14c0d0(param_1,uVar10 + 7,(int)uVar15);
      uVar15 = FUN_0c14eba8(param_1,0x31);
    }
    FUN_0c150206(param_1,0x2c663442,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x2c62996e);
    uVar10 = extraout_r1_01;
    if (extraout_r1_01 != 6) {
      FUN_0c156150(param_1,extraout_r1_01,iVar1,iVar5,0x38);
      return uVar14;
    }
  }
LAB_0c16ab46:
  FUN_0c14c0d0(param_1,uVar10,iVar1,iVar5);
  return 0x600000000;
}


