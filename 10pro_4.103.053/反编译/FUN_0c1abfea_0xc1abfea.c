// FUN_0c1abfea @ 0xc1abfea  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c1abfea(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  uint *puVar10;
  uint *unaff_r4;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int *piVar14;
  byte *unaff_r9;
  uint uVar15;
  int *piVar16;
  char cVar17;
  undefined8 uVar18;
  
code_r0x0c1abfea:
  uVar12 = 10;
FUN_0c1abfa0:
  iVar8 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar8 + -1;
  if (iVar8 == 0) {
    uVar3 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
    uVar3 = (uint)*pbVar9;
  }
  *unaff_r4 = uVar3;
LAB_0c1abfba:
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
  piVar14 = (int *)unaff_r4[0xf];
  pbVar9 = (byte *)piVar14[1];
  pbVar6 = (byte *)piVar14[2];
  pbVar5 = pbVar9 + 1;
  if (pbVar6 < pbVar5) {
    cVar17 = unaff_r9 <= pbVar6;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar8 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar6,(int)pbVar6 << 1);
    pbVar9 = (byte *)piVar14[1];
    piVar14[2] = (int)pbVar6 << 1;
    pbVar5 = pbVar9 + 1;
    *piVar14 = iVar8;
  }
  else {
    iVar8 = *piVar14;
  }
  piVar14[1] = (int)pbVar5;
  pbVar9[iVar8] = (byte)uVar12;
code_r0x0c1abfdc:
  uVar12 = *unaff_r4;
  do {
    while( true ) {
      if (unaff_r6 == uVar12) {
        piVar16 = (int *)unaff_r7[1];
        uVar11 = unaff_r7[2];
        piVar14 = (int *)unaff_r4[0xf];
        iVar8 = piVar14[1];
        uVar3 = piVar14[2];
        uVar12 = iVar8 + 1;
        if (uVar3 < uVar12) {
          pbVar9 = (byte *)0x7fffffff;
          cVar17 = 0x7ffffffe < uVar3;
          if ((bool)cVar17) goto LAB_0c1ac778;
          iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,uVar3,uVar3 << 1);
          iVar8 = piVar14[1];
          piVar14[2] = uVar3 << 1;
          uVar12 = iVar8 + 1;
          *piVar14 = iVar2;
        }
        else {
          iVar2 = *piVar14;
        }
        piVar14[1] = uVar12;
        *(char *)(iVar2 + iVar8) = (char)uVar11;
        iVar8 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar8 + -1;
        if (iVar8 == 0) {
          uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
        }
        else {
          pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
          uVar12 = (uint)*pbVar9;
        }
        uVar3 = unaff_r4[0xd];
        *unaff_r4 = uVar12;
        iVar8 = FUN_0c1b1860(uVar3,*(int *)unaff_r4[0xf] + 1,((int *)unaff_r4[0xf])[1] + -2);
        piVar14 = *(int **)(uVar3 + 0xc);
        *(int **)(uVar3 + 0xc) = piVar14 + 4;
        *piVar14 = iVar8;
        *(byte *)(piVar14 + 2) = *(byte *)(iVar8 + 4) | 0x40;
        iVar2 = FUN_0c1b2684(uVar3,unaff_r4[0x10],*(int *)(uVar3 + 0xc) + -0x10);
        if ((*(byte *)(iVar2 + 8) & 0xf) == 0) {
          *(undefined1 *)(iVar2 + 8) = 0x11;
          if (0 < *(int *)(*(int *)(uVar3 + 0x10) + 0xc)) {
            FUN_0c1aa764(uVar3);
          }
        }
        else {
          iVar8 = *(int *)(iVar2 + 0x10);
        }
        *(int *)(uVar3 + 0xc) = *(int *)(uVar3 + 0xc) + -0x10;
        *piVar16 = iVar8;
        return 0x125;
      }
      if (uVar12 == 0x5c) break;
      if ((int)uVar12 < 0x5d) {
        cVar17 = 9 < uVar12;
        if (uVar12 == 10) goto LAB_0c1ac78c;
        cVar17 = 0xc < uVar12;
        if (uVar12 == 0xd) goto LAB_0c1ac78c;
FUN_0c1abc86:
        cVar17 = 0xfffffffe < uVar12;
        if (uVar12 == 0xffffffff) goto LAB_0c1ac780;
      }
      piVar14 = (int *)unaff_r4[0xf];
      pbVar9 = (byte *)piVar14[1];
      pbVar6 = (byte *)piVar14[2];
      pbVar5 = pbVar9 + 1;
      if (pbVar6 < pbVar5) {
        cVar17 = unaff_r9 <= pbVar6;
        if ((bool)cVar17) goto LAB_0c1ac778;
        iVar8 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar6,(int)pbVar6 << 1);
        pbVar9 = (byte *)piVar14[1];
        piVar14[2] = (int)pbVar6 << 1;
        *piVar14 = iVar8;
        pbVar5 = pbVar9 + 1;
      }
      piVar14[1] = (int)pbVar5;
      pbVar9[*piVar14] = (byte)uVar12;
      pbVar9 = *(byte **)unaff_r4[0xe];
      *(byte **)unaff_r4[0xe] = pbVar9 + -1;
      if (pbVar9 == (byte *)0x0) {
        uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
        uVar12 = (uint)*pbVar9;
      }
      *unaff_r4 = uVar12;
    }
    piVar14 = (int *)unaff_r4[0xf];
    pbVar9 = (byte *)piVar14[1];
    pbVar6 = (byte *)piVar14[2];
    pbVar5 = pbVar9 + 1;
    if (pbVar6 < pbVar5) {
      cVar17 = unaff_r9 <= pbVar6;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar8 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar6,(int)pbVar6 << 1);
      pbVar9 = (byte *)piVar14[1];
      piVar14[2] = (int)pbVar6 << 1;
      pbVar5 = pbVar9 + 1;
      *piVar14 = iVar8;
    }
    else {
      iVar8 = *piVar14;
    }
    piVar14[1] = (int)pbVar5;
    pbVar9[iVar8] = 0x5c;
    iVar8 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar8 + -1;
    if (iVar8 == 0) {
      uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
      uVar12 = (uint)*pbVar9;
    }
    pbVar9 = (byte *)(uVar12 + 1);
    *unaff_r4 = uVar12;
    switch(pbVar9) {
    case (byte *)0x0:
      goto FUN_0c1abc86;
    default:
      bVar1 = *(byte *)(uVar12 + 0x2cd75e31);
      pbVar9 = (byte *)(bVar1 & 2);
      cVar17 = (bVar1 & 4) != 0;
      piVar14 = (int *)((uint)bVar1 << 0x1e);
      if (-1 < (int)piVar14) goto LAB_0c1ac7a0;
      iVar8 = 0;
      uVar3 = 0;
      unaff_r7[3] = unaff_r6;
      goto LAB_0c1abf3c;
    case (byte *)0xb:
    case (byte *)0xe:
      FUN_0c1aaf94(unaff_r4);
      uVar12 = 10;
      goto LAB_0c1abfba;
    case (byte *)0x23:
    case (byte *)0x28:
    case (byte *)0x5d:
      goto FUN_0c1abfa0;
    case (byte *)0x62:
      uVar12 = 7;
      goto FUN_0c1abfa0;
    case (byte *)0x63:
      uVar12 = 8;
      goto FUN_0c1abfa0;
    case (byte *)0x67:
      uVar12 = 0xc;
      goto FUN_0c1abfa0;
    case (byte *)0x6f:
      goto code_r0x0c1abfea;
    case (byte *)0x73:
      uVar12 = 0xd;
      goto FUN_0c1abfa0;
    case (byte *)0x75:
      uVar12 = 9;
      goto FUN_0c1abfa0;
    case (byte *)0x76:
      goto FUN_0c1ac0f2;
    case (byte *)0x77:
      uVar12 = 0xb;
      goto FUN_0c1abfa0;
    case (byte *)0x79:
      piVar14 = (int *)unaff_r4[0xf];
      iVar8 = piVar14[1];
      uVar3 = piVar14[2];
      uVar12 = iVar8 + 1;
      if (uVar3 < uVar12) {
        pbVar9 = (byte *)0x7fffffff;
        cVar17 = 0x7ffffffe < uVar3;
        if ((bool)cVar17) goto LAB_0c1ac778;
        iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,uVar3,uVar3 << 1);
        iVar8 = piVar14[1];
        piVar14[2] = uVar3 << 1;
        *piVar14 = iVar2;
        uVar12 = iVar8 + 1;
      }
      piVar14[1] = uVar12;
      *(undefined1 *)(*piVar14 + iVar8) = 0x78;
      piVar14 = (int *)unaff_r4[0xe];
      iVar8 = *piVar14;
      *piVar14 = iVar8 + -1;
      if (iVar8 == 0) {
        uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        piVar14 = (int *)unaff_r4[0xe];
        pbVar9 = (byte *)piVar14[1];
        piVar14[1] = (int)(pbVar9 + 1);
        uVar12 = (uint)*pbVar9;
      }
      *unaff_r4 = uVar12;
      pbVar9 = (byte *)(uint)*(byte *)(uVar12 + 0x2cd75e31);
      cVar17 = (*(byte *)(uVar12 + 0x2cd75e31) & 0x20) != 0;
      if (-1 < (int)pbVar9 << 0x1b) goto LAB_0c1ac7b8;
      iVar8 = FUN_0c1ad024();
      piVar14 = (int *)unaff_r4[0xf];
      uVar15 = *unaff_r4;
      iVar2 = piVar14[1];
      uVar3 = piVar14[2];
      uVar12 = iVar2 + 1;
      if (uVar3 < uVar12) {
        pbVar9 = (byte *)0x7fffffff;
        cVar17 = 0x7ffffffe < uVar3;
        if ((bool)cVar17) goto LAB_0c1ac778;
        iVar4 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,uVar3,uVar3 << 1);
        iVar2 = piVar14[1];
        piVar14[2] = uVar3 << 1;
        uVar12 = iVar2 + 1;
        *piVar14 = iVar4;
      }
      else {
        iVar4 = *piVar14;
      }
      piVar14[1] = uVar12;
      *(char *)(iVar4 + iVar2) = (char)uVar15;
      iVar2 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar2 + -1;
      if (iVar2 == 0) {
        uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
        uVar12 = (uint)*pbVar9;
      }
      *unaff_r4 = uVar12;
      pbVar9 = (byte *)(uint)*(byte *)(uVar12 + 0x2cd75e31);
      cVar17 = (*(byte *)(uVar12 + 0x2cd75e31) & 0x20) != 0;
      piVar14 = (int *)((int)pbVar9 << 0x1b);
      if (-1 < (int)piVar14) goto LAB_0c1ac7b8;
      iVar2 = FUN_0c1ad024();
      uVar12 = iVar8 * 0x10 + iVar2;
      *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -2;
      goto FUN_0c1abfa0;
    case (byte *)0x7b:
      *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
      iVar8 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar8 + -1;
      if (iVar8 == 0) {
        uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
        uVar12 = (uint)*pbVar9;
      }
      *unaff_r4 = uVar12;
      bVar1 = *(byte *)(uVar12 + 0x2cd75e31);
      while (pbVar9 = (byte *)(uint)bVar1, (int)pbVar9 << 0x1c < 0) {
        if ((uVar12 == 10) || (uVar12 == 0xd)) {
          FUN_0c1aaf94(unaff_r4);
          uVar12 = *unaff_r4;
        }
        else {
          iVar8 = *(int *)unaff_r4[0xe];
          *(int *)unaff_r4[0xe] = iVar8 + -1;
          if (iVar8 == 0) {
            uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
          }
          else {
            pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
            *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
            uVar12 = (uint)*pbVar9;
          }
          *unaff_r4 = uVar12;
        }
        bVar1 = *(byte *)(uVar12 + 0x2cd75e31);
      }
    }
  } while( true );
FUN_0c1ac0f2:
  piVar14 = (int *)unaff_r4[0xf];
  iVar8 = piVar14[1];
  uVar3 = piVar14[2];
  uVar12 = iVar8 + 1;
  if (uVar3 < uVar12) {
    pbVar9 = (byte *)0x7fffffff;
    cVar17 = 0x7ffffffe < uVar3;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,uVar3,uVar3 << 1);
    iVar8 = piVar14[1];
    piVar14[2] = uVar3 << 1;
    *piVar14 = iVar2;
    uVar12 = iVar8 + 1;
  }
  piVar14[1] = uVar12;
  *(undefined1 *)(*piVar14 + iVar8) = 0x75;
  piVar14 = (int *)unaff_r4[0xe];
  pbVar9 = (byte *)*piVar14;
  *piVar14 = (int)(pbVar9 + -1);
  if (pbVar9 == (byte *)0x0) {
    uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    piVar14 = (int *)unaff_r4[0xe];
    pbVar9 = (byte *)piVar14[1];
    piVar14[1] = (int)(pbVar9 + 1);
    uVar12 = (uint)*pbVar9;
  }
  cVar17 = 0x7a < uVar12;
  *unaff_r4 = uVar12;
  if (uVar12 != 0x7b) goto code_r0x0c1ac7b0;
  piVar14 = (int *)unaff_r4[0xf];
  iVar8 = piVar14[1];
  uVar3 = piVar14[2];
  uVar12 = iVar8 + 1;
  if (uVar3 < uVar12) {
    pbVar9 = (byte *)0x7fffffff;
    cVar17 = 0x7ffffffe < uVar3;
    if ((bool)cVar17) goto LAB_0c1ac778;
    iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,uVar3,uVar3 << 1);
    iVar8 = piVar14[1];
    piVar14[2] = uVar3 << 1;
    uVar12 = iVar8 + 1;
    *piVar14 = iVar2;
  }
  else {
    iVar2 = *piVar14;
  }
  piVar14[1] = uVar12;
  *(undefined1 *)(iVar2 + iVar8) = 0x7b;
  piVar14 = (int *)unaff_r4[0xe];
  iVar8 = *piVar14;
  *piVar14 = iVar8 + -1;
  if (iVar8 == 0) {
    uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    piVar14 = (int *)unaff_r4[0xe];
    pbVar9 = (byte *)piVar14[1];
    piVar14[1] = (int)(pbVar9 + 1);
    uVar12 = (uint)*pbVar9;
  }
  *unaff_r4 = uVar12;
  cVar17 = (*(byte *)(uVar12 + 0x2cd75e31) & 0x20) != 0;
  pbVar9 = (byte *)((uint)*(byte *)(uVar12 + 0x2cd75e31) << 0x1b);
  if (-1 < (int)pbVar9) goto LAB_0c1ac7b8;
  uVar12 = FUN_0c1ad024();
  iVar8 = 4;
  unaff_r7[3] = unaff_r6;
  while( true ) {
    piVar14 = (int *)unaff_r4[0xf];
    unaff_r6 = *unaff_r4;
    pbVar9 = (byte *)piVar14[1];
    pbVar6 = (byte *)piVar14[2];
    pbVar5 = pbVar9 + 1;
    if (pbVar6 < pbVar5) {
      cVar17 = unaff_r9 <= pbVar6;
      if ((bool)cVar17) goto LAB_0c1ac778;
      iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar6,(int)pbVar6 << 1);
      pbVar9 = (byte *)piVar14[1];
      piVar14[2] = (int)pbVar6 << 1;
      pbVar5 = pbVar9 + 1;
      *piVar14 = iVar2;
    }
    else {
      iVar2 = *piVar14;
    }
    piVar14[1] = (int)pbVar5;
    pbVar9[iVar2] = (byte)unaff_r6;
    piVar14 = (int *)unaff_r4[0xe];
    iVar2 = *piVar14;
    *piVar14 = iVar2 + -1;
    if (iVar2 == 0) {
      uVar3 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      piVar14 = (int *)unaff_r4[0xe];
      pbVar9 = (byte *)piVar14[1];
      piVar14[1] = (int)(pbVar9 + 1);
      uVar3 = (uint)*pbVar9;
    }
    *unaff_r4 = uVar3;
    pbVar9 = (byte *)(uint)*(byte *)(uVar3 + 0x2cd75e31);
    if (-1 < (int)pbVar9 << 0x1b) break;
    cVar17 = 0x7ffffff < uVar12;
    iVar8 = iVar8 + 1;
    if ((bool)cVar17) goto code_r0x0c1ac798;
    iVar2 = FUN_0c1ad024();
    uVar12 = uVar12 * 0x10 + iVar2;
  }
  cVar17 = 0x7c < uVar3;
  unaff_r6 = unaff_r7[3];
  if (uVar3 != 0x7d) goto code_r0x0c1ac7a8;
  iVar2 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar2 + -1;
  if (iVar2 == 0) {
    uVar3 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
    uVar3 = (uint)*pbVar9;
  }
  *unaff_r4 = uVar3;
  pbVar9 = (byte *)(*(int *)(unaff_r4[0xf] + 4) - iVar8);
  *(byte **)(unaff_r4[0xf] + 4) = pbVar9;
  iVar8 = FUN_0c1ad2c4(unaff_r7 + 4,uVar12);
  if (0 < iVar8) {
    pbVar5 = (byte *)((0x17 - iVar8) + (int)unaff_r7);
    unaff_r7[3] = unaff_r6;
    do {
      piVar14 = (int *)unaff_r4[0xf];
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
      pbVar9 = (byte *)piVar14[1];
      pbVar7 = (byte *)piVar14[2];
      pbVar6 = pbVar9 + 1;
      if (pbVar7 < pbVar6) {
        cVar17 = unaff_r9 <= pbVar7;
        if ((bool)cVar17) goto LAB_0c1ac778;
        unaff_r6 = (int)pbVar7 << 1;
        iVar8 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar7,unaff_r6);
        pbVar9 = (byte *)piVar14[1];
        piVar14[2] = unaff_r6;
        pbVar6 = pbVar9 + 1;
        *piVar14 = iVar8;
      }
      else {
        iVar8 = *piVar14;
      }
      piVar14[1] = (int)pbVar6;
      pbVar9[iVar8] = bVar1;
    } while (pbVar5 != (byte *)((int)unaff_r7 + 0x17));
    unaff_r6 = unaff_r7[3];
  }
  goto code_r0x0c1abfdc;
LAB_0c1abf3c:
  if (pbVar9 == (byte *)0x0) goto LAB_0c1ac6da;
  piVar14 = (int *)unaff_r4[0xf];
  pbVar9 = (byte *)piVar14[1];
  pbVar6 = (byte *)piVar14[2];
  pbVar5 = pbVar9 + 1;
  uVar3 = (uVar12 + uVar3 * 10) - 0x30;
  if (pbVar6 < pbVar5) {
    cVar17 = unaff_r9 <= pbVar6;
    if ((bool)cVar17) goto LAB_0c1ac778;
    unaff_r6 = (int)pbVar6 << 1;
    iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar14,pbVar6,unaff_r6);
    pbVar9 = (byte *)piVar14[1];
    piVar14[2] = unaff_r6;
    pbVar5 = pbVar9 + 1;
    *piVar14 = iVar2;
  }
  else {
    iVar2 = *piVar14;
  }
  piVar14[1] = (int)pbVar5;
  pbVar9[iVar2] = (byte)uVar12;
  piVar14 = (int *)unaff_r4[0xe];
  pbVar9 = (byte *)*piVar14;
  *piVar14 = (int)(pbVar9 + -1);
  if (pbVar9 == (byte *)0x0) {
    uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
    *unaff_r4 = uVar12;
  }
  else {
    piVar14 = (int *)unaff_r4[0xe];
    pbVar9 = (byte *)piVar14[1];
    piVar14[1] = (int)(pbVar9 + 1);
    uVar12 = (uint)*pbVar9;
    *unaff_r4 = uVar12;
  }
  if (iVar8 == 2) {
    iVar8 = 3;
    unaff_r6 = unaff_r7[3];
    uVar12 = uVar3;
    goto LAB_0c1ac2a0;
  }
  iVar8 = iVar8 + 1;
  pbVar9 = (byte *)(*(byte *)(uVar12 + 0x2cd75e31) & 2);
  goto LAB_0c1abf3c;
LAB_0c1ac6da:
  unaff_r6 = unaff_r7[3];
  pbVar9 = (byte *)0x0;
  uVar12 = uVar3;
LAB_0c1ac2a0:
  cVar17 = 0xfe < uVar12;
  if (0xff < (int)uVar12) goto LAB_0c1ac7c0;
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - iVar8;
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
    iVar8 = (int)((ulonglong)uVar18 >> 0x20);
    uVar12 = (uint)uVar18;
    if (cVar17 != '\0') {
      *piVar14 = iVar8;
      if (pbVar9 == (byte *)0x0) {
        uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar9 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar9 + 1;
        uVar12 = (uint)*pbVar9;
      }
      unaff_r6 = 0x119;
code_r0x0c1ac766:
      *unaff_r4 = uVar12;
      return unaff_r6;
    }
    if (unaff_r4 < (uint *)0xbb) {
      uVar11 = *unaff_r7;
      uVar13 = unaff_r7[1];
      *(undefined4 *)(uVar12 + 8) = *(undefined4 *)(uVar12 + 4);
      if (*(int *)(uVar12 + 0x20) == 0x121) {
        uVar3 = FUN_0c1ab838(uVar12,uVar12 + 0x18,*(undefined4 *)(uVar12 + 4),0x121,uVar11,uVar13);
        *(uint *)(uVar12 + 0x10) = uVar3;
        return uVar3;
      }
      uVar3 = *(uint *)(uVar12 + 0x20);
      *(uint *)(uVar12 + 0x10) = uVar3;
      *(undefined4 *)(uVar12 + 0x14) = *(undefined4 *)(uVar12 + 0x24);
      *(undefined4 *)(uVar12 + 0x18) = *(undefined4 *)(uVar12 + 0x28);
      *(undefined4 *)(uVar12 + 0x1c) = *(undefined4 *)(uVar12 + 0x2c);
      *(undefined4 *)(uVar12 + 0x20) = 0x121;
      return uVar3;
    }
    if (unaff_r4 < (uint *)0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cVar17 = (uint *)0xba < unaff_r4;
    if (!(bool)cVar17) goto LAB_0c1ac778;
    if (unaff_r4 < (uint *)0xbb) goto code_r0x0c1ac766;
    if (unaff_r4 < (uint *)0xbb) {
      uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
      *unaff_r4 = uVar12;
      return 0x11b;
    }
    if (unaff_r4 < (uint *)0xbb) {
      return 0x125;
    }
    cVar17 = (uint *)0xba < unaff_r4;
    if ((bool)cVar17) {
      iVar8 = FUN_0c1aaef8(uVar12,iVar8,*(undefined4 *)(uVar12 + 0x10));
      iVar2 = *(int *)(iVar8 + 0x34);
      uVar12 = FUN_0c1b1860(iVar2);
      puVar10 = *(uint **)(iVar2 + 0xc);
      *(uint **)(iVar2 + 0xc) = puVar10 + 4;
      *puVar10 = uVar12;
      *(byte *)(puVar10 + 2) = *(byte *)(uVar12 + 4) | 0x40;
      iVar8 = FUN_0c1b2684(iVar2,*(undefined4 *)(iVar8 + 0x40),*(int *)(iVar2 + 0xc) + -0x10,puVar10
                           ,pbVar9);
      if ((*(byte *)(iVar8 + 8) & 0xf) != 0) {
        uVar12 = *(uint *)(iVar8 + 0x10);
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -0x10;
        return uVar12;
      }
      *(undefined1 *)(iVar8 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(iVar2 + 0x10) + 0xc)) {
        FUN_0c1aa764(iVar2);
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -0x10;
        return uVar12;
      }
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -0x10;
      return uVar12;
    }
  } while( true );
}


