// FUN_0c2320c8 @ 0xc2320c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c231e28) */
/* WARNING: Removing unreachable block (ram,0x0c231e8c) */
/* WARNING: Removing unreachable block (ram,0x0c231b72) */
/* WARNING: Removing unreachable block (ram,0x0c231b80) */
/* WARNING: Removing unreachable block (ram,0x0c231b88) */
/* WARNING: Removing unreachable block (ram,0x0c231b90) */
/* WARNING: Removing unreachable block (ram,0x0c231f0c) */
/* WARNING: Removing unreachable block (ram,0x0c231b98) */
/* WARNING: Removing unreachable block (ram,0x0c231bbe) */
/* WARNING: Removing unreachable block (ram,0x0c231bcc) */
/* WARNING: Removing unreachable block (ram,0x0c231bd8) */
/* WARNING: Removing unreachable block (ram,0x0c231bda) */
/* WARNING: Removing unreachable block (ram,0x0c231ee0) */
/* WARNING: Removing unreachable block (ram,0x0c231fdc) */
/* WARNING: Removing unreachable block (ram,0x0c231f5a) */
/* WARNING: Removing unreachable block (ram,0x0c231f88) */
/* WARNING: Removing unreachable block (ram,0x0c231bf4) */
/* WARNING: Removing unreachable block (ram,0x0c231f90) */
/* WARNING: Removing unreachable block (ram,0x0c231f96) */
/* WARNING: Removing unreachable block (ram,0x0c231f9a) */
/* WARNING: Removing unreachable block (ram,0x0c231f9e) */
/* WARNING: Removing unreachable block (ram,0x0c231dc8) */
/* WARNING: Removing unreachable block (ram,0x0c231de2) */
/* WARNING: Removing unreachable block (ram,0x0c232010) */
/* WARNING: Removing unreachable block (ram,0x0c232038) */
/* WARNING: Removing unreachable block (ram,0x0c232060) */
/* WARNING: Removing unreachable block (ram,0x0c232066) */
/* WARNING: Removing unreachable block (ram,0x0c23207c) */
/* WARNING: Removing unreachable block (ram,0x0c232088) */
/* WARNING: Removing unreachable block (ram,0x0c23208c) */
/* WARNING: Removing unreachable block (ram,0x0c232090) */
/* WARNING: Removing unreachable block (ram,0x0c231df2) */
/* WARNING: Removing unreachable block (ram,0x0c231e08) */
/* WARNING: Removing unreachable block (ram,0x0c231e0e) */

undefined4
FUN_0c2320c8(int param_1,int param_2,int *param_3,uint param_4,undefined4 param_5,
            undefined4 *param_6,int param_7)

{
  ulonglong *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint extraout_r1;
  char cVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  bool bVar17;
  longlong lVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  char acStack_1a8 [256];
  char acStack_a8 [67];
  char acStack_65 [69];
  
  uVar20 = CONCAT44(param_4,param_3);
  if (param_4 == 0) {
    if (param_7 != 0) goto LAB_0c232144;
LAB_0c2320e2:
    piVar8 = (int *)*param_6;
    uVar12 = param_6[1];
    if (uVar12 != 3) {
LAB_0c23216a:
      piVar13 = (int *)uVar20;
      lVar18 = CONCAT44(uVar12,piVar8);
      if (0xfffffff4 < uVar12) {
        *piVar8 = *piVar8 + 1;
      }
      uVar9 = uVar12 + 0xb;
      if (uVar9 < 0x12) {
        if ((int)uVar12 < 4) goto LAB_0c232216;
        uVar15 = uVar9;
        if (uVar12 == 6) goto LAB_0c232186;
        do {
          do {
            lVar18 = FUN_0c2217d4(param_1);
            uVar15 = (uint)((ulonglong)lVar18 >> 0x20);
            if (uVar15 == 6) goto LAB_0c232186;
            uVar9 = uVar15 + 0xb;
            if (0x11 < uVar9) goto LAB_0c2321d4;
          } while (3 < (int)uVar15);
LAB_0c232216:
          uVar21 = CONCAT44(uVar9,(int)lVar18);
        } while (lVar18 < 0);
LAB_0c23221c:
        if ((int)uVar21 - 2U < 0x23) goto LAB_0c2320ee;
      }
      else {
LAB_0c2321d4:
        uVar4 = (undefined4)lVar18;
        iVar2 = (int)((ulonglong)lVar18 >> 0x20) + 0x7ff8000c;
        iVar5 = FUN_0ca9d940(uVar4,iVar2,uVar4,iVar2);
        if (((iVar5 == 0) && (iVar5 = FUN_0ca9d8f0(uVar4,iVar2,0,0xc1e00000), iVar5 == 0)) &&
           (iVar5 = FUN_0ca9d92c(uVar4,iVar2,0xffc00000,0x41dfffff), iVar5 == 0)) {
          uVar21 = FUN_0ca9d96c(uVar4,iVar2);
          goto LAB_0c23221c;
        }
      }
      FUN_0c22b8a0(param_1,0x2cbe2700);
      uVar15 = extraout_r1;
LAB_0c232186:
      if (uVar20 < 0xfffffff500000000) {
        return 0;
      }
      iVar5 = *piVar13;
      *piVar13 = iVar5 + -1;
      if (0 < iVar5 + -1) {
        return 0;
      }
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar15,piVar13,(int)(uVar20 >> 0x20));
      return 0;
    }
LAB_0c2320ea:
    uVar21 = CONCAT44(param_2,10);
LAB_0c2320ee:
    param_2 = (int)((ulonglong)uVar21 >> 0x20);
    iVar5 = (int)uVar21;
    param_3 = (int *)uVar20;
    if (uVar20 < 0x300000000) goto LAB_0c232148;
LAB_0c2320f4:
    iVar2 = (int)(uVar20 >> 0x20);
    if (iVar2 + 0xbU < 0x12) {
      uVar21 = FUN_0c2217d4(param_1,param_2,(int)uVar20,iVar2);
      iVar2 = (int)((ulonglong)uVar21 >> 0x20);
      if (iVar2 == 6) {
        return 0;
      }
      if (iVar2 + 0xbU < 0x12) {
        if (iVar2 != 0) {
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar21 = FUN_0ca9d338();
      }
      else {
        uVar21 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar21);
      }
    }
    else {
      uVar21 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar20);
    }
  }
  else {
    if (0x11 < param_4 + 0xb) {
LAB_0c2321a2:
      uVar20 = CONCAT44(param_4,param_3);
      if (param_4 < 0xfffffff5) {
LAB_0c23220c:
        if (param_7 == 0) goto LAB_0c2320e2;
        goto LAB_0c2320ea;
      }
      *param_3 = *param_3 + 1;
      if (param_7 == 0) goto LAB_0c2320e2;
      iVar5 = 10;
      goto LAB_0c2320f4;
    }
    if ((param_4 != 0xffffffff) || (*(short *)((int)param_3 + 6) != 4)) {
LAB_0c232132:
      uVar20 = FUN_0c22687c(param_1,0x2cbe2444);
      param_2 = (int)(uVar20 >> 0x20);
      if (param_2 == 6) {
        return (int)uVar20;
      }
      goto LAB_0c23220c;
    }
    param_4 = param_3[9];
    puVar1 = (ulonglong *)(param_3 + 8);
    param_3 = *(int **)puVar1;
    uVar20 = *puVar1;
    if (param_4 != 0) {
      if (0x11 < param_4 + 0xb) goto LAB_0c2321a2;
      goto LAB_0c232132;
    }
    if (param_7 == 0) {
      piVar8 = (int *)*param_6;
      uVar12 = param_6[1];
      if (uVar12 == 3) goto LAB_0c232144;
      goto LAB_0c23216a;
    }
LAB_0c232144:
    iVar5 = 10;
LAB_0c232148:
    uVar21 = FUN_0ca9d338(param_3);
  }
  uVar12 = (uint)((ulonglong)uVar21 >> 0x20);
  uVar4 = (undefined4)uVar21;
  iVar2 = FUN_0ca9d940(uVar4,uVar12 & 0x7fffffff,0xffffffff,0x7fefffff);
  if ((iVar2 != 0) ||
     (iVar2 = FUN_0ca9d92c(uVar4,uVar12 & 0x7fffffff,0xffffffff,0x7fefffff), iVar2 != 0)) {
    iVar5 = FUN_0ca9d940(uVar4,uVar12,uVar4,uVar12);
    if (iVar5 == 0) {
      iVar5 = FUN_0ca9d8f0(uVar4,uVar12,0,0);
      if (iVar5 == 0) {
        pcVar10 = acStack_1a8;
      }
      else {
        pcVar10 = acStack_1a8 + 1;
        acStack_1a8[0] = '-';
      }
      func_0x0c596378(pcVar10,0x2cbe2544);
    }
    else {
      func_0x0c596378(acStack_1a8,0x2cbe26ec);
    }
    goto LAB_0c231b58;
  }
  lVar18 = FUN_0ca9de14(uVar4,uVar12);
  iVar6 = (int)((ulonglong)lVar18 >> 0x20);
  iVar2 = (int)lVar18;
  uVar19 = FUN_0ca9d3b0();
  iVar3 = FUN_0ca9d8dc(uVar4,uVar12,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
  if ((iVar3 != 0) &&
     (uVar9 = iVar6 + (uint)(iVar2 != 0) + 0x1fffff,
     uVar9 < 0x3fffff || 0x3fffff - uVar9 < (uint)(iVar2 != 0))) {
    bVar17 = lVar18 < 0;
    if (bVar17) {
      lVar18 = CONCAT44(-iVar6 - (uint)(iVar2 != 0),-iVar2);
    }
    acStack_65[2] = 0;
    pcVar10 = acStack_65 + 2;
    do {
      pcVar11 = pcVar10;
      iVar2 = iVar5;
      lVar18 = FUN_0ca9dd58((int)lVar18,(int)((ulonglong)lVar18 >> 0x20),iVar5,iVar5 >> 0x1f);
      iVar3 = iVar2;
      if (iVar2 < 10) {
        iVar3 = iVar2 + 0x30;
      }
      cVar7 = (char)iVar3;
      if (9 < iVar2) {
        cVar7 = cVar7 + 'W';
      }
      pcVar11[-1] = cVar7;
      pcVar10 = pcVar11 + -1;
    } while (lVar18 != 0);
    if (bVar17) {
      pcVar11[-2] = '-';
      pcVar10 = pcVar11 + -2;
    }
    func_0x0c596378(acStack_1a8,pcVar10);
    goto LAB_0c231b58;
  }
  uVar15 = 1;
  uVar9 = 0x11;
  do {
    while( true ) {
      uVar14 = uVar9 + uVar15 >> 1;
      FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f8,uVar14 - 1,uVar21);
      acStack_a8[0] = acStack_1a8[1];
      if (1 < uVar14) break;
      acStack_a8[uVar14] = '\0';
      FUN_0ca4803c(acStack_1a8 + uVar14 + 2);
      uVar19 = FUN_0ca495e4(acStack_1a8,0);
      iVar5 = FUN_0ca9d8dc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar4,uVar12);
      if (iVar5 == 0) goto LAB_0c231c44;
LAB_0c231ca4:
      uVar9 = uVar14;
      if (uVar14 <= uVar15) goto LAB_0c231ca8;
    }
    func_0x0c595e30(acStack_a8 + 1,acStack_1a8 + 3,uVar14 - 1);
    acStack_a8[uVar14] = '\0';
    FUN_0ca4803c(acStack_1a8 + uVar14 + 3);
    uVar19 = FUN_0ca495e4(acStack_1a8,0);
    pcVar10 = acStack_a8 + uVar14;
    iVar5 = FUN_0ca9d8dc(uVar4,uVar12,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
    if (iVar5 != 0) {
      do {
        pcVar10 = pcVar10 + -1;
        if (*pcVar10 != '0') break;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 1);
      goto LAB_0c231ca4;
    }
LAB_0c231c44:
    uVar15 = uVar14 + 1;
  } while (uVar15 < uVar9);
LAB_0c231ca8:
  iVar5 = uVar9 - 1;
  FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f8,iVar5,uVar21);
  cVar7 = acStack_1a8[0];
  pcVar10 = acStack_1a8;
  acStack_a8[0] = acStack_1a8[1];
  if (1 < (int)uVar9) {
    func_0x0c595e30(acStack_a8 + 1,acStack_1a8 + 3,iVar5);
  }
  iVar2 = uVar9 + 2;
  if (1 < (int)uVar9) {
    iVar2 = uVar9 + 3;
  }
  acStack_a8[uVar9] = '\0';
  uVar12 = FUN_0ca4803c(pcVar10 + iVar2);
  if (cVar7 == '-') {
    pcVar10 = acStack_1a8 + 1;
    acStack_1a8[0] = cVar7;
  }
  iVar2 = uVar12 + 1;
  if (iVar2 < 1) {
    pcVar16 = pcVar10 + 2;
    if (0xfffffff9 < uVar12) {
      pcVar10[0] = '0';
      pcVar10[1] = '.';
      if (uVar12 != 0xffffffff) {
        func_0x0c596e18(pcVar16,0x30,~uVar12);
        pcVar16 = pcVar16 + ~uVar12;
      }
      func_0x0c595e30(pcVar16,acStack_a8,uVar9);
      pcVar16[uVar9] = '\0';
      goto LAB_0c231b58;
    }
    *pcVar10 = acStack_a8[0];
    if ((int)uVar9 < 2) {
      pcVar10[1] = 'e';
    }
    else {
LAB_0c231e3a:
      pcVar10[1] = '.';
      iVar2 = func_0x0c595e30(pcVar10 + 2,acStack_a8 + 1,iVar5);
      pcVar11 = (char *)(iVar2 + iVar5);
      *pcVar11 = 'e';
      if (-1 < (int)uVar12) goto LAB_0c231e58;
      pcVar16 = pcVar11 + 1;
    }
  }
  else {
    if (iVar2 < 0x16) {
      if (iVar2 < (int)uVar9) {
        func_0x0c595e30(pcVar10,acStack_a8,iVar2);
        pcVar10[iVar2] = '.';
        func_0x0c595e30(pcVar10 + uVar12 + 2,acStack_a8 + uVar12 + 1,uVar9 - iVar2);
        (pcVar10 + uVar12 + 2)[uVar9 - iVar2] = '\0';
      }
      else {
        func_0x0c595e30(pcVar10,acStack_a8,uVar9);
        iVar2 = iVar2 - uVar9;
        pcVar10 = pcVar10 + uVar9;
        if (iVar2 != 0) {
          func_0x0c596e18(pcVar10,0x30,iVar2);
          pcVar10 = pcVar10 + iVar2;
        }
        *pcVar10 = '\0';
      }
      goto LAB_0c231b58;
    }
    *pcVar10 = acStack_a8[0];
    if (1 < (int)uVar9) goto LAB_0c231e3a;
    pcVar11 = pcVar10 + 1;
    pcVar10[1] = 'e';
LAB_0c231e58:
    pcVar16 = pcVar11 + 2;
    pcVar11[1] = '+';
  }
  FUN_0ca468b8(pcVar16,0x2cc8e008,uVar12);
LAB_0c231b58:
  uVar4 = func_0x0c5975d8(acStack_1a8);
  uVar4 = FUN_0c2310e4(param_1,acStack_1a8,uVar4);
  return uVar4;
}


