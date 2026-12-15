// FUN_0c4c2a14 @ 0xc4c2a14  (thumb)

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

ulonglong FUN_0c4c2a14(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  int unaff_r6;
  char *pcVar13;
  uint uVar14;
  char *pcVar15;
  bool bVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  char acStack_1a8 [256];
  char acStack_a8 [60];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined2 uStack_62;
  undefined1 *puStack_5c;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined1 auStack_40 [36];
  
  puVar11 = auStack_40;
  if (0x11 < param_4 + 0xb) {
    param_4 = param_4 + 0x7ff8000c;
    iVar2 = FUN_0ca9d940(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff);
    if ((iVar2 != 0) ||
       (iVar2 = FUN_0ca9d92c(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff), iVar2 != 0)) {
      iVar2 = FUN_0ca9d940(param_3,param_4,param_3,param_4);
      if (iVar2 == 0) {
        iVar2 = FUN_0ca9d8f0(param_3,param_4,0,0);
        if (iVar2 == 0) {
          pcVar13 = acStack_1a8;
        }
        else {
          pcVar13 = acStack_1a8 + 1;
          acStack_1a8[0] = '-';
        }
        func_0x0c596378(pcVar13,0x2cbe2544);
      }
      else {
        func_0x0c596378(acStack_1a8,0x2cbe26ec);
      }
      goto LAB_0c231b58;
    }
    lVar18 = FUN_0ca9de14(param_3,param_4);
    iVar6 = (int)((ulonglong)lVar18 >> 0x20);
    iVar2 = (int)lVar18;
    uVar19 = FUN_0ca9d3b0();
    iVar3 = FUN_0ca9d8dc(param_3,param_4,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
    if ((iVar3 != 0) &&
       (uVar8 = iVar6 + (uint)(iVar2 != 0) + 0x1fffff,
       uVar8 < 0x3fffff || 0x3fffff - uVar8 < (uint)(iVar2 != 0))) {
      bVar16 = lVar18 < 0;
      if (bVar16) {
        lVar18 = CONCAT44(-iVar6 - (uint)(iVar2 != 0),-iVar2);
      }
      uStack_64 = (ushort)(byte)uStack_64;
      iVar2 = (int)&uStack_64 + 1;
      do {
        iVar6 = iVar2;
        iVar3 = 10;
        lVar18 = FUN_0ca9dd58((int)lVar18,(int)((ulonglong)lVar18 >> 0x20),10,0);
        iVar2 = iVar3;
        if (iVar3 < 10) {
          iVar2 = iVar3 + 0x30;
        }
        cVar5 = (char)iVar2;
        if (9 < iVar3) {
          cVar5 = cVar5 + 'W';
        }
        *(char *)(iVar6 + -1) = cVar5;
        iVar2 = iVar6 + -1;
      } while (lVar18 != 0);
      if (bVar16) {
        *(undefined1 *)(iVar6 + -2) = 0x2d;
        iVar2 = iVar6 + -2;
      }
      func_0x0c596378(acStack_1a8,iVar2);
      goto LAB_0c231b58;
    }
    uVar14 = 1;
    uVar8 = 0x11;
    do {
      while( true ) {
        uVar12 = uVar8 + uVar14 >> 1;
        FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f8,uVar12 - 1,param_3,param_4);
        acStack_a8[0] = acStack_1a8[1];
        if (uVar12 < 2) break;
        func_0x0c595e30(acStack_a8 + 1,acStack_1a8 + 3,uVar12 - 1);
        acStack_a8[uVar12] = '\0';
        FUN_0ca4803c(acStack_1a8 + uVar12 + 3);
        uVar19 = FUN_0ca495e4(acStack_1a8,0);
        pcVar13 = acStack_a8 + uVar12;
        iVar2 = FUN_0ca9d8dc(param_3,param_4,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
        if (iVar2 == 0) goto LAB_0c231c44;
        do {
          pcVar13 = pcVar13 + -1;
          if (*pcVar13 != '0') break;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 1);
LAB_0c231ca4:
        uVar8 = uVar12;
        if (uVar12 <= uVar14) goto LAB_0c231ca8;
      }
      acStack_a8[uVar12] = '\0';
      FUN_0ca4803c(acStack_1a8 + uVar12 + 2);
      uVar19 = FUN_0ca495e4(acStack_1a8,0);
      iVar2 = FUN_0ca9d8dc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),param_3,param_4);
      if (iVar2 != 0) goto LAB_0c231ca4;
LAB_0c231c44:
      uVar14 = uVar12 + 1;
    } while (uVar14 < uVar8);
LAB_0c231ca8:
    iVar2 = uVar8 - 1;
    FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f8,iVar2,param_3,param_4);
    cVar5 = acStack_1a8[0];
    pcVar13 = acStack_1a8;
    acStack_a8[0] = acStack_1a8[1];
    if (1 < (int)uVar8) {
      func_0x0c595e30(acStack_a8 + 1,acStack_1a8 + 3,iVar2);
    }
    iVar3 = uVar8 + 2;
    if (1 < (int)uVar8) {
      iVar3 = uVar8 + 3;
    }
    acStack_a8[uVar8] = '\0';
    uVar14 = FUN_0ca4803c(pcVar13 + iVar3);
    if (cVar5 == '-') {
      pcVar13 = acStack_1a8 + 1;
      acStack_1a8[0] = cVar5;
    }
    iVar3 = uVar14 + 1;
    if (iVar3 < 1) {
      pcVar15 = pcVar13 + 2;
      if (0xfffffff9 < uVar14) {
        pcVar13[0] = '0';
        pcVar13[1] = '.';
        if (uVar14 != 0xffffffff) {
          func_0x0c596e18(pcVar15,0x30,~uVar14);
          pcVar15 = pcVar15 + ~uVar14;
        }
        func_0x0c595e30(pcVar15,acStack_a8,uVar8);
        pcVar15[uVar8] = '\0';
        goto LAB_0c231b58;
      }
      *pcVar13 = acStack_a8[0];
      if ((int)uVar8 < 2) {
        pcVar13[1] = 'e';
      }
      else {
LAB_0c231e3a:
        pcVar13[1] = '.';
        iVar3 = func_0x0c595e30(pcVar13 + 2,acStack_a8 + 1,iVar2);
        pcVar9 = (char *)(iVar3 + iVar2);
        *pcVar9 = 'e';
        if (-1 < (int)uVar14) goto LAB_0c231e58;
        pcVar15 = pcVar9 + 1;
      }
    }
    else {
      if (iVar3 < 0x16) {
        if (iVar3 < (int)uVar8) {
          func_0x0c595e30(pcVar13,acStack_a8,iVar3);
          pcVar13[iVar3] = '.';
          func_0x0c595e30(pcVar13 + uVar14 + 2,acStack_a8 + uVar14 + 1,uVar8 - iVar3);
          (pcVar13 + uVar14 + 2)[uVar8 - iVar3] = '\0';
        }
        else {
          func_0x0c595e30(pcVar13,acStack_a8,uVar8);
          iVar3 = iVar3 - uVar8;
          pcVar13 = pcVar13 + uVar8;
          if (iVar3 != 0) {
            func_0x0c596e18(pcVar13,0x30,iVar3);
            pcVar13 = pcVar13 + iVar3;
          }
          *pcVar13 = '\0';
        }
        goto LAB_0c231b58;
      }
      *pcVar13 = acStack_a8[0];
      if (1 < (int)uVar8) goto LAB_0c231e3a;
      pcVar9 = pcVar13 + 1;
      pcVar13[1] = 'e';
LAB_0c231e58:
      pcVar15 = pcVar9 + 2;
      pcVar9[1] = '+';
    }
    FUN_0ca468b8(pcVar15,0x2cc8e008,uVar14);
LAB_0c231b58:
    uVar4 = func_0x0c5975d8(acStack_1a8);
    uVar20 = FUN_0c2310e4(param_1,acStack_1a8,uVar4);
    return uVar20;
  }
  if (6 < param_4) {
    switch(param_4) {
    case 0xfffffff8:
      uVar20 = FUN_0c226198(param_1,4,0x2cbe1cac);
      return uVar20;
    case 0xfffffff9:
      *param_3 = *param_3 + 1;
      return CONCAT44(param_4,param_3);
    case 0xfffffffe:
      puVar11 = (undefined1 *)0x2cbe18a8;
      goto code_r0x0c25c6f8;
    case 0xffffffff:
      iVar2 = *param_3;
      *param_3 = iVar2 + 1;
      uStack_48 = 0;
      uVar20 = FUN_0c2215b0(param_1,iVar2 + 1,param_3,param_4);
      iVar2 = (int)(uVar20 >> 0x20);
      piVar1 = (int *)uVar20;
      if (iVar2 == 6) {
        return uVar20;
      }
      uStack_48 = 0;
      uVar17 = FUN_0c21a550(param_1,iVar2,piVar1,iVar2);
      if (uVar20 < 0xfffffff500000000) {
        return uVar17;
      }
      iVar3 = *piVar1;
      *piVar1 = iVar3 + -1;
      if (0 < iVar3 + -1) {
        return uVar17;
      }
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar17 >> 0x20),piVar1,iVar2);
      return uVar17;
    }
LAB_0c25c6f6:
    puVar11 = (undefined1 *)0x2cbe1c98;
code_r0x0c25c6f8:
    uVar4 = func_0x0c5975d8(puVar11);
    uVar20 = FUN_0c2310e4(param_1,puVar11,uVar4);
    return uVar20;
  }
  switch(param_4) {
  case 0:
    FUN_0ca46938(puVar11,0x20,0x2cc8e008,param_3);
    goto code_r0x0c25c6f8;
  case 1:
    if (param_3 == (int *)0x0) {
      uVar8 = 2;
    }
    else {
      uVar8 = 3;
    }
    break;
  case 2:
    uVar8 = 1;
    break;
  case 3:
    uVar8 = 0x47;
    break;
  default:
    goto LAB_0c25c6f6;
  case 6:
    return 0x600000000;
  }
  if (uVar8 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
    piVar1 = *(int **)(iVar2 + uVar8 * 4);
    if (((*(byte *)((int)piVar1 + 0xb) & 0xc0) != 0x40) && (piVar1[1] == -0x80000000)) {
      piVar1 = *(int **)(iVar2 + 0xc4);
    }
    *piVar1 = *piVar1 + 1;
    return CONCAT44(0xfffffff9,piVar1);
  }
  piVar1 = (int *)0x0;
  uVar4 = 0xc2313f7;
  iVar2 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  uStack_68 = unaff_r6 >> 0x1d;
  uStack_54 = uVar4;
  if (uVar8 == 0xfffffff8) {
LAB_0c231456:
    uVar20 = CONCAT44(uVar8,piVar1);
    iVar3 = *piVar1;
    *piVar1 = iVar3 + 1;
    puStack_5c = auStack_50;
    if (piVar1[1] == -0x80000000) {
      uVar17 = 0x300000000;
      puStack_5c = auStack_50;
      goto LAB_0c2314ae;
    }
LAB_0c231464:
    iVar10 = (int)uVar20;
    iVar6 = *(int *)(iVar2 + 0x10);
    iVar3 = *(int *)(iVar10 + 0xc);
    if ((*(byte *)(iVar10 + 0xb) & 0xc0) != 0xc0) {
      iVar3 = *(int *)(*(int *)(iVar6 + 0x34) +
                      (*(int *)(iVar6 + 0x24) - 1U & *(uint *)(iVar10 + 8) & 0x3fffffff) * 4);
      iVar7 = *(int *)(*(int *)(iVar6 + 0x38) + iVar3 * 4);
      while (iVar7 != iVar10) {
        if (iVar3 == 0) {
          uVar20 = FUN_0ca3dfe4(0x2cbe1774,0xae1,0);
          return uVar20;
        }
        iVar3 = *(int *)(iVar7 + 0xc);
        iVar7 = *(int *)(*(int *)(iVar6 + 0x38) + iVar3 * 4);
      }
    }
    uVar17 = FUN_0c231374(iVar2,iVar3,1);
  }
  else {
    if ((uVar8 == 0xffffffff) && (*(short *)((int)piVar1 + 6) == 7)) {
      uVar8 = piVar1[9];
      piVar1 = (int *)piVar1[8];
      if (uVar8 == 0xfffffff8) goto LAB_0c231456;
    }
    puStack_5c = auStack_50;
    uVar20 = FUN_0c22687c(iVar2,0x2cbe1f0c);
    if ((int)(uVar20 >> 0x20) == 6) {
      return uVar20;
    }
    if (*(int *)((int)uVar20 + 4) != -0x80000000) goto LAB_0c231464;
    uVar17 = 0x300000000;
  }
  if (uVar20 < 0xfffffff500000000) {
    return uVar17;
  }
  iVar3 = *(int *)uVar20 + -1;
LAB_0c2314ae:
  uStack_6c = (undefined4)(uVar17 >> 0x20);
  *(int *)uVar20 = iVar3;
  if (iVar3 < 1) {
    FUN_0c2149a4(*(undefined4 *)(iVar2 + 0x10),uStack_6c,(int *)uVar20,(int)(uVar20 >> 0x20));
    uVar17 = CONCAT44(uStack_6c,(int)uVar17);
  }
  return uVar17;
}


