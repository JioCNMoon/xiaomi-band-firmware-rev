// FUN_0c1ab004 @ 0xc1ab004  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c1ab004(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int extraout_r1;
  byte *pbVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 uVar13;
  int *piVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  byte *pbVar18;
  uint *puVar19;
  int *piVar20;
  int *piVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int unaff_r6;
  uint uVar24;
  int *piVar25;
  uint *puVar26;
  undefined4 uVar27;
  undefined1 unaff_r8;
  uint *puVar28;
  uint *unaff_r9;
  uint uVar29;
  int *unaff_r11;
  undefined4 *puVar30;
  uint *puVar31;
  undefined4 *puVar32;
  char cVar33;
  char cVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  uint auStack_60 [15];
  
  piVar21 = (int *)param_1[0xf];
  iVar9 = piVar21[1];
  uVar11 = piVar21[2];
  uVar17 = iVar9 + 1;
  uVar29 = *param_1;
  auStack_60[0xe] = param_4;
  if (uVar11 < uVar17) {
    cVar34 = 0x7ffffffe < uVar11;
    if ((bool)cVar34) goto LAB_0c1ab0e0;
    iVar4 = FUN_0c1acac8(param_1[0xd],*piVar21,uVar11,uVar11 << 1);
    iVar9 = piVar21[1];
    piVar21[2] = uVar11 << 1;
    uVar17 = iVar9 + 1;
    *piVar21 = iVar4;
  }
  else {
    iVar4 = *piVar21;
  }
  piVar21[1] = uVar17;
  *(char *)(iVar4 + iVar9) = (char)uVar29;
  iVar9 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar9 + -1;
  if (iVar9 == 0) {
    uVar11 = FUN_0c1b7c58(param_1[0xe]);
  }
  else {
    pbVar18 = *(byte **)(param_1[0xe] + 4);
    *(byte **)(param_1[0xe] + 4) = pbVar18 + 1;
    uVar11 = (uint)*pbVar18;
  }
  unaff_r6 = 0;
  *param_1 = uVar11;
  if (uVar11 == 0x3d) {
    unaff_r9 = (uint *)0x7fffffff;
    unaff_r8 = 0x3d;
    do {
      while( true ) {
        piVar21 = (int *)param_1[0xf];
        iVar9 = piVar21[1];
        puVar12 = (uint *)piVar21[2];
        puVar19 = (uint *)(iVar9 + 1);
        if (puVar19 <= puVar12) break;
        cVar34 = unaff_r9 <= puVar12;
        if (!(bool)cVar34) {
          unaff_r11 = (int *)((int)puVar12 << 1);
          iVar4 = FUN_0c1acac8(param_1[0xd],*piVar21,puVar12,unaff_r11);
          iVar9 = piVar21[1];
          piVar21[2] = (int)unaff_r11;
          puVar19 = (uint *)(iVar9 + 1);
          *piVar21 = iVar4;
          goto LAB_0c1ab058;
        }
LAB_0c1ab0e0:
        cVar33 = '\x01';
        uVar17 = 0xc1ab0eb;
        uVar35 = FUN_0c1aaef8(param_1,0x2cbbd2c4);
        uVar11 = (uint)uVar35;
        puVar12 = auStack_60 + 0xe;
        if (cVar34 == '\0') goto code_r0x0c1ab0f0;
LAB_0c1ab078:
        if (cVar33 == '\0') goto LAB_0c1ab07a;
      }
      iVar4 = *piVar21;
LAB_0c1ab058:
      piVar21[1] = (int)puVar19;
      *(undefined1 *)(iVar4 + iVar9) = unaff_r8;
      iVar9 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar9 + -1;
      if (iVar9 != 0) {
        unaff_r6 = unaff_r6 + 1;
        pbVar18 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar18 + 1;
        uVar11 = (uint)*pbVar18;
        cVar33 = uVar11 == 0x3d;
        *param_1 = uVar11;
        goto LAB_0c1ab078;
      }
      uVar11 = FUN_0c1b7c58(param_1[0xe]);
      unaff_r6 = unaff_r6 + 1;
      *param_1 = uVar11;
    } while (uVar11 == 0x3d);
  }
LAB_0c1ab07a:
  if (uVar29 == uVar11) {
    puVar12 = (uint *)(unaff_r6 + 2);
  }
  else {
    puVar12 = (uint *)(uint)(unaff_r6 == 0);
  }
  return puVar12;
code_r0x0c1ab0f0:
  puVar31 = puVar12;
  uVar11 = (uint)((ulonglong)uVar35 >> 0x20);
  puVar5 = (uint *)uVar35;
  puVar31[-1] = uVar17;
  puVar12 = puVar31 + -2;
  *puVar12 = (uint)puVar31;
  uVar24 = *puVar5;
  puVar19 = puVar5;
  if (uVar24 != 0xffffffff) goto LAB_0c1ab10a;
  do {
    puVar19 = (uint *)FUN_0c1aaef8(puVar5,uVar11,0x125);
LAB_0c1ab10a:
    piVar21 = (int *)puVar19[0xf];
    iVar9 = piVar21[1];
    uVar17 = piVar21[2];
    if (uVar17 < iVar9 + 1U) {
      cVar34 = 0x7ffffffe < uVar17;
      if ((bool)cVar34) break;
      unaff_r9 = (uint *)(uVar17 << 1);
      iVar4 = FUN_0c1acac8(puVar19[0xd],*piVar21,uVar17,unaff_r9);
      iVar9 = piVar21[1];
      piVar21[2] = (int)unaff_r9;
      *piVar21 = iVar4;
    }
    piVar21[1] = iVar9 + 1;
    *(char *)(*piVar21 + iVar9) = (char)uVar24;
    iVar9 = *(int *)puVar5[0xe];
    *(int *)puVar5[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      uVar17 = FUN_0c1b7c58(puVar5[0xe]);
    }
    else {
      pbVar18 = *(byte **)(puVar5[0xe] + 4);
      *(byte **)(puVar5[0xe] + 4) = pbVar18 + 1;
      uVar17 = (uint)*pbVar18;
    }
    *puVar5 = uVar17;
  } while( true );
  iVar9 = 0;
  uVar17 = 0xc1ab165;
  uVar35 = FUN_0c1aaef8(puVar19,0x2cbbd2c4);
  puVar26 = (uint *)((ulonglong)uVar35 >> 0x20);
  puVar19 = (uint *)uVar35;
  if (cVar34 == '\0') {
    puVar31[-3] = uVar17;
    puVar31[-4] = (uint)unaff_r11;
    puVar31[-5] = uVar29;
    puVar31[-6] = (uint)unaff_r9;
    puVar31[-7] = uVar11;
    puVar31[-8] = (uint)puVar12;
    puVar31[-9] = uVar24;
    puVar31[-10] = (uint)piVar21;
    puVar31[-0xb] = (uint)puVar5;
    puVar5 = puVar31 + -0xe;
    puVar28 = puVar31 + -0xe;
    puVar12 = puVar31 + -0xe;
    piVar21 = (int *)puVar19[0xf];
    puVar31[-0xe] = puVar19[1];
    iVar4 = piVar21[1];
    uVar17 = piVar21[2];
    uVar11 = iVar4 + 1;
    piVar25 = (int *)*puVar19;
    if (uVar17 < uVar11) {
      piVar20 = (int *)0x7fffffff;
      cVar34 = 0x7ffffffe < uVar17;
      if ((bool)cVar34) goto LAB_0c1ab536;
      unaff_r9 = (uint *)(uVar17 << 1);
      iVar6 = FUN_0c1acac8(puVar19[0xd],*piVar21,uVar17,unaff_r9);
      iVar4 = piVar21[1];
      piVar21[2] = (int)unaff_r9;
      uVar11 = iVar4 + 1;
      *piVar21 = iVar6;
    }
    else {
      iVar6 = *piVar21;
    }
    piVar21[1] = uVar11;
    *(char *)(iVar6 + iVar4) = (char)piVar25;
    iVar4 = *(int *)puVar19[0xe];
    *(int *)puVar19[0xe] = iVar4 + -1;
    if (iVar4 == 0) {
      piVar21 = (int *)FUN_0c1b7c58(puVar19[0xe]);
    }
    else {
      pbVar18 = *(byte **)(puVar19[0xe] + 4);
      *(byte **)(puVar19[0xe] + 4) = pbVar18 + 1;
      piVar21 = (int *)(uint)*pbVar18;
    }
    *puVar19 = (uint)piVar21;
    if ((piVar21 == (int *)0xa) || (piVar21 == (int *)0xd)) {
      FUN_0c1aaf94(puVar19);
      piVar21 = (int *)*puVar19;
    }
    unaff_r11 = piVar21;
    if (puVar26 == (uint *)0x0) {
      piVar25 = (int *)0xa;
      piVar20 = piVar21;
      piVar21 = (int *)0x7fffffff;
      goto joined_r0x0c1ab418;
    }
    piVar25 = (int *)0x7fffffff;
    unaff_r9 = (uint *)0xa;
LAB_0c1ab1d0:
    if (piVar21 == (int *)0xd) goto LAB_0c1ab268;
    if ((int)piVar21 < 0xe) goto LAB_0c1ab1ee;
LAB_0c1ab1d6:
    do {
      if (piVar21 != (int *)0x5d) goto LAB_0c1ab20a;
      iVar4 = FUN_0c1ab004(puVar19);
      if (iVar9 == iVar4) goto LAB_0c1ab324;
      piVar21 = (int *)*puVar19;
      if (piVar21 == (int *)0xd) goto LAB_0c1ab268;
    } while (0xd < (int)piVar21);
LAB_0c1ab1ee:
    if (piVar21 != (int *)0xffffffff) goto LAB_0c1ab264;
LAB_0c1ab1f2:
    uVar13 = 0x2cc2d944;
LAB_0c1ab1f4:
    uVar13 = FUN_0c1adc20(puVar19[0xd],0x2cbbd310,uVar13,puVar31[-0xe]);
    FUN_0c1aaef8(puVar19,uVar13,0x121);
LAB_0c1ab20a:
    unaff_r11 = (int *)puVar19[0xf];
    iVar4 = unaff_r11[1];
    piVar14 = (int *)unaff_r11[2];
    piVar20 = (int *)(iVar4 + 1);
    if (piVar14 < piVar20) {
      cVar34 = piVar25 <= piVar14;
      if ((bool)cVar34) goto LAB_0c1ab536;
      iVar4 = *unaff_r11;
      uVar11 = puVar19[0xd];
      puVar31[-0xd] = (int)piVar14 << 1;
      iVar6 = FUN_0c1acac8(uVar11,iVar4);
      iVar4 = unaff_r11[1];
      unaff_r11[2] = puVar31[-0xd];
      *unaff_r11 = iVar6;
      piVar20 = (int *)(iVar4 + 1);
    }
    unaff_r11[1] = (int)piVar20;
    *(char *)(*unaff_r11 + iVar4) = (char)piVar21;
    iVar4 = *(int *)puVar19[0xe];
    *(int *)puVar19[0xe] = iVar4 + -1;
    if (iVar4 != 0) {
      pbVar18 = *(byte **)(puVar19[0xe] + 4);
      *(byte **)(puVar19[0xe] + 4) = pbVar18 + 1;
      piVar21 = (int *)(uint)*pbVar18;
      *puVar19 = (uint)piVar21;
      if (piVar21 == (int *)0xd) goto LAB_0c1ab268;
      if (piVar21 < (int *)0xe) goto LAB_0c1ab264;
      goto LAB_0c1ab1d6;
    }
    piVar21 = (int *)FUN_0c1b7c58(puVar19[0xe]);
    *puVar19 = (uint)piVar21;
    goto LAB_0c1ab1d0;
  }
  goto code_r0x0c1ab0f0;
LAB_0c1ab264:
  if (piVar21 == (int *)0xa) {
LAB_0c1ab268:
    piVar21 = (int *)puVar19[0xf];
    iVar4 = piVar21[1];
    piVar14 = (int *)piVar21[2];
    piVar20 = (int *)(iVar4 + 1);
    if (piVar20 <= piVar14) goto LAB_0c1ab300;
    cVar34 = piVar25 <= piVar14;
    if (!(bool)cVar34) {
      iVar6 = FUN_0c1acac8(puVar19[0xd],*piVar21,piVar14,(int)piVar14 << 1);
      iVar4 = piVar21[1];
      piVar21[2] = (int)piVar14 << 1;
      piVar20 = (int *)(iVar4 + 1);
      *piVar21 = iVar6;
      goto LAB_0c1ab292;
    }
LAB_0c1ab536:
    uVar13 = 0xc1ab541;
    uVar36 = FUN_0c1aaef8(puVar19,0x2cbbd2c4,0);
    puVar7 = (uint *)uVar36;
    uVar3 = CONCAT44(unaff_r11,puVar7);
    if (cVar34 == '\0') goto LAB_0c1ab554;
    if ((uint *)0xba < puVar19) {
      do {
        if (unaff_r9 != puVar7) {
          iVar4 = *(int *)puVar19[0xe];
          *(int *)puVar19[0xe] = iVar4 + -1;
          if (iVar4 == 0) {
            uVar11 = FUN_0c1b7c58(puVar19[0xe]);
          }
          else {
            pbVar18 = *(byte **)(puVar19[0xe] + 4);
            *(byte **)(puVar19[0xe] + 4) = pbVar18 + 1;
            uVar11 = (uint)*pbVar18;
          }
          *puVar19 = uVar11;
        }
        do {
          piVar20 = (int *)(puVar19[1] + 1);
          puVar19[1] = (uint)piVar20;
          if (piVar20 == piVar21) goto LAB_0c1ab2f6;
          *(uint **)(puVar19[0xf] + 4) = puVar26;
          piVar20 = (int *)*puVar19;
joined_r0x0c1ab418:
          if (piVar20 != (int *)0xd) {
            if ((int)piVar20 < 0xe) {
              if (piVar20 != (int *)0xffffffff) goto LAB_0c1ab4c2;
              uVar13 = 0x2cbbd308;
              goto LAB_0c1ab1f4;
            }
            while (piVar20 != (int *)0x5d) {
              while( true ) {
                iVar4 = *(int *)puVar19[0xe];
                *(int *)puVar19[0xe] = iVar4 + -1;
                if (iVar4 == 0) {
                  piVar20 = (int *)FUN_0c1b7c58(puVar19[0xe]);
                  *puVar19 = (uint)piVar20;
                  goto joined_r0x0c1ab418;
                }
                pbVar18 = *(byte **)(puVar19[0xe] + 4);
                *(byte **)(puVar19[0xe] + 4) = pbVar18 + 1;
                piVar20 = (int *)(uint)*pbVar18;
                *puVar19 = (uint)piVar20;
                if (piVar20 == (int *)0xd) goto LAB_0c1ab432;
                if ((int *)0xd < piVar20) break;
LAB_0c1ab4c2:
                if (piVar20 == (int *)0xa) goto LAB_0c1ab432;
              }
            }
            iVar4 = FUN_0c1ab004(puVar19);
            if (iVar4 == iVar9) goto LAB_0c1ab324;
            piVar20 = (int *)*puVar19;
            goto joined_r0x0c1ab418;
          }
LAB_0c1ab432:
          unaff_r9 = (uint *)puVar19[0xf];
          uVar11 = unaff_r9[1];
          piVar14 = (int *)unaff_r9[2];
          piVar20 = (int *)(uVar11 + 1);
          if (piVar14 < piVar20) {
            cVar34 = piVar21 <= piVar14;
            if ((bool)cVar34) goto LAB_0c1ab536;
            unaff_r11 = (int *)((int)piVar14 << 1);
            uVar17 = FUN_0c1acac8(puVar19[0xd],*unaff_r9,piVar14,unaff_r11);
            uVar11 = unaff_r9[1];
            unaff_r9[2] = (uint)unaff_r11;
            piVar20 = (int *)(uVar11 + 1);
            *unaff_r9 = uVar17;
          }
          else {
            uVar17 = *unaff_r9;
          }
          unaff_r9[1] = (uint)piVar20;
          *(char *)(uVar17 + uVar11) = (char)piVar25;
          unaff_r9 = (uint *)*puVar19;
          iVar4 = *(int *)puVar19[0xe];
          *(int *)puVar19[0xe] = iVar4 + -1;
          if (iVar4 == 0) {
            puVar7 = (uint *)FUN_0c1b7c58(puVar19[0xe]);
          }
          else {
            pbVar18 = *(byte **)(puVar19[0xe] + 4);
            *(byte **)(puVar19[0xe] + 4) = pbVar18 + 1;
            puVar7 = (uint *)(uint)*pbVar18;
          }
          *puVar19 = (uint)puVar7;
        } while ((puVar7 != (uint *)0xa) && (puVar7 != (uint *)0xd));
      } while( true );
    }
    goto FUN_0c1ab548;
  }
  goto LAB_0c1ab20a;
  while( true ) {
    piVar20 = (int *)(puVar19[1] + 1);
    puVar19[1] = (uint)piVar20;
    if (piVar20 != piVar25) break;
LAB_0c1ab2f6:
    FUN_0c1aaef8(puVar19,0x2cbbd2ec,0);
    iVar4 = extraout_r1;
LAB_0c1ab300:
    iVar6 = *piVar21;
LAB_0c1ab292:
    piVar21[1] = (int)piVar20;
    *(char *)(iVar6 + iVar4) = (char)unaff_r9;
    unaff_r11 = (int *)*puVar19;
    iVar4 = *(int *)puVar19[0xe];
    *(int *)puVar19[0xe] = iVar4 + -1;
    if (iVar4 == 0) {
      piVar21 = (int *)FUN_0c1b7c58(puVar19[0xe]);
    }
    else {
      pbVar18 = *(byte **)(puVar19[0xe] + 4);
      *(byte **)(puVar19[0xe] + 4) = pbVar18 + 1;
      piVar21 = (int *)(uint)*pbVar18;
    }
    *puVar19 = (uint)piVar21;
    if ((piVar21 == (int *)0xa) || (piVar21 == (int *)0xd)) {
      if (unaff_r11 != piVar21) {
        iVar4 = *(int *)puVar19[0xe];
        *(int *)puVar19[0xe] = iVar4 + -1;
        if (iVar4 == 0) {
          piVar21 = (int *)FUN_0c1b7c58(puVar19[0xe]);
        }
        else {
          pbVar18 = *(byte **)(puVar19[0xe] + 4);
          *(byte **)(puVar19[0xe] + 4) = pbVar18 + 1;
          piVar21 = (int *)(uint)*pbVar18;
        }
        *puVar19 = (uint)piVar21;
      }
      piVar20 = (int *)(puVar19[1] + 1);
      puVar19[1] = (uint)piVar20;
      if (piVar20 != piVar25) goto LAB_0c1ab1d0;
      goto LAB_0c1ab2f6;
    }
  }
  if (0xd < (int)piVar21) goto LAB_0c1ab1d6;
  if (piVar21 == (int *)0xffffffff) goto LAB_0c1ab1f2;
  goto LAB_0c1ab20a;
FUN_0c1ab548:
  uVar22 = (undefined4)((ulonglong)uVar35 >> 0x20);
  puVar28[-1] = uVar13;
  puVar28[-2] = (uint)unaff_r11;
  puVar28[-3] = uVar22;
  puVar28[-4] = (uint)unaff_r9;
  puVar28[-5] = iVar9;
  puVar28[-6] = (uint)puVar12;
  puVar28[-7] = (uint)piVar25;
  puVar28[-8] = (uint)piVar21;
  puVar28[-9] = (int)uVar35;
  puVar5 = puVar28 + -0x10;
  iVar9 = *(int *)((int)uVar36 + 0x3c);
  uVar35 = CONCAT44(uVar22,iVar9);
  piVar20 = *(int **)(iVar9 + 4);
  uVar3 = uVar36;
LAB_0c1ab554:
  puVar30 = (undefined4 *)((ulonglong)uVar3 >> 0x20);
  puVar26 = (uint *)uVar3;
  puVar12 = (uint *)((ulonglong)uVar35 >> 0x20);
  puVar19 = (uint *)uVar35;
  uVar17 = puVar19[2];
  uVar11 = (int)piVar20 + 1;
  uVar29 = *puVar26;
  if (uVar17 < uVar11) {
    cVar34 = 0x7ffffffe < uVar17;
    if ((bool)cVar34) goto LAB_0c1ab814;
    uVar24 = FUN_0c1acac8(puVar26[0xd],*puVar19,uVar17,uVar17 << 1);
    piVar20 = (int *)puVar19[1];
    puVar19[2] = uVar17 << 1;
    uVar11 = (int)piVar20 + 1;
    *puVar19 = uVar24;
  }
  else {
    uVar24 = *puVar19;
  }
  puVar19[1] = uVar11;
  *(char *)(uVar24 + (int)piVar20) = (char)uVar29;
  iVar9 = *(int *)puVar26[0xe];
  *(int *)puVar26[0xe] = iVar9 + -1;
  if (iVar9 == 0) {
    puVar19 = (uint *)FUN_0c1b7c58(puVar26[0xe]);
    piVar21 = (int *)puVar26[0xf];
    *puVar26 = (uint)puVar19;
  }
  else {
    pbVar18 = *(byte **)(puVar26[0xe] + 4);
    *(byte **)(puVar26[0xe] + 4) = pbVar18 + 1;
    puVar19 = (uint *)(uint)*pbVar18;
    piVar21 = (int *)puVar26[0xf];
    *puVar26 = (uint)puVar19;
  }
  if (uVar29 == 0x30) {
    iVar9 = piVar21[1];
    uVar11 = piVar21[2];
    if (((uint)puVar19 & 0xffffffdf) == 0x58) {
      uVar17 = iVar9 + 1;
      if (uVar11 < uVar17) {
        cVar34 = 0x7ffffffe < uVar11;
        if ((bool)cVar34) {
LAB_0c1ab814:
          FUN_0c1aaef8(puVar26,0x2cbbd2c4,0);
          do {
            uVar13 = 0xc1ab82b;
            uVar35 = FUN_0c1aaef8(puVar26,0x2cbbd33c,0x122);
            puVar28 = (uint *)((ulonglong)uVar35 >> 0x20);
            uVar11 = (uint)uVar35;
            if (cVar34 == '\0') {
              puVar7 = puVar19;
              puVar32 = puVar5;
              if (puVar19 < (uint *)0xbb) goto LAB_0c1ab904;
              puVar7 = (uint *)(int)*(short *)((int)puVar26 + uVar11);
              puVar5[-1] = uVar13;
              puVar5[-2] = (uint)puVar30;
              puVar5[-3] = (uint)puVar12;
              puVar5[-4] = (uint)unaff_r9;
              puVar5[-5] = uVar29;
              puVar5[-6] = (uint)puVar5;
              puVar5[-7] = (uint)puVar26;
              puVar5[-8] = (uint)piVar21;
              puVar5[-9] = (uint)puVar19;
              puVar32 = puVar5 + -0x10;
              puVar5 = puVar5 + -0x10;
              *(undefined4 *)(puVar7[0xf] + 4) = 0;
              puVar26 = (uint *)*puVar7;
              goto LAB_0c1ab84c;
            }
LAB_0c1ab7b8:
            piVar21 = (int *)puVar26[0xf];
            *puVar26 = uVar11;
LAB_0c1ab6b2:
            puVar19 = (uint *)piVar21[1];
            uVar11 = piVar21[2];
            uVar17 = (int)puVar19 + 1;
            if (uVar11 < uVar17) {
              cVar34 = 0x7ffffffe < uVar11;
              if ((bool)cVar34) goto LAB_0c1ab814;
              uVar29 = uVar11 << 1;
              iVar9 = FUN_0c1acac8(puVar26[0xd],*piVar21,uVar11,uVar29);
              puVar19 = (uint *)piVar21[1];
              piVar21[2] = uVar29;
              uVar17 = (int)puVar19 + 1;
              *piVar21 = iVar9;
            }
            else {
              iVar9 = *piVar21;
            }
            piVar21[1] = uVar17;
            *(undefined1 *)(iVar9 + (int)puVar19) = 0;
            iVar9 = FUN_0c1ad048(*(undefined4 *)puVar26[0xf],puVar5 + 2);
            cVar34 = '\x01';
            if (iVar9 != 0) {
              if (*(char *)(puVar5 + 4) != '\x03') {
                uVar13 = puVar5[3];
                *puVar30 = puVar5[2];
                puVar30[1] = uVar13;
                return (uint *)0x122;
              }
              uVar13 = puVar5[3];
              *puVar30 = puVar5[2];
              puVar30[1] = uVar13;
              return (uint *)0x123;
            }
          } while( true );
        }
        iVar4 = FUN_0c1acac8(puVar26[0xd],*piVar21,uVar11,uVar11 << 1);
        iVar9 = piVar21[1];
        piVar21[2] = uVar11 << 1;
        uVar17 = iVar9 + 1;
        *piVar21 = iVar4;
      }
      else {
        iVar4 = *piVar21;
      }
      piVar21[1] = uVar17;
      *(char *)(iVar4 + iVar9) = (char)puVar19;
      iVar9 = *(int *)puVar26[0xe];
      *(int *)puVar26[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        puVar19 = (uint *)FUN_0c1b7c58(puVar26[0xe]);
      }
      else {
        pbVar18 = *(byte **)(puVar26[0xe] + 4);
        *(byte **)(puVar26[0xe] + 4) = pbVar18 + 1;
        puVar19 = (uint *)(uint)*pbVar18;
      }
      unaff_r9 = (uint *)0x70;
      puVar12 = (uint *)0x50;
      piVar21 = (int *)puVar26[0xf];
      *puVar26 = (uint)puVar19;
      goto LAB_0c1ab59c;
    }
  }
  unaff_r9 = (uint *)0x65;
  puVar12 = (uint *)0x45;
LAB_0c1ab59c:
  uVar29 = 0x2cd75e30;
  puVar5[1] = (uint)puVar30;
  do {
    uVar2 = SUB41(puVar19,0);
    if ((puVar12 == puVar19) || (unaff_r9 == puVar19)) {
      iVar9 = piVar21[1];
      uVar11 = piVar21[2];
      uVar17 = iVar9 + 1;
      if (uVar11 < uVar17) {
        cVar34 = 0x7ffffffe < uVar11;
        if ((bool)cVar34) goto LAB_0c1ab814;
        puVar30 = (undefined4 *)(uVar11 << 1);
        iVar4 = FUN_0c1acac8(puVar26[0xd],*piVar21,uVar11,puVar30);
        iVar9 = piVar21[1];
        *piVar21 = iVar4;
        piVar21[2] = (int)puVar30;
        uVar17 = iVar9 + 1;
      }
      piVar21[1] = uVar17;
      *(undefined1 *)(*piVar21 + iVar9) = uVar2;
      iVar9 = *(int *)puVar26[0xe];
      *(int *)puVar26[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        puVar19 = (uint *)FUN_0c1b7c58(puVar26[0xe]);
      }
      else {
        pbVar18 = *(byte **)(puVar26[0xe] + 4);
        *(byte **)(puVar26[0xe] + 4) = pbVar18 + 1;
        puVar19 = (uint *)(uint)*pbVar18;
      }
      *puVar26 = (uint)puVar19;
      if ((puVar19 == (uint *)0x2d) || (puVar19 == (uint *)0x2b)) {
        piVar21 = (int *)puVar26[0xf];
        iVar9 = piVar21[1];
        uVar17 = piVar21[2];
        uVar11 = iVar9 + 1;
        if (uVar17 < uVar11) {
          cVar34 = 0x7ffffffe < uVar17;
          if ((bool)cVar34) goto LAB_0c1ab814;
          puVar30 = (undefined4 *)(uVar17 << 1);
          iVar4 = FUN_0c1acac8(puVar26[0xd],*piVar21,uVar17,puVar30);
          iVar9 = piVar21[1];
          piVar21[2] = (int)puVar30;
          uVar11 = iVar9 + 1;
          *piVar21 = iVar4;
        }
        else {
          iVar4 = *piVar21;
        }
        piVar21[1] = uVar11;
        *(char *)(iVar4 + iVar9) = (char)puVar19;
        goto LAB_0c1ab5ac;
      }
    }
    else {
      if ((-1 < (int)((uint)*(byte *)((int)puVar19 + 0x2cd75e31) << 0x1b)) &&
         (puVar19 != (uint *)0x2e)) {
        puVar30 = (undefined4 *)puVar5[1];
        iVar9 = piVar21[1];
        uVar11 = piVar21[2];
        if (-1 < (int)((uint)*(byte *)((int)puVar19 + 0x2cd75e31) << 0x1f)) goto LAB_0c1ab6b2;
        uVar17 = iVar9 + 1;
        if (uVar11 < uVar17) {
          cVar34 = 0x7ffffffe < uVar11;
          if ((bool)cVar34) goto LAB_0c1ab814;
          uVar29 = uVar11 << 1;
          iVar4 = FUN_0c1acac8(puVar26[0xd],*piVar21,uVar11,uVar29);
          iVar9 = piVar21[1];
          piVar21[2] = uVar29;
          *piVar21 = iVar4;
          uVar17 = iVar9 + 1;
        }
        piVar21[1] = uVar17;
        *(undefined1 *)(*piVar21 + iVar9) = uVar2;
        iVar9 = *(int *)puVar26[0xe];
        *(int *)puVar26[0xe] = iVar9 + -1;
        if (iVar9 != 0) {
          pbVar18 = *(byte **)(puVar26[0xe] + 4);
          *(byte **)(puVar26[0xe] + 4) = pbVar18 + 1;
          uVar11 = (uint)*pbVar18;
          goto LAB_0c1ab7b8;
        }
        uVar11 = FUN_0c1b7c58(puVar26[0xe]);
        goto LAB_0c1ab7b8;
      }
      iVar9 = piVar21[1];
      uVar11 = piVar21[2];
      uVar17 = iVar9 + 1;
      if (uVar11 < uVar17) {
        cVar34 = 0x7ffffffe < uVar11;
        if ((bool)cVar34) goto LAB_0c1ab814;
        puVar30 = (undefined4 *)(uVar11 << 1);
        iVar4 = FUN_0c1acac8(puVar26[0xd],*piVar21,uVar11,puVar30);
        iVar9 = piVar21[1];
        piVar21[2] = (int)puVar30;
        uVar17 = iVar9 + 1;
        *piVar21 = iVar4;
      }
      else {
        iVar4 = *piVar21;
      }
      piVar21[1] = uVar17;
      *(undefined1 *)(iVar4 + iVar9) = uVar2;
LAB_0c1ab5ac:
      iVar9 = *(int *)puVar26[0xe];
      *(int *)puVar26[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        puVar19 = (uint *)FUN_0c1b7c58(puVar26[0xe]);
      }
      else {
        pbVar18 = *(byte **)(puVar26[0xe] + 4);
        *(byte **)(puVar26[0xe] + 4) = pbVar18 + 1;
        puVar19 = (uint *)(uint)*pbVar18;
      }
      *puVar26 = (uint)puVar19;
    }
    piVar21 = (int *)puVar26[0xf];
  } while( true );
LAB_0c1ab84c:
  if ((int)puVar26 < 0x7f) goto code_r0x0c1ab850;
  goto LAB_0c1ab936;
code_r0x0c1ab850:
  puVar12 = puVar28;
  if ((int)puVar26 < 0x2d) {
LAB_0c1ab904:
    puVar28 = puVar12;
    if (puVar26 == (uint *)0xffffffff) {
      return (uint *)0x121;
    }
    do {
      if (0x1e < (int)puVar26 - 9U) goto LAB_0c1ab936;
      uVar11 = 1 << ((int)puVar26 - 9U & 0xff);
      if ((uVar11 & 0x80000d) == 0) {
        if ((uVar11 & 0x42000000) == 0) {
          if ((uVar11 & 0x12) == 0) goto LAB_0c1ab936;
          FUN_0c1aaf94(puVar7);
          puVar26 = (uint *)*puVar7;
          goto LAB_0c1ab84c;
        }
        puVar12 = (uint *)puVar7[0xf];
        uVar29 = puVar12[1];
        uVar17 = puVar12[2];
        uVar11 = uVar29 + 1;
        if (uVar17 < uVar11) {
          pbVar18 = (byte *)0x7fffffff;
          cVar34 = 0x7ffffffe < uVar17;
          if ((bool)cVar34) goto LAB_0c1ac778;
          uVar11 = FUN_0c1acac8(puVar7[0xd],*puVar12,uVar17,uVar17 << 1);
          uVar29 = puVar12[1];
          puVar12[2] = uVar17 << 1;
          *puVar12 = uVar11;
          uVar11 = uVar29 + 1;
        }
        uVar17 = (uint)puVar26 & 0xff;
        puVar12[1] = uVar11;
        *(char *)(*puVar12 + uVar29) = (char)puVar26;
        pbVar18 = *(byte **)puVar7[0xe];
        *(byte **)puVar7[0xe] = pbVar18 + -1;
        if (pbVar18 == (byte *)0x0) {
          puVar19 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
        }
        else {
          pbVar18 = *(byte **)(puVar7[0xe] + 4);
          *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
          puVar19 = (uint *)(uint)*pbVar18;
        }
        *puVar7 = (uint)puVar19;
        if (puVar19 == puVar26) goto LAB_0c1ac2b8;
        puVar5[1] = (uint)puVar28;
        puVar5[2] = uVar17;
        goto LAB_0c1abce8;
      }
      iVar9 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        puVar26 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
        *puVar7 = (uint)puVar26;
        goto LAB_0c1ab84c;
      }
      pbVar18 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
      puVar26 = (uint *)(uint)*pbVar18;
      *puVar7 = (uint)puVar26;
      if ((uint *)0x7e < puVar26) goto LAB_0c1ab936;
    } while (puVar26 < (uint *)0x2d);
  }
  uVar36 = CONCAT44(puVar28,puVar7);
  switch(puVar26) {
  case (uint *)0x2d:
    iVar9 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      uVar11 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar18 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
      uVar11 = (uint)*pbVar18;
    }
    *puVar7 = uVar11;
    if (uVar11 != 0x2d) {
      return puVar26;
    }
    iVar9 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      puVar26 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar18 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
      puVar26 = (uint *)(uint)*pbVar18;
    }
    *puVar7 = (uint)puVar26;
    if (puVar26 == (uint *)0x5b) {
      uVar11 = FUN_0c1ab004(puVar7);
      *(undefined4 *)(puVar7[0xf] + 4) = 0;
      if (1 < uVar11) {
        FUN_0c1ab168(puVar7,0,uVar11);
        *(undefined4 *)(puVar7[0xf] + 4) = 0;
        puVar26 = (uint *)*puVar7;
        goto LAB_0c1ab84c;
      }
      puVar26 = (uint *)*puVar7;
    }
    while ((0xe < (int)puVar26 + 1U || (-1 < (int)((0x4801U >> ((int)puVar26 + 1U & 0xff)) << 0x1f))
           )) {
      iVar9 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        puVar26 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar18 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
        puVar26 = (uint *)(uint)*pbVar18;
      }
      *puVar7 = (uint)puVar26;
    }
    goto LAB_0c1ab84c;
  case (uint *)0x2e:
    break;
  case (uint *)0x2f:
    iVar9 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      uVar11 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar18 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
      uVar11 = (uint)*pbVar18;
    }
    *puVar7 = uVar11;
    if (uVar11 == 0x2f) {
      iVar9 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar11 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar18 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
        uVar11 = (uint)*pbVar18;
      }
      *puVar7 = uVar11;
      return (uint *)0x117;
    }
    return puVar26;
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
    goto code_r0x0c1ab9e4;
  case (uint *)0x3a:
    iVar9 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      uVar11 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar18 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
      uVar11 = (uint)*pbVar18;
    }
    *puVar7 = uVar11;
    if (uVar11 == 0x3a) {
      iVar9 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar11 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar18 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
        uVar11 = (uint)*pbVar18;
      }
      *puVar7 = uVar11;
      return (uint *)0x120;
    }
    return puVar26;
  default:
LAB_0c1ab936:
    if (-1 < (int)((uint)*(byte *)((int)puVar26 + 0x2cd75e31) << 0x1f)) {
      iVar9 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar11 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar18 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
        uVar11 = (uint)*pbVar18;
      }
      *puVar7 = uVar11;
      return puVar26;
    }
    goto LAB_0c1ab978;
  case (uint *)0x3d:
    iVar9 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      uVar11 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar18 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
      uVar11 = (uint)*pbVar18;
    }
    *puVar7 = uVar11;
    if (uVar11 == 0x3d) {
      iVar9 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar11 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar18 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
        uVar11 = (uint)*pbVar18;
      }
      *puVar7 = uVar11;
      return (uint *)0x11a;
    }
    return puVar26;
  case (uint *)0x3e:
    iVar9 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      uVar11 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar18 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
      uVar11 = (uint)*pbVar18;
    }
    *puVar7 = uVar11;
    if (uVar11 != 0x3d) {
      if (uVar11 == 0x3e) {
        iVar9 = *(int *)puVar7[0xe];
        *(int *)puVar7[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar11 = FUN_0c1b7c58(puVar7[0xe]);
        }
        else {
          pbVar18 = *(byte **)(puVar7[0xe] + 4);
          *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
          uVar11 = (uint)*pbVar18;
        }
        *puVar7 = uVar11;
        return (uint *)0x11f;
      }
      return puVar26;
    }
    iVar9 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar9 + -1;
    if (iVar9 == 0) goto LAB_0c1ac720;
    pbVar18 = *(byte **)(puVar7[0xe] + 4);
    *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
    uVar11 = (uint)*pbVar18;
    goto LAB_0c1ac60c;
  case (uint *)0x5b:
    uVar11 = FUN_0c1ab004(puVar7);
    if (1 < uVar11) {
      FUN_0c1ab168(puVar7,puVar28,uVar11);
      return (uint *)0x125;
    }
    if (uVar11 != 0) {
      return puVar26;
    }
    FUN_0c1aaef8(puVar7,0x2cbbd350,0x125);
  case (uint *)0x3c:
    iVar9 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      uVar11 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar18 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
      uVar11 = (uint)*pbVar18;
    }
    *puVar7 = uVar11;
    if (uVar11 == 0x3d) {
      iVar9 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar11 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar18 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
        uVar11 = (uint)*pbVar18;
      }
      *puVar7 = uVar11;
      return (uint *)0x11c;
    }
    if (uVar11 == 0x3c) {
      iVar9 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar11 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar18 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
        uVar11 = (uint)*pbVar18;
      }
      *puVar7 = uVar11;
      return (uint *)0x11e;
    }
    return puVar26;
  case (uint *)0x7e:
    iVar9 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      uVar11 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar18 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
      uVar11 = (uint)*pbVar18;
    }
    *puVar7 = uVar11;
    if (uVar11 == 0x3d) {
      iVar9 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar11 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar18 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
        uVar11 = (uint)*pbVar18;
      }
      *puVar7 = uVar11;
      return (uint *)0x11d;
    }
    return puVar26;
  }
  puVar12 = (uint *)puVar7[0xf];
  uVar29 = puVar12[1];
  uVar17 = puVar12[2];
  uVar11 = uVar29 + 1;
  if (uVar17 < uVar11) {
    pbVar18 = (byte *)0x7fffffff;
    cVar34 = 0x7ffffffe < uVar17;
    if ((bool)cVar34) goto LAB_0c1ac778;
    uVar24 = FUN_0c1acac8(puVar7[0xd],*puVar12,uVar17,uVar17 << 1);
    uVar29 = puVar12[1];
    puVar12[2] = uVar17 << 1;
    uVar11 = uVar29 + 1;
    *puVar12 = uVar24;
  }
  else {
    uVar24 = *puVar12;
  }
  puVar12[1] = uVar11;
  *(undefined1 *)(uVar24 + uVar29) = 0x2e;
  iVar9 = *(int *)puVar7[0xe];
  *(int *)puVar7[0xe] = iVar9 + -1;
  if (iVar9 == 0) {
    uVar11 = FUN_0c1b7c58(puVar7[0xe]);
  }
  else {
    pbVar18 = *(byte **)(puVar7[0xe] + 4);
    *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
    uVar11 = (uint)*pbVar18;
  }
  *puVar7 = uVar11;
  if (uVar11 == 0x2e) {
    iVar9 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      uVar11 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar18 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
      uVar11 = (uint)*pbVar18;
    }
    *puVar7 = uVar11;
    if (uVar11 != 0x2e) {
      return (uint *)0x118;
    }
    piVar21 = (int *)puVar7[0xe];
    pbVar18 = (byte *)*piVar21;
    pbVar10 = pbVar18 + -1;
LAB_0c1ac754:
    *piVar21 = (int)pbVar10;
    if (pbVar18 == (byte *)0x0) {
      uVar11 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar18 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
      uVar11 = (uint)*pbVar18;
    }
    puVar26 = (uint *)0x119;
code_r0x0c1ac766:
    *puVar7 = uVar11;
    return puVar26;
  }
  if (-1 < (int)((uint)*(byte *)(uVar11 + 0x2cd75e31) << 0x1e)) {
    return puVar26;
  }
code_r0x0c1ab9e4:
  piVar21 = (int *)puVar5[8];
  piVar25 = (int *)puVar5[9];
  puVar12 = (uint *)puVar5[10];
  iVar9 = puVar5[0xb];
  unaff_r9 = (uint *)puVar5[0xc];
  uVar35 = CONCAT44(puVar5[0xd],puVar5[7]);
  unaff_r11 = (int *)puVar5[0xe];
  uVar13 = puVar5[0xf];
  puVar28 = puVar5 + 0x10;
  goto FUN_0c1ab548;
LAB_0c1ab978:
  puVar12 = (uint *)puVar7[0xf];
  pbVar18 = (byte *)puVar12[1];
  pbVar15 = (byte *)puVar12[2];
  pbVar10 = pbVar18 + 1;
  if (pbVar15 < pbVar10) {
    cVar34 = (byte *)0x7ffffffe < pbVar15;
    if ((bool)cVar34) goto LAB_0c1ac778;
    uVar11 = FUN_0c1acac8(puVar7[0xd],*puVar12,pbVar15,(int)pbVar15 << 1);
    pbVar18 = (byte *)puVar12[1];
    puVar12[2] = (int)pbVar15 << 1;
    pbVar10 = pbVar18 + 1;
    *puVar12 = uVar11;
  }
  else {
    uVar11 = *puVar12;
  }
  puVar12[1] = (uint)pbVar10;
  pbVar18[uVar11] = (byte)puVar26;
  iVar9 = *(int *)puVar7[0xe];
  *(int *)puVar7[0xe] = iVar9 + -1;
  if (iVar9 == 0) {
    puVar26 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
  }
  else {
    pbVar18 = *(byte **)(puVar7[0xe] + 4);
    *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
    puVar26 = (uint *)(uint)*pbVar18;
  }
  bVar1 = *(byte *)((int)puVar26 + 0x2cd75e31);
  *puVar7 = (uint)puVar26;
  if ((bVar1 & 3) == 0) {
    uVar17 = puVar7[0xd];
    uVar11 = FUN_0c1b1860(uVar17,*(undefined4 *)puVar7[0xf],((undefined4 *)puVar7[0xf])[1]);
    puVar12 = *(uint **)(uVar17 + 0xc);
    *(uint **)(uVar17 + 0xc) = puVar12 + 4;
    *puVar12 = uVar11;
    *(byte *)(puVar12 + 2) = *(byte *)(uVar11 + 4) | 0x40;
    iVar9 = FUN_0c1b2684(uVar17,puVar7[0x10],*(int *)(uVar17 + 0xc) + -0x10);
    if ((*(byte *)(iVar9 + 8) & 0xf) == 0) {
      *(undefined1 *)(iVar9 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(uVar17 + 0x10) + 0xc)) {
        FUN_0c1aa764(uVar17);
      }
    }
    else {
      uVar11 = *(uint *)(iVar9 + 0x10);
    }
    *(int *)(uVar17 + 0xc) = *(int *)(uVar17 + 0xc) + -0x10;
    *puVar28 = uVar11;
    if ((*(char *)(uVar11 + 4) == '\x04') && (*(byte *)(uVar11 + 6) != 0)) {
      return (uint *)(*(byte *)(uVar11 + 6) + 0x100);
    }
    return (uint *)0x124;
  }
  goto LAB_0c1ab978;
LAB_0c1ab324:
  piVar21 = (int *)puVar19[0xf];
  piVar25 = (int *)*puVar19;
  iVar4 = piVar21[1];
  uVar17 = piVar21[2];
  uVar11 = iVar4 + 1;
  if (uVar17 < uVar11) {
    piVar20 = (int *)0x7fffffff;
    cVar34 = 0x7ffffffe < uVar17;
    if ((bool)cVar34) goto LAB_0c1ab536;
    iVar6 = FUN_0c1acac8(puVar19[0xd],*piVar21,uVar17,uVar17 << 1);
    iVar4 = piVar21[1];
    piVar21[2] = uVar17 << 1;
    uVar11 = iVar4 + 1;
    *piVar21 = iVar6;
  }
  else {
    iVar6 = *piVar21;
  }
  piVar21[1] = uVar11;
  *(char *)(iVar6 + iVar4) = (char)piVar25;
  iVar4 = *(int *)puVar19[0xe];
  *(int *)puVar19[0xe] = iVar4 + -1;
  if (iVar4 == 0) {
    puVar12 = (uint *)FUN_0c1b7c58(puVar19[0xe]);
  }
  else {
    pbVar18 = *(byte **)(puVar19[0xe] + 4);
    *(byte **)(puVar19[0xe] + 4) = pbVar18 + 1;
    puVar12 = (uint *)(uint)*pbVar18;
  }
  *puVar19 = (uint)puVar12;
  if (puVar26 != (uint *)0x0) {
    uVar17 = puVar19[0xd];
    uVar11 = FUN_0c1b1860(uVar17,*(int *)puVar19[0xf] + iVar9,((int *)puVar19[0xf])[1] + iVar9 * -2)
    ;
    puVar12 = *(uint **)(uVar17 + 0xc);
    *(uint **)(uVar17 + 0xc) = puVar12 + 4;
    *puVar12 = uVar11;
    *(byte *)(puVar12 + 2) = *(byte *)(uVar11 + 4) | 0x40;
    puVar12 = (uint *)FUN_0c1b2684(uVar17,puVar19[0x10],*(int *)(uVar17 + 0xc) + -0x10);
    if ((puVar12[2] & 0xf) == 0) {
      *(undefined1 *)(puVar12 + 2) = 0x11;
      if (0 < *(int *)(*(int *)(uVar17 + 0x10) + 0xc)) {
        puVar12 = (uint *)FUN_0c1aa764(uVar17);
      }
    }
    else {
      uVar11 = puVar12[4];
    }
    *(int *)(uVar17 + 0xc) = *(int *)(uVar17 + 0xc) + -0x10;
    *puVar26 = uVar11;
  }
  return puVar12;
LAB_0c1abce8:
  do {
    if (puVar19 != (uint *)0x5c) {
      if ((int)puVar19 < 0x5d) {
        cVar34 = (uint *)0x9 < puVar19;
        if (puVar19 == (uint *)0xa) goto LAB_0c1ac78c;
        cVar34 = (uint *)0xc < puVar19;
        if (puVar19 == (uint *)0xd) goto LAB_0c1ac78c;
        goto FUN_0c1abc86;
      }
LAB_0c1abc8c:
      piVar21 = (int *)puVar7[0xf];
      pbVar18 = (byte *)piVar21[1];
      pbVar15 = (byte *)piVar21[2];
      pbVar10 = pbVar18 + 1;
      if (pbVar15 < pbVar10) {
        cVar34 = (byte *)0x7ffffffe < pbVar15;
        puVar12 = puVar19;
        if ((bool)cVar34) goto LAB_0c1ac778;
        iVar9 = FUN_0c1acac8(puVar7[0xd],*piVar21,pbVar15,(int)pbVar15 << 1);
        pbVar18 = (byte *)piVar21[1];
        piVar21[2] = (int)pbVar15 << 1;
        *piVar21 = iVar9;
        pbVar10 = pbVar18 + 1;
      }
      piVar21[1] = (int)pbVar10;
      pbVar18[*piVar21] = (byte)puVar19;
      pbVar18 = *(byte **)puVar7[0xe];
      *(byte **)puVar7[0xe] = pbVar18 + -1;
      if (pbVar18 == (byte *)0x0) {
        puVar19 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar18 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
        puVar19 = (uint *)(uint)*pbVar18;
      }
      *puVar7 = (uint)puVar19;
      goto LAB_0c1abce2;
    }
    puVar12 = (uint *)puVar7[0xf];
    pbVar18 = (byte *)puVar12[1];
    pbVar15 = (byte *)puVar12[2];
    pbVar10 = pbVar18 + 1;
    if (pbVar15 < pbVar10) {
      cVar34 = (byte *)0x7ffffffe < pbVar15;
      if ((bool)cVar34) goto LAB_0c1ac778;
      uVar11 = FUN_0c1acac8(puVar7[0xd],*puVar12,pbVar15,(int)pbVar15 << 1);
      pbVar18 = (byte *)puVar12[1];
      puVar12[2] = (int)pbVar15 << 1;
      pbVar10 = pbVar18 + 1;
      *puVar12 = uVar11;
    }
    else {
      uVar11 = *puVar12;
    }
    puVar12[1] = (uint)pbVar10;
    pbVar18[uVar11] = 0x5c;
    iVar9 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      puVar19 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar18 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
      puVar19 = (uint *)(uint)*pbVar18;
    }
    pbVar18 = (byte *)((int)puVar19 + 1);
    *puVar7 = (uint)puVar19;
    switch(pbVar18) {
    case (byte *)0x0:
FUN_0c1abc86:
      cVar34 = (uint *)0xfffffffe < puVar19;
      if (puVar19 == (uint *)0xffffffff) goto LAB_0c1ac780;
      goto LAB_0c1abc8c;
    default:
      bVar1 = *(byte *)((int)puVar19 + 0x2cd75e31);
      pbVar18 = (byte *)(bVar1 & 2);
      cVar34 = (bVar1 & 4) != 0;
      piVar21 = (int *)((uint)bVar1 << 0x1e);
      if (-1 < (int)piVar21) goto LAB_0c1ac7a0;
      iVar9 = 0;
      puVar28 = (uint *)0x0;
      puVar5[3] = (uint)puVar26;
      while (pbVar18 != (byte *)0x0) {
        puVar12 = (uint *)puVar7[0xf];
        pbVar18 = (byte *)puVar12[1];
        pbVar15 = (byte *)puVar12[2];
        pbVar10 = pbVar18 + 1;
        puVar28 = (uint *)((int)puVar19 + (int)puVar28 * 10 + -0x30);
        if (pbVar15 < pbVar10) {
          cVar34 = (byte *)0x7ffffffe < pbVar15;
          if ((bool)cVar34) goto LAB_0c1ac778;
          puVar26 = (uint *)((int)pbVar15 << 1);
          uVar11 = FUN_0c1acac8(puVar7[0xd],*puVar12,pbVar15,puVar26);
          pbVar18 = (byte *)puVar12[1];
          puVar12[2] = (uint)puVar26;
          pbVar10 = pbVar18 + 1;
          *puVar12 = uVar11;
        }
        else {
          uVar11 = *puVar12;
        }
        puVar12[1] = (uint)pbVar10;
        pbVar18[uVar11] = (byte)puVar19;
        piVar21 = (int *)puVar7[0xe];
        pbVar18 = (byte *)*piVar21;
        *piVar21 = (int)(pbVar18 + -1);
        if (pbVar18 == (byte *)0x0) {
          puVar19 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
          *puVar7 = (uint)puVar19;
        }
        else {
          piVar21 = (int *)puVar7[0xe];
          pbVar18 = (byte *)piVar21[1];
          piVar21[1] = (int)(pbVar18 + 1);
          puVar19 = (uint *)(uint)*pbVar18;
          *puVar7 = (uint)puVar19;
        }
        if (iVar9 == 2) {
          iVar9 = 3;
          puVar26 = (uint *)puVar5[3];
          puVar19 = puVar28;
          goto LAB_0c1ac2a0;
        }
        iVar9 = iVar9 + 1;
        pbVar18 = (byte *)(*(byte *)((int)puVar19 + 0x2cd75e31) & 2);
      }
      puVar26 = (uint *)puVar5[3];
      pbVar18 = (byte *)0x0;
      puVar19 = puVar28;
LAB_0c1ac2a0:
      cVar34 = (uint *)0xfe < puVar19;
      if (0xff < (int)puVar19) goto LAB_0c1ac7c0;
      *(int *)(puVar7[0xf] + 4) = *(int *)(puVar7[0xf] + 4) - iVar9;
      goto LAB_0c1abfba;
    case (byte *)0xb:
    case (byte *)0xe:
      FUN_0c1aaf94(puVar7);
      puVar19 = (uint *)0xa;
      goto LAB_0c1abfba;
    case (byte *)0x23:
    case (byte *)0x28:
    case (byte *)0x5d:
      break;
    case (byte *)0x62:
      puVar19 = (uint *)0x7;
      break;
    case (byte *)0x63:
      puVar19 = (uint *)0x8;
      break;
    case (byte *)0x67:
      puVar19 = (uint *)0xc;
      break;
    case (byte *)0x6f:
      puVar19 = (uint *)0xa;
      break;
    case (byte *)0x73:
      puVar19 = (uint *)0xd;
      break;
    case (byte *)0x75:
      puVar19 = (uint *)0x9;
      break;
    case (byte *)0x76:
      puVar19 = (uint *)puVar7[0xf];
      uVar29 = puVar19[1];
      uVar17 = puVar19[2];
      uVar11 = uVar29 + 1;
      if (uVar17 < uVar11) {
        pbVar18 = (byte *)0x7fffffff;
        cVar34 = 0x7ffffffe < uVar17;
        puVar12 = puVar19;
        if ((bool)cVar34) goto LAB_0c1ac778;
        uVar11 = FUN_0c1acac8(puVar7[0xd],*puVar19,uVar17,uVar17 << 1);
        uVar29 = puVar19[1];
        puVar19[2] = uVar17 << 1;
        *puVar19 = uVar11;
        uVar11 = uVar29 + 1;
      }
      puVar19[1] = uVar11;
      *(undefined1 *)(*puVar19 + uVar29) = 0x75;
      piVar21 = (int *)puVar7[0xe];
      pbVar18 = (byte *)*piVar21;
      *piVar21 = (int)(pbVar18 + -1);
      if (pbVar18 == (byte *)0x0) {
        uVar11 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        piVar21 = (int *)puVar7[0xe];
        pbVar18 = (byte *)piVar21[1];
        piVar21[1] = (int)(pbVar18 + 1);
        uVar11 = (uint)*pbVar18;
      }
      cVar34 = 0x7a < uVar11;
      *puVar7 = uVar11;
      if (uVar11 != 0x7b) goto code_r0x0c1ac7b0;
      puVar19 = (uint *)puVar7[0xf];
      uVar29 = puVar19[1];
      uVar17 = puVar19[2];
      uVar11 = uVar29 + 1;
      if (uVar17 < uVar11) {
        pbVar18 = (byte *)0x7fffffff;
        cVar34 = 0x7ffffffe < uVar17;
        puVar12 = puVar19;
        if ((bool)cVar34) goto LAB_0c1ac778;
        uVar24 = FUN_0c1acac8(puVar7[0xd],*puVar19,uVar17,uVar17 << 1);
        uVar29 = puVar19[1];
        puVar19[2] = uVar17 << 1;
        uVar11 = uVar29 + 1;
        *puVar19 = uVar24;
      }
      else {
        uVar24 = *puVar19;
      }
      puVar19[1] = uVar11;
      *(undefined1 *)(uVar24 + uVar29) = 0x7b;
      piVar21 = (int *)puVar7[0xe];
      iVar9 = *piVar21;
      *piVar21 = iVar9 + -1;
      if (iVar9 == 0) {
        uVar11 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        piVar21 = (int *)puVar7[0xe];
        pbVar18 = (byte *)piVar21[1];
        piVar21[1] = (int)(pbVar18 + 1);
        uVar11 = (uint)*pbVar18;
      }
      *puVar7 = uVar11;
      cVar34 = (*(byte *)(uVar11 + 0x2cd75e31) & 0x20) != 0;
      pbVar18 = (byte *)((uint)*(byte *)(uVar11 + 0x2cd75e31) << 0x1b);
      if (-1 < (int)pbVar18) goto LAB_0c1ac7b8;
      uVar11 = FUN_0c1ad024();
      iVar9 = 4;
      puVar5[3] = (uint)puVar26;
      while( true ) {
        puVar12 = (uint *)puVar7[0xf];
        puVar26 = (uint *)*puVar7;
        pbVar18 = (byte *)puVar12[1];
        pbVar15 = (byte *)puVar12[2];
        pbVar10 = pbVar18 + 1;
        if (pbVar15 < pbVar10) {
          cVar34 = (byte *)0x7ffffffe < pbVar15;
          if ((bool)cVar34) goto LAB_0c1ac778;
          uVar17 = FUN_0c1acac8(puVar7[0xd],*puVar12,pbVar15,(int)pbVar15 << 1);
          pbVar18 = (byte *)puVar12[1];
          puVar12[2] = (int)pbVar15 << 1;
          pbVar10 = pbVar18 + 1;
          *puVar12 = uVar17;
        }
        else {
          uVar17 = *puVar12;
        }
        puVar12[1] = (uint)pbVar10;
        pbVar18[uVar17] = (byte)puVar26;
        piVar21 = (int *)puVar7[0xe];
        iVar4 = *piVar21;
        *piVar21 = iVar4 + -1;
        if (iVar4 == 0) {
          uVar17 = FUN_0c1b7c58(puVar7[0xe]);
        }
        else {
          piVar21 = (int *)puVar7[0xe];
          pbVar18 = (byte *)piVar21[1];
          piVar21[1] = (int)(pbVar18 + 1);
          uVar17 = (uint)*pbVar18;
        }
        *puVar7 = uVar17;
        pbVar18 = (byte *)(uint)*(byte *)(uVar17 + 0x2cd75e31);
        puVar19 = (uint *)((int)pbVar18 << 0x1b);
        if (-1 < (int)puVar19) break;
        cVar34 = 0x7ffffff < uVar11;
        iVar9 = iVar9 + 1;
        if ((bool)cVar34) goto code_r0x0c1ac798;
        iVar4 = FUN_0c1ad024();
        uVar11 = uVar11 * 0x10 + iVar4;
      }
      cVar34 = 0x7c < uVar17;
      puVar26 = (uint *)puVar5[3];
      if (uVar17 != 0x7d) goto code_r0x0c1ac7a8;
      iVar4 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar4 + -1;
      if (iVar4 == 0) {
        uVar17 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar18 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
        uVar17 = (uint)*pbVar18;
      }
      *puVar7 = uVar17;
      pbVar18 = (byte *)(*(int *)(puVar7[0xf] + 4) - iVar9);
      *(byte **)(puVar7[0xf] + 4) = pbVar18;
      iVar9 = FUN_0c1ad2c4(puVar5 + 4,uVar11);
      if (0 < iVar9) {
        pbVar10 = (byte *)((0x17 - iVar9) + (int)puVar5);
        puVar5[3] = (uint)puVar26;
        do {
          puVar12 = (uint *)puVar7[0xf];
          pbVar10 = pbVar10 + 1;
          bVar1 = *pbVar10;
          pbVar18 = (byte *)puVar12[1];
          pbVar16 = (byte *)puVar12[2];
          pbVar15 = pbVar18 + 1;
          if (pbVar16 < pbVar15) {
            cVar34 = (byte *)0x7ffffffe < pbVar16;
            if ((bool)cVar34) goto LAB_0c1ac778;
            puVar26 = (uint *)((int)pbVar16 << 1);
            uVar11 = FUN_0c1acac8(puVar7[0xd],*puVar12,pbVar16,puVar26);
            pbVar18 = (byte *)puVar12[1];
            puVar12[2] = (uint)puVar26;
            pbVar15 = pbVar18 + 1;
            *puVar12 = uVar11;
          }
          else {
            uVar11 = *puVar12;
          }
          puVar12[1] = (uint)pbVar15;
          pbVar18[uVar11] = bVar1;
        } while (pbVar10 != (byte *)((int)puVar5 + 0x17));
        puVar26 = (uint *)puVar5[3];
      }
      goto code_r0x0c1abfdc;
    case (byte *)0x77:
      puVar19 = (uint *)0xb;
      break;
    case (byte *)0x79:
      puVar19 = (uint *)puVar7[0xf];
      uVar29 = puVar19[1];
      uVar17 = puVar19[2];
      uVar11 = uVar29 + 1;
      if (uVar17 < uVar11) {
        pbVar18 = (byte *)0x7fffffff;
        cVar34 = 0x7ffffffe < uVar17;
        puVar12 = puVar19;
        if ((bool)cVar34) goto LAB_0c1ac778;
        uVar11 = FUN_0c1acac8(puVar7[0xd],*puVar19,uVar17,uVar17 << 1);
        uVar29 = puVar19[1];
        puVar19[2] = uVar17 << 1;
        *puVar19 = uVar11;
        uVar11 = uVar29 + 1;
      }
      puVar19[1] = uVar11;
      *(undefined1 *)(*puVar19 + uVar29) = 0x78;
      piVar21 = (int *)puVar7[0xe];
      iVar9 = *piVar21;
      *piVar21 = iVar9 + -1;
      if (iVar9 == 0) {
        uVar11 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        piVar21 = (int *)puVar7[0xe];
        pbVar18 = (byte *)piVar21[1];
        piVar21[1] = (int)(pbVar18 + 1);
        uVar11 = (uint)*pbVar18;
      }
      *puVar7 = uVar11;
      pbVar18 = (byte *)(uint)*(byte *)(uVar11 + 0x2cd75e31);
      cVar34 = (*(byte *)(uVar11 + 0x2cd75e31) & 0x20) != 0;
      if (-1 < (int)pbVar18 << 0x1b) goto LAB_0c1ac7b8;
      iVar9 = FUN_0c1ad024();
      puVar19 = (uint *)puVar7[0xf];
      uVar24 = *puVar7;
      uVar29 = puVar19[1];
      uVar17 = puVar19[2];
      uVar11 = uVar29 + 1;
      if (uVar17 < uVar11) {
        pbVar18 = (byte *)0x7fffffff;
        cVar34 = 0x7ffffffe < uVar17;
        puVar12 = puVar19;
        if ((bool)cVar34) goto LAB_0c1ac778;
        uVar8 = FUN_0c1acac8(puVar7[0xd],*puVar19,uVar17,uVar17 << 1);
        uVar29 = puVar19[1];
        puVar19[2] = uVar17 << 1;
        uVar11 = uVar29 + 1;
        *puVar19 = uVar8;
      }
      else {
        uVar8 = *puVar19;
      }
      puVar19[1] = uVar11;
      *(char *)(uVar8 + uVar29) = (char)uVar24;
      iVar4 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar4 + -1;
      if (iVar4 == 0) {
        uVar11 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar18 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
        uVar11 = (uint)*pbVar18;
      }
      *puVar7 = uVar11;
      pbVar18 = (byte *)(uint)*(byte *)(uVar11 + 0x2cd75e31);
      cVar34 = (*(byte *)(uVar11 + 0x2cd75e31) & 0x20) != 0;
      piVar21 = (int *)((int)pbVar18 << 0x1b);
      if (-1 < (int)piVar21) goto LAB_0c1ac7b8;
      iVar4 = FUN_0c1ad024();
      puVar19 = (uint *)(iVar9 * 0x10 + iVar4);
      *(int *)(puVar7[0xf] + 4) = *(int *)(puVar7[0xf] + 4) + -2;
      break;
    case (byte *)0x7b:
      *(int *)(puVar7[0xf] + 4) = *(int *)(puVar7[0xf] + 4) + -1;
      iVar9 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        puVar19 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar18 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
        puVar19 = (uint *)(uint)*pbVar18;
      }
      *puVar7 = (uint)puVar19;
      bVar1 = *(byte *)((int)puVar19 + 0x2cd75e31);
      while (pbVar18 = (byte *)(uint)bVar1, (int)pbVar18 << 0x1c < 0) {
        if ((puVar19 == (uint *)0xa) || (puVar19 == (uint *)0xd)) {
          FUN_0c1aaf94(puVar7);
          puVar19 = (uint *)*puVar7;
        }
        else {
          iVar9 = *(int *)puVar7[0xe];
          *(int *)puVar7[0xe] = iVar9 + -1;
          if (iVar9 == 0) {
            puVar19 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
          }
          else {
            pbVar18 = *(byte **)(puVar7[0xe] + 4);
            *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
            puVar19 = (uint *)(uint)*pbVar18;
          }
          *puVar7 = (uint)puVar19;
        }
        bVar1 = *(byte *)((int)puVar19 + 0x2cd75e31);
      }
      goto LAB_0c1abce2;
    }
    iVar9 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      uVar11 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar18 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
      uVar11 = (uint)*pbVar18;
    }
    *puVar7 = uVar11;
LAB_0c1abfba:
    *(int *)(puVar7[0xf] + 4) = *(int *)(puVar7[0xf] + 4) + -1;
    piVar21 = (int *)puVar7[0xf];
    pbVar18 = (byte *)piVar21[1];
    pbVar15 = (byte *)piVar21[2];
    pbVar10 = pbVar18 + 1;
    if (pbVar15 < pbVar10) {
      cVar34 = (byte *)0x7ffffffe < pbVar15;
      puVar12 = puVar19;
      if ((bool)cVar34) goto LAB_0c1ac778;
      iVar9 = FUN_0c1acac8(puVar7[0xd],*piVar21,pbVar15,(int)pbVar15 << 1);
      pbVar18 = (byte *)piVar21[1];
      piVar21[2] = (int)pbVar15 << 1;
      pbVar10 = pbVar18 + 1;
      *piVar21 = iVar9;
    }
    else {
      iVar9 = *piVar21;
    }
    piVar21[1] = (int)pbVar10;
    pbVar18[iVar9] = (byte)puVar19;
code_r0x0c1abfdc:
    puVar19 = (uint *)*puVar7;
LAB_0c1abce2:
  } while (puVar26 != puVar19);
  puVar28 = (uint *)puVar5[1];
  uVar17 = puVar5[2];
LAB_0c1ac2b8:
  puVar12 = (uint *)puVar7[0xf];
  uVar24 = puVar12[1];
  uVar29 = puVar12[2];
  uVar11 = uVar24 + 1;
  if (uVar29 < uVar11) {
    pbVar18 = (byte *)0x7fffffff;
    cVar34 = 0x7ffffffe < uVar29;
    if ((bool)cVar34) {
LAB_0c1ac778:
      do {
        puVar19 = puVar12;
        FUN_0c1aaef8(puVar7,0x2cbbd2c4);
LAB_0c1ac780:
        FUN_0c1aaef8(puVar7,0x2cbbd370,0x121);
LAB_0c1ac78c:
        piVar21 = (int *)0x125;
        FUN_0c1aaef8(puVar7,0x2cbbd370);
code_r0x0c1ac798:
        FUN_0c1ab0f0(puVar7,0x2cbbd3ac);
LAB_0c1ac7a0:
        FUN_0c1ab0f0(puVar7,0x2cbbd3d0);
code_r0x0c1ac7a8:
        FUN_0c1ab0f0(puVar7,0x2cbbd3c4);
code_r0x0c1ac7b0:
        FUN_0c1ab0f0(puVar7,0x2cbbd3a0);
LAB_0c1ac7b8:
        while( true ) {
          FUN_0c1ab0f0(puVar7,0x2cbbd384);
LAB_0c1ac7c0:
          uVar13 = 0xc1ac7c9;
          uVar35 = FUN_0c1ab0f0(puVar7,0x2cbbd3e8);
          pbVar10 = (byte *)((ulonglong)uVar35 >> 0x20);
          uVar11 = (uint)uVar35;
          if (cVar34 != '\0') goto LAB_0c1ac754;
          if (puVar7 < (uint *)0xbb) {
            uVar22 = *puVar5;
            uVar23 = puVar5[1];
            uVar27 = puVar5[3];
            *(undefined4 *)((int)puVar32 + -4) = uVar13;
            *(undefined4 *)((int)puVar32 + -8) = uVar27;
            *(undefined4 *)((int)puVar32 + -0xc) = uVar23;
            *(undefined4 *)((int)puVar32 + -0x10) = uVar22;
            *(undefined4 *)(uVar11 + 8) = *(undefined4 *)(uVar11 + 4);
            if (*(int *)(uVar11 + 0x20) != 0x121) {
              puVar12 = *(uint **)(uVar11 + 0x20);
              *(uint **)(uVar11 + 0x10) = puVar12;
              *(undefined4 *)(uVar11 + 0x14) = *(undefined4 *)(uVar11 + 0x24);
              *(undefined4 *)(uVar11 + 0x18) = *(undefined4 *)(uVar11 + 0x28);
              *(undefined4 *)(uVar11 + 0x1c) = *(undefined4 *)(uVar11 + 0x2c);
              *(undefined4 *)(uVar11 + 0x20) = 0x121;
              return puVar12;
            }
            puVar12 = (uint *)FUN_0c1ab838(uVar11,uVar11 + 0x18);
            *(uint **)(uVar11 + 0x10) = puVar12;
            return puVar12;
          }
          if (puVar7 < (uint *)0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          cVar34 = (uint *)0xba < puVar7;
          puVar12 = puVar19;
          if (!(bool)cVar34) break;
          if (puVar7 < (uint *)0xbb) goto code_r0x0c1ac766;
          if (puVar7 < (uint *)0xbb) {
LAB_0c1ac720:
            uVar11 = FUN_0c1b7c58(puVar7[0xe]);
LAB_0c1ac60c:
            *puVar7 = uVar11;
            return (uint *)0x11b;
          }
          if (puVar7 < (uint *)0xbb) {
            return (uint *)0x125;
          }
          cVar34 = (uint *)0xba < puVar7;
          if ((bool)cVar34) {
            *(undefined4 *)((int)puVar32 + -4) = uVar13;
            *(undefined4 *)((int)puVar32 + -8) = puVar5;
            uVar13 = 0xc1ac7f3;
            iVar9 = FUN_0c1aaef8(uVar11,pbVar10,*(undefined4 *)(uVar11 + 0x10));
            *(undefined4 *)((int)puVar32 + -0xc) = uVar13;
            *(undefined4 **)((int)puVar32 + -0x10) = (undefined4 *)((int)puVar32 + -8);
            *(uint **)((int)puVar32 + -0x14) = puVar26;
            *(uint **)((int)puVar32 + -0x18) = puVar19;
            *(uint **)((int)puVar32 + -0x1c) = puVar7;
            *(byte **)((int)puVar32 + -0x20) = pbVar18;
            iVar4 = *(int *)(iVar9 + 0x34);
            puVar12 = (uint *)FUN_0c1b1860(iVar4);
            piVar21 = *(int **)(iVar4 + 0xc);
            *(int **)(iVar4 + 0xc) = piVar21 + 4;
            *piVar21 = (int)puVar12;
            *(byte *)(piVar21 + 2) = (byte)puVar12[1] | 0x40;
            iVar9 = FUN_0c1b2684(iVar4,*(undefined4 *)(iVar9 + 0x40),*(int *)(iVar4 + 0xc) + -0x10);
            if ((*(byte *)(iVar9 + 8) & 0xf) != 0) {
              puVar12 = *(uint **)(iVar9 + 0x10);
              *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
              return puVar12;
            }
            *(undefined1 *)(iVar9 + 8) = 0x11;
            if (*(int *)(*(int *)(iVar4 + 0x10) + 0xc) < 1) {
              *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
              return puVar12;
            }
            FUN_0c1aa764(iVar4);
            *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
            return puVar12;
          }
        }
      } while( true );
    }
    uVar8 = FUN_0c1acac8(puVar7[0xd],*puVar12,uVar29,uVar29 << 1);
    uVar24 = puVar12[1];
    puVar12[2] = uVar29 << 1;
    uVar11 = uVar24 + 1;
    *puVar12 = uVar8;
  }
  else {
    uVar8 = *puVar12;
  }
  puVar12[1] = uVar11;
  *(char *)(uVar8 + uVar24) = (char)uVar17;
  iVar9 = *(int *)puVar7[0xe];
  *(int *)puVar7[0xe] = iVar9 + -1;
  if (iVar9 == 0) {
    uVar11 = FUN_0c1b7c58(puVar7[0xe]);
  }
  else {
    pbVar18 = *(byte **)(puVar7[0xe] + 4);
    *(byte **)(puVar7[0xe] + 4) = pbVar18 + 1;
    uVar11 = (uint)*pbVar18;
  }
  uVar17 = puVar7[0xd];
  *puVar7 = uVar11;
  uVar11 = FUN_0c1b1860(uVar17,*(int *)puVar7[0xf] + 1,((int *)puVar7[0xf])[1] + -2);
  puVar12 = *(uint **)(uVar17 + 0xc);
  *(uint **)(uVar17 + 0xc) = puVar12 + 4;
  *puVar12 = uVar11;
  *(byte *)(puVar12 + 2) = *(byte *)(uVar11 + 4) | 0x40;
  iVar9 = FUN_0c1b2684(uVar17,puVar7[0x10],*(int *)(uVar17 + 0xc) + -0x10);
  if ((*(byte *)(iVar9 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar9 + 8) = 0x11;
    if (0 < *(int *)(*(int *)(uVar17 + 0x10) + 0xc)) {
      FUN_0c1aa764(uVar17);
    }
  }
  else {
    uVar11 = *(uint *)(iVar9 + 0x10);
  }
  *(int *)(uVar17 + 0xc) = *(int *)(uVar17 + 0xc) + -0x10;
  *puVar28 = uVar11;
  return (uint *)0x125;
}


