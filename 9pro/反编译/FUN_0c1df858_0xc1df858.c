//  @ 0xc1df858  (thumb)

void FUN_0c1df858(undefined1 *param_1,undefined4 *param_2,short *param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  float *pfVar5;
  undefined1 *puVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iStack_88;
  int iStack_84;
  undefined1 auStack_7c [4];
  undefined4 uStack_78;
  undefined1 uStack_74;
  undefined4 uStack_68;
  float *pfStack_64;
  int iStack_60;
  undefined1 *puStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  short *psStack_50;
  undefined4 uStack_4c;
  short sStack_48;
  short sStack_46;
  undefined1 uStack_44;
  undefined2 uStack_43;
  undefined1 uStack_41;
  
  sVar1 = *(short *)((int)param_2 + 6);
  sVar2 = *(short *)(param_2 + 1);
  iVar10 = (int)(short)(*(short *)(param_2 + 2) + sVar1);
  fVar18 = (float)(longlong)((int)*param_4 - (int)*param_3);
  fVar19 = (float)(longlong)((int)param_4[1] - (int)param_3[1]);
  fVar13 = (float)func_0x0c487eb0(fVar19 * fVar19 + fVar18 * fVar18);
  if ((*(byte *)((int)param_2 + 0xb) & 8) == 0) {
    iVar12 = 4;
  }
  else {
    iVar12 = 7;
  }
  fVar16 = ((fVar19 * (float)(longlong)(int)sVar2) / fVar13) * 0.5;
  fVar17 = ((fVar18 * (float)(longlong)(int)sVar2) / fVar13) * 0.5;
  if ((int)((uint)*(byte *)((int)param_2 + 0xb) << 0x1d) < 0) {
    iVar12 = iVar12 + 3;
  }
  if ((sVar1 == 0) ||
     (fVar14 = (float)(longlong)iVar10,
     fVar13 == fVar14 || fVar13 < fVar14 != (NAN(fVar13) || NAN(fVar14)))) {
    iStack_84 = 0;
  }
  else {
    iStack_84 = (int)(short)(int)(((fVar13 + fVar14) - 1.0) / fVar14);
    iVar12 = (int)(short)((short)iVar12 + (short)(iStack_84 << 2));
    if (10 < iVar12) {
      pfVar5 = (float *)func_0x0c1d9b80(iVar12 << 3);
      puVar6 = (undefined1 *)func_0x0c1d9b80(iVar12);
      goto LAB_0c1df94a;
    }
  }
  puVar6 = (undefined1 *)0x200bfc70;
  pfVar5 = (float *)0x200bfc7c;
LAB_0c1df94a:
  sVar2 = param_3[1];
  *pfVar5 = (float)(longlong)(int)*param_3 + fVar16;
  pfVar5[1] = (float)(longlong)(int)sVar2 - fVar17;
  *puVar6 = 3;
  if ((int)((uint)*(byte *)((int)param_2 + 0xb) << 0x1d) < 0) {
    *puVar6 = 8;
    puVar6[1] = 0;
    sVar2 = *param_3;
    pfVar5[3] = (float)(longlong)(int)param_3[1];
    pfVar5[2] = (float)(longlong)(int)sVar2;
    puVar6[2] = 8;
    sVar2 = *param_3;
    pfVar5[5] = (float)(longlong)(int)param_3[1] - fVar16;
    pfVar5[4] = (float)(longlong)(int)sVar2 - fVar17;
    puVar6[3] = 0;
    iVar8 = 4;
    sVar2 = *param_3;
    pfVar5[7] = (float)(longlong)(int)param_3[1];
    pfVar5[6] = (float)(longlong)(int)sVar2;
  }
  else {
    iVar8 = 1;
  }
  puVar6[iVar8] = 3;
  sVar2 = param_3[1];
  pfVar5[iVar8 * 2] = (float)(longlong)(int)*param_3 - fVar16;
  (pfVar5 + iVar8 * 2)[1] = (float)(longlong)(int)sVar2 + fVar17;
  iStack_88 = 0;
  iVar11 = iVar8 + 1;
  while( true ) {
    sVar3 = (short)iVar11;
    sVar2 = sVar3 + 1;
    pfVar9 = pfVar5 + sVar2 * 2;
    pfVar7 = pfVar5 + iVar11 * 2;
    if (iStack_84 <= iStack_88) break;
    puVar6[iVar11] = 3;
    fVar15 = (float)(longlong)(iStack_88 * iVar10 + (int)sVar1);
    sVar4 = param_3[1];
    fVar14 = (fVar19 * fVar15) / fVar13;
    fVar15 = (fVar18 * fVar15) / fVar13;
    *pfVar7 = ((float)(longlong)(int)*param_3 - fVar16) + fVar15;
    pfVar7[1] = (float)(longlong)(int)sVar4 + fVar17 + fVar14;
    puVar6[sVar2] = 4;
    iStack_88 = iStack_88 + 1;
    sVar2 = *param_3;
    pfVar9[1] = ((float)(longlong)(int)param_3[1] - fVar17) + fVar14;
    *pfVar9 = (float)(longlong)(int)sVar2 + fVar16 + fVar15;
    puVar6[(short)(sVar3 + 2)] = 3;
    sVar2 = param_3[1];
    fVar14 = (fVar18 * (float)(longlong)iStack_88 * (float)(longlong)iVar10) / fVar13;
    fVar15 = (fVar19 * (float)(longlong)iStack_88 * (float)(longlong)iVar10) / fVar13;
    pfVar5[(short)(sVar3 + 2) * 2] = (float)(longlong)(int)*param_3 + fVar16 + fVar14;
    (pfVar5 + (short)(sVar3 + 2) * 2)[1] = ((float)(longlong)(int)sVar2 - fVar17) + fVar15;
    puVar6[(short)(sVar3 + 3)] = 3;
    sVar2 = param_3[1];
    pfVar5[(short)(sVar3 + 3) * 2] = ((float)(longlong)(int)*param_3 - fVar16) + fVar14;
    (pfVar5 + (short)(sVar3 + 3) * 2)[1] = (float)(longlong)(int)sVar2 + fVar17 + fVar15;
    iVar11 = (int)(short)(sVar3 + 4);
  }
  sVar4 = (short)(iVar8 + 1) + ((ushort)iStack_84 & ~(ushort)(iStack_84 >> 0x1f)) * 4;
  sVar3 = sVar4 + 1;
  puVar6[iVar11] = 3;
  sVar1 = *param_4;
  pfVar7[1] = (float)(longlong)(int)param_4[1] + fVar17;
  *pfVar7 = (float)(longlong)(int)sVar1 - fVar16;
  if ((int)((uint)*(byte *)((int)param_2 + 0xb) << 0x1c) < 0) {
    puVar6[sVar2] = 0;
    (puVar6 + sVar2)[-1] = 8;
    sVar1 = param_4[1];
    *pfVar9 = (float)(longlong)(int)*param_4;
    pfVar9[1] = (float)(longlong)(int)sVar1;
    puVar6[(short)(sVar4 + 2)] = 8;
    sVar1 = *param_4;
    (pfVar5 + (short)(sVar4 + 2) * 2)[1] = (float)(longlong)(int)param_4[1] + fVar16;
    pfVar5[(short)(sVar4 + 2) * 2] = (float)(longlong)(int)sVar1 + fVar17;
    puVar6[(short)(sVar4 + 3)] = 0;
    sVar3 = sVar4 + 4;
    sVar1 = *param_4;
    (pfVar5 + (short)(sVar4 + 3) * 2)[1] = (float)(longlong)(int)param_4[1];
    pfVar5[(short)(sVar4 + 3) * 2] = (float)(longlong)(int)sVar1;
  }
  puVar6[sVar3] = 4;
  sVar1 = *param_4;
  (pfVar5 + sVar3 * 2)[1] = (float)(longlong)(int)param_4[1] - fVar17;
  pfVar5[sVar3 * 2] = (float)(longlong)(int)sVar1 + fVar16;
  func_0x0c4349c0(auStack_7c,0,0x14);
  uStack_78 = *param_2;
  uStack_74 = *(undefined1 *)((int)param_2 + 10);
  psStack_50 = *(short **)(param_1 + 8);
  uStack_68 = 0;
  uStack_43 = 0;
  uStack_41 = 0;
  uStack_54 = *(undefined4 *)(param_1 + 4);
  uStack_4c = *(undefined4 *)(param_1 + 0xc);
  sStack_48 = (psStack_50[2] + 1) - *psStack_50;
  sStack_46 = (psStack_50[3] + 1) - psStack_50[1];
  uStack_44 = *param_1;
  pfStack_64 = pfVar5;
  iStack_60 = iVar12;
  puStack_5c = puVar6;
  puStack_58 = auStack_7c;
  func_0x0c1ebf04(&uStack_68,&uStack_54);
  if (10 < iVar12) {
    func_0x0c1d99dc(pfVar5);
    func_0x0c1d99dc(puVar6);
  }
  return;
}


