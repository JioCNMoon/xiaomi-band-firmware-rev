// FUN_0c1abfa0 @ 0xc1abfa0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c1abfa0(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  uint *puVar11;
  uint *unaff_r4;
  undefined4 uVar12;
  uint unaff_r5;
  undefined4 uVar13;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int *piVar14;
  byte *unaff_r9;
  uint uVar15;
  int *piVar16;
  char cVar17;
  undefined8 uVar18;
  
code_r0x0c1abfa0:
  iVar9 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar9 + -1;
  if (iVar9 == 0) {
    uVar3 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
    uVar3 = (uint)*pbVar10;
  }
  *unaff_r4 = uVar3;
LAB_0c1abfba:
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
  piVar14 = (int *)unaff_r4[0xf];
  pbVar10 = (byte *)piVar14[1];
  pbVar7 = (byte *)piVar14[2];
  pbVar6 = pbVar10 + 1;
  if (pbVar7 < pbVar6) {
    cVar17 = unaff_r9 <= pbVar7;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar9 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar7,(int)pbVar7 << 1);
    pbVar10 = (byte *)piVar14[1];
    piVar14[2] = (int)pbVar7 << 1;
    pbVar6 = pbVar10 + 1;
    *piVar14 = iVar9;
  }
  else {
    iVar9 = *piVar14;
  }
  piVar14[1] = (int)pbVar6;
  pbVar10[iVar9] = (byte)unaff_r5;
code_r0x0c1abfdc:
  unaff_r5 = *unaff_r4;
  do {
    while( true ) {
      if (unaff_r6 == unaff_r5) {
        piVar16 = (int *)unaff_r7[1];
        uVar12 = unaff_r7[2];
        piVar14 = (int *)unaff_r4[0xf];
        iVar9 = piVar14[1];
        uVar5 = piVar14[2];
        uVar3 = iVar9 + 1;
        if (uVar5 < uVar3) {
          pbVar10 = (byte *)0x7fffffff;
          cVar17 = 0x7ffffffe < uVar5;
          if ((bool)cVar17) goto LAB_0c1ac778;
          iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,uVar5,uVar5 << 1);
          iVar9 = piVar14[1];
          piVar14[2] = uVar5 << 1;
          uVar3 = iVar9 + 1;
          *piVar14 = iVar2;
        }
        else {
          iVar2 = *piVar14;
        }
        piVar14[1] = uVar3;
        *(char *)(iVar2 + iVar9) = (char)uVar12;
        iVar9 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar3 = FUN_0c1b7c58(unaff_r4[0xe]);
        }
        else {
          pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
          uVar3 = (uint)*pbVar10;
        }
        uVar5 = unaff_r4[0xd];
        *unaff_r4 = uVar3;
        iVar9 = FUN_0c1b1860(uVar5,*(int *)unaff_r4[0xf] + 1,((int *)unaff_r4[0xf])[1] + -2);
        piVar14 = *(int **)(uVar5 + 0xc);
        *(int **)(uVar5 + 0xc) = piVar14 + 4;
        *piVar14 = iVar9;
        *(byte *)(piVar14 + 2) = *(byte *)(iVar9 + 4) | 0x40;
        iVar2 = FUN_0c1b2684(uVar5,unaff_r4[0x10],*(int *)(uVar5 + 0xc) + -0x10);
        if ((*(byte *)(iVar2 + 8) & 0xf) == 0) {
          *(undefined1 *)(iVar2 + 8) = 0x11;
          if (0 < *(int *)(*(int *)(uVar5 + 0x10) + 0xc)) {
            FUN_0c1aa764(uVar5);
          }
        }
        else {
          iVar9 = *(int *)(iVar2 + 0x10);
        }
        *(int *)(uVar5 + 0xc) = *(int *)(uVar5 + 0xc) + -0x10;
        *piVar16 = iVar9;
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
      piVar14 = (int *)unaff_r4[0xf];
      pbVar10 = (byte *)piVar14[1];
      pbVar7 = (byte *)piVar14[2];
      pbVar6 = pbVar10 + 1;
      if (pbVar7 < pbVar6) {
        cVar17 = unaff_r9 <= pbVar7;
        if ((bool)cVar17) goto LAB_0c1ac778;
        iVar9 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar7,(int)pbVar7 << 1);
        pbVar10 = (byte *)piVar14[1];
        piVar14[2] = (int)pbVar7 << 1;
        *piVar14 = iVar9;
        pbVar6 = pbVar10 + 1;
      }
      piVar14[1] = (int)pbVar6;
      pbVar10[*piVar14] = (byte)unaff_r5;
      pbVar10 = *(byte **)unaff_r4[0xe];
      *(byte **)unaff_r4[0xe] = pbVar10 + -1;
      if (pbVar10 == (byte *)0x0) {
        unaff_r5 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
        unaff_r5 = (uint)*pbVar10;
      }
      *unaff_r4 = unaff_r5;
    }
    piVar14 = (int *)unaff_r4[0xf];
    pbVar10 = (byte *)piVar14[1];
    pbVar7 = (byte *)piVar14[2];
    pbVar6 = pbVar10 + 1;
    if (pbVar7 < pbVar6) {
      cVar17 = unaff_r9 <= pbVar7;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar9 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar7,(int)pbVar7 << 1);
      pbVar10 = (byte *)piVar14[1];
      piVar14[2] = (int)pbVar7 << 1;
      pbVar6 = pbVar10 + 1;
      *piVar14 = iVar9;
    }
    else {
      iVar9 = *piVar14;
    }
    piVar14[1] = (int)pbVar6;
    pbVar10[iVar9] = 0x5c;
    iVar9 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      unaff_r5 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
      unaff_r5 = (uint)*pbVar10;
    }
    pbVar10 = (byte *)(unaff_r5 + 1);
    *unaff_r4 = unaff_r5;
    switch(pbVar10) {
    case (byte *)0x0:
      goto FUN_0c1abc86;
    default:
      bVar1 = *(byte *)(unaff_r5 + 0x2cd75e31);
      pbVar10 = (byte *)(bVar1 & 2);
      cVar17 = (bVar1 & 4) != 0;
      piVar14 = (int *)((uint)bVar1 << 0x1e);
      if (-1 < (int)piVar14) goto LAB_0c1ac7a0;
      iVar9 = 0;
      uVar3 = 0;
      unaff_r7[3] = unaff_r6;
      goto LAB_0c1abf3c;
    case (byte *)0xb:
    case (byte *)0xe:
      FUN_0c1aaf94(unaff_r4);
      unaff_r5 = 10;
      goto LAB_0c1abfba;
    case (byte *)0x23:
    case (byte *)0x28:
    case (byte *)0x5d:
      goto code_r0x0c1abfa0;
    case (byte *)0x62:
      unaff_r5 = 7;
      goto code_r0x0c1abfa0;
    case (byte *)0x63:
      unaff_r5 = 8;
      goto code_r0x0c1abfa0;
    case (byte *)0x67:
      unaff_r5 = 0xc;
      goto code_r0x0c1abfa0;
    case (byte *)0x6f:
      unaff_r5 = 10;
      goto code_r0x0c1abfa0;
    case (byte *)0x73:
      unaff_r5 = 0xd;
      goto code_r0x0c1abfa0;
    case (byte *)0x75:
      unaff_r5 = 9;
      goto code_r0x0c1abfa0;
    case (byte *)0x76:
      goto FUN_0c1ac0f2;
    case (byte *)0x77:
      unaff_r5 = 0xb;
      goto code_r0x0c1abfa0;
    case (byte *)0x79:
      piVar14 = (int *)unaff_r4[0xf];
      iVar9 = piVar14[1];
      uVar5 = piVar14[2];
      uVar3 = iVar9 + 1;
      if (uVar5 < uVar3) {
        pbVar10 = (byte *)0x7fffffff;
        cVar17 = 0x7ffffffe < uVar5;
        if ((bool)cVar17) goto LAB_0c1ac778;
        iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,uVar5,uVar5 << 1);
        iVar9 = piVar14[1];
        piVar14[2] = uVar5 << 1;
        *piVar14 = iVar2;
        uVar3 = iVar9 + 1;
      }
      piVar14[1] = uVar3;
      *(undefined1 *)(*piVar14 + iVar9) = 0x78;
      piVar14 = (int *)unaff_r4[0xe];
      iVar9 = *piVar14;
      *piVar14 = iVar9 + -1;
      if (iVar9 == 0) {
        uVar3 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        piVar14 = (int *)unaff_r4[0xe];
        pbVar10 = (byte *)piVar14[1];
        piVar14[1] = (int)(pbVar10 + 1);
        uVar3 = (uint)*pbVar10;
      }
      *unaff_r4 = uVar3;
      pbVar10 = (byte *)(uint)*(byte *)(uVar3 + 0x2cd75e31);
      cVar17 = (*(byte *)(uVar3 + 0x2cd75e31) & 0x20) != 0;
      if (-1 < (int)pbVar10 << 0x1b) goto LAB_0c1ac7b8;
      iVar9 = FUN_0c1ad024();
      piVar14 = (int *)unaff_r4[0xf];
      uVar15 = *unaff_r4;
      iVar2 = piVar14[1];
      uVar5 = piVar14[2];
      uVar3 = iVar2 + 1;
      if (uVar5 < uVar3) {
        pbVar10 = (byte *)0x7fffffff;
        cVar17 = 0x7ffffffe < uVar5;
        if ((bool)cVar17) goto LAB_0c1ac778;
        iVar4 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,uVar5,uVar5 << 1);
        iVar2 = piVar14[1];
        piVar14[2] = uVar5 << 1;
        uVar3 = iVar2 + 1;
        *piVar14 = iVar4;
      }
      else {
        iVar4 = *piVar14;
      }
      piVar14[1] = uVar3;
      *(char *)(iVar4 + iVar2) = (char)uVar15;
      iVar2 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar2 + -1;
      if (iVar2 == 0) {
        uVar3 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
        uVar3 = (uint)*pbVar10;
      }
      *unaff_r4 = uVar3;
      pbVar10 = (byte *)(uint)*(byte *)(uVar3 + 0x2cd75e31);
      cVar17 = (*(byte *)(uVar3 + 0x2cd75e31) & 0x20) != 0;
      piVar14 = (int *)((int)pbVar10 << 0x1b);
      if (-1 < (int)piVar14) goto LAB_0c1ac7b8;
      iVar2 = FUN_0c1ad024();
      unaff_r5 = iVar9 * 0x10 + iVar2;
      *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -2;
      goto code_r0x0c1abfa0;
    case (byte *)0x7b:
      *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
      iVar9 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        unaff_r5 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
        unaff_r5 = (uint)*pbVar10;
      }
      *unaff_r4 = unaff_r5;
      bVar1 = *(byte *)(unaff_r5 + 0x2cd75e31);
      while (pbVar10 = (byte *)(uint)bVar1, (int)pbVar10 << 0x1c < 0) {
        if ((unaff_r5 == 10) || (unaff_r5 == 0xd)) {
          FUN_0c1aaf94(unaff_r4);
          unaff_r5 = *unaff_r4;
        }
        else {
          iVar9 = *(int *)unaff_r4[0xe];
          *(int *)unaff_r4[0xe] = iVar9 + -1;
          if (iVar9 == 0) {
            unaff_r5 = FUN_0c1b7c58(unaff_r4[0xe]);
          }
          else {
            pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
            *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
            unaff_r5 = (uint)*pbVar10;
          }
          *unaff_r4 = unaff_r5;
        }
        bVar1 = *(byte *)(unaff_r5 + 0x2cd75e31);
      }
    }
  } while( true );
FUN_0c1ac0f2:
  piVar14 = (int *)unaff_r4[0xf];
  iVar9 = piVar14[1];
  uVar5 = piVar14[2];
  uVar3 = iVar9 + 1;
  if (uVar5 < uVar3) {
    pbVar10 = (byte *)0x7fffffff;
    cVar17 = 0x7ffffffe < uVar5;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,uVar5,uVar5 << 1);
    iVar9 = piVar14[1];
    piVar14[2] = uVar5 << 1;
    *piVar14 = iVar2;
    uVar3 = iVar9 + 1;
  }
  piVar14[1] = uVar3;
  *(undefined1 *)(*piVar14 + iVar9) = 0x75;
  piVar14 = (int *)unaff_r4[0xe];
  pbVar10 = (byte *)*piVar14;
  *piVar14 = (int)(pbVar10 + -1);
  if (pbVar10 == (byte *)0x0) {
    uVar3 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    piVar14 = (int *)unaff_r4[0xe];
    pbVar10 = (byte *)piVar14[1];
    piVar14[1] = (int)(pbVar10 + 1);
    uVar3 = (uint)*pbVar10;
  }
  cVar17 = 0x7a < uVar3;
  *unaff_r4 = uVar3;
  if (uVar3 != 0x7b) goto code_r0x0c1ac7b0;
  piVar14 = (int *)unaff_r4[0xf];
  iVar9 = piVar14[1];
  uVar5 = piVar14[2];
  uVar3 = iVar9 + 1;
  if (uVar5 < uVar3) {
    pbVar10 = (byte *)0x7fffffff;
    cVar17 = 0x7ffffffe < uVar5;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,uVar5,uVar5 << 1);
    iVar9 = piVar14[1];
    piVar14[2] = uVar5 << 1;
    uVar3 = iVar9 + 1;
    *piVar14 = iVar2;
  }
  else {
    iVar2 = *piVar14;
  }
  piVar14[1] = uVar3;
  *(undefined1 *)(iVar2 + iVar9) = 0x7b;
  piVar14 = (int *)unaff_r4[0xe];
  iVar9 = *piVar14;
  *piVar14 = iVar9 + -1;
  if (iVar9 == 0) {
    uVar3 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    piVar14 = (int *)unaff_r4[0xe];
    pbVar10 = (byte *)piVar14[1];
    piVar14[1] = (int)(pbVar10 + 1);
    uVar3 = (uint)*pbVar10;
  }
  *unaff_r4 = uVar3;
  cVar17 = (*(byte *)(uVar3 + 0x2cd75e31) & 0x20) != 0;
  pbVar10 = (byte *)((uint)*(byte *)(uVar3 + 0x2cd75e31) << 0x1b);
  if (-1 < (int)pbVar10) goto LAB_0c1ac7b8;
  uVar3 = FUN_0c1ad024();
  iVar9 = 4;
  unaff_r7[3] = unaff_r6;
  while( true ) {
    piVar14 = (int *)unaff_r4[0xf];
    unaff_r6 = *unaff_r4;
    pbVar10 = (byte *)piVar14[1];
    pbVar7 = (byte *)piVar14[2];
    pbVar6 = pbVar10 + 1;
    if (pbVar7 < pbVar6) {
      cVar17 = unaff_r9 <= pbVar7;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar7,(int)pbVar7 << 1);
      pbVar10 = (byte *)piVar14[1];
      piVar14[2] = (int)pbVar7 << 1;
      pbVar6 = pbVar10 + 1;
      *piVar14 = iVar2;
    }
    else {
      iVar2 = *piVar14;
    }
    piVar14[1] = (int)pbVar6;
    pbVar10[iVar2] = (byte)unaff_r6;
    piVar14 = (int *)unaff_r4[0xe];
    iVar2 = *piVar14;
    *piVar14 = iVar2 + -1;
    if (iVar2 == 0) {
      uVar5 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      piVar14 = (int *)unaff_r4[0xe];
      pbVar10 = (byte *)piVar14[1];
      piVar14[1] = (int)(pbVar10 + 1);
      uVar5 = (uint)*pbVar10;
    }
    *unaff_r4 = uVar5;
    pbVar10 = (byte *)(uint)*(byte *)(uVar5 + 0x2cd75e31);
    if (-1 < (int)pbVar10 << 0x1b) break;
    cVar17 = 0x7ffffff < uVar3;
    iVar9 = iVar9 + 1;
    if ((bool)cVar17) goto code_r0x0c1ac798;
    iVar2 = FUN_0c1ad024();
    uVar3 = uVar3 * 0x10 + iVar2;
  }
  cVar17 = 0x7c < uVar5;
  unaff_r6 = unaff_r7[3];
  if (uVar5 != 0x7d) goto code_r0x0c1ac7a8;
  iVar2 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar2 + -1;
  if (iVar2 == 0) {
    uVar5 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
    uVar5 = (uint)*pbVar10;
  }
  *unaff_r4 = uVar5;
  pbVar10 = (byte *)(*(int *)(unaff_r4[0xf] + 4) - iVar9);
  *(byte **)(unaff_r4[0xf] + 4) = pbVar10;
  iVar9 = FUN_0c1ad2c4(unaff_r7 + 4,uVar3);
  if (0 < iVar9) {
    pbVar6 = (byte *)((0x17 - iVar9) + (int)unaff_r7);
    unaff_r7[3] = unaff_r6;
    do {
      piVar14 = (int *)unaff_r4[0xf];
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
      pbVar10 = (byte *)piVar14[1];
      pbVar8 = (byte *)piVar14[2];
      pbVar7 = pbVar10 + 1;
      if (pbVar8 < pbVar7) {
        cVar17 = unaff_r9 <= pbVar8;
        if ((bool)cVar17) goto LAB_0c1ac778;
        unaff_r6 = (int)pbVar8 << 1;
        iVar9 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar8,unaff_r6);
        pbVar10 = (byte *)piVar14[1];
        piVar14[2] = unaff_r6;
        pbVar7 = pbVar10 + 1;
        *piVar14 = iVar9;
      }
      else {
        iVar9 = *piVar14;
      }
      piVar14[1] = (int)pbVar7;
      pbVar10[iVar9] = bVar1;
    } while (pbVar6 != (byte *)((int)unaff_r7 + 0x17));
    unaff_r6 = unaff_r7[3];
  }
  goto code_r0x0c1abfdc;
LAB_0c1abf3c:
  if (pbVar10 == (byte *)0x0) goto LAB_0c1ac6da;
  piVar14 = (int *)unaff_r4[0xf];
  pbVar10 = (byte *)piVar14[1];
  pbVar7 = (byte *)piVar14[2];
  pbVar6 = pbVar10 + 1;
  uVar3 = (unaff_r5 + uVar3 * 10) - 0x30;
  if (pbVar7 < pbVar6) {
    cVar17 = unaff_r9 <= pbVar7;
    if ((bool)cVar17) goto LAB_0c1ac778;
    unaff_r6 = (int)pbVar7 << 1;
    iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar7,unaff_r6);
    pbVar10 = (byte *)piVar14[1];
    piVar14[2] = unaff_r6;
    pbVar6 = pbVar10 + 1;
    *piVar14 = iVar2;
  }
  else {
    iVar2 = *piVar14;
  }
  piVar14[1] = (int)pbVar6;
  pbVar10[iVar2] = (byte)unaff_r5;
  piVar14 = (int *)unaff_r4[0xe];
  pbVar10 = (byte *)*piVar14;
  *piVar14 = (int)(pbVar10 + -1);
  if (pbVar10 == (byte *)0x0) {
    unaff_r5 = FUN_0c1b7c58(unaff_r4[0xe]);
    *unaff_r4 = unaff_r5;
  }
  else {
    piVar14 = (int *)unaff_r4[0xe];
    pbVar10 = (byte *)piVar14[1];
    piVar14[1] = (int)(pbVar10 + 1);
    unaff_r5 = (uint)*pbVar10;
    *unaff_r4 = unaff_r5;
  }
  if (iVar9 == 2) {
    iVar9 = 3;
    unaff_r6 = unaff_r7[3];
    unaff_r5 = uVar3;
    goto LAB_0c1ac2a0;
  }
  iVar9 = iVar9 + 1;
  pbVar10 = (byte *)(*(byte *)(unaff_r5 + 0x2cd75e31) & 2);
  goto LAB_0c1abf3c;
LAB_0c1ac6da:
  unaff_r6 = unaff_r7[3];
  pbVar10 = (byte *)0x0;
  unaff_r5 = uVar3;
LAB_0c1ac2a0:
  cVar17 = 0xfe < unaff_r5;
  if (0xff < (int)unaff_r5) goto LAB_0c1ac7c0;
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - iVar9;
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
    iVar9 = (int)((ulonglong)uVar18 >> 0x20);
    uVar3 = (uint)uVar18;
    if (cVar17 != '\0') {
      *piVar14 = iVar9;
      if (pbVar10 == (byte *)0x0) {
        uVar3 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
        uVar3 = (uint)*pbVar10;
      }
      unaff_r6 = 0x119;
code_r0x0c1ac766:
      *unaff_r4 = uVar3;
      return unaff_r6;
    }
    if (unaff_r4 < (uint *)0xbb) {
      uVar12 = *unaff_r7;
      uVar13 = unaff_r7[1];
      *(undefined4 *)(uVar3 + 8) = *(undefined4 *)(uVar3 + 4);
      if (*(int *)(uVar3 + 0x20) == 0x121) {
        uVar5 = FUN_0c1ab838(uVar3,uVar3 + 0x18,*(undefined4 *)(uVar3 + 4),0x121,uVar12,uVar13);
        *(uint *)(uVar3 + 0x10) = uVar5;
        return uVar5;
      }
      uVar5 = *(uint *)(uVar3 + 0x20);
      *(uint *)(uVar3 + 0x10) = uVar5;
      *(undefined4 *)(uVar3 + 0x14) = *(undefined4 *)(uVar3 + 0x24);
      *(undefined4 *)(uVar3 + 0x18) = *(undefined4 *)(uVar3 + 0x28);
      *(undefined4 *)(uVar3 + 0x1c) = *(undefined4 *)(uVar3 + 0x2c);
      *(undefined4 *)(uVar3 + 0x20) = 0x121;
      return uVar5;
    }
    if (unaff_r4 < (uint *)0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cVar17 = (uint *)0xba < unaff_r4;
    if (!(bool)cVar17) goto LAB_0c1ac778;
    if (unaff_r4 < (uint *)0xbb) goto code_r0x0c1ac766;
    if (unaff_r4 < (uint *)0xbb) {
      uVar3 = FUN_0c1b7c58(unaff_r4[0xe]);
      *unaff_r4 = uVar3;
      return 0x11b;
    }
    if (unaff_r4 < (uint *)0xbb) {
      return 0x125;
    }
    cVar17 = (uint *)0xba < unaff_r4;
    if ((bool)cVar17) {
      iVar9 = FUN_0c1aaef8(uVar3,iVar9,*(undefined4 *)(uVar3 + 0x10));
      iVar2 = *(int *)(iVar9 + 0x34);
      uVar3 = FUN_0c1b1860(iVar2);
      puVar11 = *(uint **)(iVar2 + 0xc);
      *(uint **)(iVar2 + 0xc) = puVar11 + 4;
      *puVar11 = uVar3;
      *(byte *)(puVar11 + 2) = *(byte *)(uVar3 + 4) | 0x40;
      iVar9 = FUN_0c1b2684(iVar2,*(undefined4 *)(iVar9 + 0x40),*(int *)(iVar2 + 0xc) + -0x10,puVar11
                           ,pbVar10);
      if ((*(byte *)(iVar9 + 8) & 0xf) != 0) {
        uVar3 = *(uint *)(iVar9 + 0x10);
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -0x10;
        return uVar3;
      }
      *(undefined1 *)(iVar9 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(iVar2 + 0x10) + 0xc)) {
        FUN_0c1aa764(iVar2);
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -0x10;
        return uVar3;
      }
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -0x10;
      return uVar3;
    }
  } while( true );
}


