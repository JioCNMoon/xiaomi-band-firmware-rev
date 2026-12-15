// FUN_0c1ab8e2 @ 0xc1ab8e2  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c1ab8e2(void)

{
  byte bVar1;
  undefined1 uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint *unaff_r4;
  int iVar15;
  undefined4 uVar16;
  uint *puVar17;
  uint *puVar18;
  uint uVar19;
  undefined4 uVar20;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar21;
  uint *puVar22;
  uint *unaff_r10;
  undefined4 *puVar23;
  undefined4 uVar24;
  char cVar25;
  undefined8 uVar26;
  
  puVar23 = (undefined4 *)register0x00000054;
LAB_0c1ab904:
  puVar22 = unaff_r10;
  puVar5 = unaff_r4;
  if (unaff_r6 == (uint *)0xffffffff) {
    return (uint *)0x121;
  }
  do {
    if (0x1e < (int)unaff_r6 - 9U) goto LAB_0c1ab936;
    uVar10 = 1 << ((int)unaff_r6 - 9U & 0xff);
    if ((uVar10 & 0x80000d) == 0) {
      if ((uVar10 & 0x42000000) == 0) {
        if ((uVar10 & 0x12) != 0) {
          FUN_0c1aaf94(puVar5);
          unaff_r6 = (uint *)*puVar5;
          goto LAB_0c1ab84c;
        }
        goto LAB_0c1ab936;
      }
      puVar17 = (uint *)puVar5[0xf];
      uVar13 = puVar17[1];
      uVar19 = puVar17[2];
      uVar10 = uVar13 + 1;
      if (uVar19 < uVar10) {
        pbVar12 = (byte *)0x7fffffff;
        cVar25 = 0x7ffffffe < uVar19;
        if ((bool)cVar25) goto LAB_0c1ac778;
        uVar10 = FUN_0c1acac8(puVar5[0xd],*puVar17,uVar19,uVar19 << 1);
        uVar13 = puVar17[1];
        puVar17[2] = uVar19 << 1;
        *puVar17 = uVar10;
        uVar10 = uVar13 + 1;
      }
      uVar19 = (uint)unaff_r6 & 0xff;
      puVar17[1] = uVar10;
      *(char *)(*puVar17 + uVar13) = (char)unaff_r6;
      pbVar12 = *(byte **)puVar5[0xe];
      *(byte **)puVar5[0xe] = pbVar12 + -1;
      if (pbVar12 == (byte *)0x0) {
        puVar18 = (uint *)FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        pbVar12 = *(byte **)(puVar5[0xe] + 4);
        *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
        puVar18 = (uint *)(uint)*pbVar12;
      }
      *puVar5 = (uint)puVar18;
      if (puVar18 == unaff_r6) goto LAB_0c1ac2b8;
      unaff_r7[1] = puVar22;
      unaff_r7[2] = uVar19;
      goto LAB_0c1abce8;
    }
    iVar11 = *(int *)puVar5[0xe];
    *(int *)puVar5[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      unaff_r6 = (uint *)FUN_0c1b7c58(puVar5[0xe]);
      *puVar5 = (uint)unaff_r6;
      goto LAB_0c1ab84c;
    }
    pbVar12 = *(byte **)(puVar5[0xe] + 4);
    *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
    unaff_r6 = (uint *)(uint)*pbVar12;
    *puVar5 = (uint)unaff_r6;
    if ((uint *)0x7e < unaff_r6) goto LAB_0c1ab936;
  } while (unaff_r6 < (uint *)0x2d);
LAB_0c1ab854:
  switch(unaff_r6) {
  case (uint *)0x2d:
    iVar11 = *(int *)puVar5[0xe];
    *(int *)puVar5[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      uVar10 = FUN_0c1b7c58(puVar5[0xe]);
    }
    else {
      pbVar12 = *(byte **)(puVar5[0xe] + 4);
      *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
      uVar10 = (uint)*pbVar12;
    }
    *puVar5 = uVar10;
    if (uVar10 != 0x2d) {
      return unaff_r6;
    }
    iVar11 = *(int *)puVar5[0xe];
    *(int *)puVar5[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      unaff_r6 = (uint *)FUN_0c1b7c58(puVar5[0xe]);
    }
    else {
      pbVar12 = *(byte **)(puVar5[0xe] + 4);
      *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
      unaff_r6 = (uint *)(uint)*pbVar12;
    }
    *puVar5 = (uint)unaff_r6;
    if (unaff_r6 == (uint *)0x5b) {
      uVar10 = FUN_0c1ab004(puVar5);
      *(undefined4 *)(puVar5[0xf] + 4) = 0;
      if (uVar10 < 2) {
        unaff_r6 = (uint *)*puVar5;
        goto LAB_0c1aba6a;
      }
      FUN_0c1ab168(puVar5,0,uVar10);
      *(undefined4 *)(puVar5[0xf] + 4) = 0;
      unaff_r6 = (uint *)*puVar5;
    }
    else {
LAB_0c1aba6a:
      while ((0xe < (int)unaff_r6 + 1U ||
             (-1 < (int)((0x4801U >> ((int)unaff_r6 + 1U & 0xff)) << 0x1f)))) {
        iVar11 = *(int *)puVar5[0xe];
        *(int *)puVar5[0xe] = iVar11 + -1;
        if (iVar11 == 0) {
          unaff_r6 = (uint *)FUN_0c1b7c58(puVar5[0xe]);
        }
        else {
          pbVar12 = *(byte **)(puVar5[0xe] + 4);
          *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
          unaff_r6 = (uint *)(uint)*pbVar12;
        }
        *puVar5 = (uint)unaff_r6;
      }
    }
LAB_0c1ab84c:
    if ((int)unaff_r6 < 0x7f) goto code_r0x0c1ab850;
  default:
LAB_0c1ab936:
    if (-1 < (int)((uint)*(byte *)((int)unaff_r6 + 0x2cd75e31) << 0x1f)) {
      iVar11 = *(int *)puVar5[0xe];
      *(int *)puVar5[0xe] = iVar11 + -1;
      if (iVar11 == 0) {
        uVar10 = FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        pbVar12 = *(byte **)(puVar5[0xe] + 4);
        *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
        uVar10 = (uint)*pbVar12;
      }
      *puVar5 = uVar10;
      return unaff_r6;
    }
    break;
  case (uint *)0x2e:
    puVar17 = (uint *)puVar5[0xf];
    uVar13 = puVar17[1];
    uVar19 = puVar17[2];
    uVar10 = uVar13 + 1;
    if (uVar19 < uVar10) {
      pbVar12 = (byte *)0x7fffffff;
      cVar25 = 0x7ffffffe < uVar19;
      if ((bool)cVar25) goto LAB_0c1ac778;
      uVar14 = FUN_0c1acac8(puVar5[0xd],*puVar17,uVar19,uVar19 << 1);
      uVar13 = puVar17[1];
      puVar17[2] = uVar19 << 1;
      uVar10 = uVar13 + 1;
      *puVar17 = uVar14;
    }
    else {
      uVar14 = *puVar17;
    }
    puVar17[1] = uVar10;
    *(undefined1 *)(uVar14 + uVar13) = 0x2e;
    iVar11 = *(int *)puVar5[0xe];
    *(int *)puVar5[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      uVar10 = FUN_0c1b7c58(puVar5[0xe]);
    }
    else {
      pbVar12 = *(byte **)(puVar5[0xe] + 4);
      *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
      uVar10 = (uint)*pbVar12;
    }
    *puVar5 = uVar10;
    if (uVar10 == 0x2e) {
      iVar11 = *(int *)puVar5[0xe];
      *(int *)puVar5[0xe] = iVar11 + -1;
      if (iVar11 == 0) {
        uVar10 = FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        pbVar12 = *(byte **)(puVar5[0xe] + 4);
        *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
        uVar10 = (uint)*pbVar12;
      }
      *puVar5 = uVar10;
      if (uVar10 != 0x2e) {
        return (uint *)0x118;
      }
      piVar9 = (int *)puVar5[0xe];
      pbVar12 = (byte *)*piVar9;
      pbVar6 = pbVar12 + -1;
      goto LAB_0c1ac754;
    }
    if (-1 < (int)((uint)*(byte *)(uVar10 + 0x2cd75e31) << 0x1e)) {
      return unaff_r6;
    }
  case (uint *)0x30:
  case (uint *)0x31:
  case (uint *)0x32:
  case (uint *)0x33:
  case (uint *)0x34:
  case (uint *)0x35:
  case (uint *)0x36:
  case (uint *)0x37:
  case (uint *)0x38:
  case (uint *)0x39:
    piVar9 = (int *)unaff_r7[8];
    puVar17 = (uint *)unaff_r7[0xc];
    unaff_r10 = (uint *)unaff_r7[0xd];
    unaff_r7[0xf] = unaff_r7[0xf];
    unaff_r7[0xe] = unaff_r7[0xe];
    unaff_r7[0xd] = unaff_r10;
    unaff_r7[0xc] = puVar17;
    unaff_r7[0xb] = unaff_r7[0xb];
    unaff_r7[10] = unaff_r7[10];
    unaff_r7[9] = unaff_r7[9];
    unaff_r7[8] = piVar9;
    unaff_r7[7] = unaff_r7[7];
    unaff_r4 = (uint *)puVar5[0xf];
    uVar13 = unaff_r4[1];
    uVar19 = unaff_r4[2];
    uVar10 = uVar13 + 1;
    uVar14 = *puVar5;
    if (uVar19 < uVar10) {
      cVar25 = 0x7ffffffe < uVar19;
      if ((bool)cVar25) goto LAB_0c1ab814;
      uVar4 = FUN_0c1acac8(puVar5[0xd],*unaff_r4,uVar19,uVar19 << 1);
      uVar13 = unaff_r4[1];
      unaff_r4[2] = uVar19 << 1;
      uVar10 = uVar13 + 1;
      *unaff_r4 = uVar4;
    }
    else {
      uVar4 = *unaff_r4;
    }
    unaff_r4[1] = uVar10;
    *(char *)(uVar4 + uVar13) = (char)uVar14;
    iVar11 = *(int *)puVar5[0xe];
    *(int *)puVar5[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      unaff_r4 = (uint *)FUN_0c1b7c58(puVar5[0xe]);
      piVar9 = (int *)puVar5[0xf];
      *puVar5 = (uint)unaff_r4;
    }
    else {
      pbVar12 = *(byte **)(puVar5[0xe] + 4);
      *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
      unaff_r4 = (uint *)(uint)*pbVar12;
      piVar9 = (int *)puVar5[0xf];
      *puVar5 = (uint)unaff_r4;
    }
    if (uVar14 == 0x30) {
      iVar11 = piVar9[1];
      uVar10 = piVar9[2];
      if (((uint)unaff_r4 & 0xffffffdf) == 0x58) {
        uVar19 = iVar11 + 1;
        if (uVar10 < uVar19) {
          cVar25 = 0x7ffffffe < uVar10;
          if ((bool)cVar25) {
LAB_0c1ab814:
            FUN_0c1aaef8(puVar5,0x2cbbd2c4,0);
            puVar18 = puVar22;
            do {
              uVar24 = 0xc1ab82b;
              uVar26 = FUN_0c1aaef8(puVar5,0x2cbbd33c,0x122);
              puVar22 = (uint *)((ulonglong)uVar26 >> 0x20);
              uVar10 = (uint)uVar26;
              if (cVar25 == '\0') {
                unaff_r6 = puVar5;
                puVar23 = unaff_r7;
                if (unaff_r4 < (uint *)0xbb) goto LAB_0c1ab904;
                puVar3 = (uint *)(int)*(short *)((int)puVar5 + uVar10);
                unaff_r7[-1] = uVar24;
                unaff_r7[-2] = puVar18;
                unaff_r7[-3] = unaff_r10;
                unaff_r7[-4] = puVar17;
                unaff_r7[-5] = uVar14;
                unaff_r7[-6] = unaff_r7;
                unaff_r7[-7] = puVar5;
                unaff_r7[-8] = piVar9;
                unaff_r7[-9] = unaff_r4;
                puVar23 = unaff_r7 + -0x10;
                unaff_r7 = unaff_r7 + -0x10;
                *(undefined4 *)(puVar3[0xf] + 4) = 0;
                unaff_r6 = (uint *)*puVar3;
                puVar5 = puVar3;
                goto LAB_0c1ab84c;
              }
LAB_0c1ab7b8:
              puVar22 = puVar18;
              piVar9 = (int *)puVar5[0xf];
              *puVar5 = uVar10;
LAB_0c1ab6b2:
              unaff_r4 = (uint *)piVar9[1];
              uVar10 = piVar9[2];
              uVar19 = (int)unaff_r4 + 1;
              if (uVar10 < uVar19) {
                cVar25 = 0x7ffffffe < uVar10;
                if ((bool)cVar25) goto LAB_0c1ab814;
                uVar14 = uVar10 << 1;
                iVar11 = FUN_0c1acac8(puVar5[0xd],*piVar9,uVar10,uVar14);
                unaff_r4 = (uint *)piVar9[1];
                piVar9[2] = uVar14;
                uVar19 = (int)unaff_r4 + 1;
                *piVar9 = iVar11;
              }
              else {
                iVar11 = *piVar9;
              }
              piVar9[1] = uVar19;
              *(undefined1 *)(iVar11 + (int)unaff_r4) = 0;
              iVar11 = FUN_0c1ad048(*(undefined4 *)puVar5[0xf],unaff_r7 + 2);
              cVar25 = '\x01';
              puVar18 = puVar22;
              if (iVar11 != 0) {
                if (*(char *)(unaff_r7 + 4) == '\x03') {
                  uVar10 = unaff_r7[3];
                  *puVar22 = unaff_r7[2];
                  puVar22[1] = uVar10;
                  return (uint *)0x123;
                }
                uVar10 = unaff_r7[3];
                *puVar22 = unaff_r7[2];
                puVar22[1] = uVar10;
                return (uint *)0x122;
              }
            } while( true );
          }
          iVar15 = FUN_0c1acac8(puVar5[0xd],*piVar9,uVar10,uVar10 << 1);
          iVar11 = piVar9[1];
          piVar9[2] = uVar10 << 1;
          uVar19 = iVar11 + 1;
          *piVar9 = iVar15;
        }
        else {
          iVar15 = *piVar9;
        }
        piVar9[1] = uVar19;
        *(char *)(iVar15 + iVar11) = (char)unaff_r4;
        iVar11 = *(int *)puVar5[0xe];
        *(int *)puVar5[0xe] = iVar11 + -1;
        if (iVar11 == 0) {
          unaff_r4 = (uint *)FUN_0c1b7c58(puVar5[0xe]);
        }
        else {
          pbVar12 = *(byte **)(puVar5[0xe] + 4);
          *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
          unaff_r4 = (uint *)(uint)*pbVar12;
        }
        puVar17 = (uint *)0x70;
        unaff_r10 = (uint *)0x50;
        piVar9 = (int *)puVar5[0xf];
        *puVar5 = (uint)unaff_r4;
        goto LAB_0c1ab59c;
      }
    }
    puVar17 = (uint *)0x65;
    unaff_r10 = (uint *)0x45;
LAB_0c1ab59c:
    uVar14 = 0x2cd75e30;
    unaff_r7[1] = puVar22;
    do {
      uVar2 = SUB41(unaff_r4,0);
      if ((unaff_r10 == unaff_r4) || (puVar17 == unaff_r4)) {
        iVar11 = piVar9[1];
        uVar10 = piVar9[2];
        uVar19 = iVar11 + 1;
        if (uVar10 < uVar19) {
          cVar25 = 0x7ffffffe < uVar10;
          if ((bool)cVar25) goto LAB_0c1ab814;
          puVar22 = (uint *)(uVar10 << 1);
          iVar15 = FUN_0c1acac8(puVar5[0xd],*piVar9,uVar10,puVar22);
          iVar11 = piVar9[1];
          *piVar9 = iVar15;
          piVar9[2] = (int)puVar22;
          uVar19 = iVar11 + 1;
        }
        piVar9[1] = uVar19;
        *(undefined1 *)(*piVar9 + iVar11) = uVar2;
        iVar11 = *(int *)puVar5[0xe];
        *(int *)puVar5[0xe] = iVar11 + -1;
        if (iVar11 == 0) {
          unaff_r4 = (uint *)FUN_0c1b7c58(puVar5[0xe]);
        }
        else {
          pbVar12 = *(byte **)(puVar5[0xe] + 4);
          *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
          unaff_r4 = (uint *)(uint)*pbVar12;
        }
        *puVar5 = (uint)unaff_r4;
        if ((unaff_r4 == (uint *)0x2d) || (unaff_r4 == (uint *)0x2b)) {
          piVar9 = (int *)puVar5[0xf];
          iVar11 = piVar9[1];
          uVar19 = piVar9[2];
          uVar10 = iVar11 + 1;
          if (uVar19 < uVar10) {
            cVar25 = 0x7ffffffe < uVar19;
            if ((bool)cVar25) goto LAB_0c1ab814;
            puVar22 = (uint *)(uVar19 << 1);
            iVar15 = FUN_0c1acac8(puVar5[0xd],*piVar9,uVar19,puVar22);
            iVar11 = piVar9[1];
            piVar9[2] = (int)puVar22;
            uVar10 = iVar11 + 1;
            *piVar9 = iVar15;
          }
          else {
            iVar15 = *piVar9;
          }
          piVar9[1] = uVar10;
          *(char *)(iVar15 + iVar11) = (char)unaff_r4;
          goto LAB_0c1ab5ac;
        }
      }
      else {
        if ((-1 < (int)((uint)*(byte *)((int)unaff_r4 + 0x2cd75e31) << 0x1b)) &&
           (unaff_r4 != (uint *)0x2e)) {
          puVar22 = (uint *)unaff_r7[1];
          iVar11 = piVar9[1];
          uVar10 = piVar9[2];
          if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 0x2cd75e31) << 0x1f)) goto LAB_0c1ab6b2;
          uVar19 = iVar11 + 1;
          if (uVar10 < uVar19) {
            cVar25 = 0x7ffffffe < uVar10;
            if ((bool)cVar25) goto LAB_0c1ab814;
            uVar14 = uVar10 << 1;
            iVar15 = FUN_0c1acac8(puVar5[0xd],*piVar9,uVar10,uVar14);
            iVar11 = piVar9[1];
            piVar9[2] = uVar14;
            *piVar9 = iVar15;
            uVar19 = iVar11 + 1;
          }
          piVar9[1] = uVar19;
          *(undefined1 *)(*piVar9 + iVar11) = uVar2;
          iVar11 = *(int *)puVar5[0xe];
          *(int *)puVar5[0xe] = iVar11 + -1;
          puVar18 = puVar22;
          if (iVar11 == 0) {
            uVar10 = FUN_0c1b7c58(puVar5[0xe]);
            goto LAB_0c1ab7b8;
          }
          pbVar12 = *(byte **)(puVar5[0xe] + 4);
          *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
          uVar10 = (uint)*pbVar12;
          goto LAB_0c1ab7b8;
        }
        iVar11 = piVar9[1];
        uVar10 = piVar9[2];
        uVar19 = iVar11 + 1;
        if (uVar10 < uVar19) {
          cVar25 = 0x7ffffffe < uVar10;
          if ((bool)cVar25) goto LAB_0c1ab814;
          puVar22 = (uint *)(uVar10 << 1);
          iVar15 = FUN_0c1acac8(puVar5[0xd],*piVar9,uVar10,puVar22);
          iVar11 = piVar9[1];
          piVar9[2] = (int)puVar22;
          uVar19 = iVar11 + 1;
          *piVar9 = iVar15;
        }
        else {
          iVar15 = *piVar9;
        }
        piVar9[1] = uVar19;
        *(undefined1 *)(iVar15 + iVar11) = uVar2;
LAB_0c1ab5ac:
        iVar11 = *(int *)puVar5[0xe];
        *(int *)puVar5[0xe] = iVar11 + -1;
        if (iVar11 == 0) {
          unaff_r4 = (uint *)FUN_0c1b7c58(puVar5[0xe]);
        }
        else {
          pbVar12 = *(byte **)(puVar5[0xe] + 4);
          *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
          unaff_r4 = (uint *)(uint)*pbVar12;
        }
        *puVar5 = (uint)unaff_r4;
      }
      piVar9 = (int *)puVar5[0xf];
    } while( true );
  case (uint *)0x2f:
    iVar11 = *(int *)puVar5[0xe];
    *(int *)puVar5[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      uVar10 = FUN_0c1b7c58(puVar5[0xe]);
    }
    else {
      pbVar12 = *(byte **)(puVar5[0xe] + 4);
      *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
      uVar10 = (uint)*pbVar12;
    }
    *puVar5 = uVar10;
    if (uVar10 == 0x2f) {
      iVar11 = *(int *)puVar5[0xe];
      *(int *)puVar5[0xe] = iVar11 + -1;
      if (iVar11 == 0) {
        uVar10 = FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        pbVar12 = *(byte **)(puVar5[0xe] + 4);
        *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
        uVar10 = (uint)*pbVar12;
      }
      *puVar5 = uVar10;
      return (uint *)0x117;
    }
    return unaff_r6;
  case (uint *)0x3a:
    iVar11 = *(int *)puVar5[0xe];
    *(int *)puVar5[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      uVar10 = FUN_0c1b7c58(puVar5[0xe]);
    }
    else {
      pbVar12 = *(byte **)(puVar5[0xe] + 4);
      *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
      uVar10 = (uint)*pbVar12;
    }
    *puVar5 = uVar10;
    if (uVar10 == 0x3a) {
      iVar11 = *(int *)puVar5[0xe];
      *(int *)puVar5[0xe] = iVar11 + -1;
      if (iVar11 == 0) {
        uVar10 = FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        pbVar12 = *(byte **)(puVar5[0xe] + 4);
        *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
        uVar10 = (uint)*pbVar12;
      }
      *puVar5 = uVar10;
      return (uint *)0x120;
    }
    return unaff_r6;
  case (uint *)0x3c:
    goto code_r0x0c1abbde;
  case (uint *)0x3d:
    iVar11 = *(int *)puVar5[0xe];
    *(int *)puVar5[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      uVar10 = FUN_0c1b7c58(puVar5[0xe]);
    }
    else {
      pbVar12 = *(byte **)(puVar5[0xe] + 4);
      *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
      uVar10 = (uint)*pbVar12;
    }
    *puVar5 = uVar10;
    if (uVar10 == 0x3d) {
      iVar11 = *(int *)puVar5[0xe];
      *(int *)puVar5[0xe] = iVar11 + -1;
      if (iVar11 == 0) {
        uVar10 = FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        pbVar12 = *(byte **)(puVar5[0xe] + 4);
        *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
        uVar10 = (uint)*pbVar12;
      }
      *puVar5 = uVar10;
      return (uint *)0x11a;
    }
    return unaff_r6;
  case (uint *)0x3e:
    iVar11 = *(int *)puVar5[0xe];
    *(int *)puVar5[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      uVar10 = FUN_0c1b7c58(puVar5[0xe]);
    }
    else {
      pbVar12 = *(byte **)(puVar5[0xe] + 4);
      *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
      uVar10 = (uint)*pbVar12;
    }
    *puVar5 = uVar10;
    if (uVar10 != 0x3d) {
      if (uVar10 == 0x3e) {
        iVar11 = *(int *)puVar5[0xe];
        *(int *)puVar5[0xe] = iVar11 + -1;
        if (iVar11 == 0) {
          uVar10 = FUN_0c1b7c58(puVar5[0xe]);
        }
        else {
          pbVar12 = *(byte **)(puVar5[0xe] + 4);
          *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
          uVar10 = (uint)*pbVar12;
        }
        *puVar5 = uVar10;
        return (uint *)0x11f;
      }
      return unaff_r6;
    }
    iVar11 = *(int *)puVar5[0xe];
    *(int *)puVar5[0xe] = iVar11 + -1;
    if (iVar11 == 0) goto LAB_0c1ac720;
    pbVar12 = *(byte **)(puVar5[0xe] + 4);
    *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
    uVar10 = (uint)*pbVar12;
    goto LAB_0c1ac60c;
  case (uint *)0x5b:
    uVar10 = FUN_0c1ab004(puVar5);
    if (1 < uVar10) {
      FUN_0c1ab168(puVar5,puVar22,uVar10);
      return (uint *)0x125;
    }
    if (uVar10 != 0) {
      return unaff_r6;
    }
    FUN_0c1aaef8(puVar5,0x2cbbd350,0x125);
code_r0x0c1abbde:
    iVar11 = *(int *)puVar5[0xe];
    *(int *)puVar5[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      uVar10 = FUN_0c1b7c58(puVar5[0xe]);
    }
    else {
      pbVar12 = *(byte **)(puVar5[0xe] + 4);
      *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
      uVar10 = (uint)*pbVar12;
    }
    *puVar5 = uVar10;
    if (uVar10 == 0x3d) {
      iVar11 = *(int *)puVar5[0xe];
      *(int *)puVar5[0xe] = iVar11 + -1;
      if (iVar11 == 0) {
        uVar10 = FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        pbVar12 = *(byte **)(puVar5[0xe] + 4);
        *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
        uVar10 = (uint)*pbVar12;
      }
      *puVar5 = uVar10;
      return (uint *)0x11c;
    }
    if (uVar10 == 0x3c) {
      iVar11 = *(int *)puVar5[0xe];
      *(int *)puVar5[0xe] = iVar11 + -1;
      if (iVar11 == 0) {
        uVar10 = FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        pbVar12 = *(byte **)(puVar5[0xe] + 4);
        *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
        uVar10 = (uint)*pbVar12;
      }
      *puVar5 = uVar10;
      return (uint *)0x11e;
    }
    return unaff_r6;
  case (uint *)0x7e:
    iVar11 = *(int *)puVar5[0xe];
    *(int *)puVar5[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      uVar10 = FUN_0c1b7c58(puVar5[0xe]);
    }
    else {
      pbVar12 = *(byte **)(puVar5[0xe] + 4);
      *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
      uVar10 = (uint)*pbVar12;
    }
    *puVar5 = uVar10;
    if (uVar10 == 0x3d) {
      iVar11 = *(int *)puVar5[0xe];
      *(int *)puVar5[0xe] = iVar11 + -1;
      if (iVar11 == 0) {
        uVar10 = FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        pbVar12 = *(byte **)(puVar5[0xe] + 4);
        *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
        uVar10 = (uint)*pbVar12;
      }
      *puVar5 = uVar10;
      return (uint *)0x11d;
    }
    return unaff_r6;
  }
  goto LAB_0c1ab978;
code_r0x0c1ab850:
  unaff_r4 = puVar5;
  unaff_r10 = puVar22;
  if ((int)unaff_r6 < 0x2d) goto LAB_0c1ab904;
  goto LAB_0c1ab854;
LAB_0c1ab978:
  puVar17 = (uint *)puVar5[0xf];
  pbVar12 = (byte *)puVar17[1];
  pbVar7 = (byte *)puVar17[2];
  pbVar6 = pbVar12 + 1;
  if (pbVar7 < pbVar6) {
    cVar25 = (byte *)0x7ffffffe < pbVar7;
    if ((bool)cVar25) goto LAB_0c1ac778;
    uVar10 = FUN_0c1acac8(puVar5[0xd],*puVar17,pbVar7,(int)pbVar7 << 1);
    pbVar12 = (byte *)puVar17[1];
    puVar17[2] = (int)pbVar7 << 1;
    pbVar6 = pbVar12 + 1;
    *puVar17 = uVar10;
  }
  else {
    uVar10 = *puVar17;
  }
  puVar17[1] = (uint)pbVar6;
  pbVar12[uVar10] = (byte)unaff_r6;
  iVar11 = *(int *)puVar5[0xe];
  *(int *)puVar5[0xe] = iVar11 + -1;
  if (iVar11 == 0) {
    unaff_r6 = (uint *)FUN_0c1b7c58(puVar5[0xe]);
  }
  else {
    pbVar12 = *(byte **)(puVar5[0xe] + 4);
    *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
    unaff_r6 = (uint *)(uint)*pbVar12;
  }
  bVar1 = *(byte *)((int)unaff_r6 + 0x2cd75e31);
  *puVar5 = (uint)unaff_r6;
  if ((bVar1 & 3) == 0) {
    uVar19 = puVar5[0xd];
    uVar10 = FUN_0c1b1860(uVar19,*(undefined4 *)puVar5[0xf],((undefined4 *)puVar5[0xf])[1]);
    puVar17 = *(uint **)(uVar19 + 0xc);
    *(uint **)(uVar19 + 0xc) = puVar17 + 4;
    *puVar17 = uVar10;
    *(byte *)(puVar17 + 2) = *(byte *)(uVar10 + 4) | 0x40;
    iVar11 = FUN_0c1b2684(uVar19,puVar5[0x10],*(int *)(uVar19 + 0xc) + -0x10);
    if ((*(byte *)(iVar11 + 8) & 0xf) == 0) {
      *(undefined1 *)(iVar11 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(uVar19 + 0x10) + 0xc)) {
        FUN_0c1aa764(uVar19);
      }
    }
    else {
      uVar10 = *(uint *)(iVar11 + 0x10);
    }
    *(int *)(uVar19 + 0xc) = *(int *)(uVar19 + 0xc) + -0x10;
    *puVar22 = uVar10;
    if ((*(char *)(uVar10 + 4) == '\x04') && (*(byte *)(uVar10 + 6) != 0)) {
      return (uint *)(*(byte *)(uVar10 + 6) + 0x100);
    }
    return (uint *)0x124;
  }
  goto LAB_0c1ab978;
LAB_0c1abce8:
  do {
    if (puVar18 != (uint *)0x5c) {
      if ((int)puVar18 < 0x5d) {
        cVar25 = (uint *)0x9 < puVar18;
        if (puVar18 == (uint *)0xa) goto LAB_0c1ac78c;
        cVar25 = (uint *)0xc < puVar18;
        if (puVar18 == (uint *)0xd) goto LAB_0c1ac78c;
        goto FUN_0c1abc86;
      }
LAB_0c1abc8c:
      piVar9 = (int *)puVar5[0xf];
      pbVar12 = (byte *)piVar9[1];
      pbVar7 = (byte *)piVar9[2];
      pbVar6 = pbVar12 + 1;
      if (pbVar7 < pbVar6) {
        cVar25 = (byte *)0x7ffffffe < pbVar7;
        puVar17 = puVar18;
        if ((bool)cVar25) goto LAB_0c1ac778;
        iVar11 = FUN_0c1acac8(puVar5[0xd],*piVar9,pbVar7,(int)pbVar7 << 1);
        pbVar12 = (byte *)piVar9[1];
        piVar9[2] = (int)pbVar7 << 1;
        *piVar9 = iVar11;
        pbVar6 = pbVar12 + 1;
      }
      piVar9[1] = (int)pbVar6;
      pbVar12[*piVar9] = (byte)puVar18;
      pbVar12 = *(byte **)puVar5[0xe];
      *(byte **)puVar5[0xe] = pbVar12 + -1;
      if (pbVar12 == (byte *)0x0) {
        puVar18 = (uint *)FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        pbVar12 = *(byte **)(puVar5[0xe] + 4);
        *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
        puVar18 = (uint *)(uint)*pbVar12;
      }
      *puVar5 = (uint)puVar18;
      goto LAB_0c1abce2;
    }
    puVar17 = (uint *)puVar5[0xf];
    pbVar12 = (byte *)puVar17[1];
    pbVar7 = (byte *)puVar17[2];
    pbVar6 = pbVar12 + 1;
    if (pbVar7 < pbVar6) {
      cVar25 = (byte *)0x7ffffffe < pbVar7;
      if ((bool)cVar25) goto LAB_0c1ac778;
      uVar10 = FUN_0c1acac8(puVar5[0xd],*puVar17,pbVar7,(int)pbVar7 << 1);
      pbVar12 = (byte *)puVar17[1];
      puVar17[2] = (int)pbVar7 << 1;
      pbVar6 = pbVar12 + 1;
      *puVar17 = uVar10;
    }
    else {
      uVar10 = *puVar17;
    }
    puVar17[1] = (uint)pbVar6;
    pbVar12[uVar10] = 0x5c;
    iVar11 = *(int *)puVar5[0xe];
    *(int *)puVar5[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      puVar18 = (uint *)FUN_0c1b7c58(puVar5[0xe]);
    }
    else {
      pbVar12 = *(byte **)(puVar5[0xe] + 4);
      *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
      puVar18 = (uint *)(uint)*pbVar12;
    }
    pbVar12 = (byte *)((int)puVar18 + 1);
    *puVar5 = (uint)puVar18;
    switch(pbVar12) {
    case (byte *)0x0:
FUN_0c1abc86:
      cVar25 = (uint *)0xfffffffe < puVar18;
      if (puVar18 == (uint *)0xffffffff) goto LAB_0c1ac780;
      goto LAB_0c1abc8c;
    default:
      bVar1 = *(byte *)((int)puVar18 + 0x2cd75e31);
      pbVar12 = (byte *)(bVar1 & 2);
      cVar25 = (bVar1 & 4) != 0;
      piVar9 = (int *)((uint)bVar1 << 0x1e);
      if (-1 < (int)piVar9) goto LAB_0c1ac7a0;
      iVar11 = 0;
      puVar22 = (uint *)0x0;
      unaff_r7[3] = unaff_r6;
      while (pbVar12 != (byte *)0x0) {
        puVar17 = (uint *)puVar5[0xf];
        pbVar12 = (byte *)puVar17[1];
        pbVar7 = (byte *)puVar17[2];
        pbVar6 = pbVar12 + 1;
        puVar22 = (uint *)((int)puVar18 + (int)puVar22 * 10 + -0x30);
        if (pbVar7 < pbVar6) {
          cVar25 = (byte *)0x7ffffffe < pbVar7;
          if ((bool)cVar25) goto LAB_0c1ac778;
          unaff_r6 = (uint *)((int)pbVar7 << 1);
          uVar10 = FUN_0c1acac8(puVar5[0xd],*puVar17,pbVar7,unaff_r6);
          pbVar12 = (byte *)puVar17[1];
          puVar17[2] = (uint)unaff_r6;
          pbVar6 = pbVar12 + 1;
          *puVar17 = uVar10;
        }
        else {
          uVar10 = *puVar17;
        }
        puVar17[1] = (uint)pbVar6;
        pbVar12[uVar10] = (byte)puVar18;
        piVar9 = (int *)puVar5[0xe];
        pbVar12 = (byte *)*piVar9;
        *piVar9 = (int)(pbVar12 + -1);
        if (pbVar12 == (byte *)0x0) {
          puVar18 = (uint *)FUN_0c1b7c58(puVar5[0xe]);
          *puVar5 = (uint)puVar18;
        }
        else {
          piVar9 = (int *)puVar5[0xe];
          pbVar12 = (byte *)piVar9[1];
          piVar9[1] = (int)(pbVar12 + 1);
          puVar18 = (uint *)(uint)*pbVar12;
          *puVar5 = (uint)puVar18;
        }
        if (iVar11 == 2) {
          iVar11 = 3;
          unaff_r6 = (uint *)unaff_r7[3];
          puVar18 = puVar22;
          goto LAB_0c1ac2a0;
        }
        iVar11 = iVar11 + 1;
        pbVar12 = (byte *)(*(byte *)((int)puVar18 + 0x2cd75e31) & 2);
      }
      unaff_r6 = (uint *)unaff_r7[3];
      pbVar12 = (byte *)0x0;
      puVar18 = puVar22;
LAB_0c1ac2a0:
      cVar25 = (uint *)0xfe < puVar18;
      if (0xff < (int)puVar18) goto LAB_0c1ac7c0;
      *(int *)(puVar5[0xf] + 4) = *(int *)(puVar5[0xf] + 4) - iVar11;
      goto LAB_0c1abfba;
    case (byte *)0xb:
    case (byte *)0xe:
      FUN_0c1aaf94(puVar5);
      puVar18 = (uint *)0xa;
      goto LAB_0c1abfba;
    case (byte *)0x23:
    case (byte *)0x28:
    case (byte *)0x5d:
      break;
    case (byte *)0x62:
      puVar18 = (uint *)0x7;
      break;
    case (byte *)0x63:
      puVar18 = (uint *)0x8;
      break;
    case (byte *)0x67:
      puVar18 = (uint *)0xc;
      break;
    case (byte *)0x6f:
      puVar18 = (uint *)0xa;
      break;
    case (byte *)0x73:
      puVar18 = (uint *)0xd;
      break;
    case (byte *)0x75:
      puVar18 = (uint *)0x9;
      break;
    case (byte *)0x76:
      puVar18 = (uint *)puVar5[0xf];
      uVar13 = puVar18[1];
      uVar19 = puVar18[2];
      uVar10 = uVar13 + 1;
      if (uVar19 < uVar10) {
        pbVar12 = (byte *)0x7fffffff;
        cVar25 = 0x7ffffffe < uVar19;
        puVar17 = puVar18;
        if ((bool)cVar25) goto LAB_0c1ac778;
        uVar10 = FUN_0c1acac8(puVar5[0xd],*puVar18,uVar19,uVar19 << 1);
        uVar13 = puVar18[1];
        puVar18[2] = uVar19 << 1;
        *puVar18 = uVar10;
        uVar10 = uVar13 + 1;
      }
      puVar18[1] = uVar10;
      *(undefined1 *)(*puVar18 + uVar13) = 0x75;
      piVar9 = (int *)puVar5[0xe];
      pbVar12 = (byte *)*piVar9;
      *piVar9 = (int)(pbVar12 + -1);
      if (pbVar12 == (byte *)0x0) {
        uVar10 = FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        piVar9 = (int *)puVar5[0xe];
        pbVar12 = (byte *)piVar9[1];
        piVar9[1] = (int)(pbVar12 + 1);
        uVar10 = (uint)*pbVar12;
      }
      cVar25 = 0x7a < uVar10;
      *puVar5 = uVar10;
      if (uVar10 != 0x7b) goto code_r0x0c1ac7b0;
      puVar18 = (uint *)puVar5[0xf];
      uVar13 = puVar18[1];
      uVar19 = puVar18[2];
      uVar10 = uVar13 + 1;
      if (uVar19 < uVar10) {
        pbVar12 = (byte *)0x7fffffff;
        cVar25 = 0x7ffffffe < uVar19;
        puVar17 = puVar18;
        if ((bool)cVar25) goto LAB_0c1ac778;
        uVar14 = FUN_0c1acac8(puVar5[0xd],*puVar18,uVar19,uVar19 << 1);
        uVar13 = puVar18[1];
        puVar18[2] = uVar19 << 1;
        uVar10 = uVar13 + 1;
        *puVar18 = uVar14;
      }
      else {
        uVar14 = *puVar18;
      }
      puVar18[1] = uVar10;
      *(undefined1 *)(uVar14 + uVar13) = 0x7b;
      piVar9 = (int *)puVar5[0xe];
      iVar11 = *piVar9;
      *piVar9 = iVar11 + -1;
      if (iVar11 == 0) {
        uVar10 = FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        piVar9 = (int *)puVar5[0xe];
        pbVar12 = (byte *)piVar9[1];
        piVar9[1] = (int)(pbVar12 + 1);
        uVar10 = (uint)*pbVar12;
      }
      *puVar5 = uVar10;
      cVar25 = (*(byte *)(uVar10 + 0x2cd75e31) & 0x20) != 0;
      pbVar12 = (byte *)((uint)*(byte *)(uVar10 + 0x2cd75e31) << 0x1b);
      if (-1 < (int)pbVar12) goto LAB_0c1ac7b8;
      uVar10 = FUN_0c1ad024();
      iVar11 = 4;
      unaff_r7[3] = unaff_r6;
      while( true ) {
        puVar17 = (uint *)puVar5[0xf];
        unaff_r6 = (uint *)*puVar5;
        pbVar12 = (byte *)puVar17[1];
        pbVar7 = (byte *)puVar17[2];
        pbVar6 = pbVar12 + 1;
        if (pbVar7 < pbVar6) {
          cVar25 = (byte *)0x7ffffffe < pbVar7;
          if ((bool)cVar25) goto LAB_0c1ac778;
          uVar19 = FUN_0c1acac8(puVar5[0xd],*puVar17,pbVar7,(int)pbVar7 << 1);
          pbVar12 = (byte *)puVar17[1];
          puVar17[2] = (int)pbVar7 << 1;
          pbVar6 = pbVar12 + 1;
          *puVar17 = uVar19;
        }
        else {
          uVar19 = *puVar17;
        }
        puVar17[1] = (uint)pbVar6;
        pbVar12[uVar19] = (byte)unaff_r6;
        piVar9 = (int *)puVar5[0xe];
        iVar15 = *piVar9;
        *piVar9 = iVar15 + -1;
        if (iVar15 == 0) {
          uVar19 = FUN_0c1b7c58(puVar5[0xe]);
        }
        else {
          piVar9 = (int *)puVar5[0xe];
          pbVar12 = (byte *)piVar9[1];
          piVar9[1] = (int)(pbVar12 + 1);
          uVar19 = (uint)*pbVar12;
        }
        *puVar5 = uVar19;
        pbVar12 = (byte *)(uint)*(byte *)(uVar19 + 0x2cd75e31);
        puVar18 = (uint *)((int)pbVar12 << 0x1b);
        if (-1 < (int)puVar18) break;
        cVar25 = 0x7ffffff < uVar10;
        iVar11 = iVar11 + 1;
        if ((bool)cVar25) goto code_r0x0c1ac798;
        iVar15 = FUN_0c1ad024();
        uVar10 = uVar10 * 0x10 + iVar15;
      }
      cVar25 = 0x7c < uVar19;
      unaff_r6 = (uint *)unaff_r7[3];
      if (uVar19 != 0x7d) goto code_r0x0c1ac7a8;
      iVar15 = *(int *)puVar5[0xe];
      *(int *)puVar5[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar19 = FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        pbVar12 = *(byte **)(puVar5[0xe] + 4);
        *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
        uVar19 = (uint)*pbVar12;
      }
      *puVar5 = uVar19;
      pbVar12 = (byte *)(*(int *)(puVar5[0xf] + 4) - iVar11);
      *(byte **)(puVar5[0xf] + 4) = pbVar12;
      iVar11 = FUN_0c1ad2c4(unaff_r7 + 4,uVar10);
      if (0 < iVar11) {
        pbVar6 = (byte *)((0x17 - iVar11) + (int)unaff_r7);
        unaff_r7[3] = unaff_r6;
        do {
          puVar17 = (uint *)puVar5[0xf];
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
          pbVar12 = (byte *)puVar17[1];
          pbVar8 = (byte *)puVar17[2];
          pbVar7 = pbVar12 + 1;
          if (pbVar8 < pbVar7) {
            cVar25 = (byte *)0x7ffffffe < pbVar8;
            if ((bool)cVar25) goto LAB_0c1ac778;
            unaff_r6 = (uint *)((int)pbVar8 << 1);
            uVar10 = FUN_0c1acac8(puVar5[0xd],*puVar17,pbVar8,unaff_r6);
            pbVar12 = (byte *)puVar17[1];
            puVar17[2] = (uint)unaff_r6;
            pbVar7 = pbVar12 + 1;
            *puVar17 = uVar10;
          }
          else {
            uVar10 = *puVar17;
          }
          puVar17[1] = (uint)pbVar7;
          pbVar12[uVar10] = bVar1;
        } while (pbVar6 != (byte *)((int)unaff_r7 + 0x17));
        unaff_r6 = (uint *)unaff_r7[3];
      }
      goto code_r0x0c1abfdc;
    case (byte *)0x77:
      puVar18 = (uint *)0xb;
      break;
    case (byte *)0x79:
      puVar18 = (uint *)puVar5[0xf];
      uVar13 = puVar18[1];
      uVar19 = puVar18[2];
      uVar10 = uVar13 + 1;
      if (uVar19 < uVar10) {
        pbVar12 = (byte *)0x7fffffff;
        cVar25 = 0x7ffffffe < uVar19;
        puVar17 = puVar18;
        if ((bool)cVar25) goto LAB_0c1ac778;
        uVar10 = FUN_0c1acac8(puVar5[0xd],*puVar18,uVar19,uVar19 << 1);
        uVar13 = puVar18[1];
        puVar18[2] = uVar19 << 1;
        *puVar18 = uVar10;
        uVar10 = uVar13 + 1;
      }
      puVar18[1] = uVar10;
      *(undefined1 *)(*puVar18 + uVar13) = 0x78;
      piVar9 = (int *)puVar5[0xe];
      iVar11 = *piVar9;
      *piVar9 = iVar11 + -1;
      if (iVar11 == 0) {
        uVar10 = FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        piVar9 = (int *)puVar5[0xe];
        pbVar12 = (byte *)piVar9[1];
        piVar9[1] = (int)(pbVar12 + 1);
        uVar10 = (uint)*pbVar12;
      }
      *puVar5 = uVar10;
      pbVar12 = (byte *)(uint)*(byte *)(uVar10 + 0x2cd75e31);
      cVar25 = (*(byte *)(uVar10 + 0x2cd75e31) & 0x20) != 0;
      if (-1 < (int)pbVar12 << 0x1b) goto LAB_0c1ac7b8;
      iVar11 = FUN_0c1ad024();
      puVar18 = (uint *)puVar5[0xf];
      uVar14 = *puVar5;
      uVar13 = puVar18[1];
      uVar19 = puVar18[2];
      uVar10 = uVar13 + 1;
      if (uVar19 < uVar10) {
        pbVar12 = (byte *)0x7fffffff;
        cVar25 = 0x7ffffffe < uVar19;
        puVar17 = puVar18;
        if ((bool)cVar25) goto LAB_0c1ac778;
        uVar4 = FUN_0c1acac8(puVar5[0xd],*puVar18,uVar19,uVar19 << 1);
        uVar13 = puVar18[1];
        puVar18[2] = uVar19 << 1;
        uVar10 = uVar13 + 1;
        *puVar18 = uVar4;
      }
      else {
        uVar4 = *puVar18;
      }
      puVar18[1] = uVar10;
      *(char *)(uVar4 + uVar13) = (char)uVar14;
      iVar15 = *(int *)puVar5[0xe];
      *(int *)puVar5[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar10 = FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        pbVar12 = *(byte **)(puVar5[0xe] + 4);
        *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
        uVar10 = (uint)*pbVar12;
      }
      *puVar5 = uVar10;
      pbVar12 = (byte *)(uint)*(byte *)(uVar10 + 0x2cd75e31);
      cVar25 = (*(byte *)(uVar10 + 0x2cd75e31) & 0x20) != 0;
      piVar9 = (int *)((int)pbVar12 << 0x1b);
      if (-1 < (int)piVar9) goto LAB_0c1ac7b8;
      iVar15 = FUN_0c1ad024();
      puVar18 = (uint *)(iVar11 * 0x10 + iVar15);
      *(int *)(puVar5[0xf] + 4) = *(int *)(puVar5[0xf] + 4) + -2;
      break;
    case (byte *)0x7b:
      *(int *)(puVar5[0xf] + 4) = *(int *)(puVar5[0xf] + 4) + -1;
      iVar11 = *(int *)puVar5[0xe];
      *(int *)puVar5[0xe] = iVar11 + -1;
      if (iVar11 == 0) {
        puVar18 = (uint *)FUN_0c1b7c58(puVar5[0xe]);
      }
      else {
        pbVar12 = *(byte **)(puVar5[0xe] + 4);
        *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
        puVar18 = (uint *)(uint)*pbVar12;
      }
      *puVar5 = (uint)puVar18;
      bVar1 = *(byte *)((int)puVar18 + 0x2cd75e31);
      while (pbVar12 = (byte *)(uint)bVar1, (int)pbVar12 << 0x1c < 0) {
        if ((puVar18 == (uint *)0xa) || (puVar18 == (uint *)0xd)) {
          FUN_0c1aaf94(puVar5);
          puVar18 = (uint *)*puVar5;
        }
        else {
          iVar11 = *(int *)puVar5[0xe];
          *(int *)puVar5[0xe] = iVar11 + -1;
          if (iVar11 == 0) {
            puVar18 = (uint *)FUN_0c1b7c58(puVar5[0xe]);
          }
          else {
            pbVar12 = *(byte **)(puVar5[0xe] + 4);
            *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
            puVar18 = (uint *)(uint)*pbVar12;
          }
          *puVar5 = (uint)puVar18;
        }
        bVar1 = *(byte *)((int)puVar18 + 0x2cd75e31);
      }
      goto LAB_0c1abce2;
    }
    iVar11 = *(int *)puVar5[0xe];
    *(int *)puVar5[0xe] = iVar11 + -1;
    if (iVar11 == 0) {
      uVar10 = FUN_0c1b7c58(puVar5[0xe]);
    }
    else {
      pbVar12 = *(byte **)(puVar5[0xe] + 4);
      *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
      uVar10 = (uint)*pbVar12;
    }
    *puVar5 = uVar10;
LAB_0c1abfba:
    *(int *)(puVar5[0xf] + 4) = *(int *)(puVar5[0xf] + 4) + -1;
    piVar9 = (int *)puVar5[0xf];
    pbVar12 = (byte *)piVar9[1];
    pbVar7 = (byte *)piVar9[2];
    pbVar6 = pbVar12 + 1;
    if (pbVar7 < pbVar6) {
      cVar25 = (byte *)0x7ffffffe < pbVar7;
      puVar17 = puVar18;
      if ((bool)cVar25) goto LAB_0c1ac778;
      iVar11 = FUN_0c1acac8(puVar5[0xd],*piVar9,pbVar7,(int)pbVar7 << 1);
      pbVar12 = (byte *)piVar9[1];
      piVar9[2] = (int)pbVar7 << 1;
      pbVar6 = pbVar12 + 1;
      *piVar9 = iVar11;
    }
    else {
      iVar11 = *piVar9;
    }
    piVar9[1] = (int)pbVar6;
    pbVar12[iVar11] = (byte)puVar18;
code_r0x0c1abfdc:
    puVar18 = (uint *)*puVar5;
LAB_0c1abce2:
  } while (unaff_r6 != puVar18);
  puVar22 = (uint *)unaff_r7[1];
  uVar19 = unaff_r7[2];
LAB_0c1ac2b8:
  puVar17 = (uint *)puVar5[0xf];
  uVar14 = puVar17[1];
  uVar13 = puVar17[2];
  uVar10 = uVar14 + 1;
  if (uVar13 < uVar10) {
    pbVar12 = (byte *)0x7fffffff;
    cVar25 = 0x7ffffffe < uVar13;
    if ((bool)cVar25) {
LAB_0c1ac778:
      puVar18 = puVar17;
      FUN_0c1aaef8(puVar5,0x2cbbd2c4);
LAB_0c1ac780:
      FUN_0c1aaef8(puVar5,0x2cbbd370,0x121);
LAB_0c1ac78c:
      piVar9 = (int *)0x125;
      FUN_0c1aaef8(puVar5,0x2cbbd370);
code_r0x0c1ac798:
      FUN_0c1ab0f0(puVar5,0x2cbbd3ac);
LAB_0c1ac7a0:
      FUN_0c1ab0f0(puVar5,0x2cbbd3d0);
code_r0x0c1ac7a8:
      FUN_0c1ab0f0(puVar5,0x2cbbd3c4);
code_r0x0c1ac7b0:
      FUN_0c1ab0f0(puVar5,0x2cbbd3a0);
LAB_0c1ac7b8:
      do {
        FUN_0c1ab0f0(puVar5,0x2cbbd384);
LAB_0c1ac7c0:
        uVar24 = 0xc1ac7c9;
        uVar26 = FUN_0c1ab0f0(puVar5,0x2cbbd3e8);
        pbVar6 = (byte *)((ulonglong)uVar26 >> 0x20);
        uVar10 = (uint)uVar26;
        if (cVar25 != '\0') {
LAB_0c1ac754:
          *piVar9 = (int)pbVar6;
          if (pbVar12 == (byte *)0x0) {
            uVar10 = FUN_0c1b7c58(puVar5[0xe]);
          }
          else {
            pbVar12 = *(byte **)(puVar5[0xe] + 4);
            *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
            uVar10 = (uint)*pbVar12;
          }
          unaff_r6 = (uint *)0x119;
code_r0x0c1ac766:
          *puVar5 = uVar10;
          return unaff_r6;
        }
        if (puVar5 < (uint *)0xbb) {
          uVar16 = *unaff_r7;
          uVar20 = unaff_r7[1];
          uVar21 = unaff_r7[3];
          *(undefined4 *)((int)puVar23 + -4) = uVar24;
          *(undefined4 *)((int)puVar23 + -8) = uVar21;
          *(undefined4 *)((int)puVar23 + -0xc) = uVar20;
          *(undefined4 *)((int)puVar23 + -0x10) = uVar16;
          *(undefined4 *)(uVar10 + 8) = *(undefined4 *)(uVar10 + 4);
          if (*(int *)(uVar10 + 0x20) == 0x121) {
            puVar5 = (uint *)FUN_0c1ab838(uVar10,uVar10 + 0x18);
            *(uint **)(uVar10 + 0x10) = puVar5;
            return puVar5;
          }
          puVar5 = *(uint **)(uVar10 + 0x20);
          *(uint **)(uVar10 + 0x10) = puVar5;
          *(undefined4 *)(uVar10 + 0x14) = *(undefined4 *)(uVar10 + 0x24);
          *(undefined4 *)(uVar10 + 0x18) = *(undefined4 *)(uVar10 + 0x28);
          *(undefined4 *)(uVar10 + 0x1c) = *(undefined4 *)(uVar10 + 0x2c);
          *(undefined4 *)(uVar10 + 0x20) = 0x121;
          return puVar5;
        }
        if (puVar5 < (uint *)0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        cVar25 = (uint *)0xba < puVar5;
        puVar17 = puVar18;
        if (!(bool)cVar25) goto LAB_0c1ac778;
        if (puVar5 < (uint *)0xbb) goto code_r0x0c1ac766;
        if (puVar5 < (uint *)0xbb) {
LAB_0c1ac720:
          uVar10 = FUN_0c1b7c58(puVar5[0xe]);
LAB_0c1ac60c:
          *puVar5 = uVar10;
          return (uint *)0x11b;
        }
        if (puVar5 < (uint *)0xbb) {
          return (uint *)0x125;
        }
        cVar25 = (uint *)0xba < puVar5;
        if ((bool)cVar25) {
          *(undefined4 *)((int)puVar23 + -4) = uVar24;
          *(undefined4 *)((int)puVar23 + -8) = unaff_r7;
          uVar24 = 0xc1ac7f3;
          iVar11 = FUN_0c1aaef8(uVar10,pbVar6,*(undefined4 *)(uVar10 + 0x10));
          *(undefined4 *)((int)puVar23 + -0xc) = uVar24;
          *(undefined4 **)((int)puVar23 + -0x10) = (undefined4 *)((int)puVar23 + -8);
          *(uint **)((int)puVar23 + -0x14) = unaff_r6;
          *(uint **)((int)puVar23 + -0x18) = puVar18;
          *(uint **)((int)puVar23 + -0x1c) = puVar5;
          *(byte **)((int)puVar23 + -0x20) = pbVar12;
          iVar15 = *(int *)(iVar11 + 0x34);
          puVar5 = (uint *)FUN_0c1b1860(iVar15);
          piVar9 = *(int **)(iVar15 + 0xc);
          *(int **)(iVar15 + 0xc) = piVar9 + 4;
          *piVar9 = (int)puVar5;
          *(byte *)(piVar9 + 2) = (byte)puVar5[1] | 0x40;
          iVar11 = FUN_0c1b2684(iVar15,*(undefined4 *)(iVar11 + 0x40),*(int *)(iVar15 + 0xc) + -0x10
                               );
          if ((*(byte *)(iVar11 + 8) & 0xf) != 0) {
            puVar5 = *(uint **)(iVar11 + 0x10);
            *(int *)(iVar15 + 0xc) = *(int *)(iVar15 + 0xc) + -0x10;
            return puVar5;
          }
          *(undefined1 *)(iVar11 + 8) = 0x11;
          if (0 < *(int *)(*(int *)(iVar15 + 0x10) + 0xc)) {
            FUN_0c1aa764(iVar15);
            *(int *)(iVar15 + 0xc) = *(int *)(iVar15 + 0xc) + -0x10;
            return puVar5;
          }
          *(int *)(iVar15 + 0xc) = *(int *)(iVar15 + 0xc) + -0x10;
          return puVar5;
        }
      } while( true );
    }
    uVar4 = FUN_0c1acac8(puVar5[0xd],*puVar17,uVar13,uVar13 << 1);
    uVar14 = puVar17[1];
    puVar17[2] = uVar13 << 1;
    uVar10 = uVar14 + 1;
    *puVar17 = uVar4;
  }
  else {
    uVar4 = *puVar17;
  }
  puVar17[1] = uVar10;
  *(char *)(uVar4 + uVar14) = (char)uVar19;
  iVar11 = *(int *)puVar5[0xe];
  *(int *)puVar5[0xe] = iVar11 + -1;
  if (iVar11 == 0) {
    uVar10 = FUN_0c1b7c58(puVar5[0xe]);
  }
  else {
    pbVar12 = *(byte **)(puVar5[0xe] + 4);
    *(byte **)(puVar5[0xe] + 4) = pbVar12 + 1;
    uVar10 = (uint)*pbVar12;
  }
  uVar19 = puVar5[0xd];
  *puVar5 = uVar10;
  uVar10 = FUN_0c1b1860(uVar19,*(int *)puVar5[0xf] + 1,((int *)puVar5[0xf])[1] + -2);
  puVar17 = *(uint **)(uVar19 + 0xc);
  *(uint **)(uVar19 + 0xc) = puVar17 + 4;
  *puVar17 = uVar10;
  *(byte *)(puVar17 + 2) = *(byte *)(uVar10 + 4) | 0x40;
  iVar11 = FUN_0c1b2684(uVar19,puVar5[0x10],*(int *)(uVar19 + 0xc) + -0x10);
  if ((*(byte *)(iVar11 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar11 + 8) = 0x11;
    if (0 < *(int *)(*(int *)(uVar19 + 0x10) + 0xc)) {
      FUN_0c1aa764(uVar19);
    }
  }
  else {
    uVar10 = *(uint *)(iVar11 + 0x10);
  }
  *(int *)(uVar19 + 0xc) = *(int *)(uVar19 + 0xc) + -0x10;
  *puVar22 = uVar10;
  return (uint *)0x125;
}


