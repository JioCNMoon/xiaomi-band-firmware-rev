// FUN_0c1abf20 @ 0xc1abf20  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c1abf20(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  uint *unaff_r4;
  undefined4 uVar11;
  uint unaff_r5;
  undefined4 uVar12;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint uVar13;
  byte *unaff_r9;
  uint uVar14;
  int *piVar15;
  int iVar16;
  char cVar17;
  undefined8 uVar18;
  
code_r0x0c1abf20:
  bVar1 = *(byte *)(unaff_r5 + 0x2cd75e31);
  pbVar9 = (byte *)(bVar1 & 2);
  cVar17 = (bVar1 & 4) != 0;
  piVar6 = (int *)((uint)bVar1 << 0x1e);
  if (-1 < (int)piVar6) goto LAB_0c1ac7a0;
  iVar16 = 0;
  uVar13 = 0;
  unaff_r7[3] = unaff_r6;
  while (pbVar9 != (byte *)0x0) {
    piVar6 = (int *)unaff_r4[0xf];
    pbVar9 = (byte *)piVar6[1];
    pbVar7 = (byte *)piVar6[2];
    pbVar5 = pbVar9 + 1;
    uVar13 = (unaff_r5 + uVar13 * 10) - 0x30;
    if (pbVar7 < pbVar5) {
      cVar17 = unaff_r9 <= pbVar7;
      if ((bool)cVar17) goto LAB_0c1ac778;
      unaff_r6 = (int)pbVar7 << 1;
      iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar6,pbVar7,unaff_r6);
      pbVar9 = (byte *)piVar6[1];
      piVar6[2] = unaff_r6;
      pbVar5 = pbVar9 + 1;
      *piVar6 = iVar2;
    }
    else {
      iVar2 = *piVar6;
    }
    piVar6[1] = (int)pbVar5;
    pbVar9[iVar2] = (byte)unaff_r5;
    piVar6 = (int *)unaff_r4[0xe];
    pbVar9 = (byte *)*piVar6;
    *piVar6 = (int)(pbVar9 + -1);
    if (pbVar9 == (byte *)0x0) {
      unaff_r5 = FUN_0c1b7c58(unaff_r4[0xe]);
      *unaff_r4 = unaff_r5;
    }
    else {
      piVar6 = (int *)unaff_r4[0xe];
      pbVar9 = (byte *)piVar6[1];
      piVar6[1] = (int)(pbVar9 + 1);
      unaff_r5 = (uint)*pbVar9;
      *unaff_r4 = unaff_r5;
    }
    if (iVar16 == 2) {
      iVar16 = 3;
      unaff_r6 = unaff_r7[3];
      unaff_r5 = uVar13;
      goto LAB_0c1ac2a0;
    }
    iVar16 = iVar16 + 1;
    pbVar9 = (byte *)(*(byte *)(unaff_r5 + 0x2cd75e31) & 2);
  }
  unaff_r6 = unaff_r7[3];
  pbVar9 = (byte *)0x0;
  unaff_r5 = uVar13;
LAB_0c1ac2a0:
  cVar17 = 0xfe < unaff_r5;
  if (0xff < (int)unaff_r5) goto LAB_0c1ac7c0;
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - iVar16;
LAB_0c1abfba:
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
  piVar6 = (int *)unaff_r4[0xf];
  pbVar9 = (byte *)piVar6[1];
  pbVar7 = (byte *)piVar6[2];
  pbVar5 = pbVar9 + 1;
  if (pbVar7 < pbVar5) {
    cVar17 = unaff_r9 <= pbVar7;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar16 = FUN_0c1acac8(unaff_r4[0xd],*piVar6,pbVar7,(int)pbVar7 << 1);
    pbVar9 = (byte *)piVar6[1];
    piVar6[2] = (int)pbVar7 << 1;
    pbVar5 = pbVar9 + 1;
    *piVar6 = iVar16;
  }
  else {
    iVar16 = *piVar6;
  }
  piVar6[1] = (int)pbVar5;
  pbVar9[iVar16] = (byte)unaff_r5;
code_r0x0c1abfdc:
  unaff_r5 = *unaff_r4;
LAB_0c1abce2:
  while( true ) {
    if (unaff_r6 == unaff_r5) {
      piVar15 = (int *)unaff_r7[1];
      uVar11 = unaff_r7[2];
      piVar6 = (int *)unaff_r4[0xf];
      iVar16 = piVar6[1];
      uVar4 = piVar6[2];
      uVar13 = iVar16 + 1;
      if (uVar4 < uVar13) {
        pbVar9 = (byte *)0x7fffffff;
        cVar17 = 0x7ffffffe < uVar4;
        if ((bool)cVar17) goto LAB_0c1ac778;
        iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar6,uVar4,uVar4 << 1);
        iVar16 = piVar6[1];
        piVar6[2] = uVar4 << 1;
        uVar13 = iVar16 + 1;
        *piVar6 = iVar2;
      }
      else {
        iVar2 = *piVar6;
      }
      piVar6[1] = uVar13;
      *(char *)(iVar2 + iVar16) = (char)uVar11;
      iVar16 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar16 + -1;
      if (iVar16 == 0) {
        uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
        uVar13 = (uint)*pbVar9;
      }
      uVar4 = unaff_r4[0xd];
      *unaff_r4 = uVar13;
      iVar16 = FUN_0c1b1860(uVar4,*(int *)unaff_r4[0xf] + 1,((int *)unaff_r4[0xf])[1] + -2);
      piVar6 = *(int **)(uVar4 + 0xc);
      *(int **)(uVar4 + 0xc) = piVar6 + 4;
      *piVar6 = iVar16;
      *(byte *)(piVar6 + 2) = *(byte *)(iVar16 + 4) | 0x40;
      iVar2 = FUN_0c1b2684(uVar4,unaff_r4[0x10],*(int *)(uVar4 + 0xc) + -0x10);
      if ((*(byte *)(iVar2 + 8) & 0xf) == 0) {
        *(undefined1 *)(iVar2 + 8) = 0x11;
        if (0 < *(int *)(*(int *)(uVar4 + 0x10) + 0xc)) {
          FUN_0c1aa764(uVar4);
        }
      }
      else {
        iVar16 = *(int *)(iVar2 + 0x10);
      }
      *(int *)(uVar4 + 0xc) = *(int *)(uVar4 + 0xc) + -0x10;
      *piVar15 = iVar16;
      return 0x125;
    }
    if (unaff_r5 == 0x5c) break;
    if ((int)unaff_r5 < 0x5d) {
      cVar17 = 9 < unaff_r5;
      if (unaff_r5 == 10) goto LAB_0c1ac78c;
      cVar17 = 0xc < unaff_r5;
      if (unaff_r5 == 0xd) goto LAB_0c1ac78c;
FUN_0c1abc86:
      cVar17 = 0xfffffffe < unaff_r5;
      if (unaff_r5 == 0xffffffff) goto LAB_0c1ac780;
    }
    piVar6 = (int *)unaff_r4[0xf];
    pbVar9 = (byte *)piVar6[1];
    pbVar7 = (byte *)piVar6[2];
    pbVar5 = pbVar9 + 1;
    if (pbVar7 < pbVar5) {
      cVar17 = unaff_r9 <= pbVar7;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar16 = FUN_0c1acac8(unaff_r4[0xd],*piVar6,pbVar7,(int)pbVar7 << 1);
      pbVar9 = (byte *)piVar6[1];
      piVar6[2] = (int)pbVar7 << 1;
      *piVar6 = iVar16;
      pbVar5 = pbVar9 + 1;
    }
    piVar6[1] = (int)pbVar5;
    pbVar9[*piVar6] = (byte)unaff_r5;
    pbVar9 = *(byte **)unaff_r4[0xe];
    *(byte **)unaff_r4[0xe] = pbVar9 + -1;
    if (pbVar9 == (byte *)0x0) {
      unaff_r5 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
      unaff_r5 = (uint)*pbVar9;
    }
    *unaff_r4 = unaff_r5;
  }
  piVar6 = (int *)unaff_r4[0xf];
  pbVar9 = (byte *)piVar6[1];
  pbVar7 = (byte *)piVar6[2];
  pbVar5 = pbVar9 + 1;
  if (pbVar7 < pbVar5) {
    cVar17 = unaff_r9 <= pbVar7;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar16 = FUN_0c1acac8(unaff_r4[0xd],*piVar6,pbVar7,(int)pbVar7 << 1);
    pbVar9 = (byte *)piVar6[1];
    piVar6[2] = (int)pbVar7 << 1;
    pbVar5 = pbVar9 + 1;
    *piVar6 = iVar16;
  }
  else {
    iVar16 = *piVar6;
  }
  piVar6[1] = (int)pbVar5;
  pbVar9[iVar16] = 0x5c;
  iVar16 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar16 + -1;
  if (iVar16 == 0) {
    unaff_r5 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
    unaff_r5 = (uint)*pbVar9;
  }
  pbVar9 = (byte *)(unaff_r5 + 1);
  *unaff_r4 = unaff_r5;
  switch(pbVar9) {
  case (byte *)0x0:
    goto FUN_0c1abc86;
  default:
    goto code_r0x0c1abf20;
  case (byte *)0xb:
  case (byte *)0xe:
    FUN_0c1aaf94(unaff_r4);
    unaff_r5 = 10;
    goto LAB_0c1abfba;
  case (byte *)0x23:
  case (byte *)0x28:
  case (byte *)0x5d:
    break;
  case (byte *)0x62:
    unaff_r5 = 7;
    break;
  case (byte *)0x63:
    unaff_r5 = 8;
    break;
  case (byte *)0x67:
    unaff_r5 = 0xc;
    break;
  case (byte *)0x6f:
    unaff_r5 = 10;
    break;
  case (byte *)0x73:
    unaff_r5 = 0xd;
    break;
  case (byte *)0x75:
    unaff_r5 = 9;
    break;
  case (byte *)0x76:
    goto FUN_0c1ac0f2;
  case (byte *)0x77:
    unaff_r5 = 0xb;
    break;
  case (byte *)0x79:
    piVar6 = (int *)unaff_r4[0xf];
    iVar16 = piVar6[1];
    uVar4 = piVar6[2];
    uVar13 = iVar16 + 1;
    if (uVar4 < uVar13) {
      pbVar9 = (byte *)0x7fffffff;
      cVar17 = 0x7ffffffe < uVar4;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar6,uVar4,uVar4 << 1);
      iVar16 = piVar6[1];
      piVar6[2] = uVar4 << 1;
      *piVar6 = iVar2;
      uVar13 = iVar16 + 1;
    }
    piVar6[1] = uVar13;
    *(undefined1 *)(*piVar6 + iVar16) = 0x78;
    piVar6 = (int *)unaff_r4[0xe];
    iVar16 = *piVar6;
    *piVar6 = iVar16 + -1;
    if (iVar16 == 0) {
      uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      piVar6 = (int *)unaff_r4[0xe];
      pbVar9 = (byte *)piVar6[1];
      piVar6[1] = (int)(pbVar9 + 1);
      uVar13 = (uint)*pbVar9;
    }
    *unaff_r4 = uVar13;
    pbVar9 = (byte *)(uint)*(byte *)(uVar13 + 0x2cd75e31);
    cVar17 = (*(byte *)(uVar13 + 0x2cd75e31) & 0x20) != 0;
    if (-1 < (int)pbVar9 << 0x1b) goto LAB_0c1ac7b8;
    iVar16 = FUN_0c1ad024();
    piVar6 = (int *)unaff_r4[0xf];
    uVar14 = *unaff_r4;
    iVar2 = piVar6[1];
    uVar4 = piVar6[2];
    uVar13 = iVar2 + 1;
    if (uVar4 < uVar13) {
      pbVar9 = (byte *)0x7fffffff;
      cVar17 = 0x7ffffffe < uVar4;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar6,uVar4,uVar4 << 1);
      iVar2 = piVar6[1];
      piVar6[2] = uVar4 << 1;
      uVar13 = iVar2 + 1;
      *piVar6 = iVar3;
    }
    else {
      iVar3 = *piVar6;
    }
    piVar6[1] = uVar13;
    *(char *)(iVar3 + iVar2) = (char)uVar14;
    iVar2 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar2 + -1;
    if (iVar2 == 0) {
      uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
      uVar13 = (uint)*pbVar9;
    }
    *unaff_r4 = uVar13;
    pbVar9 = (byte *)(uint)*(byte *)(uVar13 + 0x2cd75e31);
    cVar17 = (*(byte *)(uVar13 + 0x2cd75e31) & 0x20) != 0;
    piVar6 = (int *)((int)pbVar9 << 0x1b);
    if (-1 < (int)piVar6) goto LAB_0c1ac7b8;
    iVar2 = FUN_0c1ad024();
    unaff_r5 = iVar16 * 0x10 + iVar2;
    *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -2;
    break;
  case (byte *)0x7b:
    goto FUN_0c1abfee;
  }
  iVar16 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar16 + -1;
  if (iVar16 == 0) {
    uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
    uVar13 = (uint)*pbVar9;
  }
  *unaff_r4 = uVar13;
  goto LAB_0c1abfba;
FUN_0c1abfee:
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
  iVar16 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar16 + -1;
  if (iVar16 == 0) {
    unaff_r5 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
    unaff_r5 = (uint)*pbVar9;
  }
  *unaff_r4 = unaff_r5;
  bVar1 = *(byte *)(unaff_r5 + 0x2cd75e31);
  while (pbVar9 = (byte *)(uint)bVar1, (int)pbVar9 << 0x1c < 0) {
    if ((unaff_r5 == 10) || (unaff_r5 == 0xd)) {
      FUN_0c1aaf94(unaff_r4);
      unaff_r5 = *unaff_r4;
    }
    else {
      iVar16 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar16 + -1;
      if (iVar16 == 0) {
        unaff_r5 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
        unaff_r5 = (uint)*pbVar9;
      }
      *unaff_r4 = unaff_r5;
    }
    bVar1 = *(byte *)(unaff_r5 + 0x2cd75e31);
  }
  goto LAB_0c1abce2;
FUN_0c1ac0f2:
  piVar6 = (int *)unaff_r4[0xf];
  iVar16 = piVar6[1];
  uVar4 = piVar6[2];
  uVar13 = iVar16 + 1;
  if (uVar4 < uVar13) {
    pbVar9 = (byte *)0x7fffffff;
    cVar17 = 0x7ffffffe < uVar4;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar6,uVar4,uVar4 << 1);
    iVar16 = piVar6[1];
    piVar6[2] = uVar4 << 1;
    *piVar6 = iVar2;
    uVar13 = iVar16 + 1;
  }
  piVar6[1] = uVar13;
  *(undefined1 *)(*piVar6 + iVar16) = 0x75;
  piVar6 = (int *)unaff_r4[0xe];
  pbVar9 = (byte *)*piVar6;
  *piVar6 = (int)(pbVar9 + -1);
  if (pbVar9 == (byte *)0x0) {
    uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    piVar6 = (int *)unaff_r4[0xe];
    pbVar9 = (byte *)piVar6[1];
    piVar6[1] = (int)(pbVar9 + 1);
    uVar13 = (uint)*pbVar9;
  }
  cVar17 = 0x7a < uVar13;
  *unaff_r4 = uVar13;
  if (uVar13 != 0x7b) goto code_r0x0c1ac7b0;
  piVar6 = (int *)unaff_r4[0xf];
  iVar16 = piVar6[1];
  uVar4 = piVar6[2];
  uVar13 = iVar16 + 1;
  if (uVar4 < uVar13) {
    pbVar9 = (byte *)0x7fffffff;
    cVar17 = 0x7ffffffe < uVar4;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar6,uVar4,uVar4 << 1);
    iVar16 = piVar6[1];
    piVar6[2] = uVar4 << 1;
    uVar13 = iVar16 + 1;
    *piVar6 = iVar2;
  }
  else {
    iVar2 = *piVar6;
  }
  piVar6[1] = uVar13;
  *(undefined1 *)(iVar2 + iVar16) = 0x7b;
  piVar6 = (int *)unaff_r4[0xe];
  iVar16 = *piVar6;
  *piVar6 = iVar16 + -1;
  if (iVar16 == 0) {
    uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    piVar6 = (int *)unaff_r4[0xe];
    pbVar9 = (byte *)piVar6[1];
    piVar6[1] = (int)(pbVar9 + 1);
    uVar13 = (uint)*pbVar9;
  }
  *unaff_r4 = uVar13;
  cVar17 = (*(byte *)(uVar13 + 0x2cd75e31) & 0x20) != 0;
  pbVar9 = (byte *)((uint)*(byte *)(uVar13 + 0x2cd75e31) << 0x1b);
  if (-1 < (int)pbVar9) goto LAB_0c1ac7b8;
  uVar13 = FUN_0c1ad024();
  iVar16 = 4;
  unaff_r7[3] = unaff_r6;
  while( true ) {
    piVar6 = (int *)unaff_r4[0xf];
    unaff_r6 = *unaff_r4;
    pbVar9 = (byte *)piVar6[1];
    pbVar7 = (byte *)piVar6[2];
    pbVar5 = pbVar9 + 1;
    if (pbVar7 < pbVar5) {
      cVar17 = unaff_r9 <= pbVar7;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar6,pbVar7,(int)pbVar7 << 1);
      pbVar9 = (byte *)piVar6[1];
      piVar6[2] = (int)pbVar7 << 1;
      pbVar5 = pbVar9 + 1;
      *piVar6 = iVar2;
    }
    else {
      iVar2 = *piVar6;
    }
    piVar6[1] = (int)pbVar5;
    pbVar9[iVar2] = (byte)unaff_r6;
    piVar6 = (int *)unaff_r4[0xe];
    iVar2 = *piVar6;
    *piVar6 = iVar2 + -1;
    if (iVar2 == 0) {
      uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      piVar6 = (int *)unaff_r4[0xe];
      pbVar9 = (byte *)piVar6[1];
      piVar6[1] = (int)(pbVar9 + 1);
      uVar4 = (uint)*pbVar9;
    }
    *unaff_r4 = uVar4;
    pbVar9 = (byte *)(uint)*(byte *)(uVar4 + 0x2cd75e31);
    if (-1 < (int)pbVar9 << 0x1b) break;
    cVar17 = 0x7ffffff < uVar13;
    iVar16 = iVar16 + 1;
    if ((bool)cVar17) goto code_r0x0c1ac798;
    iVar2 = FUN_0c1ad024();
    uVar13 = uVar13 * 0x10 + iVar2;
  }
  cVar17 = 0x7c < uVar4;
  unaff_r6 = unaff_r7[3];
  if (uVar4 != 0x7d) goto code_r0x0c1ac7a8;
  iVar2 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar2 + -1;
  if (iVar2 == 0) {
    uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
    uVar4 = (uint)*pbVar9;
  }
  *unaff_r4 = uVar4;
  pbVar9 = (byte *)(*(int *)(unaff_r4[0xf] + 4) - iVar16);
  *(byte **)(unaff_r4[0xf] + 4) = pbVar9;
  iVar16 = FUN_0c1ad2c4(unaff_r7 + 4,uVar13);
  if (0 < iVar16) {
    pbVar5 = (byte *)((0x17 - iVar16) + (int)unaff_r7);
    unaff_r7[3] = unaff_r6;
    do {
      piVar6 = (int *)unaff_r4[0xf];
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
      pbVar9 = (byte *)piVar6[1];
      pbVar8 = (byte *)piVar6[2];
      pbVar7 = pbVar9 + 1;
      if (pbVar8 < pbVar7) {
        cVar17 = unaff_r9 <= pbVar8;
        if ((bool)cVar17) goto LAB_0c1ac778;
        unaff_r6 = (int)pbVar8 << 1;
        iVar16 = FUN_0c1acac8(unaff_r4[0xd],*piVar6,pbVar8,unaff_r6);
        pbVar9 = (byte *)piVar6[1];
        piVar6[2] = unaff_r6;
        pbVar7 = pbVar9 + 1;
        *piVar6 = iVar16;
      }
      else {
        iVar16 = *piVar6;
      }
      piVar6[1] = (int)pbVar7;
      pbVar9[iVar16] = bVar1;
    } while (pbVar5 != (byte *)((int)unaff_r7 + 0x17));
    unaff_r6 = unaff_r7[3];
  }
  goto code_r0x0c1abfdc;
LAB_0c1ac778:
  FUN_0c1aaef8(unaff_r4,0x2cbbd2c4);
LAB_0c1ac780:
  FUN_0c1aaef8(unaff_r4,0x2cbbd370,0x121);
LAB_0c1ac78c:
  piVar6 = (int *)0x125;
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
    iVar16 = (int)((ulonglong)uVar18 >> 0x20);
    uVar13 = (uint)uVar18;
    if (cVar17 != '\0') {
      *piVar6 = iVar16;
      if (pbVar9 == (byte *)0x0) {
        uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
        uVar13 = (uint)*pbVar9;
      }
      unaff_r6 = 0x119;
code_r0x0c1ac766:
      *unaff_r4 = uVar13;
      return unaff_r6;
    }
    if (unaff_r4 < (uint *)0xbb) {
      uVar11 = *unaff_r7;
      uVar12 = unaff_r7[1];
      *(undefined4 *)(uVar13 + 8) = *(undefined4 *)(uVar13 + 4);
      if (*(int *)(uVar13 + 0x20) == 0x121) {
        uVar4 = FUN_0c1ab838(uVar13,uVar13 + 0x18,*(undefined4 *)(uVar13 + 4),0x121,uVar11,uVar12);
        *(uint *)(uVar13 + 0x10) = uVar4;
        return uVar4;
      }
      uVar4 = *(uint *)(uVar13 + 0x20);
      *(uint *)(uVar13 + 0x10) = uVar4;
      *(undefined4 *)(uVar13 + 0x14) = *(undefined4 *)(uVar13 + 0x24);
      *(undefined4 *)(uVar13 + 0x18) = *(undefined4 *)(uVar13 + 0x28);
      *(undefined4 *)(uVar13 + 0x1c) = *(undefined4 *)(uVar13 + 0x2c);
      *(undefined4 *)(uVar13 + 0x20) = 0x121;
      return uVar4;
    }
    if (unaff_r4 < (uint *)0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cVar17 = (uint *)0xba < unaff_r4;
    if (!(bool)cVar17) goto LAB_0c1ac778;
    if (unaff_r4 < (uint *)0xbb) goto code_r0x0c1ac766;
    if (unaff_r4 < (uint *)0xbb) {
      uVar13 = FUN_0c1b7c58(unaff_r4[0xe]);
      *unaff_r4 = uVar13;
      return 0x11b;
    }
    if (unaff_r4 < (uint *)0xbb) {
      return 0x125;
    }
    cVar17 = (uint *)0xba < unaff_r4;
    if ((bool)cVar17) {
      iVar16 = FUN_0c1aaef8(uVar13,iVar16,*(undefined4 *)(uVar13 + 0x10));
      iVar2 = *(int *)(iVar16 + 0x34);
      uVar13 = FUN_0c1b1860(iVar2);
      puVar10 = *(uint **)(iVar2 + 0xc);
      *(uint **)(iVar2 + 0xc) = puVar10 + 4;
      *puVar10 = uVar13;
      *(byte *)(puVar10 + 2) = *(byte *)(uVar13 + 4) | 0x40;
      iVar16 = FUN_0c1b2684(iVar2,*(undefined4 *)(iVar16 + 0x40),*(int *)(iVar2 + 0xc) + -0x10,
                            puVar10,pbVar9);
      if ((*(byte *)(iVar16 + 8) & 0xf) != 0) {
        uVar13 = *(uint *)(iVar16 + 0x10);
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -0x10;
        return uVar13;
      }
      *(undefined1 *)(iVar16 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(iVar2 + 0x10) + 0xc)) {
        FUN_0c1aa764(iVar2);
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -0x10;
        return uVar13;
      }
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -0x10;
      return uVar13;
    }
  } while( true );
}


