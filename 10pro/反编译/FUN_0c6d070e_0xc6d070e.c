// FUN_0c6d070e @ 0xc6d070e  (thumb)

void FUN_0c6d070e(undefined4 *param_1,undefined4 param_2,float *param_3)

{
  short sVar1;
  uint uVar2;
  float *pfVar3;
  short *psVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int unaff_r9;
  uint uVar12;
  int iVar13;
  bool bVar14;
  float fVar15;
  char in_stack_0000002c;
  undefined1 auStack_134 [48];
  float afStack_104 [65];
  
  iVar8 = *(int *)*param_1;
  FUN_0c69aa3c(iVar8,param_2,(int)(short)unaff_r9,0x2012d764);
  FUN_0c698454(0x2012d764,**(short **)(iVar8 + 0x10) * (short)unaff_r9);
  iVar10 = *(int *)param_1[1];
  iVar8 = *(int *)(*(int *)*param_1 + 0x10);
  iVar8 = (((*(short *)(iVar8 + 8) * 2 + unaff_r9) -
           (int)*(short *)(iVar8 + 10) * (*(short *)(iVar8 + 4) + -1)) + -1) /
          (int)*(short *)(iVar8 + 6) + 1;
  sVar1 = (short)iVar8;
  FUN_0c69aa3c(iVar10,0x2012d764,(int)sVar1,param_3);
  FUN_0c698454(param_3,**(short **)(iVar10 + 0x10) * sVar1);
  psVar4 = *(short **)(*(int *)param_1[1] + 0x10);
  iVar8 = (((psVar4[4] * 2 + iVar8) - (int)psVar4[5] * (psVar4[2] + -1)) + -1) / (int)psVar4[3];
  uVar9 = iVar8 + 1;
  if (in_stack_0000002c != '\0') {
    FUN_0c6d0670(param_3,(int)*psVar4,uVar9,4);
    if ((int)uVar9 < 0) {
      uVar9 = iVar8 + 4;
    }
    psVar4 = *(short **)(*(int *)param_1[1] + 0x10);
    uVar9 = (int)uVar9 >> 2;
  }
  puVar11 = (undefined4 *)param_1[2];
  puVar6 = (undefined4 *)param_1[3];
  sVar1 = *psVar4;
  iVar8 = (int)sVar1;
  func_0x0c4c8980(afStack_104,0,0x100);
  if ((int)uVar9 < 1) {
    FUN_0c698508(afStack_104,uVar9 & 0xffff);
    if (0 < iVar8) {
      iVar10 = iVar8 << 2;
      goto LAB_0c6d0876;
    }
  }
  else {
    pfVar7 = afStack_104;
    iVar10 = iVar8 * 4;
    pfVar3 = param_3;
    uVar2 = 0;
    do {
      uVar12 = uVar2;
      FUN_0c69bf4c(*puVar11,0,puVar11[1],puVar11[2],pfVar3,pfVar7,iVar8,1);
      pfVar3 = pfVar3 + iVar8;
      pfVar7 = pfVar7 + 1;
      uVar2 = uVar12 + 1;
    } while (uVar9 != uVar12 + 1);
    FUN_0c698508(afStack_104,uVar9 & 0xffff);
    uVar2 = 0;
    pfVar3 = afStack_104;
    do {
      bVar14 = uVar12 != uVar2;
      *pfVar3 = *pfVar3 + 1.0;
      pfVar3 = pfVar3 + 1;
      uVar2 = uVar2 + 1;
    } while (bVar14);
    if (0 < iVar8) {
      iVar13 = 0;
      pfVar3 = param_3;
      do {
        uVar2 = 0;
        pfVar5 = afStack_104;
        pfVar7 = pfVar3;
        do {
          fVar15 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          bVar14 = uVar12 != uVar2;
          *pfVar7 = *pfVar7 * fVar15;
          uVar2 = uVar2 + 1;
          pfVar7 = pfVar7 + iVar8;
        } while (bVar14);
        iVar13 = iVar13 + 1;
        pfVar3 = pfVar3 + 1;
      } while (iVar8 != iVar13);
LAB_0c6d0876:
      func_0x0c4c8980(afStack_104,0,0xc0);
      func_0x0c4c8980(auStack_134,0,0x30);
      fVar15 = 0.0;
      pfVar3 = afStack_104;
      pfVar7 = param_3;
      iVar13 = 0;
      while( true ) {
        pfVar3 = pfVar3 + 1;
        if (0 < (int)uVar9) {
          uVar2 = 0;
          pfVar5 = pfVar7;
          do {
            uVar2 = uVar2 + 1;
            fVar15 = fVar15 + *pfVar5;
            pfVar5 = (float *)((int)pfVar5 + iVar10);
          } while (uVar9 != uVar2);
        }
        pfVar3[-1] = fVar15 / (float)(longlong)(int)uVar9;
        pfVar7 = pfVar7 + 1;
        if (iVar8 == iVar13 + 1) break;
        fVar15 = *pfVar3;
        iVar13 = iVar13 + 1;
      }
      uVar2 = iVar8 >> 2;
      FUN_0c69bf4c(*puVar6,0,puVar6[1],puVar6[2],afStack_104,auStack_134,iVar8,uVar2);
      FUN_0c698454(auStack_134,uVar2 & 0xffff);
      FUN_0c69bf4c(puVar6[3],0,puVar6[4],puVar6[5],auStack_134,afStack_104,uVar2,iVar8);
      FUN_0c698508(afStack_104,sVar1);
      pfVar3 = afStack_104;
      iVar8 = 0;
      pfVar7 = pfVar3;
      do {
        bVar14 = iVar13 != iVar8;
        *pfVar7 = *pfVar7 + 1.0;
        pfVar7 = pfVar7 + 1;
        iVar8 = iVar8 + 1;
      } while (bVar14);
      if ((int)uVar9 < 1) {
        return;
      }
      iVar8 = 0;
      do {
        fVar15 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        uVar2 = 0;
        pfVar7 = param_3;
        do {
          uVar2 = uVar2 + 1;
          *pfVar7 = *pfVar7 * fVar15;
          pfVar7 = (float *)((int)pfVar7 + iVar10);
        } while (uVar9 != uVar2);
        bVar14 = iVar13 != iVar8;
        iVar8 = iVar8 + 1;
        param_3 = param_3 + 1;
      } while (bVar14);
      return;
    }
  }
  func_0x0c4c8980(afStack_104,0,0xc0);
  func_0x0c4c8980(auStack_134,0,0x30);
  iVar10 = iVar8;
  if (iVar8 < 0) {
    iVar10 = iVar8 + 3;
  }
  uVar9 = iVar10 >> 2;
  FUN_0c69bf4c(*puVar6,0,puVar6[1],puVar6[2],afStack_104,auStack_134,iVar8,uVar9);
  FUN_0c698454(auStack_134,uVar9 & 0xffff);
  FUN_0c69bf4c(puVar6[3],0,puVar6[4],puVar6[5],auStack_134,afStack_104,uVar9,iVar8);
  FUN_0c698508(afStack_104,sVar1);
  return;
}


