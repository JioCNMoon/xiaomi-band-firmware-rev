// FUN_0c1abfee @ 0xc1abfee  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c1abfee(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint *puVar9;
  uint *unaff_r4;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint uVar14;
  byte *unaff_r9;
  uint uVar15;
  int *piVar16;
  char cVar17;
  undefined8 uVar18;
  
code_r0x0c1abfee:
  *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
  iVar7 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar7 + -1;
  if (iVar7 == 0) {
    uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
    uVar12 = (uint)*pbVar8;
  }
  *unaff_r4 = uVar12;
  bVar1 = *(byte *)(uVar12 + 0x2cd75e31);
  while (pbVar8 = (byte *)(uint)bVar1, (int)pbVar8 << 0x1c < 0) {
    if ((uVar12 == 10) || (uVar12 == 0xd)) {
      FUN_0c1aaf94(unaff_r4);
      uVar12 = *unaff_r4;
    }
    else {
      iVar7 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar7 + -1;
      if (iVar7 == 0) {
        uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
        uVar12 = (uint)*pbVar8;
      }
      *unaff_r4 = uVar12;
    }
    bVar1 = *(byte *)(uVar12 + 0x2cd75e31);
  }
  do {
    while( true ) {
      if (unaff_r6 == uVar12) {
        piVar16 = (int *)unaff_r7[1];
        uVar10 = unaff_r7[2];
        piVar11 = (int *)unaff_r4[0xf];
        iVar7 = piVar11[1];
        uVar14 = piVar11[2];
        uVar12 = iVar7 + 1;
        if (uVar14 < uVar12) {
          pbVar8 = (byte *)0x7fffffff;
          cVar17 = 0x7ffffffe < uVar14;
          if ((bool)cVar17) goto LAB_0c1ac778;
          iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar11,uVar14,uVar14 << 1);
          iVar7 = piVar11[1];
          piVar11[2] = uVar14 << 1;
          uVar12 = iVar7 + 1;
          *piVar11 = iVar2;
        }
        else {
          iVar2 = *piVar11;
        }
        piVar11[1] = uVar12;
        *(char *)(iVar2 + iVar7) = (char)uVar10;
        iVar7 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar7 + -1;
        if (iVar7 == 0) {
          uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
        }
        else {
          pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
          uVar12 = (uint)*pbVar8;
        }
        uVar14 = unaff_r4[0xd];
        *unaff_r4 = uVar12;
        iVar7 = FUN_0c1b1860(uVar14,*(int *)unaff_r4[0xf] + 1,((int *)unaff_r4[0xf])[1] + -2);
        piVar11 = *(int **)(uVar14 + 0xc);
        *(int **)(uVar14 + 0xc) = piVar11 + 4;
        *piVar11 = iVar7;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar7 + 4) | 0x40;
        iVar2 = FUN_0c1b2684(uVar14,unaff_r4[0x10],*(int *)(uVar14 + 0xc) + -0x10);
        if ((*(byte *)(iVar2 + 8) & 0xf) == 0) {
          *(undefined1 *)(iVar2 + 8) = 0x11;
          if (0 < *(int *)(*(int *)(uVar14 + 0x10) + 0xc)) {
            FUN_0c1aa764(uVar14);
          }
        }
        else {
          iVar7 = *(int *)(iVar2 + 0x10);
        }
        *(int *)(uVar14 + 0xc) = *(int *)(uVar14 + 0xc) + -0x10;
        *piVar16 = iVar7;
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
      piVar11 = (int *)unaff_r4[0xf];
      pbVar8 = (byte *)piVar11[1];
      pbVar5 = (byte *)piVar11[2];
      pbVar4 = pbVar8 + 1;
      if (pbVar5 < pbVar4) {
        cVar17 = unaff_r9 <= pbVar5;
        if ((bool)cVar17) goto LAB_0c1ac778;
        iVar7 = FUN_0c1acac8(unaff_r4[0xd],*piVar11,pbVar5,(int)pbVar5 << 1);
        pbVar8 = (byte *)piVar11[1];
        piVar11[2] = (int)pbVar5 << 1;
        *piVar11 = iVar7;
        pbVar4 = pbVar8 + 1;
      }
      piVar11[1] = (int)pbVar4;
      pbVar8[*piVar11] = (byte)uVar12;
      pbVar8 = *(byte **)unaff_r4[0xe];
      *(byte **)unaff_r4[0xe] = pbVar8 + -1;
      if (pbVar8 == (byte *)0x0) {
        uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
        uVar12 = (uint)*pbVar8;
      }
      *unaff_r4 = uVar12;
    }
    piVar11 = (int *)unaff_r4[0xf];
    pbVar8 = (byte *)piVar11[1];
    pbVar5 = (byte *)piVar11[2];
    pbVar4 = pbVar8 + 1;
    if (pbVar5 < pbVar4) {
      cVar17 = unaff_r9 <= pbVar5;
      if ((bool)cVar17) break;
      iVar7 = FUN_0c1acac8(unaff_r4[0xd],*piVar11,pbVar5,(int)pbVar5 << 1);
      pbVar8 = (byte *)piVar11[1];
      piVar11[2] = (int)pbVar5 << 1;
      pbVar4 = pbVar8 + 1;
      *piVar11 = iVar7;
    }
    else {
      iVar7 = *piVar11;
    }
    piVar11[1] = (int)pbVar4;
    pbVar8[iVar7] = 0x5c;
    iVar7 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar7 + -1;
    if (iVar7 == 0) {
      uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
      uVar12 = (uint)*pbVar8;
    }
    pbVar8 = (byte *)(uVar12 + 1);
    *unaff_r4 = uVar12;
    switch(pbVar8) {
    case (byte *)0x0:
      goto FUN_0c1abc86;
    default:
      bVar1 = *(byte *)(uVar12 + 0x2cd75e31);
      pbVar8 = (byte *)(bVar1 & 2);
      cVar17 = (bVar1 & 4) != 0;
      piVar11 = (int *)((uint)bVar1 << 0x1e);
      if (-1 < (int)piVar11) goto LAB_0c1ac7a0;
      iVar7 = 0;
      uVar14 = 0;
      unaff_r7[3] = unaff_r6;
      while (pbVar8 != (byte *)0x0) {
        piVar11 = (int *)unaff_r4[0xf];
        pbVar8 = (byte *)piVar11[1];
        pbVar5 = (byte *)piVar11[2];
        pbVar4 = pbVar8 + 1;
        uVar14 = (uVar12 + uVar14 * 10) - 0x30;
        if (pbVar5 < pbVar4) {
          cVar17 = unaff_r9 <= pbVar5;
          if ((bool)cVar17) goto LAB_0c1ac778;
          unaff_r6 = (int)pbVar5 << 1;
          iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar11,pbVar5,unaff_r6);
          pbVar8 = (byte *)piVar11[1];
          piVar11[2] = unaff_r6;
          pbVar4 = pbVar8 + 1;
          *piVar11 = iVar2;
        }
        else {
          iVar2 = *piVar11;
        }
        piVar11[1] = (int)pbVar4;
        pbVar8[iVar2] = (byte)uVar12;
        piVar11 = (int *)unaff_r4[0xe];
        pbVar8 = (byte *)*piVar11;
        *piVar11 = (int)(pbVar8 + -1);
        if (pbVar8 == (byte *)0x0) {
          uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
          *unaff_r4 = uVar12;
        }
        else {
          piVar11 = (int *)unaff_r4[0xe];
          pbVar8 = (byte *)piVar11[1];
          piVar11[1] = (int)(pbVar8 + 1);
          uVar12 = (uint)*pbVar8;
          *unaff_r4 = uVar12;
        }
        if (iVar7 == 2) {
          iVar7 = 3;
          unaff_r6 = unaff_r7[3];
          uVar12 = uVar14;
          goto LAB_0c1ac2a0;
        }
        iVar7 = iVar7 + 1;
        pbVar8 = (byte *)(*(byte *)(uVar12 + 0x2cd75e31) & 2);
      }
      unaff_r6 = unaff_r7[3];
      pbVar8 = (byte *)0x0;
      uVar12 = uVar14;
LAB_0c1ac2a0:
      cVar17 = 0xfe < uVar12;
      if (0xff < (int)uVar12) goto LAB_0c1ac7c0;
      *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - iVar7;
      goto LAB_0c1abfba;
    case (byte *)0xb:
    case (byte *)0xe:
      FUN_0c1aaf94(unaff_r4);
      uVar12 = 10;
      goto LAB_0c1abfba;
    case (byte *)0x23:
    case (byte *)0x28:
    case (byte *)0x5d:
      break;
    case (byte *)0x62:
      uVar12 = 7;
      break;
    case (byte *)0x63:
      uVar12 = 8;
      break;
    case (byte *)0x67:
      uVar12 = 0xc;
      break;
    case (byte *)0x6f:
      uVar12 = 10;
      break;
    case (byte *)0x73:
      uVar12 = 0xd;
      break;
    case (byte *)0x75:
      uVar12 = 9;
      break;
    case (byte *)0x76:
      piVar11 = (int *)unaff_r4[0xf];
      iVar7 = piVar11[1];
      uVar14 = piVar11[2];
      uVar12 = iVar7 + 1;
      if (uVar14 < uVar12) {
        pbVar8 = (byte *)0x7fffffff;
        cVar17 = 0x7ffffffe < uVar14;
        if ((bool)cVar17) goto LAB_0c1ac778;
        iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar11,uVar14,uVar14 << 1);
        iVar7 = piVar11[1];
        piVar11[2] = uVar14 << 1;
        *piVar11 = iVar2;
        uVar12 = iVar7 + 1;
      }
      piVar11[1] = uVar12;
      *(undefined1 *)(*piVar11 + iVar7) = 0x75;
      piVar11 = (int *)unaff_r4[0xe];
      pbVar8 = (byte *)*piVar11;
      *piVar11 = (int)(pbVar8 + -1);
      if (pbVar8 == (byte *)0x0) {
        uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        piVar11 = (int *)unaff_r4[0xe];
        pbVar8 = (byte *)piVar11[1];
        piVar11[1] = (int)(pbVar8 + 1);
        uVar12 = (uint)*pbVar8;
      }
      cVar17 = 0x7a < uVar12;
      *unaff_r4 = uVar12;
      if (uVar12 != 0x7b) goto code_r0x0c1ac7b0;
      piVar11 = (int *)unaff_r4[0xf];
      iVar7 = piVar11[1];
      uVar14 = piVar11[2];
      uVar12 = iVar7 + 1;
      if (uVar14 < uVar12) {
        pbVar8 = (byte *)0x7fffffff;
        cVar17 = 0x7ffffffe < uVar14;
        if ((bool)cVar17) goto LAB_0c1ac778;
        iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar11,uVar14,uVar14 << 1);
        iVar7 = piVar11[1];
        piVar11[2] = uVar14 << 1;
        uVar12 = iVar7 + 1;
        *piVar11 = iVar2;
      }
      else {
        iVar2 = *piVar11;
      }
      piVar11[1] = uVar12;
      *(undefined1 *)(iVar2 + iVar7) = 0x7b;
      piVar11 = (int *)unaff_r4[0xe];
      iVar7 = *piVar11;
      *piVar11 = iVar7 + -1;
      if (iVar7 == 0) {
        uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        piVar11 = (int *)unaff_r4[0xe];
        pbVar8 = (byte *)piVar11[1];
        piVar11[1] = (int)(pbVar8 + 1);
        uVar12 = (uint)*pbVar8;
      }
      *unaff_r4 = uVar12;
      cVar17 = (*(byte *)(uVar12 + 0x2cd75e31) & 0x20) != 0;
      pbVar8 = (byte *)((uint)*(byte *)(uVar12 + 0x2cd75e31) << 0x1b);
      if (-1 < (int)pbVar8) goto LAB_0c1ac7b8;
      uVar12 = FUN_0c1ad024();
      iVar7 = 4;
      unaff_r7[3] = unaff_r6;
      while( true ) {
        piVar11 = (int *)unaff_r4[0xf];
        unaff_r6 = *unaff_r4;
        pbVar8 = (byte *)piVar11[1];
        pbVar5 = (byte *)piVar11[2];
        pbVar4 = pbVar8 + 1;
        if (pbVar5 < pbVar4) {
          cVar17 = unaff_r9 <= pbVar5;
          if ((bool)cVar17) goto LAB_0c1ac778;
          iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar11,pbVar5,(int)pbVar5 << 1);
          pbVar8 = (byte *)piVar11[1];
          piVar11[2] = (int)pbVar5 << 1;
          pbVar4 = pbVar8 + 1;
          *piVar11 = iVar2;
        }
        else {
          iVar2 = *piVar11;
        }
        piVar11[1] = (int)pbVar4;
        pbVar8[iVar2] = (byte)unaff_r6;
        piVar11 = (int *)unaff_r4[0xe];
        iVar2 = *piVar11;
        *piVar11 = iVar2 + -1;
        if (iVar2 == 0) {
          uVar14 = FUN_0c1b7c58(unaff_r4[0xe]);
        }
        else {
          piVar11 = (int *)unaff_r4[0xe];
          pbVar8 = (byte *)piVar11[1];
          piVar11[1] = (int)(pbVar8 + 1);
          uVar14 = (uint)*pbVar8;
        }
        *unaff_r4 = uVar14;
        pbVar8 = (byte *)(uint)*(byte *)(uVar14 + 0x2cd75e31);
        if (-1 < (int)pbVar8 << 0x1b) break;
        cVar17 = 0x7ffffff < uVar12;
        iVar7 = iVar7 + 1;
        if ((bool)cVar17) goto code_r0x0c1ac798;
        iVar2 = FUN_0c1ad024();
        uVar12 = uVar12 * 0x10 + iVar2;
      }
      cVar17 = 0x7c < uVar14;
      unaff_r6 = unaff_r7[3];
      if (uVar14 != 0x7d) goto code_r0x0c1ac7a8;
      iVar2 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar2 + -1;
      if (iVar2 == 0) {
        uVar14 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
        uVar14 = (uint)*pbVar8;
      }
      *unaff_r4 = uVar14;
      pbVar8 = (byte *)(*(int *)(unaff_r4[0xf] + 4) - iVar7);
      *(byte **)(unaff_r4[0xf] + 4) = pbVar8;
      iVar7 = FUN_0c1ad2c4(unaff_r7 + 4,uVar12);
      if (0 < iVar7) {
        pbVar4 = (byte *)((0x17 - iVar7) + (int)unaff_r7);
        unaff_r7[3] = unaff_r6;
        do {
          piVar11 = (int *)unaff_r4[0xf];
          pbVar4 = pbVar4 + 1;
          bVar1 = *pbVar4;
          pbVar8 = (byte *)piVar11[1];
          pbVar6 = (byte *)piVar11[2];
          pbVar5 = pbVar8 + 1;
          if (pbVar6 < pbVar5) {
            cVar17 = unaff_r9 <= pbVar6;
            if ((bool)cVar17) goto LAB_0c1ac778;
            unaff_r6 = (int)pbVar6 << 1;
            iVar7 = FUN_0c1acac8(unaff_r4[0xd],*piVar11,pbVar6,unaff_r6);
            pbVar8 = (byte *)piVar11[1];
            piVar11[2] = unaff_r6;
            pbVar5 = pbVar8 + 1;
            *piVar11 = iVar7;
          }
          else {
            iVar7 = *piVar11;
          }
          piVar11[1] = (int)pbVar5;
          pbVar8[iVar7] = bVar1;
        } while (pbVar4 != (byte *)((int)unaff_r7 + 0x17));
        unaff_r6 = unaff_r7[3];
      }
      goto code_r0x0c1abfdc;
    case (byte *)0x77:
      uVar12 = 0xb;
      break;
    case (byte *)0x79:
      piVar11 = (int *)unaff_r4[0xf];
      iVar7 = piVar11[1];
      uVar14 = piVar11[2];
      uVar12 = iVar7 + 1;
      if (uVar14 < uVar12) {
        pbVar8 = (byte *)0x7fffffff;
        cVar17 = 0x7ffffffe < uVar14;
        if ((bool)cVar17) goto LAB_0c1ac778;
        iVar2 = FUN_0c1acac8(unaff_r4[0xd],*piVar11,uVar14,uVar14 << 1);
        iVar7 = piVar11[1];
        piVar11[2] = uVar14 << 1;
        *piVar11 = iVar2;
        uVar12 = iVar7 + 1;
      }
      piVar11[1] = uVar12;
      *(undefined1 *)(*piVar11 + iVar7) = 0x78;
      piVar11 = (int *)unaff_r4[0xe];
      iVar7 = *piVar11;
      *piVar11 = iVar7 + -1;
      if (iVar7 == 0) {
        uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        piVar11 = (int *)unaff_r4[0xe];
        pbVar8 = (byte *)piVar11[1];
        piVar11[1] = (int)(pbVar8 + 1);
        uVar12 = (uint)*pbVar8;
      }
      *unaff_r4 = uVar12;
      pbVar8 = (byte *)(uint)*(byte *)(uVar12 + 0x2cd75e31);
      cVar17 = (*(byte *)(uVar12 + 0x2cd75e31) & 0x20) != 0;
      if (-1 < (int)pbVar8 << 0x1b) goto LAB_0c1ac7b8;
      iVar7 = FUN_0c1ad024();
      piVar11 = (int *)unaff_r4[0xf];
      uVar15 = *unaff_r4;
      iVar2 = piVar11[1];
      uVar14 = piVar11[2];
      uVar12 = iVar2 + 1;
      if (uVar14 < uVar12) {
        pbVar8 = (byte *)0x7fffffff;
        cVar17 = 0x7ffffffe < uVar14;
        if ((bool)cVar17) goto LAB_0c1ac778;
        iVar3 = FUN_0c1acac8(unaff_r4[0xd],*piVar11,uVar14,uVar14 << 1);
        iVar2 = piVar11[1];
        piVar11[2] = uVar14 << 1;
        uVar12 = iVar2 + 1;
        *piVar11 = iVar3;
      }
      else {
        iVar3 = *piVar11;
      }
      piVar11[1] = uVar12;
      *(char *)(iVar3 + iVar2) = (char)uVar15;
      iVar2 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar2 + -1;
      if (iVar2 == 0) {
        uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
        uVar12 = (uint)*pbVar8;
      }
      *unaff_r4 = uVar12;
      pbVar8 = (byte *)(uint)*(byte *)(uVar12 + 0x2cd75e31);
      cVar17 = (*(byte *)(uVar12 + 0x2cd75e31) & 0x20) != 0;
      piVar11 = (int *)((int)pbVar8 << 0x1b);
      if (-1 < (int)piVar11) goto LAB_0c1ac7b8;
      iVar2 = FUN_0c1ad024();
      uVar12 = iVar7 * 0x10 + iVar2;
      *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -2;
      break;
    case (byte *)0x7b:
      goto code_r0x0c1abfee;
    }
    iVar7 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar7 + -1;
    if (iVar7 == 0) {
      uVar14 = FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
      uVar14 = (uint)*pbVar8;
    }
    *unaff_r4 = uVar14;
LAB_0c1abfba:
    *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
    piVar11 = (int *)unaff_r4[0xf];
    pbVar8 = (byte *)piVar11[1];
    pbVar5 = (byte *)piVar11[2];
    pbVar4 = pbVar8 + 1;
    if (pbVar5 < pbVar4) {
      cVar17 = unaff_r9 <= pbVar5;
      if ((bool)cVar17) break;
      iVar7 = FUN_0c1acac8(unaff_r4[0xd],*piVar11,pbVar5,(int)pbVar5 << 1);
      pbVar8 = (byte *)piVar11[1];
      piVar11[2] = (int)pbVar5 << 1;
      pbVar4 = pbVar8 + 1;
      *piVar11 = iVar7;
    }
    else {
      iVar7 = *piVar11;
    }
    piVar11[1] = (int)pbVar4;
    pbVar8[iVar7] = (byte)uVar12;
code_r0x0c1abfdc:
    uVar12 = *unaff_r4;
  } while( true );
LAB_0c1ac778:
  FUN_0c1aaef8(unaff_r4,0x2cbbd2c4);
LAB_0c1ac780:
  FUN_0c1aaef8(unaff_r4,0x2cbbd370,0x121);
LAB_0c1ac78c:
  piVar11 = (int *)0x125;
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
    iVar7 = (int)((ulonglong)uVar18 >> 0x20);
    uVar12 = (uint)uVar18;
    if (cVar17 != '\0') {
      *piVar11 = iVar7;
      if (pbVar8 == (byte *)0x0) {
        uVar12 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar8 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar8 + 1;
        uVar12 = (uint)*pbVar8;
      }
      unaff_r6 = 0x119;
code_r0x0c1ac766:
      *unaff_r4 = uVar12;
      return unaff_r6;
    }
    if (unaff_r4 < (uint *)0xbb) {
      uVar10 = *unaff_r7;
      uVar13 = unaff_r7[1];
      *(undefined4 *)(uVar12 + 8) = *(undefined4 *)(uVar12 + 4);
      if (*(int *)(uVar12 + 0x20) == 0x121) {
        uVar14 = FUN_0c1ab838(uVar12,uVar12 + 0x18,*(undefined4 *)(uVar12 + 4),0x121,uVar10,uVar13);
        *(uint *)(uVar12 + 0x10) = uVar14;
        return uVar14;
      }
      uVar14 = *(uint *)(uVar12 + 0x20);
      *(uint *)(uVar12 + 0x10) = uVar14;
      *(undefined4 *)(uVar12 + 0x14) = *(undefined4 *)(uVar12 + 0x24);
      *(undefined4 *)(uVar12 + 0x18) = *(undefined4 *)(uVar12 + 0x28);
      *(undefined4 *)(uVar12 + 0x1c) = *(undefined4 *)(uVar12 + 0x2c);
      *(undefined4 *)(uVar12 + 0x20) = 0x121;
      return uVar14;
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
      iVar7 = FUN_0c1aaef8(uVar12,iVar7,*(undefined4 *)(uVar12 + 0x10));
      iVar2 = *(int *)(iVar7 + 0x34);
      uVar12 = FUN_0c1b1860(iVar2);
      puVar9 = *(uint **)(iVar2 + 0xc);
      *(uint **)(iVar2 + 0xc) = puVar9 + 4;
      *puVar9 = uVar12;
      *(byte *)(puVar9 + 2) = *(byte *)(uVar12 + 4) | 0x40;
      iVar7 = FUN_0c1b2684(iVar2,*(undefined4 *)(iVar7 + 0x40),*(int *)(iVar2 + 0xc) + -0x10,puVar9,
                           pbVar8);
      if ((*(byte *)(iVar7 + 8) & 0xf) != 0) {
        uVar12 = *(uint *)(iVar7 + 0x10);
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -0x10;
        return uVar12;
      }
      *(undefined1 *)(iVar7 + 8) = 0x11;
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


