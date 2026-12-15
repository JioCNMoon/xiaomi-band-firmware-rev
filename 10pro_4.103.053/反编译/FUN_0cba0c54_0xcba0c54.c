// FUN_0cba0c54 @ 0xcba0c54  (thumb)

void FUN_0cba0c54(uint param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  uint unaff_r4;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint *unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint *unaff_r11;
  uint *in_r12;
  uint *in_lr;
  bool bVar14;
  
  if (param_3 < unaff_r4) {
    uVar13 = *(uint *)(unaff_r7 + 0x10);
    *(uint *)(param_4 + 0x280) = *(int *)(unaff_r7 + 0x28) - param_3;
    uVar11 = *(uint *)(unaff_r7 + 0x2c);
    uVar6 = 0;
    bVar14 = uVar13 == uVar11;
    if (uVar11 <= uVar13) goto LAB_0cb9f654;
LAB_0cba0c70:
    *(uint *)(param_4 + 0x284) = (*(int *)(unaff_r7 + 0x2c) - uVar13) - uVar6;
    uVar11 = *(uint *)(unaff_r7 + 0x14);
    uVar6 = 0;
    if (param_1 <= uVar11) goto LAB_0cb9f66c;
LAB_0cba0c86:
    *(uint *)(param_4 + 0x288) = (param_1 - uVar11) - uVar6;
    iVar2 = *(int *)(unaff_r7 + 4);
    uVar6 = 0;
  }
  else {
    if (param_3 == unaff_r4) {
      iVar2 = 0;
    }
    else {
      iVar2 = unaff_r4 - param_3;
    }
    uVar6 = (uint)(param_3 != unaff_r4);
    uVar13 = *(uint *)(unaff_r7 + 0x10);
    *(int *)(param_4 + 0x280) = iVar2;
    uVar11 = *(uint *)(unaff_r7 + 0x2c);
    bVar14 = uVar13 == uVar11;
    if (uVar13 < uVar11) goto LAB_0cba0c70;
LAB_0cb9f654:
    if (bVar14) {
      iVar2 = -uVar6;
    }
    else {
      iVar2 = (uVar11 - uVar13) - uVar6;
    }
    *(int *)(param_4 + 0x284) = iVar2;
    uVar11 = *(uint *)(unaff_r7 + 0x14);
    if (!bVar14) {
      uVar6 = 1;
    }
    if (uVar11 < param_1) goto LAB_0cba0c86;
LAB_0cb9f66c:
    if (param_1 != uVar11) {
      iVar2 = (param_1 - uVar11) - uVar6;
    }
    else {
      iVar2 = -uVar6;
    }
    *(int *)(param_4 + 0x288) = iVar2;
    iVar2 = *(int *)(unaff_r7 + 4);
    if (param_1 != uVar11) {
      uVar6 = 1;
    }
  }
  uVar11 = uVar6;
  if (iVar2 != 0) {
    uVar11 = uVar6 + iVar2;
    uVar6 = 1;
  }
  *(uint *)(param_4 + 0x28c) = -uVar11;
  uVar11 = uVar6;
  if (*(int *)(unaff_r7 + 8) != 0) {
    uVar11 = uVar6 + *(int *)(unaff_r7 + 8);
    uVar6 = 1;
  }
  *(uint *)(param_4 + 0x290) = -uVar11;
  uVar11 = uVar6;
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    uVar11 = *(int *)(unaff_r7 + 0xc) + uVar6;
    uVar6 = 1;
  }
  *(uint *)(param_4 + 0x294) = -uVar11;
  uVar11 = *(uint *)(unaff_r7 + 0x18);
  if (uVar11 < param_2) {
    iVar2 = (param_2 - uVar11) - uVar6;
    uVar6 = 0;
  }
  else if (param_2 == uVar11) {
    iVar2 = -uVar6;
  }
  else {
    iVar2 = (param_2 - uVar11) - uVar6;
    uVar6 = 1;
  }
  uVar11 = *(uint *)(unaff_r7 + 0x1c);
  *(int *)(param_4 + 0x298) = iVar2;
  uVar13 = *(uint *)(unaff_r7 + 0x24);
  if (uVar13 < uVar11 || uVar13 == uVar11) {
    if (uVar13 == uVar11) {
      *(uint *)(unaff_r7 + 0x20) = uVar6;
      iVar2 = -uVar6;
    }
    else {
      iVar2 = (uVar13 - uVar11) - uVar6;
      *(undefined4 *)(unaff_r7 + 0x20) = 1;
    }
  }
  else {
    iVar2 = (uVar13 - uVar11) - uVar6;
  }
  *(int *)(param_4 + 0x29c) = iVar2;
  *(int *)(param_4 + 0x2a0) = -*(int *)(unaff_r7 + 0x20);
  iVar2 = iRam2014fb28;
  uVar6 = **(uint **)(unaff_r7 + 0x30);
  if (*(uint *)(iRam2014fb28 + 0x2a0) < uVar6) {
LAB_0cba053a:
    uVar11 = *unaff_r11;
    uVar13 = *(uint *)(iRam2014fb28 + 0x280);
    if (uVar13 < uVar11) goto LAB_0cba0548;
    if (uVar11 == uVar13) {
LAB_0cb9f792:
      uVar11 = 0;
      iVar2 = 0;
    }
    else {
      uVar11 = uVar11 - uVar13;
      iVar2 = 1;
    }
    iVar9 = iRam2014fb28;
    *unaff_r11 = uVar11;
    uVar11 = *unaff_r10;
    uVar6 = *(uint *)(iVar9 + 0x284);
    bVar14 = uVar11 == uVar6;
    if (uVar11 <= uVar6) goto LAB_0cb9f7a8;
LAB_0cba055e:
    uVar6 = (uVar11 - uVar6) - iVar2;
    iVar2 = 0;
  }
  else {
    if (uVar6 < *(uint *)(iRam2014fb28 + 0x2a0)) {
LAB_0cba042a:
      uVar11 = *unaff_r11;
LAB_0cba042e:
      uVar11 = *(int *)(iRam2014fb28 + 0x2c0) + uVar11;
      *unaff_r11 = uVar11;
      if (uVar11 < *(uint *)(iVar2 + 0x2c0)) {
        uVar11 = *unaff_r10 + *(int *)(iVar2 + 0x2c4);
        *unaff_r10 = uVar11;
        if (*(uint *)(iVar2 + 0x2c4) <= uVar11) {
          *unaff_r10 = uVar11 + 1;
          uVar11 = (uint)(uVar11 + 1 == 0);
          goto LAB_0cba139c;
        }
        iVar9 = 1;
LAB_0cba045c:
        puVar10 = *(uint **)(unaff_r7 + 0x34);
        *unaff_r10 = iVar9 + uVar11;
        uVar13 = *(int *)(iVar2 + 0x2c8) + *puVar10;
        *puVar10 = uVar13;
        if (*(uint *)(iVar2 + 0x2c8) <= uVar13) goto LAB_0cba1754;
        uVar11 = 1;
LAB_0cba047a:
        **(int **)(unaff_r7 + 0x34) = uVar13 + uVar11;
        uVar13 = *(int *)(iVar2 + 0x2cc) + *unaff_r6;
        *unaff_r6 = uVar13;
        if (*(uint *)(iVar2 + 0x2cc) <= uVar13) {
LAB_0cba1762:
          *unaff_r6 = uVar13 + 1;
          uVar11 = (uint)(uVar13 + 1 == 0);
          goto LAB_0cba13d2;
        }
        uVar11 = 1;
LAB_0cba0496:
        *unaff_r6 = uVar13 + uVar11;
        uVar13 = *(int *)(iVar2 + 0x2d0) + *unaff_r8;
        *unaff_r8 = uVar13;
        if (*(uint *)(iVar2 + 0x2d0) <= uVar13) goto LAB_0cba176e;
        uVar11 = 1;
LAB_0cba04b4:
        *unaff_r8 = uVar13 + uVar11;
        uVar13 = *(int *)(iVar2 + 0x2d4) + *unaff_r9;
        *unaff_r9 = uVar13;
        if (*(uint *)(iVar2 + 0x2d4) <= uVar13) {
LAB_0cba177c:
          *unaff_r9 = uVar13 + 1;
          uVar11 = (uint)(uVar13 + 1 == 0);
          goto LAB_0cba140e;
        }
        uVar11 = 1;
LAB_0cba04d4:
        *unaff_r9 = uVar13 + uVar11;
        uVar13 = *(int *)(iVar2 + 0x2d8) + *in_r12;
        *in_r12 = uVar13;
        if (*(uint *)(iVar2 + 0x2d8) <= uVar13) goto LAB_0cba178a;
        uVar11 = 1;
LAB_0cba04f4:
        *in_r12 = uVar13 + uVar11;
        uVar11 = *(int *)(iVar2 + 0x2dc) + *in_lr;
        *in_lr = uVar11;
        if (*(uint *)(iVar2 + 0x2dc) <= uVar11) goto LAB_0cba17b6;
        uVar13 = 1;
LAB_0cba0514:
        *in_lr = uVar13 + uVar11;
        uVar6 = *(int *)(iVar2 + 0x2e0) + uVar6;
        puVar10 = *(uint **)(unaff_r7 + 0x30);
        *puVar10 = uVar6;
        if (*(uint *)(iVar2 + 0x2e0) <= uVar6) goto LAB_0cba17d6;
        uVar11 = 1;
      }
      else {
        uVar11 = *unaff_r10 + *(int *)(iVar2 + 0x2c4);
        *unaff_r10 = uVar11;
        if (uVar11 < *(uint *)(iVar2 + 0x2c4)) {
          iVar9 = 0;
          goto LAB_0cba045c;
        }
        uVar11 = 0;
LAB_0cba139c:
        uVar13 = **(uint **)(unaff_r7 + 0x34) + *(int *)(iVar2 + 0x2c8);
        **(uint **)(unaff_r7 + 0x34) = uVar13;
        if (uVar13 < *(uint *)(iVar2 + 0x2c8)) goto LAB_0cba047a;
        if (uVar11 != 0) {
LAB_0cba1754:
          **(int **)(unaff_r7 + 0x34) = uVar13 + 1;
          uVar11 = (uint)(uVar13 + 1 == 0);
        }
        uVar13 = *unaff_r6 + *(int *)(iVar2 + 0x2cc);
        *unaff_r6 = uVar13;
        if (uVar13 < *(uint *)(iVar2 + 0x2cc)) goto LAB_0cba0496;
        if (uVar11 != 0) goto LAB_0cba1762;
LAB_0cba13d2:
        uVar13 = *unaff_r8 + *(int *)(iVar2 + 0x2d0);
        *unaff_r8 = uVar13;
        if (uVar13 < *(uint *)(iVar2 + 0x2d0)) goto LAB_0cba04b4;
        if (uVar11 != 0) {
LAB_0cba176e:
          *unaff_r8 = uVar13 + 1;
          uVar11 = (uint)(uVar13 + 1 == 0);
        }
        uVar13 = *unaff_r9 + *(int *)(iVar2 + 0x2d4);
        *unaff_r9 = uVar13;
        if (uVar13 < *(uint *)(iVar2 + 0x2d4)) goto LAB_0cba04d4;
        if (uVar11 != 0) goto LAB_0cba177c;
LAB_0cba140e:
        uVar13 = *in_r12 + *(int *)(iVar2 + 0x2d8);
        *in_r12 = uVar13;
        if (uVar13 < *(uint *)(iVar2 + 0x2d8)) goto LAB_0cba04f4;
        if (uVar11 == 0) {
          uVar11 = *in_lr + *(int *)(iVar2 + 0x2dc);
          *in_lr = uVar11;
          uVar13 = 0;
          if (uVar11 < *(uint *)(iVar2 + 0x2dc)) goto LAB_0cba0514;
LAB_0cba1444:
          uVar6 = *(int *)(iVar2 + 0x2e0) + uVar6;
          puVar10 = *(uint **)(unaff_r7 + 0x30);
          *puVar10 = uVar6;
          if (*(uint *)(iVar2 + 0x2e0) <= uVar6) goto LAB_0cba053a;
          uVar11 = 0;
          goto LAB_0cba0532;
        }
LAB_0cba178a:
        uVar13 = uVar13 + 1;
        *in_r12 = uVar13;
        uVar11 = *(int *)(iVar2 + 0x2dc) + *in_lr;
        *in_lr = uVar11;
        if (uVar11 < *(uint *)(iVar2 + 0x2dc)) {
          uVar13 = (uint)(uVar13 == 0);
          goto LAB_0cba0514;
        }
        if (uVar13 != 0) goto LAB_0cba1444;
LAB_0cba17b6:
        uVar11 = uVar11 + 1;
        *in_lr = uVar11;
        uVar6 = *(int *)(iVar2 + 0x2e0) + uVar6;
        puVar10 = *(uint **)(unaff_r7 + 0x30);
        *puVar10 = uVar6;
        if (*(uint *)(iVar2 + 0x2e0) <= uVar6) {
          if (uVar11 == 0) {
LAB_0cba17d6:
            **(int **)(unaff_r7 + 0x30) = uVar6 + 1;
          }
          goto LAB_0cba053a;
        }
        uVar11 = (uint)(uVar11 == 0);
      }
LAB_0cba0532:
      *puVar10 = uVar11 + uVar6;
      goto LAB_0cba053a;
    }
    if (*(uint *)(iRam2014fb28 + 0x29c) < *in_lr) goto LAB_0cba053a;
    if (*in_lr < *(uint *)(iRam2014fb28 + 0x29c)) goto LAB_0cba042a;
    if (*(uint *)(iRam2014fb28 + 0x298) < *in_r12) goto LAB_0cba053a;
    if (*in_r12 < *(uint *)(iRam2014fb28 + 0x298)) goto LAB_0cba042a;
    if (*(uint *)(iRam2014fb28 + 0x294) < *unaff_r9) goto LAB_0cba053a;
    if (*unaff_r9 < *(uint *)(iRam2014fb28 + 0x294)) goto LAB_0cba042a;
    if (*(uint *)(iRam2014fb28 + 0x290) < *unaff_r8) goto LAB_0cba053a;
    if (*unaff_r8 < *(uint *)(iRam2014fb28 + 0x290)) goto LAB_0cba042a;
    if (*(uint *)(iRam2014fb28 + 0x28c) < *unaff_r6) goto LAB_0cba053a;
    if (*unaff_r6 < *(uint *)(iRam2014fb28 + 0x28c)) goto LAB_0cba042a;
    if (*(uint *)(iRam2014fb28 + 0x288) < **(uint **)(unaff_r7 + 0x34)) goto LAB_0cba053a;
    if (**(uint **)(unaff_r7 + 0x34) < *(uint *)(iRam2014fb28 + 0x288)) goto LAB_0cba042a;
    if (*(uint *)(iRam2014fb28 + 0x284) < *unaff_r10) goto LAB_0cba053a;
    uVar11 = *unaff_r11;
    if (*unaff_r10 < *(uint *)(iRam2014fb28 + 0x284)) goto LAB_0cba042e;
    uVar13 = *(uint *)(iRam2014fb28 + 0x280);
    if (uVar11 <= uVar13) {
      if (uVar11 < uVar13) goto LAB_0cba042e;
      goto LAB_0cb9f792;
    }
LAB_0cba0548:
    iVar9 = iRam2014fb28;
    *unaff_r11 = uVar11 - uVar13;
    uVar11 = *unaff_r10;
    uVar6 = *(uint *)(iVar9 + 0x284);
    iVar2 = 0;
    bVar14 = uVar11 == uVar6;
    if (uVar6 < uVar11) goto LAB_0cba055e;
LAB_0cb9f7a8:
    if (bVar14) {
      uVar6 = -iVar2;
    }
    else {
      uVar6 = (uVar11 - uVar6) - iVar2;
      iVar2 = 1;
    }
  }
  *unaff_r10 = uVar6;
  uVar6 = *(uint *)(iVar9 + 0x288);
  uVar11 = **(uint **)(unaff_r7 + 0x34);
  if (uVar6 < uVar11) {
    iVar3 = (uVar11 - uVar6) - iVar2;
    iVar2 = 0;
  }
  else if (uVar11 == uVar6) {
    iVar3 = -iVar2;
  }
  else {
    iVar3 = (uVar11 - uVar6) - iVar2;
    iVar2 = 1;
  }
  **(int **)(unaff_r7 + 0x34) = iVar3;
  uVar11 = *unaff_r6;
  uVar6 = *(uint *)(iVar9 + 0x28c);
  if (uVar6 < uVar11) {
    uVar6 = (uVar11 - uVar6) - iVar2;
    iVar2 = 0;
  }
  else if (uVar11 == uVar6) {
    uVar6 = -iVar2;
  }
  else {
    uVar6 = (uVar11 - uVar6) - iVar2;
    iVar2 = 1;
  }
  *unaff_r6 = uVar6;
  uVar11 = *unaff_r8;
  uVar6 = *(uint *)(iVar9 + 0x290);
  if (uVar6 < uVar11) {
    uVar6 = (uVar11 - uVar6) - iVar2;
    iVar2 = 0;
  }
  else if (uVar11 == uVar6) {
    uVar6 = -iVar2;
  }
  else {
    uVar6 = (uVar11 - uVar6) - iVar2;
    iVar2 = 1;
  }
  *unaff_r8 = uVar6;
  uVar11 = *unaff_r9;
  uVar6 = *(uint *)(iVar9 + 0x294);
  if (uVar6 < uVar11) {
    *unaff_r9 = (uVar11 - uVar6) - iVar2;
    uVar4 = *in_r12;
    uVar13 = *(uint *)(iVar9 + 0x298);
    iVar2 = 0;
    bVar14 = uVar4 == uVar13;
    if (uVar4 <= uVar13) goto LAB_0cb9f832;
LAB_0cba0580:
    *in_r12 = (uVar4 - uVar13) - iVar2;
    uVar11 = *in_lr;
    uVar6 = *(uint *)(iVar9 + 0x29c);
    iVar2 = 0;
    bVar14 = uVar11 == uVar6;
    if (uVar11 <= uVar6) goto LAB_0cb9f850;
LAB_0cba0598:
    uVar6 = (uVar11 - uVar6) - iVar2;
    iVar2 = 0;
  }
  else {
    if (uVar11 != uVar6) {
      uVar13 = (uVar11 - uVar6) - iVar2;
    }
    else {
      uVar13 = -iVar2;
    }
    *unaff_r9 = uVar13;
    uVar4 = *in_r12;
    uVar13 = *(uint *)(iVar9 + 0x298);
    if (uVar11 != uVar6) {
      iVar2 = 1;
    }
    bVar14 = uVar4 == uVar13;
    if (uVar13 < uVar4) goto LAB_0cba0580;
LAB_0cb9f832:
    if (bVar14) {
      uVar6 = -iVar2;
    }
    else {
      uVar6 = (uVar4 - uVar13) - iVar2;
    }
    *in_r12 = uVar6;
    uVar11 = *in_lr;
    uVar6 = *(uint *)(iVar9 + 0x29c);
    if (!bVar14) {
      iVar2 = 1;
    }
    bVar14 = uVar11 == uVar6;
    if (uVar6 < uVar11) goto LAB_0cba0598;
LAB_0cb9f850:
    if (bVar14) {
      uVar6 = -iVar2;
    }
    else {
      uVar6 = (uVar11 - uVar6) - iVar2;
      iVar2 = 1;
    }
  }
  *in_lr = uVar6;
  uVar6 = *(uint *)(iVar9 + 0x2a0);
  uVar11 = **(uint **)(unaff_r7 + 0x30);
  if ((uVar6 < uVar11) || (uVar6 != uVar11)) {
    iVar2 = (uVar11 - uVar6) - iVar2;
  }
  else {
    iVar2 = -iVar2;
  }
  **(int **)(unaff_r7 + 0x30) = iVar2;
  iVar2 = iRam2014fb28;
  *(undefined4 *)(iRam2014fb28 + 0x290) = 0;
  *(undefined4 *)(iVar2 + 0x294) = 0;
  *(undefined4 *)(iVar2 + 0x2a0) = 0;
  uVar7 = *(undefined4 *)(iVar2 + 0x334);
  uVar13 = *(uint *)(iVar2 + 0x32c);
  *(undefined4 *)(unaff_r7 + 0x28) = uVar7;
  *(undefined4 *)(iVar2 + 0x284) = uVar7;
  uVar8 = *(undefined4 *)(iVar2 + 0x330);
  uVar7 = *(undefined4 *)(iVar2 + 0x338);
  uVar11 = *(uint *)(iVar2 + 0x324);
  uVar6 = *(uint *)(iVar2 + 0x33c);
  *(undefined4 *)(unaff_r7 + 0x24) = uVar8;
  *(undefined4 *)(iVar2 + 0x280) = uVar8;
  iVar9 = *(int *)(iVar2 + 0x2e0);
  *(uint *)(unaff_r7 + 0x20) = uVar13;
  *(uint *)(iVar2 + 0x29c) = uVar13;
  *(uint *)(iVar2 + 0x298) = uVar11;
  *(uint *)(iVar2 + 0x28c) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar7;
  *(undefined4 *)(iVar2 + 0x288) = uVar7;
  *(int *)(unaff_r7 + 0x1c) = iVar9;
  if (iVar9 == 0) {
    if (*(uint *)(iVar2 + 0x2dc) < uVar13) {
LAB_0cba0c0c:
      uVar4 = *(uint *)(iVar2 + 0x2c0);
      *(int *)(unaff_r7 + 0x18) = iVar2 + 0x280;
      uVar13 = *(uint *)(unaff_r7 + 0x24);
      if (uVar4 < uVar13) {
LAB_0cba0c1e:
        iVar3 = *(int *)(unaff_r7 + 0x24) - uVar4;
        iVar9 = 0;
      }
      else if (uVar13 == uVar4) {
        iVar9 = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = uVar13 - uVar4;
        iVar9 = 1;
      }
    }
    else {
      if (uVar13 < *(uint *)(iVar2 + 0x2dc)) goto LAB_0cb9f9f6;
      if (*(uint *)(iVar2 + 0x2d8) < uVar11) goto LAB_0cba0c0c;
      if (((uVar11 < *(uint *)(iVar2 + 0x2d8)) || (*(int *)(iVar2 + 0x2d4) != 0)) ||
         (*(int *)(iVar2 + 0x2d0) != 0)) goto LAB_0cb9f9f6;
      if (*(uint *)(iVar2 + 0x2cc) < uVar6) goto LAB_0cba0c0c;
      if (uVar6 < *(uint *)(iVar2 + 0x2cc)) goto LAB_0cb9f9f6;
      if (*(uint *)(iVar2 + 0x2c8) < *(uint *)(unaff_r7 + 0x2c)) goto LAB_0cba0c0c;
      if (*(uint *)(unaff_r7 + 0x2c) < *(uint *)(iVar2 + 0x2c8)) goto LAB_0cb9f9f6;
      if (*(uint *)(iVar2 + 0x2c4) < *(uint *)(unaff_r7 + 0x28)) goto LAB_0cba0c0c;
      if (*(uint *)(unaff_r7 + 0x28) < *(uint *)(iVar2 + 0x2c4)) goto LAB_0cb9f9f6;
      uVar4 = *(uint *)(iVar2 + 0x2c0);
      if (uVar4 < *(uint *)(unaff_r7 + 0x24)) {
        *(int *)(unaff_r7 + 0x18) = iVar2 + 0x280;
        goto LAB_0cba0c1e;
      }
      if (*(uint *)(unaff_r7 + 0x24) < uVar4) goto LAB_0cb9f9f6;
      iVar3 = 0;
      *(int *)(unaff_r7 + 0x18) = iVar2 + 0x280;
      iVar9 = 0;
    }
    **(int **)(unaff_r7 + 0x18) = iVar3;
    uVar13 = *(uint *)(iVar2 + 0x2c4);
    uVar4 = *(uint *)(unaff_r7 + 0x28);
    *(uint *)(unaff_r7 + 0x24) = uVar13;
    if (uVar13 < uVar4) {
      iVar3 = (uVar4 - *(int *)(unaff_r7 + 0x24)) - iVar9;
      iVar9 = 0;
    }
    else if (uVar4 == uVar13) {
      iVar3 = -iVar9;
    }
    else {
      iVar3 = (uVar4 - uVar13) - iVar9;
      iVar9 = 1;
    }
    uVar4 = *(uint *)(unaff_r7 + 0x2c);
    *(int *)(iVar2 + 0x284) = iVar3;
    uVar13 = *(uint *)(iVar2 + 0x2c8);
    if (uVar13 < uVar4) {
      iVar3 = (uVar4 - uVar13) - iVar9;
      iVar9 = 0;
    }
    else if (uVar4 == uVar13) {
      iVar3 = -iVar9;
    }
    else {
      iVar3 = (uVar4 - uVar13) - iVar9;
      iVar9 = 1;
    }
    *(int *)(iVar2 + 0x288) = iVar3;
    uVar13 = *(uint *)(iVar2 + 0x2cc);
    if (uVar13 < uVar6) {
      *(uint *)(iVar2 + 0x28c) = (uVar6 - uVar13) - iVar9;
      iVar3 = *(int *)(iVar2 + 0x2d0);
      iVar9 = 0;
    }
    else {
      if (uVar6 != uVar13) {
        iVar3 = (uVar6 - uVar13) - iVar9;
      }
      else {
        iVar3 = -iVar9;
      }
      *(int *)(iVar2 + 0x28c) = iVar3;
      iVar3 = *(int *)(iVar2 + 0x2d0);
      if (uVar6 != uVar13) {
        iVar9 = 1;
      }
    }
    iVar5 = iVar9;
    if (iVar3 != 0) {
      iVar5 = iVar3 + iVar9;
      iVar9 = 1;
    }
    *(int *)(iVar2 + 0x290) = -iVar5;
    iVar3 = iVar9;
    if (*(int *)(iVar2 + 0x2d4) != 0) {
      iVar3 = *(int *)(iVar2 + 0x2d4) + iVar9;
      iVar9 = 1;
    }
    *(int *)(iVar2 + 0x294) = -iVar3;
    uVar6 = *(uint *)(iVar2 + 0x2d8);
    if (uVar6 < uVar11) {
      iVar3 = (uVar11 - uVar6) - iVar9;
      iVar9 = 0;
    }
    else if (uVar11 == uVar6) {
      iVar3 = -iVar9;
    }
    else {
      iVar3 = (uVar11 - uVar6) - iVar9;
      iVar9 = 1;
    }
    uVar6 = *(uint *)(unaff_r7 + 0x20);
    *(int *)(iVar2 + 0x298) = iVar3;
    uVar11 = *(uint *)(iVar2 + 0x2dc);
    if (uVar11 < uVar6) {
      iVar9 = (uVar6 - uVar11) - iVar9;
    }
    else {
      if (uVar6 != uVar11) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 1;
        *(uint *)(iVar2 + 0x29c) = (uVar6 - uVar11) - iVar9;
        *(int *)(iVar2 + 0x2a0) = -*(int *)(unaff_r7 + 0x1c);
        goto LAB_0cb9f9f6;
      }
      *(int *)(unaff_r7 + 0x1c) = iVar9;
      iVar9 = -iVar9;
    }
    *(int *)(iVar2 + 0x29c) = iVar9;
    *(int *)(iVar2 + 0x2a0) = -*(int *)(unaff_r7 + 0x1c);
  }
LAB_0cb9f9f6:
  uVar6 = **(uint **)(unaff_r7 + 0x30);
  if (*(uint *)(iVar2 + 0x2a0) < uVar6) {
LAB_0cba03fc:
    uVar11 = *unaff_r11;
    uVar13 = *(uint *)(iVar2 + 0x280);
    if (uVar13 < uVar11) goto LAB_0cba040a;
    if (uVar11 == uVar13) {
LAB_0cb9fa96:
      uVar11 = 0;
      iVar9 = 0;
    }
    else {
      uVar11 = uVar11 - uVar13;
      iVar9 = 1;
    }
    *unaff_r11 = uVar11;
    uVar11 = *unaff_r10;
    uVar6 = *(uint *)(iVar2 + 0x284);
    bVar14 = uVar11 == uVar6;
    if (uVar11 <= uVar6) goto LAB_0cb9faac;
LAB_0cba0420:
    uVar6 = (uVar11 - uVar6) - iVar9;
    iVar9 = 0;
  }
  else {
    if (uVar6 < *(uint *)(iVar2 + 0x2a0)) {
LAB_0cba02ec:
      uVar11 = *unaff_r11;
LAB_0cba02f0:
      uVar11 = *(int *)(iVar2 + 0x2c0) + uVar11;
      *unaff_r11 = uVar11;
      uVar13 = *(uint *)(iVar2 + 0x2c0);
      uVar4 = *unaff_r10 + *(int *)(iVar2 + 0x2c4);
      *unaff_r10 = uVar4;
      if (uVar11 < uVar13) {
        if (*(uint *)(iVar2 + 0x2c4) <= uVar4) {
          *unaff_r10 = uVar4 + 1;
          uVar11 = (uint)(uVar4 + 1 == 0);
          goto LAB_0cba1468;
        }
        iVar9 = 1;
LAB_0cba031e:
        puVar10 = *(uint **)(unaff_r7 + 0x34);
        *unaff_r10 = iVar9 + uVar4;
        uVar13 = *puVar10 + *(int *)(iVar2 + 0x2c8);
        *puVar10 = uVar13;
        if (*(uint *)(iVar2 + 0x2c8) <= uVar13) goto LAB_0cba16fc;
        uVar11 = 1;
LAB_0cba033c:
        **(int **)(unaff_r7 + 0x34) = uVar13 + uVar11;
        uVar11 = *unaff_r6 + *(int *)(iVar2 + 0x2cc);
        *unaff_r6 = uVar11;
        if (*(uint *)(iVar2 + 0x2cc) <= uVar11) {
LAB_0cba16ba:
          *unaff_r6 = uVar11 + 1;
          uVar11 = (uint)(uVar11 + 1 == 0);
          goto LAB_0cba16c4;
        }
        uVar13 = 1;
LAB_0cba0358:
        *unaff_r6 = uVar11 + uVar13;
        uVar13 = *unaff_r8 + *(int *)(iVar2 + 0x2d0);
        *unaff_r8 = uVar13;
        if (*(uint *)(iVar2 + 0x2d0) <= uVar13) goto LAB_0cba1898;
        uVar11 = 1;
LAB_0cba0376:
        *unaff_r8 = uVar13 + uVar11;
        uVar11 = *unaff_r9 + *(int *)(iVar2 + 0x2d4);
        *unaff_r9 = uVar11;
        if (*(uint *)(iVar2 + 0x2d4) <= uVar11) {
LAB_0cba183e:
          *unaff_r9 = uVar11 + 1;
          uVar11 = (uint)(uVar11 + 1 == 0);
          goto LAB_0cba184a;
        }
        uVar13 = 1;
LAB_0cba0396:
        *unaff_r9 = uVar11 + uVar13;
        uVar13 = *in_r12 + *(int *)(iVar2 + 0x2d8);
        *in_r12 = uVar13;
        if (*(uint *)(iVar2 + 0x2d8) <= uVar13) goto LAB_0cba17f4;
        uVar11 = 1;
LAB_0cba03b6:
        *in_r12 = uVar13 + uVar11;
        uVar11 = *in_lr + *(int *)(iVar2 + 0x2dc);
        *in_lr = uVar11;
        if (*(uint *)(iVar2 + 0x2dc) <= uVar11) goto LAB_0cba1814;
        uVar13 = 1;
LAB_0cba03d6:
        *in_lr = uVar11 + uVar13;
        uVar6 = *(int *)(iVar2 + 0x2e0) + uVar6;
        **(uint **)(unaff_r7 + 0x30) = uVar6;
        if (*(uint *)(iVar2 + 0x2e0) <= uVar6) goto LAB_0cba1834;
        uVar11 = 1;
      }
      else {
        if (uVar4 < *(uint *)(iVar2 + 0x2c4)) {
          iVar9 = 0;
          goto LAB_0cba031e;
        }
        uVar11 = 0;
LAB_0cba1468:
        uVar13 = **(uint **)(unaff_r7 + 0x34) + *(int *)(iVar2 + 0x2c8);
        **(uint **)(unaff_r7 + 0x34) = uVar13;
        if (uVar13 < *(uint *)(iVar2 + 0x2c8)) goto LAB_0cba033c;
        if (uVar11 != 0) {
LAB_0cba16fc:
          iVar9 = uVar13 + 1;
          **(int **)(unaff_r7 + 0x34) = iVar9;
          uVar11 = *unaff_r6 + *(int *)(iVar2 + 0x2cc);
          *unaff_r6 = uVar11;
          if (uVar11 < *(uint *)(iVar2 + 0x2cc)) {
            uVar13 = (uint)(iVar9 == 0);
            goto LAB_0cba0358;
          }
          if (iVar9 != 0) goto LAB_0cba171a;
          goto LAB_0cba16ba;
        }
        uVar11 = *unaff_r6 + *(int *)(iVar2 + 0x2cc);
        *unaff_r6 = uVar11;
        uVar13 = 0;
        if (uVar11 < *(uint *)(iVar2 + 0x2cc)) goto LAB_0cba0358;
LAB_0cba171a:
        uVar11 = 0;
LAB_0cba16c4:
        uVar13 = *unaff_r8 + *(int *)(iVar2 + 0x2d0);
        *unaff_r8 = uVar13;
        if (uVar13 < *(uint *)(iVar2 + 0x2d0)) goto LAB_0cba0376;
        if (uVar11 != 0) {
LAB_0cba1898:
          uVar13 = uVar13 + 1;
          *unaff_r8 = uVar13;
          uVar11 = *unaff_r9 + *(int *)(iVar2 + 0x2d4);
          *unaff_r9 = uVar11;
          if (uVar11 < *(uint *)(iVar2 + 0x2d4)) {
            uVar13 = (uint)(uVar13 == 0);
            goto LAB_0cba0396;
          }
          if (uVar13 != 0) goto LAB_0cba18ba;
          goto LAB_0cba183e;
        }
        uVar11 = *unaff_r9 + *(int *)(iVar2 + 0x2d4);
        *unaff_r9 = uVar11;
        uVar13 = 0;
        if (uVar11 < *(uint *)(iVar2 + 0x2d4)) goto LAB_0cba0396;
LAB_0cba18ba:
        uVar11 = 0;
LAB_0cba184a:
        uVar13 = *in_r12 + *(int *)(iVar2 + 0x2d8);
        *in_r12 = uVar13;
        if (uVar13 < *(uint *)(iVar2 + 0x2d8)) goto LAB_0cba03b6;
        if (uVar11 == 0) {
          uVar11 = *in_lr + *(int *)(iVar2 + 0x2dc);
          *in_lr = uVar11;
          uVar13 = 0;
          if (uVar11 < *(uint *)(iVar2 + 0x2dc)) goto LAB_0cba03d6;
LAB_0cba187e:
          uVar6 = *(int *)(iVar2 + 0x2e0) + uVar6;
          **(uint **)(unaff_r7 + 0x30) = uVar6;
          puVar10 = (uint *)(iVar2 + 0x2e0);
          iVar2 = iRam2014fb28;
          if (*puVar10 <= uVar6) goto LAB_0cba03fc;
          uVar11 = 0;
          goto LAB_0cba03f2;
        }
LAB_0cba17f4:
        uVar13 = uVar13 + 1;
        *in_r12 = uVar13;
        uVar11 = *in_lr + *(int *)(iVar2 + 0x2dc);
        *in_lr = uVar11;
        if (uVar11 < *(uint *)(iVar2 + 0x2dc)) {
          uVar13 = (uint)(uVar13 == 0);
          goto LAB_0cba03d6;
        }
        if (uVar13 != 0) goto LAB_0cba187e;
LAB_0cba1814:
        uVar11 = uVar11 + 1;
        *in_lr = uVar11;
        uVar6 = *(int *)(iVar2 + 0x2e0) + uVar6;
        **(uint **)(unaff_r7 + 0x30) = uVar6;
        if (*(uint *)(iVar2 + 0x2e0) <= uVar6) {
          iVar2 = iRam2014fb28;
          if (uVar11 == 0) {
LAB_0cba1834:
            **(int **)(unaff_r7 + 0x30) = uVar6 + 1;
            iVar2 = iRam2014fb28;
          }
          goto LAB_0cba03fc;
        }
        uVar11 = (uint)(uVar11 == 0);
      }
LAB_0cba03f2:
      **(int **)(unaff_r7 + 0x30) = uVar11 + uVar6;
      iVar2 = iRam2014fb28;
      goto LAB_0cba03fc;
    }
    if (*(uint *)(iVar2 + 0x29c) < *in_lr) goto LAB_0cba03fc;
    if (*in_lr < *(uint *)(iVar2 + 0x29c)) goto LAB_0cba02ec;
    if (*(uint *)(iVar2 + 0x298) < *in_r12) goto LAB_0cba03fc;
    if (*in_r12 < *(uint *)(iVar2 + 0x298)) goto LAB_0cba02ec;
    if (*(uint *)(iVar2 + 0x294) < *unaff_r9) goto LAB_0cba03fc;
    if (*unaff_r9 < *(uint *)(iVar2 + 0x294)) goto LAB_0cba02ec;
    if (*(uint *)(iVar2 + 0x290) < *unaff_r8) goto LAB_0cba03fc;
    if (*unaff_r8 < *(uint *)(iVar2 + 0x290)) goto LAB_0cba02ec;
    if (*(uint *)(iVar2 + 0x28c) < *unaff_r6) goto LAB_0cba03fc;
    if (*unaff_r6 < *(uint *)(iVar2 + 0x28c)) goto LAB_0cba02ec;
    if (*(uint *)(iVar2 + 0x288) < **(uint **)(unaff_r7 + 0x34)) goto LAB_0cba03fc;
    if (**(uint **)(unaff_r7 + 0x34) < *(uint *)(iVar2 + 0x288)) goto LAB_0cba02ec;
    if (*(uint *)(iVar2 + 0x284) < *unaff_r10) goto LAB_0cba03fc;
    uVar11 = *unaff_r11;
    if (*unaff_r10 < *(uint *)(iVar2 + 0x284)) goto LAB_0cba02f0;
    uVar13 = *(uint *)(iVar2 + 0x280);
    if (uVar11 <= uVar13) {
      if (uVar11 < uVar13) goto LAB_0cba02f0;
      goto LAB_0cb9fa96;
    }
LAB_0cba040a:
    *unaff_r11 = uVar11 - uVar13;
    uVar11 = *unaff_r10;
    uVar6 = *(uint *)(iVar2 + 0x284);
    iVar9 = 0;
    bVar14 = uVar11 == uVar6;
    if (uVar6 < uVar11) goto LAB_0cba0420;
LAB_0cb9faac:
    if (bVar14) {
      uVar6 = -iVar9;
    }
    else {
      uVar6 = (uVar11 - uVar6) - iVar9;
      iVar9 = 1;
    }
  }
  *unaff_r10 = uVar6;
  uVar6 = *(uint *)(iVar2 + 0x288);
  uVar11 = **(uint **)(unaff_r7 + 0x34);
  if (uVar6 < uVar11) {
    iVar3 = (uVar11 - uVar6) - iVar9;
    iVar9 = 0;
  }
  else if (uVar11 == uVar6) {
    iVar3 = -iVar9;
  }
  else {
    iVar3 = (uVar11 - uVar6) - iVar9;
    iVar9 = 1;
  }
  **(int **)(unaff_r7 + 0x34) = iVar3;
  uVar11 = *unaff_r6;
  uVar6 = *(uint *)(iVar2 + 0x28c);
  if (uVar6 < uVar11) {
    uVar6 = (uVar11 - uVar6) - iVar9;
    iVar9 = 0;
  }
  else if (uVar11 == uVar6) {
    uVar6 = -iVar9;
  }
  else {
    uVar6 = (uVar11 - uVar6) - iVar9;
    iVar9 = 1;
  }
  *unaff_r6 = uVar6;
  uVar11 = *unaff_r8;
  uVar6 = *(uint *)(iVar2 + 0x290);
  if (uVar6 < uVar11) {
    uVar6 = (uVar11 - uVar6) - iVar9;
    iVar9 = 0;
  }
  else if (uVar11 == uVar6) {
    uVar6 = -iVar9;
  }
  else {
    uVar6 = (uVar11 - uVar6) - iVar9;
    iVar9 = 1;
  }
  *unaff_r8 = uVar6;
  uVar11 = *unaff_r9;
  uVar6 = *(uint *)(iVar2 + 0x294);
  if (uVar6 < uVar11) {
    *unaff_r9 = (uVar11 - uVar6) - iVar9;
    uVar4 = *in_r12;
    uVar13 = *(uint *)(iVar2 + 0x298);
    iVar9 = 0;
    bVar14 = uVar4 == uVar13;
    if (uVar4 <= uVar13) goto LAB_0cb9fb36;
LAB_0cba074a:
    *in_r12 = (uVar4 - uVar13) - iVar9;
    uVar11 = *in_lr;
    uVar6 = *(uint *)(iVar2 + 0x29c);
    iVar9 = 0;
    bVar14 = uVar11 == uVar6;
    if (uVar11 <= uVar6) goto LAB_0cb9fb54;
LAB_0cba0762:
    uVar6 = (uVar11 - uVar6) - iVar9;
    iVar9 = 0;
  }
  else {
    if (uVar11 != uVar6) {
      uVar13 = (uVar11 - uVar6) - iVar9;
    }
    else {
      uVar13 = -iVar9;
    }
    *unaff_r9 = uVar13;
    uVar4 = *in_r12;
    uVar13 = *(uint *)(iVar2 + 0x298);
    if (uVar11 != uVar6) {
      iVar9 = 1;
    }
    bVar14 = uVar4 == uVar13;
    if (uVar13 < uVar4) goto LAB_0cba074a;
LAB_0cb9fb36:
    if (bVar14) {
      uVar6 = -iVar9;
    }
    else {
      uVar6 = (uVar4 - uVar13) - iVar9;
    }
    *in_r12 = uVar6;
    uVar11 = *in_lr;
    uVar6 = *(uint *)(iVar2 + 0x29c);
    if (!bVar14) {
      iVar9 = 1;
    }
    bVar14 = uVar11 == uVar6;
    if (uVar6 < uVar11) goto LAB_0cba0762;
LAB_0cb9fb54:
    if (bVar14) {
      uVar6 = -iVar9;
    }
    else {
      uVar6 = (uVar11 - uVar6) - iVar9;
      iVar9 = 1;
    }
  }
  *in_lr = uVar6;
  uVar6 = *(uint *)(iVar2 + 0x2a0);
  uVar11 = **(uint **)(unaff_r7 + 0x30);
  if ((uVar6 < uVar11) || (uVar6 != uVar11)) {
    iVar9 = (uVar11 - uVar6) - iVar9;
  }
  else {
    iVar9 = -iVar9;
  }
  piVar12 = *(int **)(unaff_r7 + 0x30);
  *piVar12 = iVar9;
  iVar2 = iRam2014fb28;
  puVar1 = (undefined4 *)(iRam2014fb28 + 800);
  uVar7 = *(undefined4 *)(iRam2014fb28 + 0x324);
  *(undefined4 *)(iRam2014fb28 + 0x28c) = *puVar1;
  *(undefined4 *)(unaff_r7 + 0x28) = *puVar1;
  uVar8 = *(undefined4 *)(iVar2 + 0x338);
  *(undefined4 *)(iVar2 + 0x290) = uVar7;
  *(undefined4 *)(iVar2 + 0x298) = 0;
  *(undefined4 *)(iVar2 + 0x2a0) = 0;
  *(undefined4 *)(iVar2 + 0x284) = uVar8;
  uVar6 = *(uint *)(iVar2 + 0x330);
  uVar13 = *(uint *)(iVar2 + 0x33c);
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar8;
  uVar11 = *(uint *)(iVar2 + 0x328);
  *(uint *)(iVar2 + 0x29c) = uVar6;
  *(uint *)(iVar2 + 0x294) = uVar11;
  *(uint *)(iVar2 + 0x288) = uVar13;
  *(undefined4 *)(iVar2 + 0x280) = *(undefined4 *)(iVar2 + 0x334);
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar2 + 0x334);
  if ((*piVar12 == 0) && (*in_lr <= uVar6)) {
    if (*in_lr < uVar6) {
LAB_0cba0a2a:
      uVar6 = *unaff_r11;
LAB_0cba0a2e:
      uVar6 = *(int *)(iVar2 + 0x2c0) + uVar6;
      *unaff_r11 = uVar6;
      uVar11 = *(uint *)(iVar2 + 0x2c0);
      uVar13 = *unaff_r10 + *(int *)(iVar2 + 0x2c4);
      *unaff_r10 = uVar13;
      if (uVar6 < uVar11) {
        if (*(uint *)(iVar2 + 0x2c4) <= uVar13) {
          *unaff_r10 = uVar13 + 1;
          uVar6 = (uint)(uVar13 + 1 == 0);
          goto LAB_0cba1350;
        }
        iVar9 = 1;
LAB_0cba0a5c:
        puVar10 = *(uint **)(unaff_r7 + 0x34);
        *unaff_r10 = iVar9 + uVar13;
        uVar11 = *puVar10 + *(int *)(iVar2 + 0x2c8);
        *puVar10 = uVar11;
        if (*(uint *)(iVar2 + 0x2c8) <= uVar11) goto LAB_0cba19e6;
        uVar6 = 1;
LAB_0cba0a7a:
        **(int **)(unaff_r7 + 0x34) = uVar11 + uVar6;
        uVar6 = *unaff_r6 + *(int *)(iVar2 + 0x2cc);
        *unaff_r6 = uVar6;
        if (*(uint *)(iVar2 + 0x2cc) <= uVar6) {
LAB_0cba1a06:
          *unaff_r6 = uVar6 + 1;
          uVar6 = (uint)(uVar6 + 1 == 0);
          goto LAB_0cba1a10;
        }
        uVar11 = 1;
LAB_0cba0a96:
        *unaff_r6 = uVar6 + uVar11;
        uVar11 = *unaff_r8 + *(int *)(iVar2 + 0x2d0);
        *unaff_r8 = uVar11;
        if (*(uint *)(iVar2 + 0x2d0) <= uVar11) goto LAB_0cba1ae6;
        uVar6 = 1;
LAB_0cba0ab4:
        *unaff_r8 = uVar11 + uVar6;
        uVar6 = *unaff_r9 + *(int *)(iVar2 + 0x2d4);
        *unaff_r9 = uVar6;
        if (*(uint *)(iVar2 + 0x2d4) <= uVar6) {
LAB_0cba1a90:
          *unaff_r9 = uVar6 + 1;
          uVar6 = (uint)(uVar6 + 1 == 0);
          goto LAB_0cba1a9c;
        }
        uVar11 = 1;
LAB_0cba0ad4:
        *unaff_r9 = uVar6 + uVar11;
        uVar11 = *in_r12 + *(int *)(iVar2 + 0x2d8);
        *in_r12 = uVar11;
        if (*(uint *)(iVar2 + 0x2d8) <= uVar11) goto LAB_0cba1a4c;
        uVar6 = 1;
LAB_0cba0af4:
        *in_r12 = uVar11 + uVar6;
        uVar6 = *in_lr + *(int *)(iVar2 + 0x2dc);
        *in_lr = uVar6;
        if (*(uint *)(iVar2 + 0x2dc) <= uVar6) goto LAB_0cba1a6a;
        uVar11 = 1;
LAB_0cba0b14:
        *in_lr = uVar6 + uVar11;
        uVar11 = *(uint *)(iVar2 + 0x2e0);
        **(uint **)(unaff_r7 + 0x30) = uVar11;
        if (*(uint *)(iVar2 + 0x2e0) <= uVar11) goto LAB_0cba1a86;
        uVar6 = 1;
      }
      else {
        if (uVar13 < *(uint *)(iVar2 + 0x2c4)) {
          iVar9 = 0;
          goto LAB_0cba0a5c;
        }
        uVar6 = 0;
LAB_0cba1350:
        uVar11 = **(uint **)(unaff_r7 + 0x34) + *(int *)(iVar2 + 0x2c8);
        **(uint **)(unaff_r7 + 0x34) = uVar11;
        if (uVar11 < *(uint *)(iVar2 + 0x2c8)) goto LAB_0cba0a7a;
        if (uVar6 != 0) {
LAB_0cba19e6:
          iVar9 = uVar11 + 1;
          **(int **)(unaff_r7 + 0x34) = iVar9;
          uVar6 = *unaff_r6 + *(int *)(iVar2 + 0x2cc);
          *unaff_r6 = uVar6;
          if (uVar6 < *(uint *)(iVar2 + 0x2cc)) {
            uVar11 = (uint)(iVar9 == 0);
            goto LAB_0cba0a96;
          }
          if (iVar9 != 0) goto LAB_0cba1a02;
          goto LAB_0cba1a06;
        }
        uVar6 = *unaff_r6 + *(int *)(iVar2 + 0x2cc);
        *unaff_r6 = uVar6;
        uVar11 = 0;
        if (uVar6 < *(uint *)(iVar2 + 0x2cc)) goto LAB_0cba0a96;
LAB_0cba1a02:
        uVar6 = 0;
LAB_0cba1a10:
        uVar11 = *unaff_r8 + *(int *)(iVar2 + 0x2d0);
        *unaff_r8 = uVar11;
        if (uVar11 < *(uint *)(iVar2 + 0x2d0)) goto LAB_0cba0ab4;
        if (uVar6 != 0) {
LAB_0cba1ae6:
          uVar11 = uVar11 + 1;
          *unaff_r8 = uVar11;
          uVar6 = *unaff_r9 + *(int *)(iVar2 + 0x2d4);
          *unaff_r9 = uVar6;
          if (uVar6 < *(uint *)(iVar2 + 0x2d4)) {
            uVar11 = (uint)(uVar11 == 0);
            goto LAB_0cba0ad4;
          }
          if (uVar11 != 0) goto LAB_0cba1b06;
          goto LAB_0cba1a90;
        }
        uVar6 = *unaff_r9 + *(int *)(iVar2 + 0x2d4);
        *unaff_r9 = uVar6;
        uVar11 = 0;
        if (uVar6 < *(uint *)(iVar2 + 0x2d4)) goto LAB_0cba0ad4;
LAB_0cba1b06:
        uVar6 = 0;
LAB_0cba1a9c:
        uVar11 = *in_r12 + *(int *)(iVar2 + 0x2d8);
        *in_r12 = uVar11;
        if (uVar11 < *(uint *)(iVar2 + 0x2d8)) goto LAB_0cba0af4;
        if (uVar6 == 0) {
          uVar6 = *in_lr + *(int *)(iVar2 + 0x2dc);
          *in_lr = uVar6;
          uVar11 = 0;
          if (uVar6 < *(uint *)(iVar2 + 0x2dc)) goto LAB_0cba0b14;
LAB_0cba1ad0:
          uVar11 = *(uint *)(iVar2 + 0x2e0);
          **(uint **)(unaff_r7 + 0x30) = uVar11;
          puVar10 = (uint *)(iVar2 + 0x2e0);
          iVar2 = iRam2014fb28;
          if (*puVar10 <= uVar11) goto LAB_0cba0b3a;
          uVar6 = 0;
          goto LAB_0cba0b30;
        }
LAB_0cba1a4c:
        uVar11 = uVar11 + 1;
        *in_r12 = uVar11;
        uVar6 = *in_lr + *(int *)(iVar2 + 0x2dc);
        *in_lr = uVar6;
        if (uVar6 < *(uint *)(iVar2 + 0x2dc)) {
          uVar11 = (uint)(uVar11 == 0);
          goto LAB_0cba0b14;
        }
        if (uVar11 != 0) goto LAB_0cba1ad0;
LAB_0cba1a6a:
        uVar6 = uVar6 + 1;
        *in_lr = uVar6;
        uVar11 = *(uint *)(iVar2 + 0x2e0);
        **(uint **)(unaff_r7 + 0x30) = uVar11;
        if (*(uint *)(iVar2 + 0x2e0) <= uVar11) {
          iVar2 = iRam2014fb28;
          if (uVar6 == 0) {
LAB_0cba1a86:
            **(int **)(unaff_r7 + 0x30) = uVar11 + 1;
            iVar2 = iRam2014fb28;
          }
          goto LAB_0cba0b3a;
        }
        uVar6 = (uint)(uVar6 == 0);
      }
LAB_0cba0b30:
      **(int **)(unaff_r7 + 0x30) = uVar11 + uVar6;
      iVar2 = iRam2014fb28;
      goto LAB_0cba0b3a;
    }
    if ((*in_r12 != 0) || (uVar11 < *unaff_r9)) goto LAB_0cba0b3a;
    if (*unaff_r9 < uVar11) goto LAB_0cba0a2a;
    if (*(uint *)(unaff_r7 + 0x2c) < *unaff_r8) goto LAB_0cba0b3a;
    if (*unaff_r8 < *(uint *)(unaff_r7 + 0x2c)) goto LAB_0cba0a2a;
    if (*(uint *)(unaff_r7 + 0x28) < *unaff_r6) goto LAB_0cba0b3a;
    if (*unaff_r6 < *(uint *)(unaff_r7 + 0x28)) goto LAB_0cba0a2a;
    if (uVar13 < **(uint **)(unaff_r7 + 0x34)) goto LAB_0cba0b3a;
    if (**(uint **)(unaff_r7 + 0x34) < uVar13) goto LAB_0cba0a2a;
    if (*(uint *)(unaff_r7 + 0x24) < *unaff_r10) goto LAB_0cba0b3a;
    uVar6 = *unaff_r11;
    if ((*unaff_r10 < *(uint *)(unaff_r7 + 0x24)) ||
       ((uVar6 <= *(uint *)(unaff_r7 + 0x20) && (uVar6 < *(uint *)(unaff_r7 + 0x20)))))
    goto LAB_0cba0a2e;
  }
  else {
LAB_0cba0b3a:
    uVar6 = *unaff_r11;
  }
  uVar11 = *(uint *)(iVar2 + 0x280);
  if (uVar6 < uVar11 || uVar6 == uVar11) {
    if (uVar6 == uVar11) {
      uVar6 = 0;
      uVar11 = uVar6;
    }
    else {
      uVar6 = uVar6 - uVar11;
      uVar11 = 1;
    }
  }
  else {
    uVar6 = uVar6 - uVar11;
    uVar11 = 0;
  }
  *unaff_r11 = uVar6;
  uVar13 = *unaff_r10;
  uVar6 = *(uint *)(iVar2 + 0x284);
  if (uVar6 < uVar13) {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 0;
  }
  else if (uVar13 == uVar6) {
    uVar6 = -uVar11;
  }
  else {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 1;
  }
  *unaff_r10 = uVar6;
  uVar6 = *(uint *)(iVar2 + 0x288);
  uVar13 = **(uint **)(unaff_r7 + 0x34);
  if (uVar6 < uVar13) {
    iVar9 = (uVar13 - uVar6) - uVar11;
    uVar11 = 0;
  }
  else if (uVar13 == uVar6) {
    iVar9 = -uVar11;
  }
  else {
    iVar9 = (uVar13 - uVar6) - uVar11;
    uVar11 = 1;
  }
  **(int **)(unaff_r7 + 0x34) = iVar9;
  uVar13 = *unaff_r6;
  uVar6 = *(uint *)(iVar2 + 0x28c);
  if (uVar6 < uVar13) {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 0;
  }
  else if (uVar13 == uVar6) {
    uVar6 = -uVar11;
  }
  else {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 1;
  }
  *unaff_r6 = uVar6;
  uVar13 = *unaff_r8;
  uVar6 = *(uint *)(iVar2 + 0x290);
  if (uVar6 < uVar13) {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 0;
  }
  else if (uVar13 == uVar6) {
    uVar6 = -uVar11;
  }
  else {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 1;
  }
  *unaff_r8 = uVar6;
  uVar13 = *unaff_r9;
  uVar6 = *(uint *)(iVar2 + 0x294);
  if (uVar6 < uVar13) {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 0;
  }
  else if (uVar13 == uVar6) {
    uVar6 = -uVar11;
  }
  else {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 1;
  }
  *unaff_r9 = uVar6;
  uVar13 = *in_r12;
  uVar6 = *(uint *)(iVar2 + 0x298);
  if (uVar6 < uVar13) {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 0;
  }
  else if (uVar13 == uVar6) {
    uVar6 = -uVar11;
  }
  else {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 1;
  }
  *in_r12 = uVar6;
  uVar13 = *in_lr;
  uVar6 = *(uint *)(iVar2 + 0x29c);
  if (uVar6 < uVar13) {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 0;
  }
  else if (uVar13 == uVar6) {
    uVar6 = -uVar11;
  }
  else {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 1;
  }
  *in_lr = uVar6;
  uVar6 = *(uint *)(iVar2 + 0x2a0);
  uVar13 = **(uint **)(unaff_r7 + 0x30);
  if ((uVar6 < uVar13) || (uVar6 != uVar13)) {
    iVar2 = (uVar13 - uVar6) - uVar11;
  }
  else {
    iVar2 = -uVar11;
  }
  piVar12 = *(int **)(unaff_r7 + 0x30);
  *piVar12 = iVar2;
  iVar2 = iRam2014fb28;
  uVar7 = *(undefined4 *)(iRam2014fb28 + 0x328);
  *(undefined4 *)(iRam2014fb28 + 0x298) = 0;
  *(undefined4 *)(iVar2 + 0x290) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar7;
  uVar7 = *(undefined4 *)(iVar2 + 0x324);
  *(undefined4 *)(iVar2 + 0x2a0) = 0;
  *(undefined4 *)(iVar2 + 0x288) = 0;
  *(undefined4 *)(iVar2 + 0x28c) = uVar7;
  uVar13 = *(uint *)(iVar2 + 0x334);
  *(undefined4 *)(iVar2 + 0x280) = *(undefined4 *)(iVar2 + 0x338);
  uVar6 = *(uint *)(iVar2 + 0x32c);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(iVar2 + 0x338);
  uVar11 = *(uint *)(iVar2 + 0x33c);
  *(uint *)(iVar2 + 0x29c) = uVar13;
  *(uint *)(iVar2 + 0x294) = uVar6;
  *(uint *)(iVar2 + 0x284) = uVar11;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar7;
  if ((*piVar12 == 0) && (*in_lr <= uVar13)) {
    if (*in_lr < uVar13) {
LAB_0cba0912:
      uVar6 = *unaff_r11;
LAB_0cba0916:
      uVar6 = *(int *)(iVar2 + 0x2c0) + uVar6;
      *unaff_r11 = uVar6;
      uVar11 = *(uint *)(iVar2 + 0x2c0);
      uVar13 = *unaff_r10 + *(int *)(iVar2 + 0x2c4);
      *unaff_r10 = uVar13;
      if (uVar6 < uVar11) {
        if (*(uint *)(iVar2 + 0x2c4) <= uVar13) {
          *unaff_r10 = uVar13 + 1;
          uVar6 = (uint)(uVar13 + 1 == 0);
          goto LAB_0cba1316;
        }
        iVar9 = 1;
LAB_0cba0944:
        puVar10 = *(uint **)(unaff_r7 + 0x34);
        *unaff_r10 = iVar9 + uVar13;
        uVar11 = *puVar10 + *(int *)(iVar2 + 0x2c8);
        *puVar10 = uVar11;
        if (*(uint *)(iVar2 + 0x2c8) <= uVar11) goto LAB_0cba1948;
        uVar6 = 1;
LAB_0cba0962:
        **(int **)(unaff_r7 + 0x34) = uVar11 + uVar6;
        uVar6 = *(int *)(iVar2 + 0x2cc) + *unaff_r6;
        *unaff_r6 = uVar6;
        if (*(uint *)(iVar2 + 0x2cc) <= uVar6) {
LAB_0cba1908:
          *unaff_r6 = uVar6 + 1;
          uVar6 = (uint)(uVar6 + 1 == 0);
          goto LAB_0cba1912;
        }
        uVar11 = 1;
LAB_0cba097e:
        *unaff_r6 = uVar6 + uVar11;
        uVar11 = *unaff_r8 + *(int *)(iVar2 + 0x2d0);
        *unaff_r8 = uVar11;
        if (*(uint *)(iVar2 + 0x2d0) <= uVar11) goto LAB_0cba19c0;
        uVar6 = 1;
LAB_0cba099c:
        *unaff_r8 = uVar11 + uVar6;
        uVar6 = *unaff_r9 + *(int *)(iVar2 + 0x2d4);
        *unaff_r9 = uVar6;
        if (*(uint *)(iVar2 + 0x2d4) <= uVar6) {
LAB_0cba196a:
          *unaff_r9 = uVar6 + 1;
          uVar6 = (uint)(uVar6 + 1 == 0);
          goto LAB_0cba1976;
        }
        uVar11 = 1;
LAB_0cba09bc:
        *unaff_r9 = uVar6 + uVar11;
        uVar11 = *in_r12 + *(int *)(iVar2 + 0x2d8);
        *in_r12 = uVar11;
        if (*(uint *)(iVar2 + 0x2d8) <= uVar11) goto LAB_0cba18be;
        uVar6 = 1;
LAB_0cba09dc:
        *in_r12 = uVar11 + uVar6;
        uVar6 = *in_lr + *(int *)(iVar2 + 0x2dc);
        *in_lr = uVar6;
        if (*(uint *)(iVar2 + 0x2dc) <= uVar6) goto LAB_0cba18e0;
        uVar11 = 1;
LAB_0cba09fc:
        *in_lr = uVar6 + uVar11;
        uVar11 = *(uint *)(iVar2 + 0x2e0);
        **(uint **)(unaff_r7 + 0x30) = uVar11;
        if (*(uint *)(iVar2 + 0x2e0) <= uVar11) goto LAB_0cba18fe;
        uVar6 = 1;
      }
      else {
        if (uVar13 < *(uint *)(iVar2 + 0x2c4)) {
          iVar9 = 0;
          goto LAB_0cba0944;
        }
        uVar6 = 0;
LAB_0cba1316:
        uVar11 = **(uint **)(unaff_r7 + 0x34) + *(int *)(iVar2 + 0x2c8);
        **(uint **)(unaff_r7 + 0x34) = uVar11;
        if (uVar11 < *(uint *)(iVar2 + 0x2c8)) goto LAB_0cba0962;
        if (uVar6 != 0) {
LAB_0cba1948:
          iVar9 = uVar11 + 1;
          **(int **)(unaff_r7 + 0x34) = iVar9;
          uVar6 = *unaff_r6 + *(int *)(iVar2 + 0x2cc);
          *unaff_r6 = uVar6;
          if (uVar6 < *(uint *)(iVar2 + 0x2cc)) {
            uVar11 = (uint)(iVar9 == 0);
            goto LAB_0cba097e;
          }
          if (iVar9 != 0) goto LAB_0cba1966;
          goto LAB_0cba1908;
        }
        uVar6 = *unaff_r6 + *(int *)(iVar2 + 0x2cc);
        *unaff_r6 = uVar6;
        uVar11 = 0;
        if (uVar6 < *(uint *)(iVar2 + 0x2cc)) goto LAB_0cba097e;
LAB_0cba1966:
        uVar6 = 0;
LAB_0cba1912:
        uVar11 = *unaff_r8 + *(int *)(iVar2 + 0x2d0);
        *unaff_r8 = uVar11;
        if (uVar11 < *(uint *)(iVar2 + 0x2d0)) goto LAB_0cba099c;
        if (uVar6 != 0) {
LAB_0cba19c0:
          uVar11 = uVar11 + 1;
          *unaff_r8 = uVar11;
          uVar6 = *unaff_r9 + *(int *)(iVar2 + 0x2d4);
          *unaff_r9 = uVar6;
          if (uVar6 < *(uint *)(iVar2 + 0x2d4)) {
            uVar11 = (uint)(uVar11 == 0);
            goto LAB_0cba09bc;
          }
          if (uVar11 != 0) goto LAB_0cba19e2;
          goto LAB_0cba196a;
        }
        uVar6 = *unaff_r9 + *(int *)(iVar2 + 0x2d4);
        *unaff_r9 = uVar6;
        uVar11 = 0;
        if (uVar6 < *(uint *)(iVar2 + 0x2d4)) goto LAB_0cba09bc;
LAB_0cba19e2:
        uVar6 = 0;
LAB_0cba1976:
        uVar11 = *(int *)(iVar2 + 0x2d8) + *in_r12;
        *in_r12 = uVar11;
        if (uVar11 < *(uint *)(iVar2 + 0x2d8)) goto LAB_0cba09dc;
        if (uVar6 == 0) {
          uVar6 = *in_lr + *(int *)(iVar2 + 0x2dc);
          *in_lr = uVar6;
          uVar11 = 0;
          if (uVar6 < *(uint *)(iVar2 + 0x2dc)) goto LAB_0cba09fc;
LAB_0cba19aa:
          uVar11 = *(uint *)(iVar2 + 0x2e0);
          **(uint **)(unaff_r7 + 0x30) = uVar11;
          puVar10 = (uint *)(iVar2 + 0x2e0);
          iVar2 = iRam2014fb28;
          if (*puVar10 <= uVar11) goto LAB_0cba0a22;
          uVar6 = 0;
          goto LAB_0cba0a18;
        }
LAB_0cba18be:
        uVar11 = uVar11 + 1;
        *in_r12 = uVar11;
        uVar6 = *(int *)(iVar2 + 0x2dc) + *in_lr;
        *in_lr = uVar6;
        if (uVar6 < *(uint *)(iVar2 + 0x2dc)) {
          uVar11 = (uint)(uVar11 == 0);
          goto LAB_0cba09fc;
        }
        if (uVar11 != 0) goto LAB_0cba19aa;
LAB_0cba18e0:
        uVar6 = uVar6 + 1;
        *in_lr = uVar6;
        uVar11 = *(uint *)(iVar2 + 0x2e0);
        **(uint **)(unaff_r7 + 0x30) = uVar11;
        if (*(uint *)(iVar2 + 0x2e0) <= uVar11) {
          iVar2 = iRam2014fb28;
          if (uVar6 == 0) {
LAB_0cba18fe:
            **(int **)(unaff_r7 + 0x30) = uVar11 + 1;
            iVar2 = iRam2014fb28;
          }
          goto LAB_0cba0a22;
        }
        uVar6 = (uint)(uVar6 == 0);
      }
LAB_0cba0a18:
      **(int **)(unaff_r7 + 0x30) = uVar11 + uVar6;
      iVar2 = iRam2014fb28;
      goto LAB_0cba0a22;
    }
    if ((*in_r12 != 0) || (uVar6 < *unaff_r9)) goto LAB_0cba0a22;
    if (*unaff_r9 < uVar6) goto LAB_0cba0912;
    if (*(uint *)(unaff_r7 + 0x2c) < *unaff_r8) goto LAB_0cba0a22;
    if (*unaff_r8 < *(uint *)(unaff_r7 + 0x2c)) goto LAB_0cba0912;
    if (*(uint *)(unaff_r7 + 0x28) < *unaff_r6) goto LAB_0cba0a22;
    if (*unaff_r6 < *(uint *)(unaff_r7 + 0x28)) goto LAB_0cba0912;
    if ((**(int **)(unaff_r7 + 0x34) != 0) || (uVar11 < *unaff_r10)) goto LAB_0cba0a22;
    uVar6 = *unaff_r11;
    if ((*unaff_r10 < uVar11) ||
       ((uVar6 <= *(uint *)(unaff_r7 + 0x24) && (uVar6 < *(uint *)(unaff_r7 + 0x24)))))
    goto LAB_0cba0916;
  }
  else {
LAB_0cba0a22:
    uVar6 = *unaff_r11;
  }
  uVar11 = *(uint *)(iVar2 + 0x280);
  if (uVar11 < uVar6) {
    uVar6 = uVar6 - uVar11;
    uVar11 = 0;
  }
  else if (uVar11 == uVar6) {
    uVar6 = 0;
    uVar11 = uVar6;
  }
  else {
    uVar6 = uVar6 - uVar11;
    uVar11 = 1;
  }
  *unaff_r11 = uVar6;
  uVar13 = *unaff_r10;
  uVar6 = *(uint *)(iVar2 + 0x284);
  if (uVar6 < uVar13) {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 0;
  }
  else if (uVar6 == uVar13) {
    uVar6 = -uVar11;
  }
  else {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 1;
  }
  *unaff_r10 = uVar6;
  uVar6 = *(uint *)(iVar2 + 0x288);
  uVar13 = **(uint **)(unaff_r7 + 0x34);
  if (uVar6 < uVar13) {
    iVar9 = (uVar13 - uVar6) - uVar11;
    uVar11 = 0;
  }
  else if (uVar6 == uVar13) {
    iVar9 = -uVar11;
  }
  else {
    iVar9 = (uVar13 - uVar6) - uVar11;
    uVar11 = 1;
  }
  **(int **)(unaff_r7 + 0x34) = iVar9;
  uVar13 = *unaff_r6;
  uVar6 = *(uint *)(iVar2 + 0x28c);
  if (uVar6 < uVar13) {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 0;
  }
  else if (uVar6 == uVar13) {
    uVar6 = -uVar11;
  }
  else {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 1;
  }
  *unaff_r6 = uVar6;
  uVar13 = *unaff_r8;
  uVar6 = *(uint *)(iVar2 + 0x290);
  if (uVar6 < uVar13) {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 0;
  }
  else if (uVar6 == uVar13) {
    uVar6 = -uVar11;
  }
  else {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 1;
  }
  *unaff_r8 = uVar6;
  uVar13 = *unaff_r9;
  uVar6 = *(uint *)(iVar2 + 0x294);
  if (uVar6 < uVar13) {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 0;
  }
  else if (uVar6 == uVar13) {
    uVar6 = -uVar11;
  }
  else {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 1;
  }
  *unaff_r9 = uVar6;
  uVar13 = *in_r12;
  uVar6 = *(uint *)(iVar2 + 0x298);
  if (uVar6 < uVar13) {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 0;
  }
  else if (uVar6 == uVar13) {
    uVar6 = -uVar11;
  }
  else {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 1;
  }
  *in_r12 = uVar6;
  uVar13 = *in_lr;
  uVar6 = *(uint *)(iVar2 + 0x29c);
  if (uVar6 < uVar13) {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 0;
  }
  else if (uVar6 == uVar13) {
    uVar6 = -uVar11;
  }
  else {
    uVar6 = (uVar13 - uVar6) - uVar11;
    uVar11 = 1;
  }
  *in_lr = uVar6;
  uVar6 = *(uint *)(iVar2 + 0x2a0);
  uVar13 = **(uint **)(unaff_r7 + 0x30);
  if ((uVar6 < uVar13) || (uVar6 != uVar13)) {
    iVar2 = (uVar13 - uVar6) - uVar11;
  }
  else {
    iVar2 = -uVar11;
  }
  **(int **)(unaff_r7 + 0x30) = iVar2;
  iVar2 = iRam2014fb28;
  *(undefined4 *)(iRam2014fb28 + 800) = 0;
  if (*(int *)(iVar2 + 0x2e0) == 0) {
    if (*(uint *)(iVar2 + 0x2dc) < *(uint *)(iVar2 + 0x31c)) {
LAB_0cba0ccc:
      uVar6 = *(uint *)(iVar2 + 0x300);
      uVar11 = *(uint *)(iVar2 + 0x2c0);
      if (uVar11 < uVar6) {
LAB_0cba0cde:
        *(uint *)(iVar2 + 0x300) = uVar6 - uVar11;
        uVar6 = *(uint *)(iVar2 + 0x304);
        uVar11 = *(uint *)(iVar2 + 0x2c4);
        iVar9 = 0;
        bVar14 = uVar6 == uVar11;
        if (uVar6 <= uVar11) goto LAB_0cb9ff94;
LAB_0cba0cf2:
        uVar13 = *(uint *)(iVar2 + 0x2c8);
        *(uint *)(iVar2 + 0x304) = (uVar6 - uVar11) - iVar9;
        uVar6 = *(uint *)(iVar2 + 0x308);
        iVar9 = 0;
        bVar14 = uVar13 == uVar6;
        if (uVar6 <= uVar13) goto LAB_0cb9ffb2;
LAB_0cba0d0a:
        uVar11 = *(uint *)(iVar2 + 0x2cc);
        *(uint *)(iVar2 + 0x308) = (uVar6 - uVar13) - iVar9;
        uVar6 = *(uint *)(iVar2 + 0x30c);
        iVar9 = 0;
        bVar14 = uVar6 == uVar11;
        if (uVar6 <= uVar11) goto LAB_0cb9ffd0;
LAB_0cba0d22:
        uVar13 = *(uint *)(iVar2 + 0x2d0);
        *(uint *)(iVar2 + 0x30c) = (uVar6 - uVar11) - iVar9;
        uVar6 = *(uint *)(iVar2 + 0x310);
        iVar9 = 0;
        bVar14 = uVar6 == uVar13;
        if (uVar6 <= uVar13) goto LAB_0cb9ffee;
LAB_0cba0d3a:
        uVar11 = *(uint *)(iVar2 + 0x2d4);
        *(uint *)(iVar2 + 0x310) = (uVar6 - uVar13) - iVar9;
        uVar6 = *(uint *)(iVar2 + 0x314);
        iVar9 = 0;
        bVar14 = uVar6 == uVar11;
        if (uVar6 <= uVar11) goto LAB_0cba000c;
LAB_0cba0d52:
        uVar13 = *(uint *)(iVar2 + 0x2d8);
        *(uint *)(iVar2 + 0x314) = (uVar6 - uVar11) - iVar9;
        uVar6 = *(uint *)(iVar2 + 0x318);
        iVar9 = 0;
        bVar14 = uVar6 == uVar13;
        if (uVar6 <= uVar13) goto LAB_0cba002a;
LAB_0cba0d6a:
        uVar11 = *(uint *)(iVar2 + 0x2dc);
        *(uint *)(iVar2 + 0x318) = (uVar6 - uVar13) - iVar9;
        uVar6 = *(uint *)(iVar2 + 0x31c);
        iVar9 = 0;
        bVar14 = uVar11 == uVar6;
        if (uVar6 <= uVar11) goto LAB_0cba0048;
LAB_0cba0d82:
        iVar3 = (uVar6 - uVar11) - iVar9;
        iVar9 = 0;
      }
      else {
        if (uVar6 == uVar11) {
          iVar3 = 0;
          iVar9 = iVar3;
        }
        else {
          iVar3 = uVar6 - uVar11;
          iVar9 = 1;
        }
LAB_0cb9ff84:
        *(int *)(iVar2 + 0x300) = iVar3;
        uVar6 = *(uint *)(iVar2 + 0x304);
        uVar11 = *(uint *)(iVar2 + 0x2c4);
        bVar14 = uVar6 == uVar11;
        if (uVar11 < uVar6) goto LAB_0cba0cf2;
LAB_0cb9ff94:
        if (bVar14) {
          iVar3 = -iVar9;
        }
        else {
          iVar3 = (uVar6 - uVar11) - iVar9;
        }
        uVar13 = *(uint *)(iVar2 + 0x2c8);
        *(int *)(iVar2 + 0x304) = iVar3;
        uVar6 = *(uint *)(iVar2 + 0x308);
        if (!bVar14) {
          iVar9 = 1;
        }
        bVar14 = uVar13 == uVar6;
        if (uVar13 < uVar6) goto LAB_0cba0d0a;
LAB_0cb9ffb2:
        if (bVar14) {
          iVar3 = -iVar9;
        }
        else {
          iVar3 = (uVar6 - uVar13) - iVar9;
        }
        uVar11 = *(uint *)(iVar2 + 0x2cc);
        *(int *)(iVar2 + 0x308) = iVar3;
        uVar6 = *(uint *)(iVar2 + 0x30c);
        if (!bVar14) {
          iVar9 = 1;
        }
        bVar14 = uVar6 == uVar11;
        if (uVar11 < uVar6) goto LAB_0cba0d22;
LAB_0cb9ffd0:
        if (bVar14) {
          iVar3 = -iVar9;
        }
        else {
          iVar3 = (uVar6 - uVar11) - iVar9;
        }
        uVar13 = *(uint *)(iVar2 + 0x2d0);
        *(int *)(iVar2 + 0x30c) = iVar3;
        uVar6 = *(uint *)(iVar2 + 0x310);
        if (!bVar14) {
          iVar9 = 1;
        }
        bVar14 = uVar6 == uVar13;
        if (uVar13 < uVar6) goto LAB_0cba0d3a;
LAB_0cb9ffee:
        if (bVar14) {
          iVar3 = -iVar9;
        }
        else {
          iVar3 = (uVar6 - uVar13) - iVar9;
        }
        uVar11 = *(uint *)(iVar2 + 0x2d4);
        *(int *)(iVar2 + 0x310) = iVar3;
        uVar6 = *(uint *)(iVar2 + 0x314);
        if (!bVar14) {
          iVar9 = 1;
        }
        bVar14 = uVar6 == uVar11;
        if (uVar11 < uVar6) goto LAB_0cba0d52;
LAB_0cba000c:
        if (bVar14) {
          iVar3 = -iVar9;
        }
        else {
          iVar3 = (uVar6 - uVar11) - iVar9;
        }
        uVar13 = *(uint *)(iVar2 + 0x2d8);
        *(int *)(iVar2 + 0x314) = iVar3;
        uVar6 = *(uint *)(iVar2 + 0x318);
        if (!bVar14) {
          iVar9 = 1;
        }
        bVar14 = uVar6 == uVar13;
        if (uVar13 < uVar6) goto LAB_0cba0d6a;
LAB_0cba002a:
        if (bVar14) {
          iVar3 = -iVar9;
        }
        else {
          iVar3 = (uVar6 - uVar13) - iVar9;
        }
        uVar11 = *(uint *)(iVar2 + 0x2dc);
        *(int *)(iVar2 + 0x318) = iVar3;
        uVar6 = *(uint *)(iVar2 + 0x31c);
        if (!bVar14) {
          iVar9 = 1;
        }
        bVar14 = uVar11 == uVar6;
        if (uVar11 < uVar6) goto LAB_0cba0d82;
LAB_0cba0048:
        if (!bVar14) {
          *(uint *)(iVar2 + 0x31c) = (uVar6 - uVar11) - iVar9;
          *(undefined4 *)(iVar2 + 800) = 0xffffffff;
          goto LAB_0cba005c;
        }
        iVar3 = -iVar9;
      }
      uVar6 = *(uint *)(iVar2 + 0x300);
      *(int *)(iVar2 + 0x31c) = iVar3;
      *(int *)(iVar2 + 800) = -iVar9;
    }
    else {
      if (*(uint *)(iVar2 + 0x31c) < *(uint *)(iVar2 + 0x2dc)) goto LAB_0cba005c;
      if (*(uint *)(iVar2 + 0x2d8) < *(uint *)(iVar2 + 0x318)) goto LAB_0cba0ccc;
      if (*(uint *)(iVar2 + 0x318) < *(uint *)(iVar2 + 0x2d8)) goto LAB_0cba005c;
      if (*(uint *)(iVar2 + 0x2d4) < *(uint *)(iVar2 + 0x314)) goto LAB_0cba0ccc;
      if (*(uint *)(iVar2 + 0x314) < *(uint *)(iVar2 + 0x2d4)) goto LAB_0cba005c;
      if (*(uint *)(iVar2 + 0x2d0) < *(uint *)(iVar2 + 0x310)) goto LAB_0cba0ccc;
      if (*(uint *)(iVar2 + 0x310) < *(uint *)(iVar2 + 0x2d0)) goto LAB_0cba005c;
      if (*(uint *)(iVar2 + 0x2cc) < *(uint *)(iVar2 + 0x30c)) goto LAB_0cba0ccc;
      if (*(uint *)(iVar2 + 0x30c) < *(uint *)(iVar2 + 0x2cc)) goto LAB_0cba005c;
      if (*(uint *)(iVar2 + 0x2c8) < *(uint *)(iVar2 + 0x308)) goto LAB_0cba0ccc;
      if (*(uint *)(iVar2 + 0x308) < *(uint *)(iVar2 + 0x2c8)) goto LAB_0cba005c;
      if (*(uint *)(iVar2 + 0x2c4) < *(uint *)(iVar2 + 0x304)) goto LAB_0cba0ccc;
      uVar6 = *(uint *)(iVar2 + 0x300);
      if (*(uint *)(iVar2 + 0x2c4) <= *(uint *)(iVar2 + 0x304)) {
        uVar11 = *(uint *)(iVar2 + 0x2c0);
        if (uVar11 < uVar6) goto LAB_0cba0cde;
        if (uVar6 < uVar11) goto LAB_0cba0060;
        iVar3 = 0;
        iVar9 = 0;
        goto LAB_0cb9ff84;
      }
    }
  }
  else {
LAB_0cba005c:
    uVar6 = *(uint *)(iVar2 + 0x300);
  }
LAB_0cba0060:
  uVar6 = uVar6 + *unaff_r11;
  *unaff_r11 = uVar6;
  if (uVar6 < *(uint *)(iVar2 + 0x300)) {
    uVar11 = *unaff_r10 + *(int *)(iVar2 + 0x304);
    *unaff_r10 = uVar11;
    if (*(uint *)(iVar2 + 0x304) <= uVar11) {
      *unaff_r10 = uVar11 + 1;
      uVar11 = (uint)(uVar11 + 1 == 0);
      goto LAB_0cba06c2;
    }
    iVar9 = 1;
LAB_0cba008e:
    puVar10 = *(uint **)(unaff_r7 + 0x34);
    *unaff_r10 = iVar9 + uVar11;
    uVar13 = *puVar10 + *(int *)(iVar2 + 0x308);
    *puVar10 = uVar13;
    if (*(uint *)(iVar2 + 0x308) <= uVar13) goto LAB_0cba1072;
    uVar11 = 1;
LAB_0cba00ac:
    **(int **)(unaff_r7 + 0x34) = uVar13 + uVar11;
    uVar13 = *unaff_r6 + *(int *)(iVar2 + 0x30c);
    *unaff_r6 = uVar13;
    if (*(uint *)(iVar2 + 0x30c) <= uVar13) {
LAB_0cba1064:
      *unaff_r6 = uVar13 + 1;
      uVar11 = (uint)(uVar13 + 1 == 0);
      goto LAB_0cba06f8;
    }
    uVar11 = 1;
LAB_0cba00c8:
    *unaff_r6 = uVar13 + uVar11;
    uVar13 = *unaff_r8 + *(int *)(iVar2 + 0x310);
    *unaff_r8 = uVar13;
    if (*(uint *)(iVar2 + 0x310) <= uVar13) goto LAB_0cba103e;
    uVar11 = 1;
LAB_0cba00e6:
    *unaff_r8 = uVar13 + uVar11;
    uVar11 = *(int *)(iVar2 + 0x314) + *unaff_r9;
    *unaff_r9 = uVar11;
    if (*(uint *)(iVar2 + 0x314) <= uVar11) {
LAB_0cba0fde:
      *unaff_r9 = uVar11 + 1;
      uVar11 = (uint)(uVar11 + 1 == 0);
      goto LAB_0cba0fea;
    }
    uVar13 = 1;
LAB_0cba0106:
    *unaff_r9 = uVar11 + uVar13;
    uVar13 = *(int *)(iVar2 + 0x318) + *in_r12;
    *in_r12 = uVar13;
    if (*(uint *)(iVar2 + 0x318) <= uVar13) goto LAB_0cba0f90;
    uVar11 = 1;
LAB_0cba0126:
    *in_r12 = uVar13 + uVar11;
    uVar11 = *(int *)(iVar2 + 0x31c) + *in_lr;
    *in_lr = uVar11;
    if (uVar11 < *(uint *)(iVar2 + 0x31c)) {
      uVar13 = 1;
LAB_0cba0146:
      puVar10 = *(uint **)(unaff_r7 + 0x30);
      *in_lr = uVar11 + uVar13;
      uVar13 = *puVar10 + *(int *)(iVar2 + 800);
      *puVar10 = uVar13;
      if (uVar13 < *(uint *)(iVar2 + 800)) {
        uVar11 = 1;
        goto LAB_0cba0166;
      }
LAB_0cba0fd4:
      uVar13 = uVar13 + 1;
      **(uint **)(unaff_r7 + 0x30) = uVar13;
    }
    else {
LAB_0cba0fb0:
      puVar10 = *(uint **)(unaff_r7 + 0x30);
      uVar11 = uVar11 + 1;
      *in_lr = uVar11;
      uVar13 = *(int *)(iVar2 + 800) + *puVar10;
      *puVar10 = uVar13;
      if (uVar13 < *(uint *)(iVar2 + 800)) {
        uVar11 = (uint)(uVar11 == 0);
LAB_0cba0166:
        uVar13 = uVar13 + uVar11;
        *puVar10 = uVar13;
      }
      else if (uVar11 == 0) goto LAB_0cba0fd4;
    }
  }
  else {
    uVar11 = *unaff_r10 + *(int *)(iVar2 + 0x304);
    *unaff_r10 = uVar11;
    if (uVar11 < *(uint *)(iVar2 + 0x304)) {
      iVar9 = 0;
      goto LAB_0cba008e;
    }
    uVar11 = 0;
LAB_0cba06c2:
    uVar13 = **(uint **)(unaff_r7 + 0x34) + *(int *)(iVar2 + 0x308);
    **(uint **)(unaff_r7 + 0x34) = uVar13;
    if (uVar13 < *(uint *)(iVar2 + 0x308)) goto LAB_0cba00ac;
    if (uVar11 != 0) {
LAB_0cba1072:
      **(int **)(unaff_r7 + 0x34) = uVar13 + 1;
      uVar11 = (uint)(uVar13 + 1 == 0);
    }
    uVar13 = *(int *)(iVar2 + 0x30c) + *unaff_r6;
    *unaff_r6 = uVar13;
    if (uVar13 < *(uint *)(iVar2 + 0x30c)) goto LAB_0cba00c8;
    if (uVar11 != 0) goto LAB_0cba1064;
LAB_0cba06f8:
    uVar13 = *(int *)(iVar2 + 0x310) + *unaff_r8;
    *unaff_r8 = uVar13;
    if (uVar13 < *(uint *)(iVar2 + 0x310)) goto LAB_0cba00e6;
    if (uVar11 != 0) {
LAB_0cba103e:
      uVar13 = uVar13 + 1;
      *unaff_r8 = uVar13;
      uVar11 = *unaff_r9 + *(int *)(iVar2 + 0x314);
      *unaff_r9 = uVar11;
      if (uVar11 < *(uint *)(iVar2 + 0x314)) {
        uVar13 = (uint)(uVar13 == 0);
        goto LAB_0cba0106;
      }
      if (uVar13 != 0) goto LAB_0cba1060;
      goto LAB_0cba0fde;
    }
    uVar11 = *unaff_r9 + *(int *)(iVar2 + 0x314);
    *unaff_r9 = uVar11;
    uVar13 = 0;
    if (uVar11 < *(uint *)(iVar2 + 0x314)) goto LAB_0cba0106;
LAB_0cba1060:
    uVar11 = 0;
LAB_0cba0fea:
    uVar13 = *(int *)(iVar2 + 0x318) + *in_r12;
    *in_r12 = uVar13;
    if (uVar13 < *(uint *)(iVar2 + 0x318)) goto LAB_0cba0126;
    if (uVar11 != 0) {
LAB_0cba0f90:
      uVar13 = uVar13 + 1;
      *in_r12 = uVar13;
      uVar11 = *(int *)(iVar2 + 0x31c) + *in_lr;
      *in_lr = uVar11;
      if (uVar11 < *(uint *)(iVar2 + 0x31c)) {
        uVar13 = (uint)(uVar13 == 0);
        goto LAB_0cba0146;
      }
      if (uVar13 != 0) goto LAB_0cba101e;
      goto LAB_0cba0fb0;
    }
    uVar11 = *(int *)(iVar2 + 0x31c) + *in_lr;
    *in_lr = uVar11;
    uVar13 = 0;
    if (uVar11 < *(uint *)(iVar2 + 0x31c)) goto LAB_0cba0146;
LAB_0cba101e:
    puVar10 = *(uint **)(unaff_r7 + 0x30);
    uVar13 = *puVar10 + *(int *)(iVar2 + 800);
    *puVar10 = uVar13;
    if (uVar13 < *(uint *)(iVar2 + 800)) {
      uVar11 = 0;
      goto LAB_0cba0166;
    }
  }
  iVar2 = iRam2014fb28;
  if (*(uint *)(iRam2014fb28 + 0x2e0) < uVar13) {
LAB_0cba0be2:
    uVar11 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar11 < uVar6) goto LAB_0cba0bec;
    if (uVar6 == uVar11) {
LAB_0cba0208:
      uVar6 = 0;
      iVar9 = 0;
    }
    else {
      uVar6 = uVar6 - uVar11;
      iVar9 = 1;
    }
    *unaff_r11 = uVar6;
    uVar6 = *unaff_r10;
    uVar11 = *(uint *)(iVar2 + 0x2c4);
    bVar14 = uVar6 == uVar11;
    if (uVar6 <= uVar11) goto LAB_0cba021e;
  }
  else {
    if (uVar13 < *(uint *)(iRam2014fb28 + 0x2e0)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2dc) < *in_lr) goto LAB_0cba0be2;
    if (*in_lr < *(uint *)(iRam2014fb28 + 0x2dc)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2d8) < *in_r12) goto LAB_0cba0be2;
    if (*in_r12 < *(uint *)(iRam2014fb28 + 0x2d8)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2d4) < *unaff_r9) goto LAB_0cba0be2;
    if (*unaff_r9 < *(uint *)(iRam2014fb28 + 0x2d4)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2d0) < *unaff_r8) goto LAB_0cba0be2;
    if (*unaff_r8 < *(uint *)(iRam2014fb28 + 0x2d0)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2cc) < *unaff_r6) goto LAB_0cba0be2;
    if (*unaff_r6 < *(uint *)(iRam2014fb28 + 0x2cc)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2c8) < **(uint **)(unaff_r7 + 0x34)) goto LAB_0cba0be2;
    if (**(uint **)(unaff_r7 + 0x34) < *(uint *)(iRam2014fb28 + 0x2c8)) {
      return;
    }
    if (*(uint *)(iRam2014fb28 + 0x2c4) < *unaff_r10) goto LAB_0cba0be2;
    if (*unaff_r10 < *(uint *)(iRam2014fb28 + 0x2c4)) {
      return;
    }
    uVar11 = *(uint *)(iRam2014fb28 + 0x2c0);
    if (uVar6 <= uVar11) {
      if (uVar6 < uVar11) {
        return;
      }
      goto LAB_0cba0208;
    }
LAB_0cba0bec:
    *unaff_r11 = uVar6 - uVar11;
    uVar6 = *unaff_r10;
    uVar11 = *(uint *)(iVar2 + 0x2c4);
    iVar9 = 0;
    bVar14 = uVar6 == uVar11;
    if (uVar6 <= uVar11) {
LAB_0cba021e:
      if (bVar14) {
        uVar6 = -iVar9;
      }
      else {
        uVar6 = (uVar6 - uVar11) - iVar9;
        iVar9 = 1;
      }
      goto LAB_0cba0228;
    }
  }
  uVar6 = (uVar6 - uVar11) - iVar9;
  iVar9 = 0;
LAB_0cba0228:
  *unaff_r10 = uVar6;
  uVar11 = *(uint *)(iVar2 + 0x2c8);
  uVar6 = **(uint **)(unaff_r7 + 0x34);
  if (uVar11 < uVar6) {
    iVar3 = (uVar6 - uVar11) - iVar9;
    iVar9 = 0;
  }
  else if (uVar11 == uVar6) {
    iVar3 = -iVar9;
  }
  else {
    iVar3 = (uVar6 - uVar11) - iVar9;
    iVar9 = 1;
  }
  **(int **)(unaff_r7 + 0x34) = iVar3;
  uVar6 = *unaff_r6;
  uVar11 = *(uint *)(iVar2 + 0x2cc);
  if (uVar11 < uVar6) {
    uVar6 = (uVar6 - uVar11) - iVar9;
    iVar9 = 0;
  }
  else if (uVar6 == uVar11) {
    uVar6 = -iVar9;
  }
  else {
    uVar6 = (uVar6 - uVar11) - iVar9;
    iVar9 = 1;
  }
  *unaff_r6 = uVar6;
  uVar6 = *unaff_r8;
  uVar11 = *(uint *)(iVar2 + 0x2d0);
  if (uVar11 < uVar6) {
    uVar6 = (uVar6 - uVar11) - iVar9;
    iVar9 = 0;
  }
  else if (uVar6 == uVar11) {
    uVar6 = -iVar9;
  }
  else {
    uVar6 = (uVar6 - uVar11) - iVar9;
    iVar9 = 1;
  }
  *unaff_r8 = uVar6;
  uVar6 = *unaff_r9;
  uVar11 = *(uint *)(iVar2 + 0x2d4);
  if (uVar11 < uVar6) {
    uVar6 = (uVar6 - uVar11) - iVar9;
    iVar9 = 0;
  }
  else if (uVar6 == uVar11) {
    uVar6 = -iVar9;
  }
  else {
    uVar6 = (uVar6 - uVar11) - iVar9;
    iVar9 = 1;
  }
  *unaff_r9 = uVar6;
  uVar6 = *in_r12;
  uVar11 = *(uint *)(iVar2 + 0x2d8);
  if (uVar11 < uVar6) {
    uVar6 = (uVar6 - uVar11) - iVar9;
    iVar9 = 0;
  }
  else if (uVar6 == uVar11) {
    uVar6 = -iVar9;
  }
  else {
    uVar6 = (uVar6 - uVar11) - iVar9;
    iVar9 = 1;
  }
  *in_r12 = uVar6;
  uVar6 = *in_lr;
  uVar11 = *(uint *)(iVar2 + 0x2dc);
  if (uVar11 < uVar6) {
    uVar6 = (uVar6 - uVar11) - iVar9;
    iVar9 = 0;
  }
  else if (uVar6 == uVar11) {
    uVar6 = -iVar9;
  }
  else {
    uVar6 = (uVar6 - uVar11) - iVar9;
    iVar9 = 1;
  }
  *in_lr = uVar6;
  uVar6 = *(uint *)(iVar2 + 0x2e0);
  if ((uVar6 < uVar13) || (uVar13 != uVar6)) {
    iVar9 = (uVar13 - uVar6) - iVar9;
  }
  else {
    iVar9 = -iVar9;
  }
  **(int **)(unaff_r7 + 0x30) = iVar9;
  return;
}


