// FUN_0cb0a460 @ 0xcb0a460  (thumb)

void FUN_0cb0a460(undefined4 *param_1,undefined4 param_2,float *param_3,int param_4,char param_5)

{
  short sVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 uVar4;
  float *pfVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  bool bVar16;
  float fVar17;
  undefined1 auStack_118 [48];
  float afStack_e8 [50];
  
  iVar9 = *(int *)*param_1;
  FUN_0cacfb78(iVar9,param_2,(int)(short)param_4,0x2014130c);
  FUN_0cacf994(0x2014130c,**(short **)(iVar9 + 8) * (short)param_4);
  iVar13 = *(int *)param_1[1];
  iVar9 = *(int *)(*(int *)*param_1 + 8);
  iVar9 = (((*(short *)(iVar9 + 8) * 2 + param_4) -
           (int)*(short *)(iVar9 + 10) * (*(short *)(iVar9 + 4) + -1)) + -1) /
          (int)*(short *)(iVar9 + 6) + 1;
  sVar1 = (short)iVar9;
  FUN_0cacfb78(iVar13,0x2014130c,(int)sVar1,param_3);
  FUN_0cacf994(param_3,**(short **)(iVar13 + 8) * sVar1);
  psVar6 = *(short **)(*(int *)param_1[1] + 8);
  iVar13 = (((psVar6[4] * 2 + iVar9) - (int)psVar6[5] * (psVar6[2] + -1)) + -1) / (int)psVar6[3];
  iVar9 = iVar13 + 1;
  if (param_5 != '\0') {
    FUN_0cb09da0(param_3,(int)*psVar6,iVar9,4);
    if (iVar9 < 0) {
      iVar9 = iVar13 + 4;
    }
    psVar6 = *(short **)(*(int *)param_1[1] + 8);
    iVar9 = iVar9 >> 2;
  }
  puVar11 = (undefined4 *)param_1[3];
  sVar1 = *psVar6;
  iVar13 = (int)sVar1;
  FUN_0cb0a258(param_3,param_1[2],iVar13,iVar9);
  func_0x0cbbb510(afStack_e8,0,0xc0);
  func_0x0cbbb510(auStack_118,0,0x30);
  uVar2 = *puVar11;
  uVar4 = puVar11[1];
  uVar7 = iVar13 / 4 & 0xffff;
  iVar14 = (int)sVar1;
  iVar12 = (int)(short)(iVar13 / 4);
  if (iVar13 < 1) {
    FUN_0cad3260(uVar2,uVar4,afStack_e8,auStack_118,iVar14,iVar12);
    FUN_0cacf994(auStack_118,uVar7);
    FUN_0cad3260(puVar11[2],puVar11[3],auStack_118,afStack_e8,iVar12,iVar14);
    FUN_0cacfa48(afStack_e8,sVar1);
  }
  else {
    fVar17 = 0.0;
    pfVar3 = afStack_e8;
    pfVar5 = param_3;
    iVar10 = 0;
    while( true ) {
      pfVar3 = pfVar3 + 1;
      if (0 < iVar9) {
        iVar8 = 0;
        pfVar15 = pfVar5;
        do {
          iVar8 = iVar8 + 1;
          fVar17 = fVar17 + *pfVar15;
          pfVar15 = pfVar15 + iVar13;
        } while (iVar9 != iVar8);
      }
      pfVar3[-1] = fVar17 / (float)(longlong)iVar9;
      pfVar5 = pfVar5 + 1;
      if (iVar13 == iVar10 + 1) break;
      fVar17 = *pfVar3;
      iVar10 = iVar10 + 1;
    }
    FUN_0cad3260(uVar2,uVar4,afStack_e8,auStack_118,iVar14,iVar12);
    FUN_0cacf994(auStack_118,uVar7);
    FUN_0cad3260(puVar11[2],puVar11[3],auStack_118,afStack_e8,iVar12,iVar14);
    FUN_0cacfa48(afStack_e8,sVar1);
    pfVar3 = afStack_e8;
    iVar12 = 0;
    pfVar5 = pfVar3;
    do {
      bVar16 = iVar10 != iVar12;
      *pfVar5 = *pfVar5 + 1.0;
      pfVar5 = pfVar5 + 1;
      iVar12 = iVar12 + 1;
    } while (bVar16);
    if (0 < iVar9) {
      iVar12 = 0;
      do {
        fVar17 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        iVar14 = 0;
        pfVar5 = param_3;
        do {
          iVar14 = iVar14 + 1;
          *pfVar5 = *pfVar5 * fVar17;
          pfVar5 = pfVar5 + iVar13;
        } while (iVar9 != iVar14);
        bVar16 = iVar10 != iVar12;
        iVar12 = iVar12 + 1;
        param_3 = param_3 + 1;
      } while (bVar16);
    }
  }
  return;
}


