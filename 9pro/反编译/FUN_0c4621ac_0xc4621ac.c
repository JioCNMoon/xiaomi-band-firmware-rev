// FUN_0c4621ac @ 0xc4621ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_0c4621ac(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            int *param_7,undefined4 param_8,int *param_9,uint param_10,int *param_11,uint param_12)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 extraout_r1;
  short sVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  undefined2 *puVar12;
  byte *pbVar13;
  int *piVar14;
  int iVar15;
  float *pfVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 *puVar23;
  float fStack_34;
  
  if (param_7 == (int *)0x0) {
    return 2;
  }
  uVar7 = (uint)param_9 | param_10;
  piVar8 = param_7;
  if (uVar7 != 0) {
    uVar7 = param_12 + ((int *)0xffffffd7 < param_11);
    if ((uVar7 <= param_10 && (uint)(param_9 <= param_11 + 10) <= uVar7 - param_10) ||
       (uVar7 = param_10 + ((int *)0xffffffd7 < param_9),
       uVar7 <= param_12 && (uint)(param_11 <= param_9 + 10) <= uVar7 - param_12)) {
      *(short *)*param_7 = *(short *)*param_7 + 1;
    }
    piVar8 = (int *)(param_7[0x12] + 0x8c);
    uVar7 = param_7[0x13] + (uint)(0xffffff73 < (uint)param_7[0x12]);
    bVar1 = uVar7 <= param_10;
    bVar2 = (uint)(param_9 <= piVar8) <= uVar7 - param_10;
    iVar4 = (uVar7 - param_10) - (uint)(param_9 > piVar8);
    if (bVar1 && bVar2) {
      iVar4 = *param_7;
      piVar8 = (int *)(uint)*(ushort *)(iVar4 + 2);
    }
    sVar6 = (short)piVar8;
    if (bVar1 && bVar2) {
      sVar6 = sVar6 + 1;
    }
    if (bVar1 && bVar2) {
      *(short *)(iVar4 + 2) = sVar6;
    }
    piVar8 = (int *)param_7[0x12];
    uVar9 = param_7[0x13];
    bVar1 = (uint)(piVar8 <= param_9) <= param_10 - uVar9;
    uVar7 = (param_10 - uVar9) - (uint)(piVar8 > param_9);
    if (param_10 <= uVar9 && bVar1) {
      piVar8 = (int *)*param_7;
      uVar7 = *(ushort *)(piVar8 + 1) + 1;
    }
    if (param_10 <= uVar9 && bVar1) {
      *(short *)(piVar8 + 1) = (short)uVar7;
    }
    fVar20 = (float)param_7[0xc];
    if (((int)((uint)(fVar20 + 1e+06 < param_1) << 0x1f) < 0) ||
       (fVar19 = param_1 + 1e+06,
       fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19)))) {
      piVar8 = (int *)*param_7;
      uVar7 = *(ushort *)((int)piVar8 + 6) + 1;
      *(short *)((int)piVar8 + 6) = (short)uVar7;
    }
    fVar20 = (float)param_7[0xd];
    if (((int)((uint)(fVar20 + 1e+06 < param_2) << 0x1f) < 0) ||
       (fVar19 = param_2 + 1e+06,
       fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19)))) {
      piVar8 = (int *)*param_7;
      uVar7 = *(ushort *)(piVar8 + 2) + 1;
      *(short *)(piVar8 + 2) = (short)uVar7;
    }
    fVar20 = (float)param_7[0xe];
    if (((int)((uint)(fVar20 + 1e+06 < param_3) << 0x1f) < 0) ||
       (fVar19 = param_3 + 1e+06,
       fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19)))) {
      piVar8 = (int *)*param_7;
      uVar7 = *(ushort *)((int)piVar8 + 10) + 1;
      *(short *)((int)piVar8 + 10) = (short)uVar7;
    }
  }
  sVar6 = (short)uVar7;
  iVar4 = (uint)(param_1 < 50.0) << 0x1f;
  iVar15 = (uint)(param_2 < 50.0) << 0x1f;
  if (iVar4 < 0) {
    piVar8 = (int *)*param_7;
  }
  if (iVar4 < 0) {
    sVar6 = (short)piVar8[3];
  }
  if (iVar4 < 0) {
    sVar6 = sVar6 + 1;
  }
  if (iVar4 < 0) {
    *(short *)(piVar8 + 3) = sVar6;
  }
  iVar4 = (uint)(param_3 < 50.0) << 0x1f;
  if (iVar15 < 0) {
    piVar8 = (int *)*param_7;
  }
  if (iVar15 < 0) {
    sVar6 = *(short *)((int)piVar8 + 0xe) + 1;
  }
  if (iVar15 < 0) {
    *(short *)((int)piVar8 + 0xe) = sVar6;
  }
  if (iVar4 < 0) {
    piVar8 = (int *)*param_7;
    sVar6 = (short)piVar8[4] + 1;
  }
  if (iVar4 < 0) {
    *(short *)(piVar8 + 4) = sVar6;
  }
  if (param_9 != (int *)0x0 || param_10 != 0) {
    param_11 = param_9;
  }
  iVar4 = param_7[1];
  iVar15 = param_7[2];
  if (param_9 != (int *)0x0 || param_10 != 0) {
    param_12 = param_10;
  }
  param_7[0xe] = (int)param_3;
  param_7[0x12] = (int)param_11;
  param_7[0x13] = param_12;
  param_7[0xc] = (int)param_1;
  param_7[0xd] = (int)param_2;
  *(float *)(iVar15 + 8) = param_6;
  FUN_0c487eb0(param_5 * param_5 + param_4 * param_4 + param_6 * param_6);
  FUN_0c40a65c(iVar4,iVar4 + 0x10,4,0x2c7919f0,0x2c791a10,0x2c791a30,iVar4 + 0x20);
  *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(iVar4 + 0x1c);
  uVar18 = FUN_0c402dd8(param_1,iVar4 + 0x24,0x37,0x2c791c48,0x2c791e00,iVar4 + 0x100);
  *(undefined4 *)(iVar15 + 0x10) = uVar18;
  FUN_0c40a65c(param_2,iVar4 + 0x104,iVar4 + 0x11c,6,0x2c7984b8,_FUN_0c462568,0x2c798518,
               iVar4 + 0x134);
  *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)(iVar4 + 0x130);
  FUN_0c40a65c(iVar4 + 0x138,iVar4 + 0x150,6,0x2c798430,0x2c798460,0x2c798490,iVar4 + 0x168);
  *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(iVar4 + 0x164);
  FUN_0c40a65c(param_3,iVar4 + 0x16c,iVar4 + 0x184,6,0x2c792450,0x2c792480,0x2c7924b0,iVar4 + 0x19c)
  ;
  iVar11 = iVar4 + 0x1d0;
  *(undefined4 *)(iVar15 + 0x1c) = *(undefined4 *)(iVar4 + 0x198);
  FUN_0c40a65c(iVar4 + 0x1a0,iVar4 + 0x1b8,6,0x2c7923c8,0x2c7923f8,0x2c792428,iVar11);
  *(undefined4 *)(iVar15 + 0x20) = *(undefined4 *)(iVar4 + 0x1cc);
  pfVar16 = (float *)param_7[2];
  pbVar13 = (byte *)param_7[3];
  fVar20 = pfVar16[1];
  fVar21 = pfVar16[2];
  fVar19 = *pfVar16;
  fVar22 = pfVar16[3];
  puVar17 = (undefined4 *)param_7[4];
  *(float *)(pbVar13 + 4) = *(float *)(pbVar13 + 4) + fVar21;
  *pbVar13 = *pbVar13 + 1;
  fVar20 = (float)FUN_0c487eb0(fVar20 * fVar20 + fVar19 * fVar19 + fVar21 * fVar21);
  fVar19 = *(float *)(pbVar13 + 8);
  if (*(float *)(pbVar13 + 0x10) == 0.0) {
    *(float *)(pbVar13 + 0x10) = fVar22;
  }
  fVar21 = fVar22 - *(float *)(pbVar13 + 0x10);
  if (fVar21 < 0.0 != NAN(fVar21)) {
    fVar21 = -fVar21;
  }
  *(float *)(pbVar13 + 8) = fVar20 + fVar19;
  *(float *)(pbVar13 + 0xc) = *(float *)(pbVar13 + 0xc) + fVar21;
  *(float *)(pbVar13 + 0x10) = fVar22;
  if (0x18 < *pbVar13) {
    fVar20 = (float)FUN_0c48bf74(*(float *)(pbVar13 + 4) / (fVar20 + fVar19));
    uVar7 = (uint)*pbVar13;
    fVar20 = (fVar20 * 180.0) / 3.1415925;
    fVar20 = (float)((uint)(0.0 < fVar20) * (int)fVar20);
    fVar19 = (*(float *)(pbVar13 + 0xc) / (float)(longlong)(int)uVar7) * 100.0;
    iVar4 = (uint)(fVar19 < 255.0) << 0x1f;
    if (iVar4 < 0) {
      fVar19 = (float)((uint)(0.0 < fVar19) * (int)fVar19);
    }
    fStack_34 = fVar20;
    if (iVar4 < 0) {
      fStack_34 = fVar19;
    }
    if (-1 < iVar4) {
      uVar7 = 0xff;
    }
    if (iVar4 < 0) {
      uVar7 = (uint)fStack_34 & 0xff;
    }
    iVar11 = 0;
    FUN_0c40ec8c(0,0,0,3,extraout_r1,0,0,(uint)fVar20 & 0xff,uVar7,0,0,param_7);
    pbVar13[4] = 0;
    pbVar13[5] = 0;
    pbVar13[6] = 0;
    pbVar13[7] = 0;
    pbVar13[8] = 0;
    pbVar13[9] = 0;
    pbVar13[10] = 0;
    pbVar13[0xb] = 0;
    pbVar13[0xc] = 0;
    pbVar13[0xd] = 0;
    pbVar13[0xe] = 0;
    pbVar13[0xf] = 0;
    *pbVar13 = 0;
  }
  FUN_0c40eee0(0,pfVar16[4],param_7,0,param_9,param_10,param_7[0x10],*puVar17);
  FUN_0c40eee0(pfVar16[5],pfVar16[6],param_7,1,param_9,param_10,param_7[0x10],puVar17[1]);
  FUN_0c40eee0(pfVar16[7],pfVar16[8],param_7,2,param_9,param_10,param_7[0x10],puVar17[2]);
  uVar7 = param_7[0x10];
  iVar4 = 15000;
  iVar15 = 0;
  param_7[0x10] = uVar7 + 1;
  param_7[0x11] = param_7[0x11] + (uint)(0xfffffffe < uVar7);
  FUN_0c486a24();
  if (iVar15 == 0 && iVar4 == 0) {
    iVar4 = param_7[0x1a];
    iVar15 = param_7[0x1b];
    uVar10 = *(ushort *)(param_7 + 0x1c);
    if (*(ushort *)(param_7 + 0x1c) < *(ushort *)((int)param_7 + 0x72)) {
      uVar10 = *(ushort *)((int)param_7 + 0x72);
    }
    if (uVar10 < *(ushort *)(param_7 + 0x1d)) {
      uVar10 = *(ushort *)(param_7 + 0x1d);
    }
    if (uVar10 != 0) {
      if (uVar10 < *(ushort *)((int)param_7 + 0x76)) {
        uVar10 = *(ushort *)((int)param_7 + 0x76);
      }
      if (0x4eb < uVar10) {
        uVar10 = 0x4ec;
      }
    }
    piVar14 = param_7 + 0x1f;
    piVar8 = piVar14;
    FUN_0c4619f8(param_7,0,iVar4,iVar15,uVar10 * 0x14,piVar14);
    city_list_create(4,0x2c7643b1,0x2c77f7d4,0x45,0x2c7643b1,piVar8,param_7[0x12],param_7[0x13],
                     iVar4,iVar15,(short)param_7[0x1c],*(undefined2 *)((int)param_7 + 0x72),
                     (short)param_7[0x1d],*(undefined2 *)((int)param_7 + 0x76));
    func_0x0c4349c0(piVar14,0,0x6270);
    param_7[0x1a] = 0;
    param_7[0x1b] = 0;
    param_7[0x1c] = 0;
    param_7[0x1d] = 0;
    puVar5 = (undefined1 *)app_watchface_mass_data_handle(0x16);
    puVar12 = (undefined2 *)*param_7;
    *puVar5 = (char)((ushort)*puVar12 >> 8);
    puVar5[1] = (char)*puVar12;
    puVar5[2] = (char)((ushort)puVar12[1] >> 8);
    puVar5[3] = (char)puVar12[1];
    puVar5[4] = (char)((ushort)puVar12[2] >> 8);
    puVar5[5] = (char)puVar12[2];
    puVar5[6] = (char)((ushort)puVar12[3] >> 8);
    puVar5[7] = (char)puVar12[3];
    puVar5[8] = (char)((ushort)puVar12[4] >> 8);
    puVar5[9] = (char)puVar12[4];
    puVar5[10] = (char)((ushort)puVar12[5] >> 8);
    puVar5[0xb] = (char)puVar12[5];
    puVar5[0xc] = (char)((ushort)puVar12[6] >> 8);
    puVar5[0xd] = (char)puVar12[6];
    puVar5[0xe] = (char)((ushort)puVar12[7] >> 8);
    puVar5[0xf] = (char)puVar12[7];
    puVar5[0x10] = (char)((ushort)puVar12[8] >> 8);
    puVar5[0x11] = (char)puVar12[8];
    puVar5[0x12] = (char)((ushort)puVar12[9] >> 8);
    puVar5[0x13] = (char)puVar12[9];
    puVar5[0x14] = (char)((ushort)puVar12[10] >> 8);
    puVar5[0x15] = (char)puVar12[10];
    puVar23 = puVar5;
    FUN_0c4619f8(param_7,3,iVar4,iVar15,0x16,puVar5);
    FUN_0c17fdac(puVar5);
    iVar11 = param_7[0x12];
    city_list_create(4,0x2c7643b1,0x2c77f823,0x45,0x2c7643b1,puVar23,iVar11,param_7[0x13],iVar4,
                     iVar15);
    func_0x0c4349c0(*param_7,0,0x16);
  }
  if (*(char *)((int)param_7 + 0x1b) != '\0') {
    param_7[0x18] = param_7[0x18] + 1;
  }
  if (((char)param_7[5] == '\0') && (*(char *)((int)param_7 + 0x15) != '\x03')) {
    uVar7 = param_7[0x16];
    if (((uint)(param_7[0x12] - uVar7 < 0x371591) <=
         -((param_7[0x13] - param_7[0x17]) - (uint)((uint)param_7[0x12] < uVar7))) &&
       (uVar7 != 0 || param_7[0x17] != 0)) {
      city_list_create(4,0x2c7643b1,0x2c764446,0x45,0x2c7643b1,*(undefined1 *)((int)param_7 + 0x1a),
                       iVar11);
      if (*(char *)((int)param_7 + 0x1a) != '\0') {
        (*(code *)param_7[9])(2);
        *(undefined1 *)((int)param_7 + 0x1a) = 0;
      }
      uVar7 = (uint)*(byte *)((int)param_7 + 0x1a);
      city_list_create(4,0x2c7643b1,0x2c764462,0x45,0x2c7643b1,uVar7);
      *(undefined1 *)(param_7 + 6) = 1;
      uVar3 = *(undefined1 *)((int)param_7 + 0x1a);
      iVar4 = param_7[0x12];
      iVar15 = param_7[0x13];
      uVar18 = 0x2c77f84b;
      goto LAB_0c4627d2;
    }
  }
  if ((uint)param_7[0x18] < 90000) {
    if (*(char *)((int)param_7 + 0x17) == '\0') {
      return 0;
    }
    *(undefined1 *)((int)param_7 + 0x17) = 0;
    return 5;
  }
  city_list_create(4,0x2c7643b1,0x2c764446,0x45,0x2c7643b1,*(undefined1 *)((int)param_7 + 0x1a),
                   iVar11);
  if (*(char *)((int)param_7 + 0x1a) != '\0') {
    (*(code *)param_7[9])(2);
    *(undefined1 *)((int)param_7 + 0x1a) = 0;
  }
  uVar7 = (uint)*(byte *)((int)param_7 + 0x1a);
  city_list_create(4,0x2c7643b1,0x2c764462,0x45,0x2c7643b1,uVar7);
  *(undefined1 *)(param_7 + 6) = 1;
  uVar3 = *(undefined1 *)((int)param_7 + 0x1a);
  iVar4 = param_7[0x12];
  iVar15 = param_7[0x13];
  uVar18 = 0x2c77f89c;
LAB_0c4627d2:
  city_list_create(4,0x2c7643b1,uVar18,0x45,0x2c7643b1,uVar7,iVar4,iVar15,uVar3,1);
  return 4;
}


