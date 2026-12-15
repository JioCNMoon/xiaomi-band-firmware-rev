// FUN_0c21a550 @ 0xc21a550  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2313b6) */
/* WARNING: Removing unreachable block (ram,0x0c231e28) */
/* WARNING: Removing unreachable block (ram,0x0c231e8c) */
/* WARNING: Removing unreachable block (ram,0x0c231bd8) */
/* WARNING: Removing unreachable block (ram,0x0c231b72) */
/* WARNING: Removing unreachable block (ram,0x0c231b80) */
/* WARNING: Removing unreachable block (ram,0x0c231b88) */
/* WARNING: Removing unreachable block (ram,0x0c231b90) */
/* WARNING: Removing unreachable block (ram,0x0c231b98) */
/* WARNING: Removing unreachable block (ram,0x0c231bbe) */
/* WARNING: Removing unreachable block (ram,0x0c231bcc) */
/* WARNING: Removing unreachable block (ram,0x0c231bda) */
/* WARNING: Removing unreachable block (ram,0x0c231ee0) */
/* WARNING: Removing unreachable block (ram,0x0c231fdc) */
/* WARNING: Removing unreachable block (ram,0x0c231f0c) */
/* WARNING: Removing unreachable block (ram,0x0c231f5a) */
/* WARNING: Removing unreachable block (ram,0x0c231f88) */
/* WARNING: Removing unreachable block (ram,0x0c231bf4) */
/* WARNING: Removing unreachable block (ram,0x0c231f90) */
/* WARNING: Removing unreachable block (ram,0x0c231f96) */
/* WARNING: Removing unreachable block (ram,0x0c231f9a) */
/* WARNING: Removing unreachable block (ram,0x0c231f9e) */
/* WARNING: Removing unreachable block (ram,0x0c2313c6) */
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
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c21a550(int param_1,undefined4 param_2,int *param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  undefined1 *puVar12;
  int unaff_r6;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  char *pcVar16;
  bool bVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined8 uVar20;
  char acStack_1a8 [256];
  char acStack_a8 [60];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined2 uStack_62;
  undefined1 *puStack_5c;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  int iStack_48;
  undefined4 uStack_3c;
  undefined1 auStack_38 [28];
  undefined1 *puStack_1c;
  
  if (0x11 < param_4 + 0xb) {
    param_4 = param_4 + 0x7ff8000c;
    iVar4 = FUN_0ca9d940(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff);
    if ((iVar4 != 0) ||
       (iVar4 = FUN_0ca9d92c(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff), iVar4 != 0)) {
      iVar4 = FUN_0ca9d940(param_3,param_4,param_3,param_4);
      if (iVar4 == 0) {
        iVar4 = FUN_0ca9d8f0(param_3,param_4,0,0);
        if (iVar4 == 0) {
          pcVar14 = acStack_1a8;
        }
        else {
          pcVar14 = acStack_1a8 + 1;
          acStack_1a8[0] = '-';
        }
        func_0x0c596378(pcVar14,0x2cbe2544);
      }
      else {
        func_0x0c596378(acStack_1a8,0x2cbe26ec);
      }
      goto LAB_0c231b58;
    }
    lVar19 = FUN_0ca9de14(param_3,param_4);
    iVar7 = (int)((ulonglong)lVar19 >> 0x20);
    iVar4 = (int)lVar19;
    uVar20 = FUN_0ca9d3b0();
    iVar5 = FUN_0ca9d8dc(param_3,param_4,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
    if ((iVar5 != 0) &&
       (uVar9 = iVar7 + (uint)(iVar4 != 0) + 0x1fffff,
       uVar9 < 0x3fffff || 0x3fffff - uVar9 < (uint)(iVar4 != 0))) {
      bVar17 = lVar19 < 0;
      if (bVar17) {
        lVar19 = CONCAT44(-iVar7 - (uint)(iVar4 != 0),-iVar4);
      }
      uStack_64 = (ushort)(byte)uStack_64;
      iVar4 = (int)&uStack_64 + 1;
      do {
        iVar7 = iVar4;
        iVar5 = 10;
        lVar19 = FUN_0ca9dd58((int)lVar19,(int)((ulonglong)lVar19 >> 0x20),10,0);
        iVar4 = iVar5;
        if (iVar5 < 10) {
          iVar4 = iVar5 + 0x30;
        }
        cVar6 = (char)iVar4;
        if (9 < iVar5) {
          cVar6 = cVar6 + 'W';
        }
        *(char *)(iVar7 + -1) = cVar6;
        iVar4 = iVar7 + -1;
      } while (lVar19 != 0);
      if (bVar17) {
        *(undefined1 *)(iVar7 + -2) = 0x2d;
        iVar4 = iVar7 + -2;
      }
      func_0x0c596378(acStack_1a8,iVar4);
      goto LAB_0c231b58;
    }
    uVar15 = 1;
    uVar9 = 0x11;
    do {
      while( true ) {
        uVar13 = uVar9 + uVar15 >> 1;
        FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f8,uVar13 - 1,param_3,param_4);
        acStack_a8[0] = acStack_1a8[1];
        if (uVar13 < 2) break;
        func_0x0c595e30(acStack_a8 + 1,acStack_1a8 + 3,uVar13 - 1);
        acStack_a8[uVar13] = '\0';
        FUN_0ca4803c(acStack_1a8 + uVar13 + 3);
        uVar20 = FUN_0ca495e4(acStack_1a8,0);
        pcVar14 = acStack_a8 + uVar13;
        iVar4 = FUN_0ca9d8dc(param_3,param_4,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        if (iVar4 == 0) goto LAB_0c231c44;
        do {
          pcVar14 = pcVar14 + -1;
          if (*pcVar14 != '0') break;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 1);
LAB_0c231ca4:
        uVar9 = uVar13;
        if (uVar13 <= uVar15) goto LAB_0c231ca8;
      }
      acStack_a8[uVar13] = '\0';
      FUN_0ca4803c(acStack_1a8 + uVar13 + 2);
      uVar20 = FUN_0ca495e4(acStack_1a8,0);
      iVar4 = FUN_0ca9d8dc((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),param_3,param_4);
      if (iVar4 != 0) goto LAB_0c231ca4;
LAB_0c231c44:
      uVar15 = uVar13 + 1;
    } while (uVar15 < uVar9);
LAB_0c231ca8:
    iVar4 = uVar9 - 1;
    FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f8,iVar4,param_3,param_4);
    cVar6 = acStack_1a8[0];
    pcVar14 = acStack_1a8;
    acStack_a8[0] = acStack_1a8[1];
    if (1 < (int)uVar9) {
      func_0x0c595e30(acStack_a8 + 1,acStack_1a8 + 3,iVar4);
    }
    iVar5 = uVar9 + 2;
    if (1 < (int)uVar9) {
      iVar5 = uVar9 + 3;
    }
    acStack_a8[uVar9] = '\0';
    uVar15 = FUN_0ca4803c(pcVar14 + iVar5);
    if (cVar6 == '-') {
      pcVar14 = acStack_1a8 + 1;
      acStack_1a8[0] = cVar6;
    }
    iVar5 = uVar15 + 1;
    if (iVar5 < 1) {
      pcVar16 = pcVar14 + 2;
      if (0xfffffff9 < uVar15) {
        pcVar14[0] = '0';
        pcVar14[1] = '.';
        if (uVar15 != 0xffffffff) {
          func_0x0c596e18(pcVar16,0x30,~uVar15);
          pcVar16 = pcVar16 + ~uVar15;
        }
        func_0x0c595e30(pcVar16,acStack_a8,uVar9);
        pcVar16[uVar9] = '\0';
        goto LAB_0c231b58;
      }
      *pcVar14 = acStack_a8[0];
      if ((int)uVar9 < 2) {
        pcVar14[1] = 'e';
      }
      else {
LAB_0c231e3a:
        pcVar14[1] = '.';
        iVar5 = func_0x0c595e30(pcVar14 + 2,acStack_a8 + 1,iVar4);
        pcVar10 = (char *)(iVar5 + iVar4);
        *pcVar10 = 'e';
        if (-1 < (int)uVar15) goto LAB_0c231e58;
        pcVar16 = pcVar10 + 1;
      }
    }
    else {
      if (iVar5 < 0x16) {
        if (iVar5 < (int)uVar9) {
          func_0x0c595e30(pcVar14,acStack_a8,iVar5);
          pcVar14[iVar5] = '.';
          func_0x0c595e30(pcVar14 + uVar15 + 2,acStack_a8 + uVar15 + 1,uVar9 - iVar5);
          (pcVar14 + uVar15 + 2)[uVar9 - iVar5] = '\0';
        }
        else {
          func_0x0c595e30(pcVar14,acStack_a8,uVar9);
          iVar5 = iVar5 - uVar9;
          pcVar14 = pcVar14 + uVar9;
          if (iVar5 != 0) {
            func_0x0c596e18(pcVar14,0x30,iVar5);
            pcVar14 = pcVar14 + iVar5;
          }
          *pcVar14 = '\0';
        }
        goto LAB_0c231b58;
      }
      *pcVar14 = acStack_a8[0];
      if (1 < (int)uVar9) goto LAB_0c231e3a;
      pcVar10 = pcVar14 + 1;
      pcVar14[1] = 'e';
LAB_0c231e58:
      pcVar16 = pcVar10 + 2;
      pcVar10[1] = '+';
    }
    FUN_0ca468b8(pcVar16,0x2cc8e008,uVar15);
LAB_0c231b58:
    uVar1 = func_0x0c5975d8(acStack_1a8);
    piVar2 = (int *)FUN_0c2310e4(param_1,acStack_1a8,uVar1);
    return piVar2;
  }
  if (6 < param_4) {
    switch(param_4) {
    case 0xfffffff8:
      if (param_5 == 0) {
        puStack_1c = &stack0xfffffff8;
        piVar2 = (int *)FUN_0c226198(param_1,4,0x2cbe1cac);
        return piVar2;
      }
    case 0xfffffff9:
      *param_3 = *param_3 + 1;
      return param_3;
    case 0xfffffffe:
      puVar12 = (undefined1 *)0x2cbe18a8;
      goto code_r0x0c21a5ba;
    case 0xffffffff:
      iVar4 = *param_3;
      *param_3 = iVar4 + 1;
      iStack_48 = 0;
      uVar18 = FUN_0c2215b0(param_1,iVar4 + 1,param_3,param_4);
      iVar4 = (int)(uVar18 >> 0x20);
      piVar2 = (int *)uVar18;
      if (iVar4 == 6) {
        return piVar2;
      }
      iStack_48 = param_5;
      uVar20 = FUN_0c21a550(param_1,iVar4,piVar2,iVar4);
      uStack_3c = (undefined4)((ulonglong)uVar20 >> 0x20);
      piVar3 = (int *)uVar20;
      if (uVar18 < 0xfffffff500000000) {
        return piVar3;
      }
      iVar5 = *piVar2;
      *piVar2 = iVar5 + -1;
      if (0 < iVar5 + -1) {
        return piVar3;
      }
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uStack_3c,piVar2,iVar4);
      return piVar3;
    }
LAB_0c21a5b8:
    puVar12 = (undefined1 *)0x2cbe1c98;
code_r0x0c21a5ba:
    uVar1 = func_0x0c5975d8(puVar12);
    piVar2 = (int *)FUN_0c2310e4(param_1,puVar12,uVar1);
    return piVar2;
  }
  switch(param_4) {
  case 0:
    FUN_0ca46938(auStack_38,0x20,0x2cc8e008,param_3);
    puVar12 = auStack_38;
    goto code_r0x0c21a5ba;
  case 1:
    if (param_3 == (int *)0x0) {
      uVar9 = 2;
    }
    else {
      uVar9 = 3;
    }
    break;
  case 2:
    uVar9 = 1;
    break;
  case 3:
    uVar9 = 0x47;
    break;
  default:
    goto LAB_0c21a5b8;
  case 6:
    return (int *)0x0;
  }
  if (uVar9 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
    piVar2 = *(int **)(iVar4 + uVar9 * 4);
    if (((*(byte *)((int)piVar2 + 0xb) & 0xc0) != 0x40) && (piVar2[1] == -0x80000000)) {
      piVar2 = *(int **)(iVar4 + 0xc4);
    }
    *piVar2 = *piVar2 + 1;
    return piVar2;
  }
  piVar2 = (int *)0x0;
  uVar1 = 0xc2313f7;
  iVar4 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  uStack_68 = unaff_r6 >> 0x1d;
  uStack_54 = uVar1;
  if (uVar9 == 0xfffffff8) {
LAB_0c231456:
    uVar18 = CONCAT44(uVar9,piVar2);
    iVar5 = *piVar2;
    *piVar2 = iVar5 + 1;
    puStack_5c = auStack_50;
    if (piVar2[1] == -0x80000000) {
      uVar20 = 0x300000000;
      puStack_5c = auStack_50;
      goto LAB_0c2314ae;
    }
LAB_0c231464:
    iVar11 = (int)uVar18;
    iVar7 = *(int *)(iVar4 + 0x10);
    iVar5 = *(int *)(iVar11 + 0xc);
    if ((*(byte *)(iVar11 + 0xb) & 0xc0) != 0xc0) {
      iVar5 = *(int *)(*(int *)(iVar7 + 0x34) +
                      (*(int *)(iVar7 + 0x24) - 1U & *(uint *)(iVar11 + 8) & 0x3fffffff) * 4);
      iVar8 = *(int *)(*(int *)(iVar7 + 0x38) + iVar5 * 4);
      while (iVar8 != iVar11) {
        if (iVar5 == 0) {
          piVar2 = (int *)FUN_0ca3dfe4(0x2cbe1774,0xae1,0);
          return piVar2;
        }
        iVar5 = *(int *)(iVar8 + 0xc);
        iVar8 = *(int *)(*(int *)(iVar7 + 0x38) + iVar5 * 4);
      }
    }
    uVar20 = FUN_0c231374(iVar4,iVar5,1);
  }
  else {
    if ((uVar9 == 0xffffffff) && (*(short *)((int)piVar2 + 6) == 7)) {
      uVar9 = piVar2[9];
      piVar2 = (int *)piVar2[8];
      if (uVar9 == 0xfffffff8) goto LAB_0c231456;
    }
    puStack_5c = auStack_50;
    uVar18 = FUN_0c22687c(iVar4,0x2cbe1f0c);
    if ((int)(uVar18 >> 0x20) == 6) {
      return (int *)uVar18;
    }
    if (((int *)uVar18)[1] != -0x80000000) goto LAB_0c231464;
    uVar20 = 0x300000000;
  }
  if (uVar18 < 0xfffffff500000000) {
    return (int *)uVar20;
  }
  iVar5 = *(int *)uVar18 + -1;
LAB_0c2314ae:
  uStack_6c = (undefined4)((ulonglong)uVar20 >> 0x20);
  *(int *)uVar18 = iVar5;
  if (iVar5 < 1) {
    FUN_0c2149a4(*(undefined4 *)(iVar4 + 0x10),uStack_6c,(int *)uVar18,(int)(uVar18 >> 0x20));
  }
  return (int *)uVar20;
}


