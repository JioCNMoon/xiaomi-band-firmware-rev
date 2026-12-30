// FUN_0c072298 @ 0xc072298  (thumb)

void FUN_0c072298(int param_1,int *param_2,int param_3,short param_4,int param_5,int param_6)

{
  longlong lVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  bool bVar15;
  int aiStack_154 [25];
  uint auStack_f0 [51];
  
  func_0x0c0c7e28(aiStack_154,0,100);
  func_0x0c0c7e28(auStack_f0,0,200);
  if (param_5 < 1) {
    auStack_f0[0] = 0;
  }
  else {
    psVar13 = (short *)(param_3 + -2);
    psVar5 = psVar13 + param_5;
    do {
      psVar13 = psVar13 + 1;
      iVar6 = (int)*psVar13 << 0xd;
      if (0 < param_6) {
        iVar14 = 0;
        piVar2 = aiStack_154;
        puVar4 = auStack_f0;
        iVar11 = aiStack_154[0];
        do {
          *piVar2 = iVar6;
          iVar9 = piVar2[1];
          iVar12 = (int)((uint6)((int6)(iVar9 - iVar6) * (int6)param_4 + (int6)iVar11 * 0x10000) >>
                        0x10);
          uVar8 = *puVar4;
          lVar1 = (longlong)iVar6 * (longlong)aiStack_154[0] >> 0x10;
          uVar10 = (uint)lVar1;
          *puVar4 = uVar8 + uVar10;
          puVar4[1] = puVar4[1] + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar8,uVar10);
          uVar10 = puVar4[2];
          lVar1 = (longlong)aiStack_154[0] * (longlong)iVar12 >> 0x10;
          uVar8 = (uint)lVar1;
          puVar4[2] = uVar10 + uVar8;
          iVar11 = piVar2[2];
          iVar14 = iVar14 + 2;
          puVar4[3] = puVar4[3] + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar10,uVar8);
          piVar2[1] = iVar12;
          puVar4 = puVar4 + 4;
          piVar2 = piVar2 + 2;
          iVar6 = (int)((uint6)((int6)(iVar11 - iVar12) * (int6)param_4 + (int6)iVar9 * 0x10000) >>
                       0x10);
        } while (iVar14 < param_6);
      }
      aiStack_154[param_6] = iVar6;
      uVar10 = auStack_f0[param_6 * 2];
      lVar1 = (longlong)iVar6 * (longlong)aiStack_154[0] >> 0x10;
      uVar7 = (uint)lVar1;
      uVar8 = auStack_f0[param_6 * 2 + 1];
      auStack_f0[param_6 * 2] = uVar7 + uVar10;
      auStack_f0[param_6 * 2 + 1] =
           uVar8 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar7,uVar10);
    } while (psVar13 != psVar5);
    if (auStack_f0[1] != 0) {
      uVar8 = LZCOUNT(auStack_f0[1]);
      goto LAB_0c07238e;
    }
  }
  uVar8 = LZCOUNT(auStack_f0[0]) + 0x20;
LAB_0c07238e:
  uVar10 = uVar8 - 0x23;
  if ((int)(uVar8 - 0x23) < -0x16) {
    uVar10 = 0xffffffea;
  }
  if (0x13 < (int)uVar10) {
    uVar10 = 0x14;
  }
  *param_2 = -10 - uVar10;
  if (uVar8 < 0x23) {
    if (-1 < param_6) {
      iVar6 = 0;
      puVar4 = auStack_f0;
      puVar3 = (uint *)(param_1 + -4);
      do {
        uVar7 = -uVar10 - 0x20;
        bVar15 = -1 < (int)uVar7;
        uVar8 = *puVar4 >> (-uVar10 & 0xff) | puVar4[1] << (uVar10 + 0x20 & 0xff);
        if (bVar15) {
          uVar7 = (int)puVar4[1] >> (uVar7 & 0xff);
        }
        iVar6 = iVar6 + 1;
        if (bVar15) {
          uVar8 = uVar8 | uVar7;
        }
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 2;
        *puVar3 = uVar8;
      } while (iVar6 != param_6 + 1);
      return;
    }
  }
  else if (-1 < param_6) {
    iVar6 = 0;
    piVar2 = (int *)(param_1 + -4);
    puVar4 = auStack_f0;
    do {
      iVar6 = iVar6 + 1;
      piVar2 = piVar2 + 1;
      *piVar2 = *puVar4 << (uVar10 & 0xff);
      puVar4 = puVar4 + 2;
    } while (iVar6 != param_6 + 1);
  }
  return;
}


