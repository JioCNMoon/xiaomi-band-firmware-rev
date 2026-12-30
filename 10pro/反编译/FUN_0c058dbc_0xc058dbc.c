// FUN_0c058dbc @ 0xc058dbc  (thumb)

int FUN_0c058dbc(short *param_1,int *param_2,int param_3,int param_4,undefined4 param_5,uint param_6
                )

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  short sVar7;
  short *psVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  short *psVar15;
  short *psVar16;
  int iVar17;
  int iVar18;
  short *psVar19;
  short sVar20;
  short *psVar21;
  int iStack_44;
  
  iVar17 = 0;
  uVar14 = param_6 & 1;
  iVar9 = uVar14 + param_4 * 2 + param_6;
  psVar19 = (short *)(param_6 + uVar14);
  puVar10 = (uint *)(iVar9 + (-iVar9 | 0xfffffffcU));
  psVar21 = psVar19 + -1;
  puVar6 = (uint *)(param_2 + -1);
  psVar15 = param_1 + -1;
  puVar2 = puVar6;
  puVar5 = puVar10;
  psVar8 = psVar15;
  psVar16 = psVar21;
  do {
    psVar8 = psVar8 + 1;
    iVar17 = iVar17 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = (uint)(int)*psVar8 >> 0x1f;
    sVar7 = *psVar8;
    if (sVar7 < 0) {
      sVar7 = -sVar7;
    }
    *psVar8 = sVar7;
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
    psVar16 = psVar16 + 1;
    *psVar16 = 0;
  } while (iVar17 < param_4);
  iVar17 = 0;
  iVar9 = param_3;
  if (param_4 >> 1 < param_3) {
    iVar11 = 0;
    psVar8 = psVar15;
    do {
      psVar8 = psVar8 + 1;
      iVar11 = iVar11 + 1;
      iVar17 = iVar17 + *psVar8;
    } while (iVar11 < param_4);
    if (iVar17 <= param_3) {
      uVar3 = param_4 - 1;
      if (param_4 < 2) {
        uVar3 = 1;
      }
      *param_1 = 0x4000;
      if (param_4 < 5) {
        uVar12 = 1;
LAB_0c058e78:
        param_1[uVar12] = 0;
        if ((int)(uVar12 + 1) < param_4) {
          param_1[uVar12 + 1] = 0;
          if ((int)(uVar12 + 2) < param_4) {
            param_1[uVar12 + 2] = 0;
          }
        }
      }
      else {
        psVar8 = param_1 + 1;
        do {
          psVar16 = psVar8 + 2;
          psVar8[0] = 0;
          psVar8[1] = 0;
          psVar8 = psVar16;
        } while (param_1 + 1 + (uVar3 & 0xfffffffe) != psVar16);
        uVar12 = uVar3 | 1;
        if ((int)(uVar3 << 0x1f) < 0) goto LAB_0c058e78;
      }
      iVar17 = 0x4000;
    }
    iVar4 = demo_show_timer_cb(iVar17);
    iVar17 = 0;
    iVar11 = 0;
    iVar18 = 0;
    puVar5 = puVar6;
    do {
      psVar15 = psVar15 + 1;
      uVar3 = (int)*psVar15 *
              (int)(short)((ulonglong)((longlong)iVar4 * (longlong)(short)param_3) >> 0x10) >> 0xf;
      sVar1 = (short)uVar3;
      puVar5 = puVar5 + 1;
      *puVar5 = uVar3;
      psVar21 = psVar21 + 1;
      *psVar21 = sVar1;
      sVar7 = *psVar15;
      *psVar21 = (short)(uVar3 << 1);
      iVar18 = iVar18 + 1;
      iVar9 = iVar9 - *puVar5;
      iVar17 = (int)(short)(sVar1 * sVar1 + (short)iVar17);
      iVar11 = (int)sVar7 * (int)sVar1 + iVar11;
    } while (iVar18 < param_4);
    if (iVar9 <= param_4 + 3) {
LAB_0c058f34:
      if (0 < iVar9) {
        iStack_44 = (param_3 - iVar9) + 1;
        do {
          iVar4 = 0;
          iVar18 = 1;
          sVar1 = (short)iVar17 + 1;
          sVar20 = *psVar19 + sVar1;
          sVar7 = (short)(*param_1 + iVar11 >> (0x20U - LZCOUNT(iStack_44) & 0xff));
          iVar17 = (int)sVar7 * (int)sVar7 * 2 >> 0x10;
          psVar16 = psVar19;
          psVar8 = param_1;
          do {
            psVar8 = psVar8 + 1;
            psVar16 = psVar16 + 1;
            sVar7 = (short)(*psVar8 + iVar11 >> (0x20U - LZCOUNT(iStack_44) & 0xff));
            iVar13 = (int)sVar7 * (int)sVar7 * 2;
            if ((int)(short)(*psVar16 + sVar1) * (int)(short)iVar17 <
                (int)sVar20 * (int)(short)((uint)iVar13 >> 0x10)) {
              iVar17 = iVar13 >> 0x10;
              iVar4 = iVar18;
              sVar20 = *psVar16 + sVar1;
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < param_4);
          sVar7 = psVar19[iVar4];
          sVar20 = param_1[iVar4];
          psVar19[iVar4] = sVar7 + 2;
          param_2[iVar4] = param_2[iVar4] + 1;
          iStack_44 = iStack_44 + 1;
          iVar11 = iVar11 + sVar20;
          iVar17 = (int)(short)(sVar1 + sVar7);
        } while (iVar9 + 1 + (param_3 - iVar9) != iStack_44);
      }
      goto LAB_0c058f06;
    }
  }
  else {
    iVar11 = 0;
    if (param_3 <= param_4 + 3) goto LAB_0c058f34;
  }
  sVar7 = *(short *)(param_6 + uVar14);
  *param_2 = *param_2 + iVar9;
  sVar1 = (short)iVar9;
  iVar17 = (int)(short)(sVar1 * sVar7 + sVar1 * sVar1 + (short)iVar17);
LAB_0c058f06:
  iVar9 = 0;
  do {
    puVar10 = puVar10 + 1;
    puVar6 = puVar6 + 1;
    iVar9 = iVar9 + 1;
    *puVar6 = (-*puVar10 ^ *puVar6) + *puVar10;
  } while (iVar9 < param_4);
  return iVar17;
}


