// FUN_0c1ac0f2 @ 0xc1ac0f2  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c1ac0f2(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  uint *puVar11;
  uint *unaff_r4;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  uint unaff_r6;
  undefined4 *unaff_r7;
  byte *unaff_r9;
  uint uVar15;
  int *piVar16;
  char cVar17;
  undefined8 uVar18;
  
code_r0x0c1ac0f2:
  piVar13 = (int *)unaff_r4[0xf];
  iVar9 = piVar13[1];
  uVar6 = piVar13[2];
  uVar4 = iVar9 + 1;
  if (uVar6 < uVar4) {
    pbVar10 = (byte *)0x7fffffff;
    cVar17 = 0x7ffffffe < uVar6;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar13,uVar6,uVar6 << 1);
    iVar9 = piVar13[1];
    piVar13[2] = uVar6 << 1;
    *piVar13 = iVar3;
    uVar4 = iVar9 + 1;
  }
  piVar13[1] = uVar4;
  *(undefined1 *)(*piVar13 + iVar9) = 0x75;
  piVar13 = (int *)unaff_r4[0xe];
  pbVar10 = (byte *)*piVar13;
  *piVar13 = (int)(pbVar10 + -1);
  if (pbVar10 == (byte *)0x0) {
    uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    piVar13 = (int *)unaff_r4[0xe];
    pbVar10 = (byte *)piVar13[1];
    piVar13[1] = (int)(pbVar10 + 1);
    uVar4 = (uint)*pbVar10;
  }
  cVar17 = 0x7a < uVar4;
  *unaff_r4 = uVar4;
  if (uVar4 != 0x7b) goto LAB_0c1ac7b0;
  piVar13 = (int *)unaff_r4[0xf];
  iVar9 = piVar13[1];
  uVar6 = piVar13[2];
  uVar4 = iVar9 + 1;
  if (uVar6 < uVar4) {
    pbVar10 = (byte *)0x7fffffff;
    cVar17 = 0x7ffffffe < uVar6;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar13,uVar6,uVar6 << 1);
    iVar9 = piVar13[1];
    piVar13[2] = uVar6 << 1;
    uVar4 = iVar9 + 1;
    *piVar13 = iVar3;
  }
  else {
    iVar3 = *piVar13;
  }
  piVar13[1] = uVar4;
  *(undefined1 *)(iVar3 + iVar9) = 0x7b;
  piVar13 = (int *)unaff_r4[0xe];
  iVar9 = *piVar13;
  *piVar13 = iVar9 + -1;
  if (iVar9 == 0) {
    uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    piVar13 = (int *)unaff_r4[0xe];
    pbVar10 = (byte *)piVar13[1];
    piVar13[1] = (int)(pbVar10 + 1);
    uVar4 = (uint)*pbVar10;
  }
  *unaff_r4 = uVar4;
  cVar17 = (*(byte *)(uVar4 + 0x2cd75e31) & 0x20) != 0;
  pbVar10 = (byte *)((uint)*(byte *)(uVar4 + 0x2cd75e31) << 0x1b);
  if (-1 < (int)pbVar10) goto LAB_0c1ac7b8;
  uVar4 = FUN_0c1ad024();
  iVar9 = 4;
  unaff_r7[3] = unaff_r6;
  while( true ) {
    piVar13 = (int *)unaff_r4[0xf];
    unaff_r6 = *unaff_r4;
    pbVar10 = (byte *)piVar13[1];
    pbVar7 = (byte *)piVar13[2];
    pbVar5 = pbVar10 + 1;
    if (pbVar7 < pbVar5) {
      cVar17 = unaff_r9 <= pbVar7;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar13,pbVar7,(int)pbVar7 << 1);
      pbVar10 = (byte *)piVar13[1];
      piVar13[2] = (int)pbVar7 << 1;
      pbVar5 = pbVar10 + 1;
      *piVar13 = iVar3;
    }
    else {
      iVar3 = *piVar13;
    }
    piVar13[1] = (int)pbVar5;
    pbVar10[iVar3] = (byte)unaff_r6;
    piVar13 = (int *)unaff_r4[0xe];
    iVar3 = *piVar13;
    *piVar13 = iVar3 + -1;
    if (iVar3 == 0) {
      uVar6 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      piVar13 = (int *)unaff_r4[0xe];
      pbVar10 = (byte *)piVar13[1];
      piVar13[1] = (int)(pbVar10 + 1);
      uVar6 = (uint)*pbVar10;
    }
    *unaff_r4 = uVar6;
    pbVar10 = (byte *)(uint)*(byte *)(uVar6 + 0x2cd75e31);
    if (-1 < (int)pbVar10 << 0x1b) break;
    cVar17 = 0x7ffffff < uVar4;
    iVar9 = iVar9 + 1;
    if ((bool)cVar17) goto LAB_0c1ac798;
    iVar3 = FUN_0c1ad024();
    uVar4 = uVar4 * 0x10 + iVar3;
  }
  cVar17 = 0x7c < uVar6;
  unaff_r6 = unaff_r7[3];
  if (uVar6 != 0x7d) goto LAB_0c1ac7a8;
  iVar3 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar3 + -1;
  if (iVar3 == 0) {
    uVar6 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
    uVar6 = (uint)*pbVar10;
  }
  *unaff_r4 = uVar6;
  pbVar10 = (byte *)(*(int *)(unaff_r4[0xf] + 4) - iVar9);
  *(byte **)(unaff_r4[0xf] + 4) = pbVar10;
  iVar9 = FUN_0c1ad2c4(unaff_r7 + 4,uVar4);
  if (0 < iVar9) {
    pbVar5 = (byte *)((0x17 - iVar9) + (int)unaff_r7);
    unaff_r7[3] = unaff_r6;
    do {
      piVar13 = (int *)unaff_r4[0xf];
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
      pbVar10 = (byte *)piVar13[1];
      pbVar8 = (byte *)piVar13[2];
      pbVar7 = pbVar10 + 1;
      if (pbVar8 < pbVar7) {
        cVar17 = unaff_r9 <= pbVar8;
        if ((bool)cVar17) goto LAB_0c1ac778;
        unaff_r6 = (int)pbVar8 << 1;
        iVar9 = FUN_0c1acac8(unaff_r4[0xd],*piVar13,pbVar8,unaff_r6);
        pbVar10 = (byte *)piVar13[1];
        piVar13[2] = unaff_r6;
        pbVar7 = pbVar10 + 1;
        *piVar13 = iVar9;
      }
      else {
        iVar9 = *piVar13;
      }
      piVar13[1] = (int)pbVar7;
      pbVar10[iVar9] = bVar1;
    } while (pbVar5 != (byte *)((int)unaff_r7 + 0x17));
    unaff_r6 = unaff_r7[3];
  }
LAB_0c1abfdc:
  uVar4 = *unaff_r4;
LAB_0c1abce2:
  while( true ) {
    if (unaff_r6 == uVar4) {
      piVar16 = (int *)unaff_r7[1];
      uVar12 = unaff_r7[2];
      piVar13 = (int *)unaff_r4[0xf];
      iVar9 = piVar13[1];
      uVar6 = piVar13[2];
      uVar4 = iVar9 + 1;
      if (uVar6 < uVar4) {
        pbVar10 = (byte *)0x7fffffff;
        cVar17 = 0x7ffffffe < uVar6;
        if ((bool)cVar17) goto LAB_0c1ac778;
        iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar13,uVar6,uVar6 << 1);
        iVar9 = piVar13[1];
        piVar13[2] = uVar6 << 1;
        uVar4 = iVar9 + 1;
        *piVar13 = iVar3;
      }
      else {
        iVar3 = *piVar13;
      }
      piVar13[1] = uVar4;
      *(char *)(iVar3 + iVar9) = (char)uVar12;
      iVar9 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
        uVar4 = (uint)*pbVar10;
      }
      uVar6 = unaff_r4[0xd];
      *unaff_r4 = uVar4;
      iVar9 = FUN_0c1b1860(uVar6,*(int *)unaff_r4[0xf] + 1,((int *)unaff_r4[0xf])[1] + -2);
      piVar13 = *(int **)(uVar6 + 0xc);
      *(int **)(uVar6 + 0xc) = piVar13 + 4;
      *piVar13 = iVar9;
      *(byte *)(piVar13 + 2) = *(byte *)(iVar9 + 4) | 0x40;
      iVar3 = FUN_0c1b2684(uVar6,unaff_r4[0x10],*(int *)(uVar6 + 0xc) + -0x10);
      if ((*(byte *)(iVar3 + 8) & 0xf) == 0) {
        *(undefined1 *)(iVar3 + 8) = 0x11;
        if (0 < *(int *)(*(int *)(uVar6 + 0x10) + 0xc)) {
          FUN_0c1aa764(uVar6);
        }
      }
      else {
        iVar9 = *(int *)(iVar3 + 0x10);
      }
      *(int *)(uVar6 + 0xc) = *(int *)(uVar6 + 0xc) + -0x10;
      *piVar16 = iVar9;
      return 0x125;
    }
    if (uVar4 == 0x5c) break;
    if ((int)uVar4 < 0x5d) {
      cVar17 = 9 < uVar4;
      if (uVar4 == 10) goto LAB_0c1ac78c;
      cVar17 = 0xc < uVar4;
      if (uVar4 == 0xd) goto LAB_0c1ac78c;
FUN_0c1abc86:
      cVar17 = 0xfffffffe < uVar4;
      if (uVar4 == 0xffffffff) goto LAB_0c1ac780;
    }
    piVar13 = (int *)unaff_r4[0xf];
    pbVar10 = (byte *)piVar13[1];
    pbVar7 = (byte *)piVar13[2];
    pbVar5 = pbVar10 + 1;
    if (pbVar7 < pbVar5) {
      cVar17 = unaff_r9 <= pbVar7;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar9 = FUN_0c1acac8(unaff_r4[0xd],*piVar13,pbVar7,(int)pbVar7 << 1);
      pbVar10 = (byte *)piVar13[1];
      piVar13[2] = (int)pbVar7 << 1;
      *piVar13 = iVar9;
      pbVar5 = pbVar10 + 1;
    }
    piVar13[1] = (int)pbVar5;
    pbVar10[*piVar13] = (byte)uVar4;
    pbVar10 = *(byte **)unaff_r4[0xe];
    *(byte **)unaff_r4[0xe] = pbVar10 + -1;
    if (pbVar10 == (byte *)0x0) {
      uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
      uVar4 = (uint)*pbVar10;
    }
    *unaff_r4 = uVar4;
  }
  piVar13 = (int *)unaff_r4[0xf];
  pbVar10 = (byte *)piVar13[1];
  pbVar7 = (byte *)piVar13[2];
  pbVar5 = pbVar10 + 1;
  if (pbVar7 < pbVar5) {
    cVar17 = unaff_r9 <= pbVar7;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar9 = FUN_0c1acac8(unaff_r4[0xd],*piVar13,pbVar7,(int)pbVar7 << 1);
    pbVar10 = (byte *)piVar13[1];
    piVar13[2] = (int)pbVar7 << 1;
    pbVar5 = pbVar10 + 1;
    *piVar13 = iVar9;
  }
  else {
    iVar9 = *piVar13;
  }
  piVar13[1] = (int)pbVar5;
  pbVar10[iVar9] = 0x5c;
  iVar9 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar9 + -1;
  if (iVar9 == 0) {
    uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
    uVar4 = (uint)*pbVar10;
  }
  pbVar10 = (byte *)(uVar4 + 1);
  *unaff_r4 = uVar4;
  switch(pbVar10) {
  case (byte *)0x0:
    goto FUN_0c1abc86;
  default:
    goto FUN_0c1abf20;
  case (byte *)0xb:
  case (byte *)0xe:
    FUN_0c1aaf94(unaff_r4);
    uVar4 = 10;
    goto LAB_0c1abfba;
  case (byte *)0x23:
  case (byte *)0x28:
  case (byte *)0x5d:
    break;
  case (byte *)0x62:
    uVar4 = 7;
    break;
  case (byte *)0x63:
    uVar4 = 8;
    break;
  case (byte *)0x67:
    uVar4 = 0xc;
    break;
  case (byte *)0x6f:
    uVar4 = 10;
    break;
  case (byte *)0x73:
    uVar4 = 0xd;
    break;
  case (byte *)0x75:
    uVar4 = 9;
    break;
  case (byte *)0x76:
    goto code_r0x0c1ac0f2;
  case (byte *)0x77:
    uVar4 = 0xb;
    break;
  case (byte *)0x79:
    piVar13 = (int *)unaff_r4[0xf];
    iVar9 = piVar13[1];
    uVar6 = piVar13[2];
    uVar4 = iVar9 + 1;
    if (uVar6 < uVar4) {
      pbVar10 = (byte *)0x7fffffff;
      cVar17 = 0x7ffffffe < uVar6;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar13,uVar6,uVar6 << 1);
      iVar9 = piVar13[1];
      piVar13[2] = uVar6 << 1;
      *piVar13 = iVar3;
      uVar4 = iVar9 + 1;
    }
    piVar13[1] = uVar4;
    *(undefined1 *)(*piVar13 + iVar9) = 0x78;
    piVar13 = (int *)unaff_r4[0xe];
    iVar9 = *piVar13;
    *piVar13 = iVar9 + -1;
    if (iVar9 == 0) {
      uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      piVar13 = (int *)unaff_r4[0xe];
      pbVar10 = (byte *)piVar13[1];
      piVar13[1] = (int)(pbVar10 + 1);
      uVar4 = (uint)*pbVar10;
    }
    *unaff_r4 = uVar4;
    pbVar10 = (byte *)(uint)*(byte *)(uVar4 + 0x2cd75e31);
    cVar17 = (*(byte *)(uVar4 + 0x2cd75e31) & 0x20) != 0;
    if (-1 < (int)pbVar10 << 0x1b) goto LAB_0c1ac7b8;
    iVar9 = FUN_0c1ad024();
    piVar13 = (int *)unaff_r4[0xf];
    uVar15 = *unaff_r4;
    iVar3 = piVar13[1];
    uVar6 = piVar13[2];
    uVar4 = iVar3 + 1;
    if (uVar6 < uVar4) {
      pbVar10 = (byte *)0x7fffffff;
      cVar17 = 0x7ffffffe < uVar6;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar13,uVar6,uVar6 << 1);
      iVar3 = piVar13[1];
      piVar13[2] = uVar6 << 1;
      uVar4 = iVar3 + 1;
      *piVar13 = iVar2;
    }
    else {
      iVar2 = *piVar13;
    }
    piVar13[1] = uVar4;
    *(char *)(iVar2 + iVar3) = (char)uVar15;
    iVar3 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar3 + -1;
    if (iVar3 == 0) {
      uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
      uVar4 = (uint)*pbVar10;
    }
    *unaff_r4 = uVar4;
    pbVar10 = (byte *)(uint)*(byte *)(uVar4 + 0x2cd75e31);
    cVar17 = (*(byte *)(uVar4 + 0x2cd75e31) & 0x20) != 0;
    piVar13 = (int *)((int)pbVar10 << 0x1b);
    if (-1 < (int)piVar13) goto LAB_0c1ac7b8;
    iVar3 = FUN_0c1ad024();
    uVar4 = iVar9 * 0x10 + iVar3;
    *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -2;
    break;
  case (byte *)0x7b:
    goto FUN_0c1abfee;
  }
  iVar9 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar9 + -1;
  if (iVar9 == 0) {
    uVar6 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
    uVar6 = (uint)*pbVar10;
  }
  *unaff_r4 = uVar6;
  goto LAB_0c1abfba;
FUN_0c1abfee:
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
  iVar9 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar9 + -1;
  if (iVar9 == 0) {
    uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
    uVar4 = (uint)*pbVar10;
  }
  *unaff_r4 = uVar4;
  bVar1 = *(byte *)(uVar4 + 0x2cd75e31);
  while (pbVar10 = (byte *)(uint)bVar1, (int)pbVar10 << 0x1c < 0) {
    if ((uVar4 == 10) || (uVar4 == 0xd)) {
      FUN_0c1aaf94(unaff_r4);
      uVar4 = *unaff_r4;
    }
    else {
      iVar9 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
        uVar4 = (uint)*pbVar10;
      }
      *unaff_r4 = uVar4;
    }
    bVar1 = *(byte *)(uVar4 + 0x2cd75e31);
  }
  goto LAB_0c1abce2;
FUN_0c1abf20:
  bVar1 = *(byte *)(uVar4 + 0x2cd75e31);
  pbVar10 = (byte *)(bVar1 & 2);
  cVar17 = (bVar1 & 4) != 0;
  piVar13 = (int *)((uint)bVar1 << 0x1e);
  if (-1 < (int)piVar13) goto LAB_0c1ac7a0;
  iVar9 = 0;
  uVar6 = 0;
  unaff_r7[3] = unaff_r6;
  while (pbVar10 != (byte *)0x0) {
    piVar13 = (int *)unaff_r4[0xf];
    pbVar10 = (byte *)piVar13[1];
    pbVar7 = (byte *)piVar13[2];
    pbVar5 = pbVar10 + 1;
    uVar6 = (uVar4 + uVar6 * 10) - 0x30;
    if (pbVar7 < pbVar5) {
      cVar17 = unaff_r9 <= pbVar7;
      if ((bool)cVar17) goto LAB_0c1ac778;
      unaff_r6 = (int)pbVar7 << 1;
      iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar13,pbVar7,unaff_r6);
      pbVar10 = (byte *)piVar13[1];
      piVar13[2] = unaff_r6;
      pbVar5 = pbVar10 + 1;
      *piVar13 = iVar3;
    }
    else {
      iVar3 = *piVar13;
    }
    piVar13[1] = (int)pbVar5;
    pbVar10[iVar3] = (byte)uVar4;
    piVar13 = (int *)unaff_r4[0xe];
    pbVar10 = (byte *)*piVar13;
    *piVar13 = (int)(pbVar10 + -1);
    if (pbVar10 == (byte *)0x0) {
      uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
      *unaff_r4 = uVar4;
    }
    else {
      piVar13 = (int *)unaff_r4[0xe];
      pbVar10 = (byte *)piVar13[1];
      piVar13[1] = (int)(pbVar10 + 1);
      uVar4 = (uint)*pbVar10;
      *unaff_r4 = uVar4;
    }
    if (iVar9 == 2) {
      iVar9 = 3;
      unaff_r6 = unaff_r7[3];
      uVar4 = uVar6;
      goto LAB_0c1ac2a0;
    }
    iVar9 = iVar9 + 1;
    pbVar10 = (byte *)(*(byte *)(uVar4 + 0x2cd75e31) & 2);
  }
  unaff_r6 = unaff_r7[3];
  pbVar10 = (byte *)0x0;
  uVar4 = uVar6;
LAB_0c1ac2a0:
  cVar17 = 0xfe < uVar4;
  if (0xff < (int)uVar4) goto LAB_0c1ac7c0;
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - iVar9;
LAB_0c1abfba:
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
  piVar13 = (int *)unaff_r4[0xf];
  pbVar10 = (byte *)piVar13[1];
  pbVar7 = (byte *)piVar13[2];
  pbVar5 = pbVar10 + 1;
  if (pbVar7 < pbVar5) {
    cVar17 = unaff_r9 <= pbVar7;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar9 = FUN_0c1acac8(unaff_r4[0xd],*piVar13,pbVar7,(int)pbVar7 << 1);
    pbVar10 = (byte *)piVar13[1];
    piVar13[2] = (int)pbVar7 << 1;
    pbVar5 = pbVar10 + 1;
    *piVar13 = iVar9;
  }
  else {
    iVar9 = *piVar13;
  }
  piVar13[1] = (int)pbVar5;
  pbVar10[iVar9] = (byte)uVar4;
  goto LAB_0c1abfdc;
LAB_0c1ac798:
  FUN_0c1ab0f0(unaff_r4,0x2cbbd3ac);
LAB_0c1ac7a0:
  FUN_0c1ab0f0(unaff_r4,0x2cbbd3d0);
LAB_0c1ac7a8:
  FUN_0c1ab0f0(unaff_r4,0x2cbbd3c4);
LAB_0c1ac7b0:
  FUN_0c1ab0f0(unaff_r4,0x2cbbd3a0);
LAB_0c1ac7b8:
  do {
    FUN_0c1ab0f0(unaff_r4,0x2cbbd384);
LAB_0c1ac7c0:
    uVar18 = FUN_0c1ab0f0(unaff_r4,0x2cbbd3e8);
    iVar9 = (int)((ulonglong)uVar18 >> 0x20);
    uVar4 = (uint)uVar18;
    if (cVar17 != '\0') {
      *piVar13 = iVar9;
      if (pbVar10 == (byte *)0x0) {
        uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
        uVar4 = (uint)*pbVar10;
      }
      unaff_r6 = 0x119;
code_r0x0c1ac766:
      *unaff_r4 = uVar4;
      return unaff_r6;
    }
    if (unaff_r4 < (uint *)0xbb) {
      uVar12 = *unaff_r7;
      uVar14 = unaff_r7[1];
      *(undefined4 *)(uVar4 + 8) = *(undefined4 *)(uVar4 + 4);
      if (*(int *)(uVar4 + 0x20) == 0x121) {
        uVar6 = FUN_0c1ab838(uVar4,uVar4 + 0x18,*(undefined4 *)(uVar4 + 4),0x121,uVar12,uVar14);
        *(uint *)(uVar4 + 0x10) = uVar6;
        return uVar6;
      }
      uVar6 = *(uint *)(uVar4 + 0x20);
      *(uint *)(uVar4 + 0x10) = uVar6;
      *(undefined4 *)(uVar4 + 0x14) = *(undefined4 *)(uVar4 + 0x24);
      *(undefined4 *)(uVar4 + 0x18) = *(undefined4 *)(uVar4 + 0x28);
      *(undefined4 *)(uVar4 + 0x1c) = *(undefined4 *)(uVar4 + 0x2c);
      *(undefined4 *)(uVar4 + 0x20) = 0x121;
      return uVar6;
    }
    if (unaff_r4 < (uint *)0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cVar17 = (uint *)0xba < unaff_r4;
    if (!(bool)cVar17) break;
    if (unaff_r4 < (uint *)0xbb) goto code_r0x0c1ac766;
    if (unaff_r4 < (uint *)0xbb) {
      uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
      *unaff_r4 = uVar4;
      return 0x11b;
    }
    if (unaff_r4 < (uint *)0xbb) {
      return 0x125;
    }
    cVar17 = (uint *)0xba < unaff_r4;
    if ((bool)cVar17) {
      iVar9 = FUN_0c1aaef8(uVar4,iVar9,*(undefined4 *)(uVar4 + 0x10));
      iVar3 = *(int *)(iVar9 + 0x34);
      uVar4 = FUN_0c1b1860(iVar3);
      puVar11 = *(uint **)(iVar3 + 0xc);
      *(uint **)(iVar3 + 0xc) = puVar11 + 4;
      *puVar11 = uVar4;
      *(byte *)(puVar11 + 2) = *(byte *)(uVar4 + 4) | 0x40;
      iVar9 = FUN_0c1b2684(iVar3,*(undefined4 *)(iVar9 + 0x40),*(int *)(iVar3 + 0xc) + -0x10,puVar11
                           ,pbVar10);
      if ((*(byte *)(iVar9 + 8) & 0xf) != 0) {
        uVar4 = *(uint *)(iVar9 + 0x10);
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -0x10;
        return uVar4;
      }
      *(undefined1 *)(iVar9 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(iVar3 + 0x10) + 0xc)) {
        FUN_0c1aa764(iVar3);
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -0x10;
        return uVar4;
      }
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -0x10;
      return uVar4;
    }
  } while( true );
LAB_0c1ac778:
  FUN_0c1aaef8(unaff_r4,0x2cbbd2c4);
LAB_0c1ac780:
  FUN_0c1aaef8(unaff_r4,0x2cbbd370,0x121);
LAB_0c1ac78c:
  piVar13 = (int *)0x125;
  FUN_0c1aaef8(unaff_r4,0x2cbbd370);
  goto LAB_0c1ac798;
}


