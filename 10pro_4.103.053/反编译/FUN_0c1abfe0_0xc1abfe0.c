// FUN_0c1abfe0 @ 0xc1abfe0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c1abfe0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *puVar9;
  uint *unaff_r4;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint uVar13;
  int *piVar14;
  byte *unaff_r9;
  uint uVar15;
  int *piVar16;
  char cVar17;
  undefined8 uVar18;
  
code_r0x0c1abfe0:
  FUN_0c1aaf94(unaff_r4);
  uVar11 = 10;
LAB_0c1abfba:
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
  piVar14 = (int *)unaff_r4[0xf];
  pbVar8 = (byte *)piVar14[1];
  pbVar6 = (byte *)piVar14[2];
  pbVar5 = pbVar8 + 1;
  if (pbVar6 < pbVar5) {
    cVar17 = unaff_r9 <= pbVar6;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar6,(int)pbVar6 << 1);
    pbVar8 = (byte *)piVar14[1];
    piVar14[2] = (int)pbVar6 << 1;
    pbVar5 = pbVar8 + 1;
    *piVar14 = iVar3;
  }
  else {
    iVar3 = *piVar14;
  }
  piVar14[1] = (int)pbVar5;
  pbVar8[iVar3] = (byte)uVar11;
code_r0x0c1abfdc:
  uVar11 = *unaff_r4;
LAB_0c1abce2:
  while( true ) {
    if (unaff_r6 == uVar11) {
      piVar16 = (int *)unaff_r7[1];
      uVar10 = unaff_r7[2];
      piVar14 = (int *)unaff_r4[0xf];
      iVar3 = piVar14[1];
      uVar13 = piVar14[2];
      uVar11 = iVar3 + 1;
      if (uVar13 < uVar11) {
        pbVar8 = (byte *)0x7fffffff;
        cVar17 = 0x7ffffffe < uVar13;
        if ((bool)cVar17) goto LAB_0c1ac778;
        iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,uVar13,uVar13 << 1);
        iVar3 = piVar14[1];
        piVar14[2] = uVar13 << 1;
        uVar11 = iVar3 + 1;
        *piVar14 = iVar2;
      }
      else {
        iVar2 = *piVar14;
      }
      piVar14[1] = uVar11;
      *(char *)(iVar2 + iVar3) = (char)uVar10;
      iVar3 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar3 + -1;
      if (iVar3 == 0) {
        uVar11 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
        uVar11 = (uint)*pbVar8;
      }
      uVar13 = unaff_r4[0xd];
      *unaff_r4 = uVar11;
      iVar3 = FUN_0c1b1860(uVar13,*(int *)unaff_r4[0xf] + 1,((int *)unaff_r4[0xf])[1] + -2);
      piVar14 = *(int **)(uVar13 + 0xc);
      *(int **)(uVar13 + 0xc) = piVar14 + 4;
      *piVar14 = iVar3;
      *(byte *)(piVar14 + 2) = *(byte *)(iVar3 + 4) | 0x40;
      iVar2 = FUN_0c1b2684(uVar13,unaff_r4[0x10],*(int *)(uVar13 + 0xc) + -0x10);
      if ((*(byte *)(iVar2 + 8) & 0xf) == 0) {
        *(undefined1 *)(iVar2 + 8) = 0x11;
        if (0 < *(int *)(*(int *)(uVar13 + 0x10) + 0xc)) {
          FUN_0c1aa764(uVar13);
        }
      }
      else {
        iVar3 = *(int *)(iVar2 + 0x10);
      }
      *(int *)(uVar13 + 0xc) = *(int *)(uVar13 + 0xc) + -0x10;
      *piVar16 = iVar3;
      return 0x125;
    }
    if (uVar11 == 0x5c) break;
    if ((int)uVar11 < 0x5d) {
      cVar17 = 9 < uVar11;
      if (uVar11 == 10) goto LAB_0c1ac78c;
      cVar17 = 0xc < uVar11;
      if (uVar11 == 0xd) goto LAB_0c1ac78c;
FUN_0c1abc86:
      cVar17 = 0xfffffffe < uVar11;
      if (uVar11 == 0xffffffff) goto LAB_0c1ac780;
    }
    piVar14 = (int *)unaff_r4[0xf];
    pbVar8 = (byte *)piVar14[1];
    pbVar6 = (byte *)piVar14[2];
    pbVar5 = pbVar8 + 1;
    if (pbVar6 < pbVar5) {
      cVar17 = unaff_r9 <= pbVar6;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar6,(int)pbVar6 << 1);
      pbVar8 = (byte *)piVar14[1];
      piVar14[2] = (int)pbVar6 << 1;
      *piVar14 = iVar3;
      pbVar5 = pbVar8 + 1;
    }
    piVar14[1] = (int)pbVar5;
    pbVar8[*piVar14] = (byte)uVar11;
    pbVar8 = *(byte **)unaff_r4[0xe];
    *(byte **)unaff_r4[0xe] = pbVar8 + -1;
    if (pbVar8 == (byte *)0x0) {
      uVar11 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
      uVar11 = (uint)*pbVar8;
    }
    *unaff_r4 = uVar11;
  }
  piVar14 = (int *)unaff_r4[0xf];
  pbVar8 = (byte *)piVar14[1];
  pbVar6 = (byte *)piVar14[2];
  pbVar5 = pbVar8 + 1;
  if (pbVar6 < pbVar5) {
    cVar17 = unaff_r9 <= pbVar6;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar6,(int)pbVar6 << 1);
    pbVar8 = (byte *)piVar14[1];
    piVar14[2] = (int)pbVar6 << 1;
    pbVar5 = pbVar8 + 1;
    *piVar14 = iVar3;
  }
  else {
    iVar3 = *piVar14;
  }
  piVar14[1] = (int)pbVar5;
  pbVar8[iVar3] = 0x5c;
  iVar3 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar3 + -1;
  if (iVar3 == 0) {
    uVar11 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
    uVar11 = (uint)*pbVar8;
  }
  pbVar8 = (byte *)(uVar11 + 1);
  *unaff_r4 = uVar11;
  switch(pbVar8) {
  case (byte *)0x0:
    goto FUN_0c1abc86;
  default:
    bVar1 = *(byte *)(uVar11 + 0x2cd75e31);
    pbVar8 = (byte *)(bVar1 & 2);
    cVar17 = (bVar1 & 4) != 0;
    piVar14 = (int *)((uint)bVar1 << 0x1e);
    if (-1 < (int)piVar14) goto LAB_0c1ac7a0;
    iVar3 = 0;
    uVar13 = 0;
    unaff_r7[3] = unaff_r6;
    goto LAB_0c1abf3c;
  case (byte *)0xb:
  case (byte *)0xe:
    goto code_r0x0c1abfe0;
  case (byte *)0x23:
  case (byte *)0x28:
  case (byte *)0x5d:
    break;
  case (byte *)0x62:
    uVar11 = 7;
    break;
  case (byte *)0x63:
    uVar11 = 8;
    break;
  case (byte *)0x67:
    uVar11 = 0xc;
    break;
  case (byte *)0x6f:
    uVar11 = 10;
    break;
  case (byte *)0x73:
    uVar11 = 0xd;
    break;
  case (byte *)0x75:
    uVar11 = 9;
    break;
  case (byte *)0x76:
    goto FUN_0c1ac0f2;
  case (byte *)0x77:
    uVar11 = 0xb;
    break;
  case (byte *)0x79:
    piVar14 = (int *)unaff_r4[0xf];
    iVar3 = piVar14[1];
    uVar13 = piVar14[2];
    uVar11 = iVar3 + 1;
    if (uVar13 < uVar11) {
      pbVar8 = (byte *)0x7fffffff;
      cVar17 = 0x7ffffffe < uVar13;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,uVar13,uVar13 << 1);
      iVar3 = piVar14[1];
      piVar14[2] = uVar13 << 1;
      *piVar14 = iVar2;
      uVar11 = iVar3 + 1;
    }
    piVar14[1] = uVar11;
    *(undefined1 *)(*piVar14 + iVar3) = 0x78;
    piVar14 = (int *)unaff_r4[0xe];
    iVar3 = *piVar14;
    *piVar14 = iVar3 + -1;
    if (iVar3 == 0) {
      uVar11 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      piVar14 = (int *)unaff_r4[0xe];
      pbVar8 = (byte *)piVar14[1];
      piVar14[1] = (int)(pbVar8 + 1);
      uVar11 = (uint)*pbVar8;
    }
    *unaff_r4 = uVar11;
    pbVar8 = (byte *)(uint)*(byte *)(uVar11 + 0x2cd75e31);
    cVar17 = (*(byte *)(uVar11 + 0x2cd75e31) & 0x20) != 0;
    if (-1 < (int)pbVar8 << 0x1b) goto LAB_0c1ac7b8;
    iVar3 = FUN_0c1ad024();
    piVar14 = (int *)unaff_r4[0xf];
    uVar15 = *unaff_r4;
    iVar2 = piVar14[1];
    uVar13 = piVar14[2];
    uVar11 = iVar2 + 1;
    if (uVar13 < uVar11) {
      pbVar8 = (byte *)0x7fffffff;
      cVar17 = 0x7ffffffe < uVar13;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar4 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,uVar13,uVar13 << 1);
      iVar2 = piVar14[1];
      piVar14[2] = uVar13 << 1;
      uVar11 = iVar2 + 1;
      *piVar14 = iVar4;
    }
    else {
      iVar4 = *piVar14;
    }
    piVar14[1] = uVar11;
    *(char *)(iVar4 + iVar2) = (char)uVar15;
    iVar2 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar2 + -1;
    if (iVar2 == 0) {
      uVar11 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
      uVar11 = (uint)*pbVar8;
    }
    *unaff_r4 = uVar11;
    pbVar8 = (byte *)(uint)*(byte *)(uVar11 + 0x2cd75e31);
    cVar17 = (*(byte *)(uVar11 + 0x2cd75e31) & 0x20) != 0;
    piVar14 = (int *)((int)pbVar8 << 0x1b);
    if (-1 < (int)piVar14) goto LAB_0c1ac7b8;
    iVar2 = FUN_0c1ad024();
    uVar11 = iVar3 * 0x10 + iVar2;
    *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -2;
    break;
  case (byte *)0x7b:
    goto FUN_0c1abfee;
  }
  iVar3 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar3 + -1;
  if (iVar3 == 0) {
    uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
    uVar13 = (uint)*pbVar8;
  }
  *unaff_r4 = uVar13;
  goto LAB_0c1abfba;
FUN_0c1abfee:
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
  iVar3 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar3 + -1;
  if (iVar3 == 0) {
    uVar11 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
    uVar11 = (uint)*pbVar8;
  }
  *unaff_r4 = uVar11;
  bVar1 = *(byte *)(uVar11 + 0x2cd75e31);
  while (pbVar8 = (byte *)(uint)bVar1, (int)pbVar8 << 0x1c < 0) {
    if ((uVar11 == 10) || (uVar11 == 0xd)) {
      FUN_0c1aaf94(unaff_r4);
      uVar11 = *unaff_r4;
    }
    else {
      iVar3 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar3 + -1;
      if (iVar3 == 0) {
        uVar11 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
        uVar11 = (uint)*pbVar8;
      }
      *unaff_r4 = uVar11;
    }
    bVar1 = *(byte *)(uVar11 + 0x2cd75e31);
  }
  goto LAB_0c1abce2;
FUN_0c1ac0f2:
  piVar14 = (int *)unaff_r4[0xf];
  iVar3 = piVar14[1];
  uVar13 = piVar14[2];
  uVar11 = iVar3 + 1;
  if (uVar13 < uVar11) {
    pbVar8 = (byte *)0x7fffffff;
    cVar17 = 0x7ffffffe < uVar13;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,uVar13,uVar13 << 1);
    iVar3 = piVar14[1];
    piVar14[2] = uVar13 << 1;
    *piVar14 = iVar2;
    uVar11 = iVar3 + 1;
  }
  piVar14[1] = uVar11;
  *(undefined1 *)(*piVar14 + iVar3) = 0x75;
  piVar14 = (int *)unaff_r4[0xe];
  pbVar8 = (byte *)*piVar14;
  *piVar14 = (int)(pbVar8 + -1);
  if (pbVar8 == (byte *)0x0) {
    uVar11 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    piVar14 = (int *)unaff_r4[0xe];
    pbVar8 = (byte *)piVar14[1];
    piVar14[1] = (int)(pbVar8 + 1);
    uVar11 = (uint)*pbVar8;
  }
  cVar17 = 0x7a < uVar11;
  *unaff_r4 = uVar11;
  if (uVar11 != 0x7b) goto code_r0x0c1ac7b0;
  piVar14 = (int *)unaff_r4[0xf];
  iVar3 = piVar14[1];
  uVar13 = piVar14[2];
  uVar11 = iVar3 + 1;
  if (uVar13 < uVar11) {
    pbVar8 = (byte *)0x7fffffff;
    cVar17 = 0x7ffffffe < uVar13;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,uVar13,uVar13 << 1);
    iVar3 = piVar14[1];
    piVar14[2] = uVar13 << 1;
    uVar11 = iVar3 + 1;
    *piVar14 = iVar2;
  }
  else {
    iVar2 = *piVar14;
  }
  piVar14[1] = uVar11;
  *(undefined1 *)(iVar2 + iVar3) = 0x7b;
  piVar14 = (int *)unaff_r4[0xe];
  iVar3 = *piVar14;
  *piVar14 = iVar3 + -1;
  if (iVar3 == 0) {
    uVar11 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    piVar14 = (int *)unaff_r4[0xe];
    pbVar8 = (byte *)piVar14[1];
    piVar14[1] = (int)(pbVar8 + 1);
    uVar11 = (uint)*pbVar8;
  }
  *unaff_r4 = uVar11;
  cVar17 = (*(byte *)(uVar11 + 0x2cd75e31) & 0x20) != 0;
  pbVar8 = (byte *)((uint)*(byte *)(uVar11 + 0x2cd75e31) << 0x1b);
  if (-1 < (int)pbVar8) goto LAB_0c1ac7b8;
  uVar11 = FUN_0c1ad024();
  iVar3 = 4;
  unaff_r7[3] = unaff_r6;
  while( true ) {
    piVar14 = (int *)unaff_r4[0xf];
    unaff_r6 = *unaff_r4;
    pbVar8 = (byte *)piVar14[1];
    pbVar6 = (byte *)piVar14[2];
    pbVar5 = pbVar8 + 1;
    if (pbVar6 < pbVar5) {
      cVar17 = unaff_r9 <= pbVar6;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar6,(int)pbVar6 << 1);
      pbVar8 = (byte *)piVar14[1];
      piVar14[2] = (int)pbVar6 << 1;
      pbVar5 = pbVar8 + 1;
      *piVar14 = iVar2;
    }
    else {
      iVar2 = *piVar14;
    }
    piVar14[1] = (int)pbVar5;
    pbVar8[iVar2] = (byte)unaff_r6;
    piVar14 = (int *)unaff_r4[0xe];
    iVar2 = *piVar14;
    *piVar14 = iVar2 + -1;
    if (iVar2 == 0) {
      uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      piVar14 = (int *)unaff_r4[0xe];
      pbVar8 = (byte *)piVar14[1];
      piVar14[1] = (int)(pbVar8 + 1);
      uVar13 = (uint)*pbVar8;
    }
    *unaff_r4 = uVar13;
    pbVar8 = (byte *)(uint)*(byte *)(uVar13 + 0x2cd75e31);
    if (-1 < (int)pbVar8 << 0x1b) break;
    cVar17 = 0x7ffffff < uVar11;
    iVar3 = iVar3 + 1;
    if ((bool)cVar17) goto code_r0x0c1ac798;
    iVar2 = FUN_0c1ad024();
    uVar11 = uVar11 * 0x10 + iVar2;
  }
  cVar17 = 0x7c < uVar13;
  unaff_r6 = unaff_r7[3];
  if (uVar13 != 0x7d) goto code_r0x0c1ac7a8;
  iVar2 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar2 + -1;
  if (iVar2 == 0) {
    uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
    uVar13 = (uint)*pbVar8;
  }
  *unaff_r4 = uVar13;
  pbVar8 = (byte *)(*(int *)(unaff_r4[0xf] + 4) - iVar3);
  *(byte **)(unaff_r4[0xf] + 4) = pbVar8;
  iVar3 = FUN_0c1ad2c4(unaff_r7 + 4,uVar11);
  if (0 < iVar3) {
    pbVar5 = (byte *)((0x17 - iVar3) + (int)unaff_r7);
    unaff_r7[3] = unaff_r6;
    do {
      piVar14 = (int *)unaff_r4[0xf];
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
      pbVar8 = (byte *)piVar14[1];
      pbVar7 = (byte *)piVar14[2];
      pbVar6 = pbVar8 + 1;
      if (pbVar7 < pbVar6) {
        cVar17 = unaff_r9 <= pbVar7;
        if ((bool)cVar17) goto LAB_0c1ac778;
        unaff_r6 = (int)pbVar7 << 1;
        iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar7,unaff_r6);
        pbVar8 = (byte *)piVar14[1];
        piVar14[2] = unaff_r6;
        pbVar6 = pbVar8 + 1;
        *piVar14 = iVar3;
      }
      else {
        iVar3 = *piVar14;
      }
      piVar14[1] = (int)pbVar6;
      pbVar8[iVar3] = bVar1;
    } while (pbVar5 != (byte *)((int)unaff_r7 + 0x17));
    unaff_r6 = unaff_r7[3];
  }
  goto code_r0x0c1abfdc;
LAB_0c1abf3c:
  if (pbVar8 == (byte *)0x0) goto LAB_0c1ac6da;
  piVar14 = (int *)unaff_r4[0xf];
  pbVar8 = (byte *)piVar14[1];
  pbVar6 = (byte *)piVar14[2];
  pbVar5 = pbVar8 + 1;
  uVar13 = (uVar11 + uVar13 * 10) - 0x30;
  if (pbVar6 < pbVar5) {
    cVar17 = unaff_r9 <= pbVar6;
    if ((bool)cVar17) goto LAB_0c1ac778;
    unaff_r6 = (int)pbVar6 << 1;
    iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar6,unaff_r6);
    pbVar8 = (byte *)piVar14[1];
    piVar14[2] = unaff_r6;
    pbVar5 = pbVar8 + 1;
    *piVar14 = iVar2;
  }
  else {
    iVar2 = *piVar14;
  }
  piVar14[1] = (int)pbVar5;
  pbVar8[iVar2] = (byte)uVar11;
  piVar14 = (int *)unaff_r4[0xe];
  pbVar8 = (byte *)*piVar14;
  *piVar14 = (int)(pbVar8 + -1);
  if (pbVar8 == (byte *)0x0) {
    uVar11 = FUN_0c1b7c58(unaff_r4[0xe]);
    *unaff_r4 = uVar11;
  }
  else {
    piVar14 = (int *)unaff_r4[0xe];
    pbVar8 = (byte *)piVar14[1];
    piVar14[1] = (int)(pbVar8 + 1);
    uVar11 = (uint)*pbVar8;
    *unaff_r4 = uVar11;
  }
  if (iVar3 == 2) {
    iVar3 = 3;
    unaff_r6 = unaff_r7[3];
    uVar11 = uVar13;
    goto LAB_0c1ac2a0;
  }
  iVar3 = iVar3 + 1;
  pbVar8 = (byte *)(*(byte *)(uVar11 + 0x2cd75e31) & 2);
  goto LAB_0c1abf3c;
LAB_0c1ac6da:
  unaff_r6 = unaff_r7[3];
  pbVar8 = (byte *)0x0;
  uVar11 = uVar13;
LAB_0c1ac2a0:
  cVar17 = 0xfe < uVar11;
  if (0xff < (int)uVar11) goto LAB_0c1ac7c0;
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - iVar3;
  goto LAB_0c1abfba;
LAB_0c1ac778:
  FUN_0c1aaef8(unaff_r4,0x2cbbd2c4);
LAB_0c1ac780:
  FUN_0c1aaef8(unaff_r4,0x2cbbd370,0x121);
LAB_0c1ac78c:
  piVar14 = (int *)0x125;
  FUN_0c1aaef8(unaff_r4,0x2cbbd370);
code_r0x0c1ac798:
  FUN_0c1ab0f0(unaff_r4,0x2cbbd3ac);
LAB_0c1ac7a0:
  FUN_0c1ab0f0(unaff_r4,0x2cbbd3d0);
code_r0x0c1ac7a8:
  FUN_0c1ab0f0(unaff_r4,0x2cbbd3c4);
code_r0x0c1ac7b0:
  FUN_0c1ab0f0(unaff_r4,0x2cbbd3a0);
LAB_0c1ac7b8:
  do {
    FUN_0c1ab0f0(unaff_r4,0x2cbbd384);
LAB_0c1ac7c0:
    uVar18 = FUN_0c1ab0f0(unaff_r4,0x2cbbd3e8);
    iVar3 = (int)((ulonglong)uVar18 >> 0x20);
    uVar11 = (uint)uVar18;
    if (cVar17 != '\0') {
      *piVar14 = iVar3;
      if (pbVar8 == (byte *)0x0) {
        uVar11 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
        uVar11 = (uint)*pbVar8;
      }
      unaff_r6 = 0x119;
code_r0x0c1ac766:
      *unaff_r4 = uVar11;
      return unaff_r6;
    }
    if (unaff_r4 < (uint *)0xbb) {
      uVar10 = *unaff_r7;
      uVar12 = unaff_r7[1];
      *(undefined4 *)(uVar11 + 8) = *(undefined4 *)(uVar11 + 4);
      if (*(int *)(uVar11 + 0x20) == 0x121) {
        uVar13 = FUN_0c1ab838(uVar11,uVar11 + 0x18,*(undefined4 *)(uVar11 + 4),0x121,uVar10,uVar12);
        *(uint *)(uVar11 + 0x10) = uVar13;
        return uVar13;
      }
      uVar13 = *(uint *)(uVar11 + 0x20);
      *(uint *)(uVar11 + 0x10) = uVar13;
      *(undefined4 *)(uVar11 + 0x14) = *(undefined4 *)(uVar11 + 0x24);
      *(undefined4 *)(uVar11 + 0x18) = *(undefined4 *)(uVar11 + 0x28);
      *(undefined4 *)(uVar11 + 0x1c) = *(undefined4 *)(uVar11 + 0x2c);
      *(undefined4 *)(uVar11 + 0x20) = 0x121;
      return uVar13;
    }
    if (unaff_r4 < (uint *)0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cVar17 = (uint *)0xba < unaff_r4;
    if (!(bool)cVar17) goto LAB_0c1ac778;
    if (unaff_r4 < (uint *)0xbb) goto code_r0x0c1ac766;
    if (unaff_r4 < (uint *)0xbb) {
      uVar11 = FUN_0c1b7c58(unaff_r4[0xe]);
      *unaff_r4 = uVar11;
      return 0x11b;
    }
    if (unaff_r4 < (uint *)0xbb) {
      return 0x125;
    }
    cVar17 = (uint *)0xba < unaff_r4;
    if ((bool)cVar17) {
      iVar3 = FUN_0c1aaef8(uVar11,iVar3,*(undefined4 *)(uVar11 + 0x10));
      iVar2 = *(int *)(iVar3 + 0x34);
      uVar11 = FUN_0c1b1860(iVar2);
      puVar9 = *(uint **)(iVar2 + 0xc);
      *(uint **)(iVar2 + 0xc) = puVar9 + 4;
      *puVar9 = uVar11;
      *(byte *)(puVar9 + 2) = *(byte *)(uVar11 + 4) | 0x40;
      iVar3 = FUN_0c1b2684(iVar2,*(undefined4 *)(iVar3 + 0x40),*(int *)(iVar2 + 0xc) + -0x10,puVar9,
                           pbVar8);
      if ((*(byte *)(iVar3 + 8) & 0xf) != 0) {
        uVar11 = *(uint *)(iVar3 + 0x10);
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -0x10;
        return uVar11;
      }
      *(undefined1 *)(iVar3 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(iVar2 + 0x10) + 0xc)) {
        FUN_0c1aa764(iVar2);
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -0x10;
        return uVar11;
      }
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -0x10;
      return uVar11;
    }
  } while( true );
}


