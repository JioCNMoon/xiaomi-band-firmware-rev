// FUN_0c6d077c @ 0xc6d077c  (thumb)

void FUN_0c6d077c(undefined4 param_1,short param_2)

{
  short sVar1;
  uint uVar2;
  float *pfVar3;
  short *psVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int unaff_r4;
  int iVar8;
  int iVar9;
  short unaff_r5;
  uint uVar10;
  int unaff_r6;
  int unaff_r7;
  undefined4 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  int iVar14;
  bool bVar15;
  float fVar16;
  float *in_stack_00000010;
  
  FUN_0c698454(param_1,param_2 * (short)unaff_r4);
  psVar4 = *(short **)(**(int **)(unaff_r6 + 4) + 0x10);
  iVar8 = ((((int)psVar4[4] * (int)unaff_r5 + unaff_r4) - (int)psVar4[5] * (psVar4[2] + -1)) + -1) /
          (int)psVar4[3];
  uVar10 = iVar8 + 1;
  if (unaff_r7 != 0) {
    FUN_0c6d0670(in_stack_00000010,(int)*psVar4,uVar10,4);
    if ((int)uVar10 < 0) {
      uVar10 = iVar8 + 4;
    }
    psVar4 = *(short **)(**(int **)(unaff_r6 + 4) + 0x10);
    uVar10 = (int)uVar10 >> 2;
  }
  puVar11 = *(undefined4 **)(unaff_r6 + 8);
  puVar6 = *(undefined4 **)(unaff_r6 + 0xc);
  sVar1 = *psVar4;
  iVar8 = (int)sVar1;
  func_0x0c4c8980(&stack0x00000048,0,0x100);
  if ((int)uVar10 < 1) {
    FUN_0c698508(&stack0x00000048,uVar10 & 0xffff);
    if (0 < iVar8) {
      iVar9 = iVar8 << 2;
      goto LAB_0c6d0876;
    }
  }
  else {
    puVar13 = &stack0x00000048;
    iVar9 = iVar8 * 4;
    pfVar3 = in_stack_00000010;
    uVar2 = 0;
    do {
      uVar12 = uVar2;
      FUN_0c69bf4c(*puVar11,0,puVar11[1],puVar11[2],pfVar3,puVar13);
      pfVar3 = pfVar3 + iVar8;
      puVar13 = puVar13 + 4;
      uVar2 = uVar12 + 1;
    } while (uVar10 != uVar12 + 1);
    FUN_0c698508(&stack0x00000048,uVar10 & 0xffff);
    uVar2 = 0;
    pfVar3 = (float *)&stack0x00000048;
    do {
      bVar15 = uVar12 != uVar2;
      *pfVar3 = *pfVar3 + 1.0;
      pfVar3 = pfVar3 + 1;
      uVar2 = uVar2 + 1;
    } while (bVar15);
    if (0 < iVar8) {
      iVar14 = 0;
      pfVar3 = in_stack_00000010;
      do {
        uVar2 = 0;
        pfVar5 = (float *)&stack0x00000048;
        pfVar7 = pfVar3;
        do {
          fVar16 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          bVar15 = uVar12 != uVar2;
          *pfVar7 = *pfVar7 * fVar16;
          uVar2 = uVar2 + 1;
          pfVar7 = pfVar7 + iVar8;
        } while (bVar15);
        iVar14 = iVar14 + 1;
        pfVar3 = pfVar3 + 1;
      } while (iVar8 != iVar14);
LAB_0c6d0876:
      func_0x0c4c8980(&stack0x00000048,0,0xc0);
      func_0x0c4c8980(&stack0x00000018,0,0x30);
      fVar16 = 0.0;
      pfVar3 = (float *)&stack0x0000004c;
      pfVar7 = in_stack_00000010;
      iVar14 = 0;
      while( true ) {
        if (0 < (int)uVar10) {
          uVar2 = 0;
          pfVar5 = pfVar7;
          do {
            uVar2 = uVar2 + 1;
            fVar16 = fVar16 + *pfVar5;
            pfVar5 = (float *)((int)pfVar5 + iVar9);
          } while (uVar10 != uVar2);
        }
        pfVar3[-1] = fVar16 / (float)(longlong)(int)uVar10;
        pfVar7 = pfVar7 + 1;
        if (iVar8 == iVar14 + 1) break;
        fVar16 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        iVar14 = iVar14 + 1;
      }
      FUN_0c69bf4c(*puVar6,0,puVar6[1],puVar6[2],&stack0x00000048,&stack0x00000018);
      FUN_0c698454(&stack0x00000018,iVar8 >> 2 & 0xffff);
      FUN_0c69bf4c(puVar6[3],0,puVar6[4],puVar6[5],&stack0x00000018,&stack0x00000048);
      FUN_0c698508(&stack0x00000048,sVar1);
      pfVar3 = (float *)&stack0x00000048;
      iVar8 = 0;
      pfVar7 = pfVar3;
      do {
        bVar15 = iVar14 != iVar8;
        *pfVar7 = *pfVar7 + 1.0;
        pfVar7 = pfVar7 + 1;
        iVar8 = iVar8 + 1;
      } while (bVar15);
      if ((int)uVar10 < 1) {
        return;
      }
      iVar8 = 0;
      do {
        fVar16 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        uVar2 = 0;
        pfVar7 = in_stack_00000010;
        do {
          uVar2 = uVar2 + 1;
          *pfVar7 = *pfVar7 * fVar16;
          pfVar7 = (float *)((int)pfVar7 + iVar9);
        } while (uVar10 != uVar2);
        bVar15 = iVar14 != iVar8;
        iVar8 = iVar8 + 1;
        in_stack_00000010 = in_stack_00000010 + 1;
      } while (bVar15);
      return;
    }
  }
  func_0x0c4c8980(&stack0x00000048,0,0xc0);
  func_0x0c4c8980(&stack0x00000018,0,0x30);
  if (iVar8 < 0) {
    iVar8 = iVar8 + 3;
  }
  FUN_0c69bf4c(*puVar6,0,puVar6[1],puVar6[2],&stack0x00000048,&stack0x00000018);
  FUN_0c698454(&stack0x00000018,iVar8 >> 2 & 0xffff);
  FUN_0c69bf4c(puVar6[3],0,puVar6[4],puVar6[5],&stack0x00000018,&stack0x00000048);
  FUN_0c698508(&stack0x00000048,sVar1);
  return;
}


