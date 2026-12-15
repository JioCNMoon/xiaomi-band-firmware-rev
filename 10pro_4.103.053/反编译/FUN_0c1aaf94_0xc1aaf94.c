// FUN_0c1aaf94 @ 0xc1aaf94  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c1aaf94(uint *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int extraout_r1;
  byte *pbVar9;
  uint uVar10;
  undefined4 uVar11;
  int *piVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  uint *puVar18;
  int *piVar19;
  int *piVar20;
  undefined4 uVar21;
  uint *puVar22;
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
  uint auStack_70 [14];
  byte *pbStack_38;
  uint *puStack_34;
  uint *puStack_30;
  
  puVar22 = (uint *)*param_1;
  iVar15 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    puVar4 = (uint *)FUN_0c1b7c58(param_1[0xe]);
  }
  else {
    pbVar16 = *(byte **)(param_1[0xe] + 4);
    *(byte **)(param_1[0xe] + 4) = pbVar16 + 1;
    puVar4 = (uint *)(uint)*pbVar16;
  }
  *param_1 = (uint)puVar4;
  if (((puVar4 == (uint *)0xa) || (puVar4 == (uint *)0xd)) && (puVar4 != puVar22)) {
    iVar15 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar15 + -1;
    if (iVar15 != 0) {
      uVar10 = param_1[0xe];
      pbVar16 = *(byte **)(uVar10 + 4);
      goto LAB_0c1aafdc;
    }
    puVar4 = (uint *)FUN_0c1b7c58(param_1[0xe]);
    goto LAB_0c1aafe2;
  }
  while( true ) {
    pbVar16 = (byte *)(param_1[1] + 1);
    cVar34 = (byte *)0x7ffffffe < pbVar16;
    param_1[1] = (uint)pbVar16;
    if (pbVar16 != (byte *)0x7fffffff) {
      return puVar4;
    }
    uVar10 = 0;
    puVar4 = (uint *)FUN_0c1aaef8(param_1,0x2cbbd2ec);
    if (cVar34 == '\0') break;
LAB_0c1aafdc:
    *(byte **)(uVar10 + 4) = pbVar16 + 1;
    puVar4 = (uint *)(uint)*pbVar16;
LAB_0c1aafe2:
    *param_1 = (uint)puVar4;
  }
  piVar20 = (int *)puVar4[0xf];
  iVar15 = piVar20[1];
  uVar10 = piVar20[2];
  uVar17 = iVar15 + 1;
  uVar29 = *puVar4;
  pbStack_38 = pbVar16;
  puStack_34 = param_1;
  puStack_30 = puVar22;
  if (uVar10 < uVar17) {
    cVar34 = 0x7ffffffe < uVar10;
    if ((bool)cVar34) goto LAB_0c1ab0e0;
    iVar5 = FUN_0c1acac8(puVar4[0xd],*piVar20,uVar10,uVar10 << 1);
    iVar15 = piVar20[1];
    piVar20[2] = uVar10 << 1;
    uVar17 = iVar15 + 1;
    *piVar20 = iVar5;
  }
  else {
    iVar5 = *piVar20;
  }
  piVar20[1] = uVar17;
  *(char *)(iVar5 + iVar15) = (char)uVar29;
  iVar15 = *(int *)puVar4[0xe];
  *(int *)puVar4[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    uVar10 = FUN_0c1b7c58(puVar4[0xe]);
  }
  else {
    pbVar16 = *(byte **)(puVar4[0xe] + 4);
    *(byte **)(puVar4[0xe] + 4) = pbVar16 + 1;
    uVar10 = (uint)*pbVar16;
  }
  unaff_r6 = 0;
  *puVar4 = uVar10;
  if (uVar10 == 0x3d) {
    unaff_r9 = (uint *)0x7fffffff;
    unaff_r8 = 0x3d;
    do {
      while( true ) {
        piVar20 = (int *)puVar4[0xf];
        iVar15 = piVar20[1];
        puVar22 = (uint *)piVar20[2];
        puVar18 = (uint *)(iVar15 + 1);
        if (puVar18 <= puVar22) break;
        cVar34 = unaff_r9 <= puVar22;
        if (!(bool)cVar34) {
          unaff_r11 = (int *)((int)puVar22 << 1);
          iVar5 = FUN_0c1acac8(puVar4[0xd],*piVar20,puVar22,unaff_r11);
          iVar15 = piVar20[1];
          piVar20[2] = (int)unaff_r11;
          puVar18 = (uint *)(iVar15 + 1);
          *piVar20 = iVar5;
          goto LAB_0c1ab058;
        }
LAB_0c1ab0e0:
        cVar33 = '\x01';
        uVar17 = 0xc1ab0eb;
        uVar35 = FUN_0c1aaef8(puVar4,0x2cbbd2c4);
        uVar10 = (uint)uVar35;
        puVar22 = auStack_70 + 0xe;
        if (cVar34 == '\0') goto code_r0x0c1ab0f0;
LAB_0c1ab078:
        if (cVar33 == '\0') goto LAB_0c1ab07a;
      }
      iVar5 = *piVar20;
LAB_0c1ab058:
      piVar20[1] = (int)puVar18;
      *(undefined1 *)(iVar5 + iVar15) = unaff_r8;
      iVar15 = *(int *)puVar4[0xe];
      *(int *)puVar4[0xe] = iVar15 + -1;
      if (iVar15 != 0) {
        unaff_r6 = unaff_r6 + 1;
        pbVar16 = *(byte **)(puVar4[0xe] + 4);
        *(byte **)(puVar4[0xe] + 4) = pbVar16 + 1;
        uVar10 = (uint)*pbVar16;
        cVar33 = uVar10 == 0x3d;
        *puVar4 = uVar10;
        goto LAB_0c1ab078;
      }
      uVar10 = FUN_0c1b7c58(puVar4[0xe]);
      unaff_r6 = unaff_r6 + 1;
      *puVar4 = uVar10;
    } while (uVar10 == 0x3d);
  }
LAB_0c1ab07a:
  if (uVar29 == uVar10) {
    puVar22 = (uint *)(unaff_r6 + 2);
  }
  else {
    puVar22 = (uint *)(uint)(unaff_r6 == 0);
  }
  return puVar22;
code_r0x0c1ab0f0:
  puVar31 = puVar22;
  uVar10 = (uint)((ulonglong)uVar35 >> 0x20);
  puVar18 = (uint *)uVar35;
  puVar31[-1] = uVar17;
  puVar22 = puVar31 + -2;
  *puVar22 = (uint)puVar31;
  uVar24 = *puVar18;
  puVar4 = puVar18;
  if (uVar24 != 0xffffffff) goto LAB_0c1ab10a;
  do {
    puVar4 = (uint *)FUN_0c1aaef8(puVar18,uVar10,0x125);
LAB_0c1ab10a:
    piVar20 = (int *)puVar4[0xf];
    iVar15 = piVar20[1];
    uVar17 = piVar20[2];
    if (uVar17 < iVar15 + 1U) {
      cVar34 = 0x7ffffffe < uVar17;
      if ((bool)cVar34) break;
      unaff_r9 = (uint *)(uVar17 << 1);
      iVar5 = FUN_0c1acac8(puVar4[0xd],*piVar20,uVar17,unaff_r9);
      iVar15 = piVar20[1];
      piVar20[2] = (int)unaff_r9;
      *piVar20 = iVar5;
    }
    piVar20[1] = iVar15 + 1;
    *(char *)(*piVar20 + iVar15) = (char)uVar24;
    iVar15 = *(int *)puVar18[0xe];
    *(int *)puVar18[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar17 = FUN_0c1b7c58(puVar18[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar18[0xe] + 4);
      *(byte **)(puVar18[0xe] + 4) = pbVar16 + 1;
      uVar17 = (uint)*pbVar16;
    }
    *puVar18 = uVar17;
  } while( true );
  iVar15 = 0;
  uVar17 = 0xc1ab165;
  uVar35 = FUN_0c1aaef8(puVar4,0x2cbbd2c4);
  puVar26 = (uint *)((ulonglong)uVar35 >> 0x20);
  puVar4 = (uint *)uVar35;
  if (cVar34 == '\0') {
    puVar31[-3] = uVar17;
    puVar31[-4] = (uint)unaff_r11;
    puVar31[-5] = uVar29;
    puVar31[-6] = (uint)unaff_r9;
    puVar31[-7] = uVar10;
    puVar31[-8] = (uint)puVar22;
    puVar31[-9] = uVar24;
    puVar31[-10] = (uint)piVar20;
    puVar31[-0xb] = (uint)puVar18;
    puVar18 = puVar31 + -0xe;
    puVar28 = puVar31 + -0xe;
    puVar22 = puVar31 + -0xe;
    piVar20 = (int *)puVar4[0xf];
    puVar31[-0xe] = puVar4[1];
    iVar5 = piVar20[1];
    uVar17 = piVar20[2];
    uVar10 = iVar5 + 1;
    piVar25 = (int *)*puVar4;
    if (uVar17 < uVar10) {
      piVar19 = (int *)0x7fffffff;
      cVar34 = 0x7ffffffe < uVar17;
      if ((bool)cVar34) goto LAB_0c1ab536;
      unaff_r9 = (uint *)(uVar17 << 1);
      iVar6 = FUN_0c1acac8(puVar4[0xd],*piVar20,uVar17,unaff_r9);
      iVar5 = piVar20[1];
      piVar20[2] = (int)unaff_r9;
      uVar10 = iVar5 + 1;
      *piVar20 = iVar6;
    }
    else {
      iVar6 = *piVar20;
    }
    piVar20[1] = uVar10;
    *(char *)(iVar6 + iVar5) = (char)piVar25;
    iVar5 = *(int *)puVar4[0xe];
    *(int *)puVar4[0xe] = iVar5 + -1;
    if (iVar5 == 0) {
      piVar20 = (int *)FUN_0c1b7c58(puVar4[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar4[0xe] + 4);
      *(byte **)(puVar4[0xe] + 4) = pbVar16 + 1;
      piVar20 = (int *)(uint)*pbVar16;
    }
    *puVar4 = (uint)piVar20;
    if ((piVar20 == (int *)0xa) || (piVar20 == (int *)0xd)) {
      FUN_0c1aaf94(puVar4);
      piVar20 = (int *)*puVar4;
    }
    unaff_r11 = piVar20;
    if (puVar26 == (uint *)0x0) {
      piVar25 = (int *)0xa;
      piVar19 = piVar20;
      piVar20 = (int *)0x7fffffff;
      goto joined_r0x0c1ab418;
    }
    piVar25 = (int *)0x7fffffff;
    unaff_r9 = (uint *)0xa;
LAB_0c1ab1d0:
    if (piVar20 == (int *)0xd) goto LAB_0c1ab268;
    if ((int)piVar20 < 0xe) goto LAB_0c1ab1ee;
LAB_0c1ab1d6:
    do {
      if (piVar20 != (int *)0x5d) goto LAB_0c1ab20a;
      iVar5 = FUN_0c1ab004(puVar4);
      if (iVar15 == iVar5) goto LAB_0c1ab324;
      piVar20 = (int *)*puVar4;
      if (piVar20 == (int *)0xd) goto LAB_0c1ab268;
    } while (0xd < (int)piVar20);
LAB_0c1ab1ee:
    if (piVar20 != (int *)0xffffffff) goto LAB_0c1ab264;
LAB_0c1ab1f2:
    uVar11 = 0x2cc2d944;
LAB_0c1ab1f4:
    uVar11 = FUN_0c1adc20(puVar4[0xd],0x2cbbd310,uVar11,puVar31[-0xe]);
    FUN_0c1aaef8(puVar4,uVar11,0x121);
LAB_0c1ab20a:
    unaff_r11 = (int *)puVar4[0xf];
    iVar5 = unaff_r11[1];
    piVar12 = (int *)unaff_r11[2];
    piVar19 = (int *)(iVar5 + 1);
    if (piVar12 < piVar19) {
      cVar34 = piVar25 <= piVar12;
      if ((bool)cVar34) goto LAB_0c1ab536;
      iVar5 = *unaff_r11;
      uVar10 = puVar4[0xd];
      puVar31[-0xd] = (int)piVar12 << 1;
      iVar6 = FUN_0c1acac8(uVar10,iVar5);
      iVar5 = unaff_r11[1];
      unaff_r11[2] = puVar31[-0xd];
      *unaff_r11 = iVar6;
      piVar19 = (int *)(iVar5 + 1);
    }
    unaff_r11[1] = (int)piVar19;
    *(char *)(*unaff_r11 + iVar5) = (char)piVar20;
    iVar5 = *(int *)puVar4[0xe];
    *(int *)puVar4[0xe] = iVar5 + -1;
    if (iVar5 != 0) {
      pbVar16 = *(byte **)(puVar4[0xe] + 4);
      *(byte **)(puVar4[0xe] + 4) = pbVar16 + 1;
      piVar20 = (int *)(uint)*pbVar16;
      *puVar4 = (uint)piVar20;
      if (piVar20 == (int *)0xd) goto LAB_0c1ab268;
      if (piVar20 < (int *)0xe) goto LAB_0c1ab264;
      goto LAB_0c1ab1d6;
    }
    piVar20 = (int *)FUN_0c1b7c58(puVar4[0xe]);
    *puVar4 = (uint)piVar20;
    goto LAB_0c1ab1d0;
  }
  goto code_r0x0c1ab0f0;
LAB_0c1ab264:
  if (piVar20 == (int *)0xa) {
LAB_0c1ab268:
    piVar20 = (int *)puVar4[0xf];
    iVar5 = piVar20[1];
    piVar12 = (int *)piVar20[2];
    piVar19 = (int *)(iVar5 + 1);
    if (piVar19 <= piVar12) goto LAB_0c1ab300;
    cVar34 = piVar25 <= piVar12;
    if (!(bool)cVar34) {
      iVar6 = FUN_0c1acac8(puVar4[0xd],*piVar20,piVar12,(int)piVar12 << 1);
      iVar5 = piVar20[1];
      piVar20[2] = (int)piVar12 << 1;
      piVar19 = (int *)(iVar5 + 1);
      *piVar20 = iVar6;
      goto LAB_0c1ab292;
    }
LAB_0c1ab536:
    uVar11 = 0xc1ab541;
    uVar36 = FUN_0c1aaef8(puVar4,0x2cbbd2c4,0);
    puVar7 = (uint *)uVar36;
    uVar3 = CONCAT44(unaff_r11,puVar7);
    if (cVar34 == '\0') goto LAB_0c1ab554;
    if ((uint *)0xba < puVar4) {
      do {
        if (unaff_r9 != puVar7) {
          iVar5 = *(int *)puVar4[0xe];
          *(int *)puVar4[0xe] = iVar5 + -1;
          if (iVar5 == 0) {
            uVar10 = FUN_0c1b7c58(puVar4[0xe]);
          }
          else {
            pbVar16 = *(byte **)(puVar4[0xe] + 4);
            *(byte **)(puVar4[0xe] + 4) = pbVar16 + 1;
            uVar10 = (uint)*pbVar16;
          }
          *puVar4 = uVar10;
        }
        do {
          piVar19 = (int *)(puVar4[1] + 1);
          puVar4[1] = (uint)piVar19;
          if (piVar19 == piVar20) goto LAB_0c1ab2f6;
          *(uint **)(puVar4[0xf] + 4) = puVar26;
          piVar19 = (int *)*puVar4;
joined_r0x0c1ab418:
          if (piVar19 != (int *)0xd) {
            if ((int)piVar19 < 0xe) {
              if (piVar19 != (int *)0xffffffff) goto LAB_0c1ab4c2;
              uVar11 = 0x2cbbd308;
              goto LAB_0c1ab1f4;
            }
            while (piVar19 != (int *)0x5d) {
              while( true ) {
                iVar5 = *(int *)puVar4[0xe];
                *(int *)puVar4[0xe] = iVar5 + -1;
                if (iVar5 == 0) {
                  piVar19 = (int *)FUN_0c1b7c58(puVar4[0xe]);
                  *puVar4 = (uint)piVar19;
                  goto joined_r0x0c1ab418;
                }
                pbVar16 = *(byte **)(puVar4[0xe] + 4);
                *(byte **)(puVar4[0xe] + 4) = pbVar16 + 1;
                piVar19 = (int *)(uint)*pbVar16;
                *puVar4 = (uint)piVar19;
                if (piVar19 == (int *)0xd) goto LAB_0c1ab432;
                if ((int *)0xd < piVar19) break;
LAB_0c1ab4c2:
                if (piVar19 == (int *)0xa) goto LAB_0c1ab432;
              }
            }
            iVar5 = FUN_0c1ab004(puVar4);
            if (iVar5 == iVar15) goto LAB_0c1ab324;
            piVar19 = (int *)*puVar4;
            goto joined_r0x0c1ab418;
          }
LAB_0c1ab432:
          unaff_r9 = (uint *)puVar4[0xf];
          uVar10 = unaff_r9[1];
          piVar12 = (int *)unaff_r9[2];
          piVar19 = (int *)(uVar10 + 1);
          if (piVar12 < piVar19) {
            cVar34 = piVar20 <= piVar12;
            if ((bool)cVar34) goto LAB_0c1ab536;
            unaff_r11 = (int *)((int)piVar12 << 1);
            uVar17 = FUN_0c1acac8(puVar4[0xd],*unaff_r9,piVar12,unaff_r11);
            uVar10 = unaff_r9[1];
            unaff_r9[2] = (uint)unaff_r11;
            piVar19 = (int *)(uVar10 + 1);
            *unaff_r9 = uVar17;
          }
          else {
            uVar17 = *unaff_r9;
          }
          unaff_r9[1] = (uint)piVar19;
          *(char *)(uVar17 + uVar10) = (char)piVar25;
          unaff_r9 = (uint *)*puVar4;
          iVar5 = *(int *)puVar4[0xe];
          *(int *)puVar4[0xe] = iVar5 + -1;
          if (iVar5 == 0) {
            puVar7 = (uint *)FUN_0c1b7c58(puVar4[0xe]);
          }
          else {
            pbVar16 = *(byte **)(puVar4[0xe] + 4);
            *(byte **)(puVar4[0xe] + 4) = pbVar16 + 1;
            puVar7 = (uint *)(uint)*pbVar16;
          }
          *puVar4 = (uint)puVar7;
        } while ((puVar7 != (uint *)0xa) && (puVar7 != (uint *)0xd));
      } while( true );
    }
    goto FUN_0c1ab548;
  }
  goto LAB_0c1ab20a;
  while( true ) {
    piVar19 = (int *)(puVar4[1] + 1);
    puVar4[1] = (uint)piVar19;
    if (piVar19 != piVar25) break;
LAB_0c1ab2f6:
    FUN_0c1aaef8(puVar4,0x2cbbd2ec,0);
    iVar5 = extraout_r1;
LAB_0c1ab300:
    iVar6 = *piVar20;
LAB_0c1ab292:
    piVar20[1] = (int)piVar19;
    *(char *)(iVar6 + iVar5) = (char)unaff_r9;
    unaff_r11 = (int *)*puVar4;
    iVar5 = *(int *)puVar4[0xe];
    *(int *)puVar4[0xe] = iVar5 + -1;
    if (iVar5 == 0) {
      piVar20 = (int *)FUN_0c1b7c58(puVar4[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar4[0xe] + 4);
      *(byte **)(puVar4[0xe] + 4) = pbVar16 + 1;
      piVar20 = (int *)(uint)*pbVar16;
    }
    *puVar4 = (uint)piVar20;
    if ((piVar20 == (int *)0xa) || (piVar20 == (int *)0xd)) {
      if (unaff_r11 != piVar20) {
        iVar5 = *(int *)puVar4[0xe];
        *(int *)puVar4[0xe] = iVar5 + -1;
        if (iVar5 == 0) {
          piVar20 = (int *)FUN_0c1b7c58(puVar4[0xe]);
        }
        else {
          pbVar16 = *(byte **)(puVar4[0xe] + 4);
          *(byte **)(puVar4[0xe] + 4) = pbVar16 + 1;
          piVar20 = (int *)(uint)*pbVar16;
        }
        *puVar4 = (uint)piVar20;
      }
      piVar19 = (int *)(puVar4[1] + 1);
      puVar4[1] = (uint)piVar19;
      if (piVar19 != piVar25) goto LAB_0c1ab1d0;
      goto LAB_0c1ab2f6;
    }
  }
  if (0xd < (int)piVar20) goto LAB_0c1ab1d6;
  if (piVar20 == (int *)0xffffffff) goto LAB_0c1ab1f2;
  goto LAB_0c1ab20a;
FUN_0c1ab548:
  uVar21 = (undefined4)((ulonglong)uVar35 >> 0x20);
  puVar28[-1] = uVar11;
  puVar28[-2] = (uint)unaff_r11;
  puVar28[-3] = uVar21;
  puVar28[-4] = (uint)unaff_r9;
  puVar28[-5] = iVar15;
  puVar28[-6] = (uint)puVar22;
  puVar28[-7] = (uint)piVar25;
  puVar28[-8] = (uint)piVar20;
  puVar28[-9] = (int)uVar35;
  puVar18 = puVar28 + -0x10;
  iVar15 = *(int *)((int)uVar36 + 0x3c);
  uVar35 = CONCAT44(uVar21,iVar15);
  piVar19 = *(int **)(iVar15 + 4);
  uVar3 = uVar36;
LAB_0c1ab554:
  puVar30 = (undefined4 *)((ulonglong)uVar3 >> 0x20);
  puVar26 = (uint *)uVar3;
  puVar22 = (uint *)((ulonglong)uVar35 >> 0x20);
  puVar4 = (uint *)uVar35;
  uVar17 = puVar4[2];
  uVar10 = (int)piVar19 + 1;
  uVar29 = *puVar26;
  if (uVar17 < uVar10) {
    cVar34 = 0x7ffffffe < uVar17;
    if ((bool)cVar34) goto LAB_0c1ab814;
    uVar24 = FUN_0c1acac8(puVar26[0xd],*puVar4,uVar17,uVar17 << 1);
    piVar19 = (int *)puVar4[1];
    puVar4[2] = uVar17 << 1;
    uVar10 = (int)piVar19 + 1;
    *puVar4 = uVar24;
  }
  else {
    uVar24 = *puVar4;
  }
  puVar4[1] = uVar10;
  *(char *)((int)piVar19 + uVar24) = (char)uVar29;
  iVar15 = *(int *)puVar26[0xe];
  *(int *)puVar26[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    puVar4 = (uint *)FUN_0c1b7c58(puVar26[0xe]);
    piVar20 = (int *)puVar26[0xf];
    *puVar26 = (uint)puVar4;
  }
  else {
    pbVar16 = *(byte **)(puVar26[0xe] + 4);
    *(byte **)(puVar26[0xe] + 4) = pbVar16 + 1;
    puVar4 = (uint *)(uint)*pbVar16;
    piVar20 = (int *)puVar26[0xf];
    *puVar26 = (uint)puVar4;
  }
  if (uVar29 == 0x30) {
    iVar15 = piVar20[1];
    uVar10 = piVar20[2];
    if (((uint)puVar4 & 0xffffffdf) == 0x58) {
      uVar17 = iVar15 + 1;
      if (uVar10 < uVar17) {
        cVar34 = 0x7ffffffe < uVar10;
        if ((bool)cVar34) {
LAB_0c1ab814:
          FUN_0c1aaef8(puVar26,0x2cbbd2c4,0);
          do {
            uVar11 = 0xc1ab82b;
            uVar35 = FUN_0c1aaef8(puVar26,0x2cbbd33c,0x122);
            puVar28 = (uint *)((ulonglong)uVar35 >> 0x20);
            uVar10 = (uint)uVar35;
            if (cVar34 == '\0') {
              puVar7 = puVar4;
              puVar32 = puVar18;
              if (puVar4 < (uint *)0xbb) goto LAB_0c1ab904;
              puVar7 = (uint *)(int)*(short *)((int)puVar26 + uVar10);
              puVar18[-1] = uVar11;
              puVar18[-2] = (uint)puVar30;
              puVar18[-3] = (uint)puVar22;
              puVar18[-4] = (uint)unaff_r9;
              puVar18[-5] = uVar29;
              puVar18[-6] = (uint)puVar18;
              puVar18[-7] = (uint)puVar26;
              puVar18[-8] = (uint)piVar20;
              puVar18[-9] = (uint)puVar4;
              puVar32 = puVar18 + -0x10;
              puVar18 = puVar18 + -0x10;
              *(undefined4 *)(puVar7[0xf] + 4) = 0;
              puVar26 = (uint *)*puVar7;
              goto LAB_0c1ab84c;
            }
LAB_0c1ab7b8:
            piVar20 = (int *)puVar26[0xf];
            *puVar26 = uVar10;
LAB_0c1ab6b2:
            puVar4 = (uint *)piVar20[1];
            uVar10 = piVar20[2];
            uVar17 = (int)puVar4 + 1;
            if (uVar10 < uVar17) {
              cVar34 = 0x7ffffffe < uVar10;
              if ((bool)cVar34) goto LAB_0c1ab814;
              uVar29 = uVar10 << 1;
              iVar15 = FUN_0c1acac8(puVar26[0xd],*piVar20,uVar10,uVar29);
              puVar4 = (uint *)piVar20[1];
              piVar20[2] = uVar29;
              uVar17 = (int)puVar4 + 1;
              *piVar20 = iVar15;
            }
            else {
              iVar15 = *piVar20;
            }
            piVar20[1] = uVar17;
            *(undefined1 *)(iVar15 + (int)puVar4) = 0;
            iVar15 = FUN_0c1ad048(*(undefined4 *)puVar26[0xf],puVar18 + 2);
            cVar34 = '\x01';
            if (iVar15 != 0) {
              if (*(char *)(puVar18 + 4) != '\x03') {
                uVar11 = puVar18[3];
                *puVar30 = puVar18[2];
                puVar30[1] = uVar11;
                return (uint *)0x122;
              }
              uVar11 = puVar18[3];
              *puVar30 = puVar18[2];
              puVar30[1] = uVar11;
              return (uint *)0x123;
            }
          } while( true );
        }
        iVar5 = FUN_0c1acac8(puVar26[0xd],*piVar20,uVar10,uVar10 << 1);
        iVar15 = piVar20[1];
        piVar20[2] = uVar10 << 1;
        uVar17 = iVar15 + 1;
        *piVar20 = iVar5;
      }
      else {
        iVar5 = *piVar20;
      }
      piVar20[1] = uVar17;
      *(char *)(iVar5 + iVar15) = (char)puVar4;
      iVar15 = *(int *)puVar26[0xe];
      *(int *)puVar26[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        puVar4 = (uint *)FUN_0c1b7c58(puVar26[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar26[0xe] + 4);
        *(byte **)(puVar26[0xe] + 4) = pbVar16 + 1;
        puVar4 = (uint *)(uint)*pbVar16;
      }
      unaff_r9 = (uint *)0x70;
      puVar22 = (uint *)0x50;
      piVar20 = (int *)puVar26[0xf];
      *puVar26 = (uint)puVar4;
      goto LAB_0c1ab59c;
    }
  }
  unaff_r9 = (uint *)0x65;
  puVar22 = (uint *)0x45;
LAB_0c1ab59c:
  uVar29 = 0x2cd75e30;
  puVar18[1] = (uint)puVar30;
  do {
    uVar2 = SUB41(puVar4,0);
    if ((puVar22 == puVar4) || (unaff_r9 == puVar4)) {
      iVar15 = piVar20[1];
      uVar10 = piVar20[2];
      uVar17 = iVar15 + 1;
      if (uVar10 < uVar17) {
        cVar34 = 0x7ffffffe < uVar10;
        if ((bool)cVar34) goto LAB_0c1ab814;
        puVar30 = (undefined4 *)(uVar10 << 1);
        iVar5 = FUN_0c1acac8(puVar26[0xd],*piVar20,uVar10,puVar30);
        iVar15 = piVar20[1];
        *piVar20 = iVar5;
        piVar20[2] = (int)puVar30;
        uVar17 = iVar15 + 1;
      }
      piVar20[1] = uVar17;
      *(undefined1 *)(*piVar20 + iVar15) = uVar2;
      iVar15 = *(int *)puVar26[0xe];
      *(int *)puVar26[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        puVar4 = (uint *)FUN_0c1b7c58(puVar26[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar26[0xe] + 4);
        *(byte **)(puVar26[0xe] + 4) = pbVar16 + 1;
        puVar4 = (uint *)(uint)*pbVar16;
      }
      *puVar26 = (uint)puVar4;
      if ((puVar4 == (uint *)0x2d) || (puVar4 == (uint *)0x2b)) {
        piVar20 = (int *)puVar26[0xf];
        iVar15 = piVar20[1];
        uVar17 = piVar20[2];
        uVar10 = iVar15 + 1;
        if (uVar17 < uVar10) {
          cVar34 = 0x7ffffffe < uVar17;
          if ((bool)cVar34) goto LAB_0c1ab814;
          puVar30 = (undefined4 *)(uVar17 << 1);
          iVar5 = FUN_0c1acac8(puVar26[0xd],*piVar20,uVar17,puVar30);
          iVar15 = piVar20[1];
          piVar20[2] = (int)puVar30;
          uVar10 = iVar15 + 1;
          *piVar20 = iVar5;
        }
        else {
          iVar5 = *piVar20;
        }
        piVar20[1] = uVar10;
        *(char *)(iVar5 + iVar15) = (char)puVar4;
        goto LAB_0c1ab5ac;
      }
    }
    else {
      if ((-1 < (int)((uint)*(byte *)((int)puVar4 + 0x2cd75e31) << 0x1b)) &&
         (puVar4 != (uint *)0x2e)) {
        puVar30 = (undefined4 *)puVar18[1];
        iVar15 = piVar20[1];
        uVar10 = piVar20[2];
        if (-1 < (int)((uint)*(byte *)((int)puVar4 + 0x2cd75e31) << 0x1f)) goto LAB_0c1ab6b2;
        uVar17 = iVar15 + 1;
        if (uVar10 < uVar17) {
          cVar34 = 0x7ffffffe < uVar10;
          if ((bool)cVar34) goto LAB_0c1ab814;
          uVar29 = uVar10 << 1;
          iVar5 = FUN_0c1acac8(puVar26[0xd],*piVar20,uVar10,uVar29);
          iVar15 = piVar20[1];
          piVar20[2] = uVar29;
          *piVar20 = iVar5;
          uVar17 = iVar15 + 1;
        }
        piVar20[1] = uVar17;
        *(undefined1 *)(*piVar20 + iVar15) = uVar2;
        iVar15 = *(int *)puVar26[0xe];
        *(int *)puVar26[0xe] = iVar15 + -1;
        if (iVar15 != 0) {
          pbVar16 = *(byte **)(puVar26[0xe] + 4);
          *(byte **)(puVar26[0xe] + 4) = pbVar16 + 1;
          uVar10 = (uint)*pbVar16;
          goto LAB_0c1ab7b8;
        }
        uVar10 = FUN_0c1b7c58(puVar26[0xe]);
        goto LAB_0c1ab7b8;
      }
      iVar15 = piVar20[1];
      uVar10 = piVar20[2];
      uVar17 = iVar15 + 1;
      if (uVar10 < uVar17) {
        cVar34 = 0x7ffffffe < uVar10;
        if ((bool)cVar34) goto LAB_0c1ab814;
        puVar30 = (undefined4 *)(uVar10 << 1);
        iVar5 = FUN_0c1acac8(puVar26[0xd],*piVar20,uVar10,puVar30);
        iVar15 = piVar20[1];
        piVar20[2] = (int)puVar30;
        uVar17 = iVar15 + 1;
        *piVar20 = iVar5;
      }
      else {
        iVar5 = *piVar20;
      }
      piVar20[1] = uVar17;
      *(undefined1 *)(iVar5 + iVar15) = uVar2;
LAB_0c1ab5ac:
      iVar15 = *(int *)puVar26[0xe];
      *(int *)puVar26[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        puVar4 = (uint *)FUN_0c1b7c58(puVar26[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar26[0xe] + 4);
        *(byte **)(puVar26[0xe] + 4) = pbVar16 + 1;
        puVar4 = (uint *)(uint)*pbVar16;
      }
      *puVar26 = (uint)puVar4;
    }
    piVar20 = (int *)puVar26[0xf];
  } while( true );
LAB_0c1ab84c:
  if ((int)puVar26 < 0x7f) goto code_r0x0c1ab850;
  goto LAB_0c1ab936;
code_r0x0c1ab850:
  puVar22 = puVar28;
  if ((int)puVar26 < 0x2d) {
LAB_0c1ab904:
    puVar28 = puVar22;
    if (puVar26 == (uint *)0xffffffff) {
      return (uint *)0x121;
    }
    do {
      if (0x1e < (int)puVar26 - 9U) goto LAB_0c1ab936;
      uVar10 = 1 << ((int)puVar26 - 9U & 0xff);
      if ((uVar10 & 0x80000d) == 0) {
        if ((uVar10 & 0x42000000) == 0) {
          if ((uVar10 & 0x12) == 0) goto LAB_0c1ab936;
          FUN_0c1aaf94(puVar7);
          puVar26 = (uint *)*puVar7;
          goto LAB_0c1ab84c;
        }
        puVar22 = (uint *)puVar7[0xf];
        uVar29 = puVar22[1];
        uVar17 = puVar22[2];
        uVar10 = uVar29 + 1;
        if (uVar17 < uVar10) {
          pbVar16 = (byte *)0x7fffffff;
          cVar34 = 0x7ffffffe < uVar17;
          if ((bool)cVar34) goto LAB_0c1ac778;
          uVar10 = FUN_0c1acac8(puVar7[0xd],*puVar22,uVar17,uVar17 << 1);
          uVar29 = puVar22[1];
          puVar22[2] = uVar17 << 1;
          *puVar22 = uVar10;
          uVar10 = uVar29 + 1;
        }
        uVar17 = (uint)puVar26 & 0xff;
        puVar22[1] = uVar10;
        *(char *)(*puVar22 + uVar29) = (char)puVar26;
        pbVar16 = *(byte **)puVar7[0xe];
        *(byte **)puVar7[0xe] = pbVar16 + -1;
        if (pbVar16 == (byte *)0x0) {
          puVar4 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
        }
        else {
          pbVar16 = *(byte **)(puVar7[0xe] + 4);
          *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
          puVar4 = (uint *)(uint)*pbVar16;
        }
        *puVar7 = (uint)puVar4;
        if (puVar4 == puVar26) goto LAB_0c1ac2b8;
        puVar18[1] = (uint)puVar28;
        puVar18[2] = uVar17;
        goto LAB_0c1abce8;
      }
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        puVar26 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
        *puVar7 = (uint)puVar26;
        goto LAB_0c1ab84c;
      }
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      puVar26 = (uint *)(uint)*pbVar16;
      *puVar7 = (uint)puVar26;
      if ((uint *)0x7e < puVar26) goto LAB_0c1ab936;
    } while (puVar26 < (uint *)0x2d);
  }
  uVar36 = CONCAT44(puVar28,puVar7);
  switch(puVar26) {
  case (uint *)0x2d:
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar10 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar10 = (uint)*pbVar16;
    }
    *puVar7 = uVar10;
    if (uVar10 != 0x2d) {
      return puVar26;
    }
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      puVar26 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      puVar26 = (uint *)(uint)*pbVar16;
    }
    *puVar7 = (uint)puVar26;
    if (puVar26 == (uint *)0x5b) {
      uVar10 = FUN_0c1ab004(puVar7);
      *(undefined4 *)(puVar7[0xf] + 4) = 0;
      if (1 < uVar10) {
        FUN_0c1ab168(puVar7,0,uVar10);
        *(undefined4 *)(puVar7[0xf] + 4) = 0;
        puVar26 = (uint *)*puVar7;
        goto LAB_0c1ab84c;
      }
      puVar26 = (uint *)*puVar7;
    }
    while ((0xe < (int)puVar26 + 1U || (-1 < (int)((0x4801U >> ((int)puVar26 + 1U & 0xff)) << 0x1f))
           )) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        puVar26 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        puVar26 = (uint *)(uint)*pbVar16;
      }
      *puVar7 = (uint)puVar26;
    }
    goto LAB_0c1ab84c;
  case (uint *)0x2e:
    break;
  case (uint *)0x2f:
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar10 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar10 = (uint)*pbVar16;
    }
    *puVar7 = uVar10;
    if (uVar10 == 0x2f) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar10 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar10 = (uint)*pbVar16;
      }
      *puVar7 = uVar10;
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
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar10 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar10 = (uint)*pbVar16;
    }
    *puVar7 = uVar10;
    if (uVar10 == 0x3a) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar10 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar10 = (uint)*pbVar16;
      }
      *puVar7 = uVar10;
      return (uint *)0x120;
    }
    return puVar26;
  default:
LAB_0c1ab936:
    if (-1 < (int)((uint)*(byte *)((int)puVar26 + 0x2cd75e31) << 0x1f)) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar10 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar10 = (uint)*pbVar16;
      }
      *puVar7 = uVar10;
      return puVar26;
    }
    goto LAB_0c1ab978;
  case (uint *)0x3d:
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar10 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar10 = (uint)*pbVar16;
    }
    *puVar7 = uVar10;
    if (uVar10 == 0x3d) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar10 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar10 = (uint)*pbVar16;
      }
      *puVar7 = uVar10;
      return (uint *)0x11a;
    }
    return puVar26;
  case (uint *)0x3e:
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar10 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar10 = (uint)*pbVar16;
    }
    *puVar7 = uVar10;
    if (uVar10 != 0x3d) {
      if (uVar10 == 0x3e) {
        iVar15 = *(int *)puVar7[0xe];
        *(int *)puVar7[0xe] = iVar15 + -1;
        if (iVar15 == 0) {
          uVar10 = FUN_0c1b7c58(puVar7[0xe]);
        }
        else {
          pbVar16 = *(byte **)(puVar7[0xe] + 4);
          *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
          uVar10 = (uint)*pbVar16;
        }
        *puVar7 = uVar10;
        return (uint *)0x11f;
      }
      return puVar26;
    }
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) goto LAB_0c1ac720;
    pbVar16 = *(byte **)(puVar7[0xe] + 4);
    *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
    uVar10 = (uint)*pbVar16;
    goto LAB_0c1ac60c;
  case (uint *)0x5b:
    uVar10 = FUN_0c1ab004(puVar7);
    if (1 < uVar10) {
      FUN_0c1ab168(puVar7,puVar28,uVar10);
      return (uint *)0x125;
    }
    if (uVar10 != 0) {
      return puVar26;
    }
    FUN_0c1aaef8(puVar7,0x2cbbd350,0x125);
  case (uint *)0x3c:
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar10 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar10 = (uint)*pbVar16;
    }
    *puVar7 = uVar10;
    if (uVar10 == 0x3d) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar10 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar10 = (uint)*pbVar16;
      }
      *puVar7 = uVar10;
      return (uint *)0x11c;
    }
    if (uVar10 == 0x3c) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar10 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar10 = (uint)*pbVar16;
      }
      *puVar7 = uVar10;
      return (uint *)0x11e;
    }
    return puVar26;
  case (uint *)0x7e:
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar10 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar10 = (uint)*pbVar16;
    }
    *puVar7 = uVar10;
    if (uVar10 == 0x3d) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar10 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar10 = (uint)*pbVar16;
      }
      *puVar7 = uVar10;
      return (uint *)0x11d;
    }
    return puVar26;
  }
  puVar22 = (uint *)puVar7[0xf];
  uVar29 = puVar22[1];
  uVar17 = puVar22[2];
  uVar10 = uVar29 + 1;
  if (uVar17 < uVar10) {
    pbVar16 = (byte *)0x7fffffff;
    cVar34 = 0x7ffffffe < uVar17;
    if ((bool)cVar34) goto LAB_0c1ac778;
    uVar24 = FUN_0c1acac8(puVar7[0xd],*puVar22,uVar17,uVar17 << 1);
    uVar29 = puVar22[1];
    puVar22[2] = uVar17 << 1;
    uVar10 = uVar29 + 1;
    *puVar22 = uVar24;
  }
  else {
    uVar24 = *puVar22;
  }
  puVar22[1] = uVar10;
  *(undefined1 *)(uVar24 + uVar29) = 0x2e;
  iVar15 = *(int *)puVar7[0xe];
  *(int *)puVar7[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    uVar10 = FUN_0c1b7c58(puVar7[0xe]);
  }
  else {
    pbVar16 = *(byte **)(puVar7[0xe] + 4);
    *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
    uVar10 = (uint)*pbVar16;
  }
  *puVar7 = uVar10;
  if (uVar10 == 0x2e) {
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar10 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar10 = (uint)*pbVar16;
    }
    *puVar7 = uVar10;
    if (uVar10 != 0x2e) {
      return (uint *)0x118;
    }
    piVar20 = (int *)puVar7[0xe];
    pbVar16 = (byte *)*piVar20;
    pbVar9 = pbVar16 + -1;
LAB_0c1ac754:
    *piVar20 = (int)pbVar9;
    if (pbVar16 == (byte *)0x0) {
      uVar10 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar10 = (uint)*pbVar16;
    }
    puVar26 = (uint *)0x119;
code_r0x0c1ac766:
    *puVar7 = uVar10;
    return puVar26;
  }
  if (-1 < (int)((uint)*(byte *)(uVar10 + 0x2cd75e31) << 0x1e)) {
    return puVar26;
  }
code_r0x0c1ab9e4:
  piVar20 = (int *)puVar18[8];
  piVar25 = (int *)puVar18[9];
  puVar22 = (uint *)puVar18[10];
  iVar15 = puVar18[0xb];
  unaff_r9 = (uint *)puVar18[0xc];
  uVar35 = CONCAT44(puVar18[0xd],puVar18[7]);
  unaff_r11 = (int *)puVar18[0xe];
  uVar11 = puVar18[0xf];
  puVar28 = puVar18 + 0x10;
  goto FUN_0c1ab548;
LAB_0c1ab978:
  puVar22 = (uint *)puVar7[0xf];
  pbVar16 = (byte *)puVar22[1];
  pbVar13 = (byte *)puVar22[2];
  pbVar9 = pbVar16 + 1;
  if (pbVar13 < pbVar9) {
    cVar34 = (byte *)0x7ffffffe < pbVar13;
    if ((bool)cVar34) goto LAB_0c1ac778;
    uVar10 = FUN_0c1acac8(puVar7[0xd],*puVar22,pbVar13,(int)pbVar13 << 1);
    pbVar16 = (byte *)puVar22[1];
    puVar22[2] = (int)pbVar13 << 1;
    pbVar9 = pbVar16 + 1;
    *puVar22 = uVar10;
  }
  else {
    uVar10 = *puVar22;
  }
  puVar22[1] = (uint)pbVar9;
  pbVar16[uVar10] = (byte)puVar26;
  iVar15 = *(int *)puVar7[0xe];
  *(int *)puVar7[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    puVar26 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
  }
  else {
    pbVar16 = *(byte **)(puVar7[0xe] + 4);
    *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
    puVar26 = (uint *)(uint)*pbVar16;
  }
  bVar1 = *(byte *)((int)puVar26 + 0x2cd75e31);
  *puVar7 = (uint)puVar26;
  if ((bVar1 & 3) == 0) {
    uVar17 = puVar7[0xd];
    uVar10 = FUN_0c1b1860(uVar17,*(undefined4 *)puVar7[0xf],((undefined4 *)puVar7[0xf])[1]);
    puVar22 = *(uint **)(uVar17 + 0xc);
    *(uint **)(uVar17 + 0xc) = puVar22 + 4;
    *puVar22 = uVar10;
    *(byte *)(puVar22 + 2) = *(byte *)(uVar10 + 4) | 0x40;
    iVar15 = FUN_0c1b2684(uVar17,puVar7[0x10],*(int *)(uVar17 + 0xc) + -0x10);
    if ((*(byte *)(iVar15 + 8) & 0xf) == 0) {
      *(undefined1 *)(iVar15 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(uVar17 + 0x10) + 0xc)) {
        FUN_0c1aa764(uVar17);
      }
    }
    else {
      uVar10 = *(uint *)(iVar15 + 0x10);
    }
    *(int *)(uVar17 + 0xc) = *(int *)(uVar17 + 0xc) + -0x10;
    *puVar28 = uVar10;
    if ((*(char *)(uVar10 + 4) == '\x04') && (*(byte *)(uVar10 + 6) != 0)) {
      return (uint *)(*(byte *)(uVar10 + 6) + 0x100);
    }
    return (uint *)0x124;
  }
  goto LAB_0c1ab978;
LAB_0c1ab324:
  piVar20 = (int *)puVar4[0xf];
  piVar25 = (int *)*puVar4;
  iVar5 = piVar20[1];
  uVar17 = piVar20[2];
  uVar10 = iVar5 + 1;
  if (uVar17 < uVar10) {
    piVar19 = (int *)0x7fffffff;
    cVar34 = 0x7ffffffe < uVar17;
    if ((bool)cVar34) goto LAB_0c1ab536;
    iVar6 = FUN_0c1acac8(puVar4[0xd],*piVar20,uVar17,uVar17 << 1);
    iVar5 = piVar20[1];
    piVar20[2] = uVar17 << 1;
    uVar10 = iVar5 + 1;
    *piVar20 = iVar6;
  }
  else {
    iVar6 = *piVar20;
  }
  piVar20[1] = uVar10;
  *(char *)(iVar6 + iVar5) = (char)piVar25;
  iVar5 = *(int *)puVar4[0xe];
  *(int *)puVar4[0xe] = iVar5 + -1;
  if (iVar5 == 0) {
    puVar22 = (uint *)FUN_0c1b7c58(puVar4[0xe]);
  }
  else {
    pbVar16 = *(byte **)(puVar4[0xe] + 4);
    *(byte **)(puVar4[0xe] + 4) = pbVar16 + 1;
    puVar22 = (uint *)(uint)*pbVar16;
  }
  *puVar4 = (uint)puVar22;
  if (puVar26 != (uint *)0x0) {
    uVar17 = puVar4[0xd];
    uVar10 = FUN_0c1b1860(uVar17,*(int *)puVar4[0xf] + iVar15,((int *)puVar4[0xf])[1] + iVar15 * -2)
    ;
    puVar22 = *(uint **)(uVar17 + 0xc);
    *(uint **)(uVar17 + 0xc) = puVar22 + 4;
    *puVar22 = uVar10;
    *(byte *)(puVar22 + 2) = *(byte *)(uVar10 + 4) | 0x40;
    puVar22 = (uint *)FUN_0c1b2684(uVar17,puVar4[0x10],*(int *)(uVar17 + 0xc) + -0x10);
    if ((puVar22[2] & 0xf) == 0) {
      *(undefined1 *)(puVar22 + 2) = 0x11;
      if (0 < *(int *)(*(int *)(uVar17 + 0x10) + 0xc)) {
        puVar22 = (uint *)FUN_0c1aa764(uVar17);
      }
    }
    else {
      uVar10 = puVar22[4];
    }
    *(int *)(uVar17 + 0xc) = *(int *)(uVar17 + 0xc) + -0x10;
    *puVar26 = uVar10;
  }
  return puVar22;
LAB_0c1abce8:
  do {
    if (puVar4 != (uint *)0x5c) {
      if ((int)puVar4 < 0x5d) {
        cVar34 = (uint *)0x9 < puVar4;
        if (puVar4 == (uint *)0xa) goto LAB_0c1ac78c;
        cVar34 = (uint *)0xc < puVar4;
        if (puVar4 == (uint *)0xd) goto LAB_0c1ac78c;
        goto FUN_0c1abc86;
      }
LAB_0c1abc8c:
      piVar20 = (int *)puVar7[0xf];
      pbVar16 = (byte *)piVar20[1];
      pbVar13 = (byte *)piVar20[2];
      pbVar9 = pbVar16 + 1;
      if (pbVar13 < pbVar9) {
        cVar34 = (byte *)0x7ffffffe < pbVar13;
        puVar22 = puVar4;
        if ((bool)cVar34) goto LAB_0c1ac778;
        iVar15 = FUN_0c1acac8(puVar7[0xd],*piVar20,pbVar13,(int)pbVar13 << 1);
        pbVar16 = (byte *)piVar20[1];
        piVar20[2] = (int)pbVar13 << 1;
        *piVar20 = iVar15;
        pbVar9 = pbVar16 + 1;
      }
      piVar20[1] = (int)pbVar9;
      pbVar16[*piVar20] = (byte)puVar4;
      pbVar16 = *(byte **)puVar7[0xe];
      *(byte **)puVar7[0xe] = pbVar16 + -1;
      if (pbVar16 == (byte *)0x0) {
        puVar4 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        puVar4 = (uint *)(uint)*pbVar16;
      }
      *puVar7 = (uint)puVar4;
      goto LAB_0c1abce2;
    }
    puVar22 = (uint *)puVar7[0xf];
    pbVar16 = (byte *)puVar22[1];
    pbVar13 = (byte *)puVar22[2];
    pbVar9 = pbVar16 + 1;
    if (pbVar13 < pbVar9) {
      cVar34 = (byte *)0x7ffffffe < pbVar13;
      if ((bool)cVar34) goto LAB_0c1ac778;
      uVar10 = FUN_0c1acac8(puVar7[0xd],*puVar22,pbVar13,(int)pbVar13 << 1);
      pbVar16 = (byte *)puVar22[1];
      puVar22[2] = (int)pbVar13 << 1;
      pbVar9 = pbVar16 + 1;
      *puVar22 = uVar10;
    }
    else {
      uVar10 = *puVar22;
    }
    puVar22[1] = (uint)pbVar9;
    pbVar16[uVar10] = 0x5c;
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      puVar4 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      puVar4 = (uint *)(uint)*pbVar16;
    }
    pbVar16 = (byte *)((int)puVar4 + 1);
    *puVar7 = (uint)puVar4;
    switch(pbVar16) {
    case (byte *)0x0:
FUN_0c1abc86:
      cVar34 = (uint *)0xfffffffe < puVar4;
      if (puVar4 == (uint *)0xffffffff) goto LAB_0c1ac780;
      goto LAB_0c1abc8c;
    default:
      bVar1 = *(byte *)((int)puVar4 + 0x2cd75e31);
      pbVar16 = (byte *)(bVar1 & 2);
      cVar34 = (bVar1 & 4) != 0;
      piVar20 = (int *)((uint)bVar1 << 0x1e);
      if (-1 < (int)piVar20) goto LAB_0c1ac7a0;
      iVar15 = 0;
      puVar28 = (uint *)0x0;
      puVar18[3] = (uint)puVar26;
      while (pbVar16 != (byte *)0x0) {
        puVar22 = (uint *)puVar7[0xf];
        pbVar16 = (byte *)puVar22[1];
        pbVar13 = (byte *)puVar22[2];
        pbVar9 = pbVar16 + 1;
        puVar28 = (uint *)((int)puVar4 + (int)puVar28 * 10 + -0x30);
        if (pbVar13 < pbVar9) {
          cVar34 = (byte *)0x7ffffffe < pbVar13;
          if ((bool)cVar34) goto LAB_0c1ac778;
          puVar26 = (uint *)((int)pbVar13 << 1);
          uVar10 = FUN_0c1acac8(puVar7[0xd],*puVar22,pbVar13,puVar26);
          pbVar16 = (byte *)puVar22[1];
          puVar22[2] = (uint)puVar26;
          pbVar9 = pbVar16 + 1;
          *puVar22 = uVar10;
        }
        else {
          uVar10 = *puVar22;
        }
        puVar22[1] = (uint)pbVar9;
        pbVar16[uVar10] = (byte)puVar4;
        piVar20 = (int *)puVar7[0xe];
        pbVar16 = (byte *)*piVar20;
        *piVar20 = (int)(pbVar16 + -1);
        if (pbVar16 == (byte *)0x0) {
          puVar4 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
          *puVar7 = (uint)puVar4;
        }
        else {
          piVar20 = (int *)puVar7[0xe];
          pbVar16 = (byte *)piVar20[1];
          piVar20[1] = (int)(pbVar16 + 1);
          puVar4 = (uint *)(uint)*pbVar16;
          *puVar7 = (uint)puVar4;
        }
        if (iVar15 == 2) {
          iVar15 = 3;
          puVar26 = (uint *)puVar18[3];
          puVar4 = puVar28;
          goto LAB_0c1ac2a0;
        }
        iVar15 = iVar15 + 1;
        pbVar16 = (byte *)(*(byte *)((int)puVar4 + 0x2cd75e31) & 2);
      }
      puVar26 = (uint *)puVar18[3];
      pbVar16 = (byte *)0x0;
      puVar4 = puVar28;
LAB_0c1ac2a0:
      cVar34 = (uint *)0xfe < puVar4;
      if (0xff < (int)puVar4) goto LAB_0c1ac7c0;
      *(int *)(puVar7[0xf] + 4) = *(int *)(puVar7[0xf] + 4) - iVar15;
      goto LAB_0c1abfba;
    case (byte *)0xb:
    case (byte *)0xe:
      FUN_0c1aaf94(puVar7);
      puVar4 = (uint *)0xa;
      goto LAB_0c1abfba;
    case (byte *)0x23:
    case (byte *)0x28:
    case (byte *)0x5d:
      break;
    case (byte *)0x62:
      puVar4 = (uint *)0x7;
      break;
    case (byte *)0x63:
      puVar4 = (uint *)0x8;
      break;
    case (byte *)0x67:
      puVar4 = (uint *)0xc;
      break;
    case (byte *)0x6f:
      puVar4 = (uint *)0xa;
      break;
    case (byte *)0x73:
      puVar4 = (uint *)0xd;
      break;
    case (byte *)0x75:
      puVar4 = (uint *)0x9;
      break;
    case (byte *)0x76:
      puVar4 = (uint *)puVar7[0xf];
      uVar29 = puVar4[1];
      uVar17 = puVar4[2];
      uVar10 = uVar29 + 1;
      if (uVar17 < uVar10) {
        pbVar16 = (byte *)0x7fffffff;
        cVar34 = 0x7ffffffe < uVar17;
        puVar22 = puVar4;
        if ((bool)cVar34) goto LAB_0c1ac778;
        uVar10 = FUN_0c1acac8(puVar7[0xd],*puVar4,uVar17,uVar17 << 1);
        uVar29 = puVar4[1];
        puVar4[2] = uVar17 << 1;
        *puVar4 = uVar10;
        uVar10 = uVar29 + 1;
      }
      puVar4[1] = uVar10;
      *(undefined1 *)(*puVar4 + uVar29) = 0x75;
      piVar20 = (int *)puVar7[0xe];
      pbVar16 = (byte *)*piVar20;
      *piVar20 = (int)(pbVar16 + -1);
      if (pbVar16 == (byte *)0x0) {
        uVar10 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        piVar20 = (int *)puVar7[0xe];
        pbVar16 = (byte *)piVar20[1];
        piVar20[1] = (int)(pbVar16 + 1);
        uVar10 = (uint)*pbVar16;
      }
      cVar34 = 0x7a < uVar10;
      *puVar7 = uVar10;
      if (uVar10 != 0x7b) goto code_r0x0c1ac7b0;
      puVar4 = (uint *)puVar7[0xf];
      uVar29 = puVar4[1];
      uVar17 = puVar4[2];
      uVar10 = uVar29 + 1;
      if (uVar17 < uVar10) {
        pbVar16 = (byte *)0x7fffffff;
        cVar34 = 0x7ffffffe < uVar17;
        puVar22 = puVar4;
        if ((bool)cVar34) goto LAB_0c1ac778;
        uVar24 = FUN_0c1acac8(puVar7[0xd],*puVar4,uVar17,uVar17 << 1);
        uVar29 = puVar4[1];
        puVar4[2] = uVar17 << 1;
        uVar10 = uVar29 + 1;
        *puVar4 = uVar24;
      }
      else {
        uVar24 = *puVar4;
      }
      puVar4[1] = uVar10;
      *(undefined1 *)(uVar24 + uVar29) = 0x7b;
      piVar20 = (int *)puVar7[0xe];
      iVar15 = *piVar20;
      *piVar20 = iVar15 + -1;
      if (iVar15 == 0) {
        uVar10 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        piVar20 = (int *)puVar7[0xe];
        pbVar16 = (byte *)piVar20[1];
        piVar20[1] = (int)(pbVar16 + 1);
        uVar10 = (uint)*pbVar16;
      }
      *puVar7 = uVar10;
      cVar34 = (*(byte *)(uVar10 + 0x2cd75e31) & 0x20) != 0;
      pbVar16 = (byte *)((uint)*(byte *)(uVar10 + 0x2cd75e31) << 0x1b);
      if (-1 < (int)pbVar16) goto LAB_0c1ac7b8;
      uVar10 = FUN_0c1ad024();
      iVar15 = 4;
      puVar18[3] = (uint)puVar26;
      while( true ) {
        puVar22 = (uint *)puVar7[0xf];
        puVar26 = (uint *)*puVar7;
        pbVar16 = (byte *)puVar22[1];
        pbVar13 = (byte *)puVar22[2];
        pbVar9 = pbVar16 + 1;
        if (pbVar13 < pbVar9) {
          cVar34 = (byte *)0x7ffffffe < pbVar13;
          if ((bool)cVar34) goto LAB_0c1ac778;
          uVar17 = FUN_0c1acac8(puVar7[0xd],*puVar22,pbVar13,(int)pbVar13 << 1);
          pbVar16 = (byte *)puVar22[1];
          puVar22[2] = (int)pbVar13 << 1;
          pbVar9 = pbVar16 + 1;
          *puVar22 = uVar17;
        }
        else {
          uVar17 = *puVar22;
        }
        puVar22[1] = (uint)pbVar9;
        pbVar16[uVar17] = (byte)puVar26;
        piVar20 = (int *)puVar7[0xe];
        iVar5 = *piVar20;
        *piVar20 = iVar5 + -1;
        if (iVar5 == 0) {
          uVar17 = FUN_0c1b7c58(puVar7[0xe]);
        }
        else {
          piVar20 = (int *)puVar7[0xe];
          pbVar16 = (byte *)piVar20[1];
          piVar20[1] = (int)(pbVar16 + 1);
          uVar17 = (uint)*pbVar16;
        }
        *puVar7 = uVar17;
        pbVar16 = (byte *)(uint)*(byte *)(uVar17 + 0x2cd75e31);
        puVar4 = (uint *)((int)pbVar16 << 0x1b);
        if (-1 < (int)puVar4) break;
        cVar34 = 0x7ffffff < uVar10;
        iVar15 = iVar15 + 1;
        if ((bool)cVar34) goto code_r0x0c1ac798;
        iVar5 = FUN_0c1ad024();
        uVar10 = uVar10 * 0x10 + iVar5;
      }
      cVar34 = 0x7c < uVar17;
      puVar26 = (uint *)puVar18[3];
      if (uVar17 != 0x7d) goto code_r0x0c1ac7a8;
      iVar5 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar5 + -1;
      if (iVar5 == 0) {
        uVar17 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar17 = (uint)*pbVar16;
      }
      *puVar7 = uVar17;
      pbVar16 = (byte *)(*(int *)(puVar7[0xf] + 4) - iVar15);
      *(byte **)(puVar7[0xf] + 4) = pbVar16;
      iVar15 = FUN_0c1ad2c4(puVar18 + 4,uVar10);
      if (0 < iVar15) {
        pbVar9 = (byte *)((0x17 - iVar15) + (int)puVar18);
        puVar18[3] = (uint)puVar26;
        do {
          puVar22 = (uint *)puVar7[0xf];
          pbVar9 = pbVar9 + 1;
          bVar1 = *pbVar9;
          pbVar16 = (byte *)puVar22[1];
          pbVar14 = (byte *)puVar22[2];
          pbVar13 = pbVar16 + 1;
          if (pbVar14 < pbVar13) {
            cVar34 = (byte *)0x7ffffffe < pbVar14;
            if ((bool)cVar34) goto LAB_0c1ac778;
            puVar26 = (uint *)((int)pbVar14 << 1);
            uVar10 = FUN_0c1acac8(puVar7[0xd],*puVar22,pbVar14,puVar26);
            pbVar16 = (byte *)puVar22[1];
            puVar22[2] = (uint)puVar26;
            pbVar13 = pbVar16 + 1;
            *puVar22 = uVar10;
          }
          else {
            uVar10 = *puVar22;
          }
          puVar22[1] = (uint)pbVar13;
          pbVar16[uVar10] = bVar1;
        } while (pbVar9 != (byte *)((int)puVar18 + 0x17));
        puVar26 = (uint *)puVar18[3];
      }
      goto code_r0x0c1abfdc;
    case (byte *)0x77:
      puVar4 = (uint *)0xb;
      break;
    case (byte *)0x79:
      puVar4 = (uint *)puVar7[0xf];
      uVar29 = puVar4[1];
      uVar17 = puVar4[2];
      uVar10 = uVar29 + 1;
      if (uVar17 < uVar10) {
        pbVar16 = (byte *)0x7fffffff;
        cVar34 = 0x7ffffffe < uVar17;
        puVar22 = puVar4;
        if ((bool)cVar34) goto LAB_0c1ac778;
        uVar10 = FUN_0c1acac8(puVar7[0xd],*puVar4,uVar17,uVar17 << 1);
        uVar29 = puVar4[1];
        puVar4[2] = uVar17 << 1;
        *puVar4 = uVar10;
        uVar10 = uVar29 + 1;
      }
      puVar4[1] = uVar10;
      *(undefined1 *)(*puVar4 + uVar29) = 0x78;
      piVar20 = (int *)puVar7[0xe];
      iVar15 = *piVar20;
      *piVar20 = iVar15 + -1;
      if (iVar15 == 0) {
        uVar10 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        piVar20 = (int *)puVar7[0xe];
        pbVar16 = (byte *)piVar20[1];
        piVar20[1] = (int)(pbVar16 + 1);
        uVar10 = (uint)*pbVar16;
      }
      *puVar7 = uVar10;
      pbVar16 = (byte *)(uint)*(byte *)(uVar10 + 0x2cd75e31);
      cVar34 = (*(byte *)(uVar10 + 0x2cd75e31) & 0x20) != 0;
      if (-1 < (int)pbVar16 << 0x1b) goto LAB_0c1ac7b8;
      iVar15 = FUN_0c1ad024();
      puVar4 = (uint *)puVar7[0xf];
      uVar24 = *puVar7;
      uVar29 = puVar4[1];
      uVar17 = puVar4[2];
      uVar10 = uVar29 + 1;
      if (uVar17 < uVar10) {
        pbVar16 = (byte *)0x7fffffff;
        cVar34 = 0x7ffffffe < uVar17;
        puVar22 = puVar4;
        if ((bool)cVar34) goto LAB_0c1ac778;
        uVar8 = FUN_0c1acac8(puVar7[0xd],*puVar4,uVar17,uVar17 << 1);
        uVar29 = puVar4[1];
        puVar4[2] = uVar17 << 1;
        uVar10 = uVar29 + 1;
        *puVar4 = uVar8;
      }
      else {
        uVar8 = *puVar4;
      }
      puVar4[1] = uVar10;
      *(char *)(uVar8 + uVar29) = (char)uVar24;
      iVar5 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar5 + -1;
      if (iVar5 == 0) {
        uVar10 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar10 = (uint)*pbVar16;
      }
      *puVar7 = uVar10;
      pbVar16 = (byte *)(uint)*(byte *)(uVar10 + 0x2cd75e31);
      cVar34 = (*(byte *)(uVar10 + 0x2cd75e31) & 0x20) != 0;
      piVar20 = (int *)((int)pbVar16 << 0x1b);
      if (-1 < (int)piVar20) goto LAB_0c1ac7b8;
      iVar5 = FUN_0c1ad024();
      puVar4 = (uint *)(iVar15 * 0x10 + iVar5);
      *(int *)(puVar7[0xf] + 4) = *(int *)(puVar7[0xf] + 4) + -2;
      break;
    case (byte *)0x7b:
      *(int *)(puVar7[0xf] + 4) = *(int *)(puVar7[0xf] + 4) + -1;
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        puVar4 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        puVar4 = (uint *)(uint)*pbVar16;
      }
      *puVar7 = (uint)puVar4;
      bVar1 = *(byte *)((int)puVar4 + 0x2cd75e31);
      while (pbVar16 = (byte *)(uint)bVar1, (int)pbVar16 << 0x1c < 0) {
        if ((puVar4 == (uint *)0xa) || (puVar4 == (uint *)0xd)) {
          FUN_0c1aaf94(puVar7);
          puVar4 = (uint *)*puVar7;
        }
        else {
          iVar15 = *(int *)puVar7[0xe];
          *(int *)puVar7[0xe] = iVar15 + -1;
          if (iVar15 == 0) {
            puVar4 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
          }
          else {
            pbVar16 = *(byte **)(puVar7[0xe] + 4);
            *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
            puVar4 = (uint *)(uint)*pbVar16;
          }
          *puVar7 = (uint)puVar4;
        }
        bVar1 = *(byte *)((int)puVar4 + 0x2cd75e31);
      }
      goto LAB_0c1abce2;
    }
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar10 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar10 = (uint)*pbVar16;
    }
    *puVar7 = uVar10;
LAB_0c1abfba:
    *(int *)(puVar7[0xf] + 4) = *(int *)(puVar7[0xf] + 4) + -1;
    piVar20 = (int *)puVar7[0xf];
    pbVar16 = (byte *)piVar20[1];
    pbVar13 = (byte *)piVar20[2];
    pbVar9 = pbVar16 + 1;
    if (pbVar13 < pbVar9) {
      cVar34 = (byte *)0x7ffffffe < pbVar13;
      puVar22 = puVar4;
      if ((bool)cVar34) goto LAB_0c1ac778;
      iVar15 = FUN_0c1acac8(puVar7[0xd],*piVar20,pbVar13,(int)pbVar13 << 1);
      pbVar16 = (byte *)piVar20[1];
      piVar20[2] = (int)pbVar13 << 1;
      pbVar9 = pbVar16 + 1;
      *piVar20 = iVar15;
    }
    else {
      iVar15 = *piVar20;
    }
    piVar20[1] = (int)pbVar9;
    pbVar16[iVar15] = (byte)puVar4;
code_r0x0c1abfdc:
    puVar4 = (uint *)*puVar7;
LAB_0c1abce2:
  } while (puVar26 != puVar4);
  puVar28 = (uint *)puVar18[1];
  uVar17 = puVar18[2];
LAB_0c1ac2b8:
  puVar22 = (uint *)puVar7[0xf];
  uVar24 = puVar22[1];
  uVar29 = puVar22[2];
  uVar10 = uVar24 + 1;
  if (uVar29 < uVar10) {
    pbVar16 = (byte *)0x7fffffff;
    cVar34 = 0x7ffffffe < uVar29;
    if ((bool)cVar34) {
LAB_0c1ac778:
      do {
        puVar4 = puVar22;
        FUN_0c1aaef8(puVar7,0x2cbbd2c4);
LAB_0c1ac780:
        FUN_0c1aaef8(puVar7,0x2cbbd370,0x121);
LAB_0c1ac78c:
        piVar20 = (int *)0x125;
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
          uVar11 = 0xc1ac7c9;
          uVar35 = FUN_0c1ab0f0(puVar7,0x2cbbd3e8);
          pbVar9 = (byte *)((ulonglong)uVar35 >> 0x20);
          uVar10 = (uint)uVar35;
          if (cVar34 != '\0') goto LAB_0c1ac754;
          if (puVar7 < (uint *)0xbb) {
            uVar21 = *puVar18;
            uVar23 = puVar18[1];
            uVar27 = puVar18[3];
            *(undefined4 *)((int)puVar32 + -4) = uVar11;
            *(undefined4 *)((int)puVar32 + -8) = uVar27;
            *(undefined4 *)((int)puVar32 + -0xc) = uVar23;
            *(undefined4 *)((int)puVar32 + -0x10) = uVar21;
            *(undefined4 *)(uVar10 + 8) = *(undefined4 *)(uVar10 + 4);
            if (*(int *)(uVar10 + 0x20) != 0x121) {
              puVar22 = *(uint **)(uVar10 + 0x20);
              *(uint **)(uVar10 + 0x10) = puVar22;
              *(undefined4 *)(uVar10 + 0x14) = *(undefined4 *)(uVar10 + 0x24);
              *(undefined4 *)(uVar10 + 0x18) = *(undefined4 *)(uVar10 + 0x28);
              *(undefined4 *)(uVar10 + 0x1c) = *(undefined4 *)(uVar10 + 0x2c);
              *(undefined4 *)(uVar10 + 0x20) = 0x121;
              return puVar22;
            }
            puVar22 = (uint *)FUN_0c1ab838(uVar10,uVar10 + 0x18);
            *(uint **)(uVar10 + 0x10) = puVar22;
            return puVar22;
          }
          if (puVar7 < (uint *)0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          cVar34 = (uint *)0xba < puVar7;
          puVar22 = puVar4;
          if (!(bool)cVar34) break;
          if (puVar7 < (uint *)0xbb) goto code_r0x0c1ac766;
          if (puVar7 < (uint *)0xbb) {
LAB_0c1ac720:
            uVar10 = FUN_0c1b7c58(puVar7[0xe]);
LAB_0c1ac60c:
            *puVar7 = uVar10;
            return (uint *)0x11b;
          }
          if (puVar7 < (uint *)0xbb) {
            return (uint *)0x125;
          }
          cVar34 = (uint *)0xba < puVar7;
          if ((bool)cVar34) {
            *(undefined4 *)((int)puVar32 + -4) = uVar11;
            *(undefined4 *)((int)puVar32 + -8) = puVar18;
            uVar11 = 0xc1ac7f3;
            iVar15 = FUN_0c1aaef8(uVar10,pbVar9,*(undefined4 *)(uVar10 + 0x10));
            *(undefined4 *)((int)puVar32 + -0xc) = uVar11;
            *(undefined4 **)((int)puVar32 + -0x10) = (undefined4 *)((int)puVar32 + -8);
            *(uint **)((int)puVar32 + -0x14) = puVar26;
            *(uint **)((int)puVar32 + -0x18) = puVar4;
            *(uint **)((int)puVar32 + -0x1c) = puVar7;
            *(byte **)((int)puVar32 + -0x20) = pbVar16;
            iVar5 = *(int *)(iVar15 + 0x34);
            puVar22 = (uint *)FUN_0c1b1860(iVar5);
            piVar20 = *(int **)(iVar5 + 0xc);
            *(int **)(iVar5 + 0xc) = piVar20 + 4;
            *piVar20 = (int)puVar22;
            *(byte *)(piVar20 + 2) = (byte)puVar22[1] | 0x40;
            iVar15 = FUN_0c1b2684(iVar5,*(undefined4 *)(iVar15 + 0x40),*(int *)(iVar5 + 0xc) + -0x10
                                 );
            if ((*(byte *)(iVar15 + 8) & 0xf) != 0) {
              puVar22 = *(uint **)(iVar15 + 0x10);
              *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + -0x10;
              return puVar22;
            }
            *(undefined1 *)(iVar15 + 8) = 0x11;
            if (*(int *)(*(int *)(iVar5 + 0x10) + 0xc) < 1) {
              *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + -0x10;
              return puVar22;
            }
            FUN_0c1aa764(iVar5);
            *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + -0x10;
            return puVar22;
          }
        }
      } while( true );
    }
    uVar8 = FUN_0c1acac8(puVar7[0xd],*puVar22,uVar29,uVar29 << 1);
    uVar24 = puVar22[1];
    puVar22[2] = uVar29 << 1;
    uVar10 = uVar24 + 1;
    *puVar22 = uVar8;
  }
  else {
    uVar8 = *puVar22;
  }
  puVar22[1] = uVar10;
  *(char *)(uVar8 + uVar24) = (char)uVar17;
  iVar15 = *(int *)puVar7[0xe];
  *(int *)puVar7[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    uVar10 = FUN_0c1b7c58(puVar7[0xe]);
  }
  else {
    pbVar16 = *(byte **)(puVar7[0xe] + 4);
    *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
    uVar10 = (uint)*pbVar16;
  }
  uVar17 = puVar7[0xd];
  *puVar7 = uVar10;
  uVar10 = FUN_0c1b1860(uVar17,*(int *)puVar7[0xf] + 1,((int *)puVar7[0xf])[1] + -2);
  puVar22 = *(uint **)(uVar17 + 0xc);
  *(uint **)(uVar17 + 0xc) = puVar22 + 4;
  *puVar22 = uVar10;
  *(byte *)(puVar22 + 2) = *(byte *)(uVar10 + 4) | 0x40;
  iVar15 = FUN_0c1b2684(uVar17,puVar7[0x10],*(int *)(uVar17 + 0xc) + -0x10);
  if ((*(byte *)(iVar15 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar15 + 8) = 0x11;
    if (0 < *(int *)(*(int *)(uVar17 + 0x10) + 0xc)) {
      FUN_0c1aa764(uVar17);
    }
  }
  else {
    uVar10 = *(uint *)(iVar15 + 0x10);
  }
  *(int *)(uVar17 + 0xc) = *(int *)(uVar17 + 0xc) + -0x10;
  *puVar28 = uVar10;
  return (uint *)0x125;
}


