// FUN_0c66c3ac @ 0xc66c3ac  (thumb)

/* WARNING: Possible PIC construction at 0x0c66c5fc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c66c600) */
/* WARNING: Removing unreachable block (ram,0x0c66c62e) */
/* WARNING: Removing unreachable block (ram,0x0c66c6a4) */
/* WARNING: Removing unreachable block (ram,0x0c66c6c6) */
/* WARNING: Removing unreachable block (ram,0x0c66c6da) */
/* WARNING: Removing unreachable block (ram,0x0c66c6f2) */
/* WARNING: Removing unreachable block (ram,0x0c66c830) */
/* WARNING: Removing unreachable block (ram,0x0c66c83a) */
/* WARNING: Removing unreachable block (ram,0x0c66c844) */
/* WARNING: Removing unreachable block (ram,0x0c66c848) */
/* WARNING: Removing unreachable block (ram,0x0c66c84c) */
/* WARNING: Removing unreachable block (ram,0x0c66c706) */
/* WARNING: Removing unreachable block (ram,0x0c66c710) */
/* WARNING: Removing unreachable block (ram,0x0c66c714) */
/* WARNING: Removing unreachable block (ram,0x0c66c7fe) */
/* WARNING: Removing unreachable block (ram,0x0c66c8b4) */
/* WARNING: Removing unreachable block (ram,0x0c66c8d6) */
/* WARNING: Removing unreachable block (ram,0x0c66c8d8) */
/* WARNING: Removing unreachable block (ram,0x0c66c8dc) */
/* WARNING: Removing unreachable block (ram,0x0c66c80a) */
/* WARNING: Removing unreachable block (ram,0x0c66c71e) */
/* WARNING: Removing unreachable block (ram,0x0c66c736) */
/* WARNING: Removing unreachable block (ram,0x0c66c75e) */
/* WARNING: Removing unreachable block (ram,0x0c66c784) */
/* WARNING: Removing unreachable block (ram,0x0c66c84e) */
/* WARNING: Removing unreachable block (ram,0x0c66c85e) */
/* WARNING: Removing unreachable block (ram,0x0c66c868) */
/* WARNING: Removing unreachable block (ram,0x0c66c8a0) */
/* WARNING: Removing unreachable block (ram,0x0c66c8a8) */
/* WARNING: Removing unreachable block (ram,0x0c66c78a) */
/* WARNING: Removing unreachable block (ram,0x0c66c796) */
/* WARNING: Removing unreachable block (ram,0x0c66c7a0) */
/* WARNING: Removing unreachable block (ram,0x0c66c7ac) */
/* WARNING: Removing unreachable block (ram,0x0c66c7b2) */
/* WARNING: Removing unreachable block (ram,0x0c66c7b8) */
/* WARNING: Removing unreachable block (ram,0x0c66c7c0) */

void FUN_0c66c3ac(int param_1,float *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined3 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if ((((param_1 == 0) || (param_2 == (float *)0x0)) || (param_3 == 0)) || (param_4 < 2)) {
    return;
  }
  if (param_5 < 1) {
    param_5 = 1;
  }
  fVar10 = *param_2;
  fVar12 = param_2[1];
  fVar14 = (float)(longlong)param_5 * 0.5 + 1.0;
  pfVar6 = param_2;
  fVar11 = fVar10;
  fVar13 = fVar12;
  do {
    fVar9 = pfVar6[2];
    fVar15 = pfVar6[3];
    bVar1 = fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10));
    fVar10 = (float)((uint)(fVar9 != fVar10 && bVar1) * (int)fVar10 +
                    (uint)(fVar9 == fVar10 || !bVar1) * (int)fVar9);
    if (-1 < (int)((uint)(fVar9 < fVar11) << 0x1f)) {
      fVar11 = fVar9;
    }
    bVar1 = fVar15 < fVar13 == (NAN(fVar15) || NAN(fVar13));
    fVar13 = (float)((uint)(fVar15 != fVar13 && bVar1) * (int)fVar13 +
                    (uint)(fVar15 == fVar13 || !bVar1) * (int)fVar15);
    pfVar6 = pfVar6 + 2;
    if (-1 < (int)((uint)(fVar15 < fVar12) << 0x1f)) {
      fVar12 = fVar15;
    }
  } while (pfVar6 != param_2 + param_4 * 2 + -2);
  fVar10 = (float)FPRoundInt(fVar10 - fVar14,0x20,2,0);
  fVar11 = (float)FPRoundInt(fVar14 + fVar11,0x20,1,0);
  fVar13 = (float)FPRoundInt(fVar13 - fVar14,0x20,2,0);
  fVar12 = (float)FPRoundInt(fVar14 + fVar12,0x20,1,0);
  iVar7 = ((int)fVar11 - (int)fVar10) + 1;
  iVar8 = ((int)fVar12 - (int)fVar13) + 1;
  if ((int)(uint)(0x27600 < (uint)((longlong)iVar7 * (longlong)iVar8)) <=
      -(int)((ulonglong)((longlong)iVar7 * (longlong)iVar8) >> 0x20)) {
    iVar3 = func_0x0c596fd0(iVar7,iVar8,0x10,0);
    if (iVar3 != 0) {
      iVar4 = func_0x0c595e60(param_1);
      if (iVar4 != 0) {
        func_0x0c597118(iVar4,iVar3);
        func_0x0c597520(iVar3,0);
        func_0x0c596248(iVar4,iVar7,iVar8);
        func_0x0c596f60(iVar4,0,0);
        func_0x0c597288(iVar4,0,0);
        func_0x0c5975c0(iVar4,0,0);
        func_0x0c595bc8(iVar4,0,0);
        func_0x0c596568(iVar4,0,0);
        func_0x0c595d88(iVar4,0,0);
        func_0x0c5964b8(iVar4,0x10);
        func_0x0c5964b8(iVar4,2);
        func_0x0c595e50(iVar4,0xc66c1b9,0x27,0);
        func_0x0c597290(iVar4,1,(int)fVar10,(int)fVar13);
        goto SUB_0c5973a8;
      }
      func_0x0c595dd0(iVar3);
    }
  }
  iVar7 = func_0x0c596660(param_4 * 8);
  if (iVar7 == 0) {
    uVar5 = 0x2cc5add4;
  }
  else {
    func_0x0c595e30(iVar7,param_2,param_4 * 8);
    iVar4 = func_0x0c596200(param_1);
    if (iVar4 != 0) {
      func_0x0c596308(iVar4,iVar7,param_4);
      func_0x0c595e50(iVar4,0xc66c1a1,0x27,iVar7);
      func_0x0c596690(iVar4,param_5,0);
      func_0x0c5968c8(iVar4,1,0);
      uVar2 = FUN_0c66c1d4(*(int *)(param_3 + (param_4 >> 1) * 4) << 8);
      func_0x0c596710(iVar4,uVar2,0);
      func_0x0c595b00(iVar4,0xff,0);
SUB_0c5973a8:
      (*(code *)0x1c02fabd)(iVar4,0);
      return;
    }
    func_0x0c596b38(iVar7);
    uVar5 = 0x2cc5adfc;
  }
  iVar7 = FUN_0ca4efc4();
  if (iVar7 != 0) {
    FUN_0c9fbb04(3,0,uVar5,&stack0xffffffdc);
  }
  return;
}


