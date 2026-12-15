// FUN_0c1ab0f0 @ 0xc1ab0f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c1ab0f0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int extraout_r1;
  byte *pbVar10;
  uint uVar11;
  undefined4 uVar12;
  int *piVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  int *piVar18;
  uint *puVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined4 uVar22;
  uint uVar23;
  int *piVar24;
  uint *puVar25;
  undefined4 *unaff_r7;
  undefined4 *puVar26;
  undefined4 uVar27;
  uint uVar28;
  uint *puVar29;
  uint *unaff_r9;
  undefined4 unaff_r10;
  int *unaff_r11;
  undefined4 *puVar30;
  undefined4 *puVar31;
  undefined4 *puVar32;
  undefined4 in_lr;
  char cVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  
  uVar34 = CONCAT44(param_2,param_1);
  puVar30 = (undefined4 *)register0x00000054;
code_r0x0c1ab0f0:
  puVar31 = puVar30;
  uVar12 = (undefined4)((ulonglong)uVar34 >> 0x20);
  puVar19 = (uint *)uVar34;
  puVar31[-1] = in_lr;
  puVar30 = puVar31 + -2;
  *puVar30 = unaff_r7;
  uVar23 = *puVar19;
  puVar4 = puVar19;
  if (uVar23 != 0xffffffff) goto LAB_0c1ab10a;
  do {
    puVar4 = (uint *)FUN_0c1aaef8(puVar19,uVar12,0x125);
LAB_0c1ab10a:
    piVar21 = (int *)puVar4[0xf];
    iVar16 = piVar21[1];
    uVar11 = piVar21[2];
    if (uVar11 < iVar16 + 1U) {
      cVar33 = 0x7ffffffe < uVar11;
      if ((bool)cVar33) break;
      unaff_r9 = (uint *)(uVar11 << 1);
      iVar5 = FUN_0c1acac8(puVar4[0xd],*piVar21,uVar11,unaff_r9);
      iVar16 = piVar21[1];
      piVar21[2] = (int)unaff_r9;
      *piVar21 = iVar5;
    }
    piVar21[1] = iVar16 + 1;
    *(char *)(*piVar21 + iVar16) = (char)uVar23;
    iVar16 = *(int *)puVar19[0xe];
    *(int *)puVar19[0xe] = iVar16 + -1;
    if (iVar16 == 0) {
      uVar11 = FUN_0c1b7c58(puVar19[0xe]);
    }
    else {
      pbVar17 = *(byte **)(puVar19[0xe] + 4);
      *(byte **)(puVar19[0xe] + 4) = pbVar17 + 1;
      uVar11 = (uint)*pbVar17;
    }
    *puVar19 = uVar11;
  } while( true );
  iVar16 = 0;
  in_lr = 0xc1ab165;
  uVar34 = FUN_0c1aaef8(puVar4,0x2cbbd2c4);
  puVar25 = (uint *)((ulonglong)uVar34 >> 0x20);
  puVar4 = (uint *)uVar34;
  unaff_r7 = puVar30;
  if (cVar33 == '\0') {
    puVar31[-3] = in_lr;
    puVar31[-4] = unaff_r11;
    puVar31[-5] = unaff_r10;
    puVar31[-6] = unaff_r9;
    puVar31[-7] = uVar12;
    puVar31[-8] = puVar30;
    puVar31[-9] = uVar23;
    puVar31[-10] = piVar21;
    puVar31[-0xb] = puVar19;
    puVar26 = puVar31 + -0xe;
    puVar32 = puVar31 + -0xe;
    puVar30 = puVar31 + -0xe;
    piVar21 = (int *)puVar4[0xf];
    puVar31[-0xe] = puVar4[1];
    iVar5 = piVar21[1];
    uVar11 = piVar21[2];
    uVar23 = iVar5 + 1;
    piVar24 = (int *)*puVar4;
    if (uVar11 < uVar23) {
      piVar18 = (int *)0x7fffffff;
      cVar33 = 0x7ffffffe < uVar11;
      if ((bool)cVar33) goto LAB_0c1ab536;
      unaff_r9 = (uint *)(uVar11 << 1);
      iVar6 = FUN_0c1acac8(puVar4[0xd],*piVar21,uVar11,unaff_r9);
      iVar5 = piVar21[1];
      piVar21[2] = (int)unaff_r9;
      uVar23 = iVar5 + 1;
      *piVar21 = iVar6;
    }
    else {
      iVar6 = *piVar21;
    }
    piVar21[1] = uVar23;
    *(char *)(iVar6 + iVar5) = (char)piVar24;
    iVar5 = *(int *)puVar4[0xe];
    *(int *)puVar4[0xe] = iVar5 + -1;
    if (iVar5 == 0) {
      piVar21 = (int *)FUN_0c1b7c58(puVar4[0xe]);
    }
    else {
      pbVar17 = *(byte **)(puVar4[0xe] + 4);
      *(byte **)(puVar4[0xe] + 4) = pbVar17 + 1;
      piVar21 = (int *)(uint)*pbVar17;
    }
    *puVar4 = (uint)piVar21;
    if ((piVar21 == (int *)0xa) || (piVar21 == (int *)0xd)) {
      FUN_0c1aaf94(puVar4);
      piVar21 = (int *)*puVar4;
    }
    unaff_r11 = piVar21;
    if (puVar25 == (uint *)0x0) {
      piVar24 = (int *)0xa;
      piVar18 = piVar21;
      piVar21 = (int *)0x7fffffff;
      goto joined_r0x0c1ab418;
    }
    piVar24 = (int *)0x7fffffff;
    unaff_r9 = (uint *)0xa;
LAB_0c1ab1d0:
    if (piVar21 == (int *)0xd) goto LAB_0c1ab268;
    if ((int)piVar21 < 0xe) goto LAB_0c1ab1ee;
LAB_0c1ab1d6:
    do {
      if (piVar21 != (int *)0x5d) goto LAB_0c1ab20a;
      iVar5 = FUN_0c1ab004(puVar4);
      if (iVar16 == iVar5) goto LAB_0c1ab324;
      piVar21 = (int *)*puVar4;
      if (piVar21 == (int *)0xd) goto LAB_0c1ab268;
    } while (0xd < (int)piVar21);
LAB_0c1ab1ee:
    if (piVar21 != (int *)0xffffffff) goto LAB_0c1ab264;
LAB_0c1ab1f2:
    uVar12 = 0x2cc2d944;
LAB_0c1ab1f4:
    uVar12 = FUN_0c1adc20(puVar4[0xd],0x2cbbd310,uVar12,puVar31[-0xe]);
    FUN_0c1aaef8(puVar4,uVar12,0x121);
LAB_0c1ab20a:
    unaff_r11 = (int *)puVar4[0xf];
    iVar5 = unaff_r11[1];
    piVar13 = (int *)unaff_r11[2];
    piVar18 = (int *)(iVar5 + 1);
    if (piVar13 < piVar18) {
      cVar33 = piVar24 <= piVar13;
      if ((bool)cVar33) goto LAB_0c1ab536;
      iVar5 = *unaff_r11;
      uVar23 = puVar4[0xd];
      puVar31[-0xd] = (int)piVar13 << 1;
      iVar6 = FUN_0c1acac8(uVar23,iVar5);
      iVar5 = unaff_r11[1];
      unaff_r11[2] = puVar31[-0xd];
      *unaff_r11 = iVar6;
      piVar18 = (int *)(iVar5 + 1);
    }
    unaff_r11[1] = (int)piVar18;
    *(char *)(*unaff_r11 + iVar5) = (char)piVar21;
    iVar5 = *(int *)puVar4[0xe];
    *(int *)puVar4[0xe] = iVar5 + -1;
    if (iVar5 != 0) {
      pbVar17 = *(byte **)(puVar4[0xe] + 4);
      *(byte **)(puVar4[0xe] + 4) = pbVar17 + 1;
      piVar21 = (int *)(uint)*pbVar17;
      *puVar4 = (uint)piVar21;
      if (piVar21 == (int *)0xd) goto LAB_0c1ab268;
      if (piVar21 < (int *)0xe) goto LAB_0c1ab264;
      goto LAB_0c1ab1d6;
    }
    piVar21 = (int *)FUN_0c1b7c58(puVar4[0xe]);
    *puVar4 = (uint)piVar21;
    goto LAB_0c1ab1d0;
  }
  goto code_r0x0c1ab0f0;
LAB_0c1ab264:
  if (piVar21 == (int *)0xa) {
LAB_0c1ab268:
    piVar21 = (int *)puVar4[0xf];
    iVar5 = piVar21[1];
    piVar13 = (int *)piVar21[2];
    piVar18 = (int *)(iVar5 + 1);
    if (piVar18 <= piVar13) goto LAB_0c1ab300;
    cVar33 = piVar24 <= piVar13;
    if (!(bool)cVar33) {
      iVar6 = FUN_0c1acac8(puVar4[0xd],*piVar21,piVar13,(int)piVar13 << 1);
      iVar5 = piVar21[1];
      piVar21[2] = (int)piVar13 << 1;
      piVar18 = (int *)(iVar5 + 1);
      *piVar21 = iVar6;
      goto LAB_0c1ab292;
    }
LAB_0c1ab536:
    uVar12 = 0xc1ab541;
    uVar35 = FUN_0c1aaef8(puVar4,0x2cbbd2c4,0);
    puVar19 = (uint *)uVar35;
    uVar3 = CONCAT44(unaff_r11,puVar19);
    if (cVar33 == '\0') goto LAB_0c1ab554;
    if ((uint *)0xba < puVar4) {
      do {
        if (unaff_r9 != puVar19) {
          iVar5 = *(int *)puVar4[0xe];
          *(int *)puVar4[0xe] = iVar5 + -1;
          if (iVar5 == 0) {
            uVar23 = FUN_0c1b7c58(puVar4[0xe]);
          }
          else {
            pbVar17 = *(byte **)(puVar4[0xe] + 4);
            *(byte **)(puVar4[0xe] + 4) = pbVar17 + 1;
            uVar23 = (uint)*pbVar17;
          }
          *puVar4 = uVar23;
        }
        do {
          piVar18 = (int *)(puVar4[1] + 1);
          puVar4[1] = (uint)piVar18;
          if (piVar18 == piVar21) goto LAB_0c1ab2f6;
          *(uint **)(puVar4[0xf] + 4) = puVar25;
          piVar18 = (int *)*puVar4;
joined_r0x0c1ab418:
          if (piVar18 != (int *)0xd) {
            if ((int)piVar18 < 0xe) {
              if (piVar18 != (int *)0xffffffff) goto LAB_0c1ab4c2;
              uVar12 = 0x2cbbd308;
              goto LAB_0c1ab1f4;
            }
            while (piVar18 != (int *)0x5d) {
              while( true ) {
                iVar5 = *(int *)puVar4[0xe];
                *(int *)puVar4[0xe] = iVar5 + -1;
                if (iVar5 == 0) {
                  piVar18 = (int *)FUN_0c1b7c58(puVar4[0xe]);
                  *puVar4 = (uint)piVar18;
                  goto joined_r0x0c1ab418;
                }
                pbVar17 = *(byte **)(puVar4[0xe] + 4);
                *(byte **)(puVar4[0xe] + 4) = pbVar17 + 1;
                piVar18 = (int *)(uint)*pbVar17;
                *puVar4 = (uint)piVar18;
                if (piVar18 == (int *)0xd) goto LAB_0c1ab432;
                if ((int *)0xd < piVar18) break;
LAB_0c1ab4c2:
                if (piVar18 == (int *)0xa) goto LAB_0c1ab432;
              }
            }
            iVar5 = FUN_0c1ab004(puVar4);
            if (iVar5 == iVar16) goto LAB_0c1ab324;
            piVar18 = (int *)*puVar4;
            goto joined_r0x0c1ab418;
          }
LAB_0c1ab432:
          unaff_r9 = (uint *)puVar4[0xf];
          uVar23 = unaff_r9[1];
          piVar13 = (int *)unaff_r9[2];
          piVar18 = (int *)(uVar23 + 1);
          if (piVar13 < piVar18) {
            cVar33 = piVar21 <= piVar13;
            if ((bool)cVar33) goto LAB_0c1ab536;
            unaff_r11 = (int *)((int)piVar13 << 1);
            uVar11 = FUN_0c1acac8(puVar4[0xd],*unaff_r9,piVar13,unaff_r11);
            uVar23 = unaff_r9[1];
            unaff_r9[2] = (uint)unaff_r11;
            piVar18 = (int *)(uVar23 + 1);
            *unaff_r9 = uVar11;
          }
          else {
            uVar11 = *unaff_r9;
          }
          unaff_r9[1] = (uint)piVar18;
          *(char *)(uVar11 + uVar23) = (char)piVar24;
          unaff_r9 = (uint *)*puVar4;
          iVar5 = *(int *)puVar4[0xe];
          *(int *)puVar4[0xe] = iVar5 + -1;
          if (iVar5 == 0) {
            puVar19 = (uint *)FUN_0c1b7c58(puVar4[0xe]);
          }
          else {
            pbVar17 = *(byte **)(puVar4[0xe] + 4);
            *(byte **)(puVar4[0xe] + 4) = pbVar17 + 1;
            puVar19 = (uint *)(uint)*pbVar17;
          }
          *puVar4 = (uint)puVar19;
        } while ((puVar19 != (uint *)0xa) && (puVar19 != (uint *)0xd));
      } while( true );
    }
    goto FUN_0c1ab548;
  }
  goto LAB_0c1ab20a;
  while( true ) {
    piVar18 = (int *)(puVar4[1] + 1);
    puVar4[1] = (uint)piVar18;
    if (piVar18 != piVar24) break;
LAB_0c1ab2f6:
    FUN_0c1aaef8(puVar4,0x2cbbd2ec,0);
    iVar5 = extraout_r1;
LAB_0c1ab300:
    iVar6 = *piVar21;
LAB_0c1ab292:
    piVar21[1] = (int)piVar18;
    *(char *)(iVar6 + iVar5) = (char)unaff_r9;
    unaff_r11 = (int *)*puVar4;
    iVar5 = *(int *)puVar4[0xe];
    *(int *)puVar4[0xe] = iVar5 + -1;
    if (iVar5 == 0) {
      piVar21 = (int *)FUN_0c1b7c58(puVar4[0xe]);
    }
    else {
      pbVar17 = *(byte **)(puVar4[0xe] + 4);
      *(byte **)(puVar4[0xe] + 4) = pbVar17 + 1;
      piVar21 = (int *)(uint)*pbVar17;
    }
    *puVar4 = (uint)piVar21;
    if ((piVar21 == (int *)0xa) || (piVar21 == (int *)0xd)) {
      if (unaff_r11 != piVar21) {
        iVar5 = *(int *)puVar4[0xe];
        *(int *)puVar4[0xe] = iVar5 + -1;
        if (iVar5 == 0) {
          piVar21 = (int *)FUN_0c1b7c58(puVar4[0xe]);
        }
        else {
          pbVar17 = *(byte **)(puVar4[0xe] + 4);
          *(byte **)(puVar4[0xe] + 4) = pbVar17 + 1;
          piVar21 = (int *)(uint)*pbVar17;
        }
        *puVar4 = (uint)piVar21;
      }
      piVar18 = (int *)(puVar4[1] + 1);
      puVar4[1] = (uint)piVar18;
      if (piVar18 != piVar24) goto LAB_0c1ab1d0;
      goto LAB_0c1ab2f6;
    }
  }
  if (0xd < (int)piVar21) goto LAB_0c1ab1d6;
  if (piVar21 == (int *)0xffffffff) goto LAB_0c1ab1f2;
  goto LAB_0c1ab20a;
FUN_0c1ab548:
  uVar20 = (undefined4)((ulonglong)uVar34 >> 0x20);
  puVar32[-1] = uVar12;
  puVar32[-2] = unaff_r11;
  puVar32[-3] = uVar20;
  puVar32[-4] = unaff_r9;
  puVar32[-5] = iVar16;
  puVar32[-6] = puVar30;
  puVar32[-7] = piVar24;
  puVar32[-8] = piVar21;
  puVar32[-9] = (int)uVar34;
  puVar26 = puVar32 + -0x10;
  iVar16 = *(int *)((int)uVar35 + 0x3c);
  uVar34 = CONCAT44(uVar20,iVar16);
  piVar18 = *(int **)(iVar16 + 4);
  uVar3 = uVar35;
LAB_0c1ab554:
  puVar4 = (uint *)((ulonglong)uVar34 >> 0x20);
  puVar19 = (uint *)uVar34;
  puVar30 = (undefined4 *)((ulonglong)uVar3 >> 0x20);
  puVar25 = (uint *)uVar3;
  uVar11 = puVar19[2];
  uVar23 = (int)piVar18 + 1;
  uVar28 = *puVar25;
  if (uVar11 < uVar23) {
    cVar33 = 0x7ffffffe < uVar11;
    if ((bool)cVar33) goto LAB_0c1ab814;
    uVar7 = FUN_0c1acac8(puVar25[0xd],*puVar19,uVar11,uVar11 << 1);
    piVar18 = (int *)puVar19[1];
    puVar19[2] = uVar11 << 1;
    uVar23 = (int)piVar18 + 1;
    *puVar19 = uVar7;
  }
  else {
    uVar7 = *puVar19;
  }
  puVar19[1] = uVar23;
  *(char *)(uVar7 + (int)piVar18) = (char)uVar28;
  iVar16 = *(int *)puVar25[0xe];
  *(int *)puVar25[0xe] = iVar16 + -1;
  if (iVar16 == 0) {
    puVar19 = (uint *)FUN_0c1b7c58(puVar25[0xe]);
    piVar21 = (int *)puVar25[0xf];
    *puVar25 = (uint)puVar19;
  }
  else {
    pbVar17 = *(byte **)(puVar25[0xe] + 4);
    *(byte **)(puVar25[0xe] + 4) = pbVar17 + 1;
    puVar19 = (uint *)(uint)*pbVar17;
    piVar21 = (int *)puVar25[0xf];
    *puVar25 = (uint)puVar19;
  }
  if (uVar28 == 0x30) {
    iVar16 = piVar21[1];
    uVar23 = piVar21[2];
    if (((uint)puVar19 & 0xffffffdf) == 0x58) {
      uVar11 = iVar16 + 1;
      if (uVar23 < uVar11) {
        cVar33 = 0x7ffffffe < uVar23;
        if ((bool)cVar33) {
LAB_0c1ab814:
          FUN_0c1aaef8(puVar25,0x2cbbd2c4,0);
          do {
            uVar12 = 0xc1ab82b;
            uVar34 = FUN_0c1aaef8(puVar25,0x2cbbd33c,0x122);
            puVar29 = (uint *)((ulonglong)uVar34 >> 0x20);
            uVar23 = (uint)uVar34;
            if (cVar33 == '\0') {
              puVar8 = puVar19;
              puVar32 = puVar26;
              if (puVar19 < (uint *)0xbb) goto LAB_0c1ab904;
              puVar8 = (uint *)(int)*(short *)((int)puVar25 + uVar23);
              puVar26[-1] = uVar12;
              puVar26[-2] = puVar30;
              puVar26[-3] = puVar4;
              puVar26[-4] = unaff_r9;
              puVar26[-5] = uVar28;
              puVar26[-6] = puVar26;
              puVar26[-7] = puVar25;
              puVar26[-8] = piVar21;
              puVar26[-9] = puVar19;
              puVar32 = puVar26 + -0x10;
              puVar26 = puVar26 + -0x10;
              *(undefined4 *)(puVar8[0xf] + 4) = 0;
              puVar25 = (uint *)*puVar8;
              goto LAB_0c1ab84c;
            }
LAB_0c1ab7b8:
            piVar21 = (int *)puVar25[0xf];
            *puVar25 = uVar23;
LAB_0c1ab6b2:
            puVar19 = (uint *)piVar21[1];
            uVar23 = piVar21[2];
            uVar11 = (int)puVar19 + 1;
            if (uVar23 < uVar11) {
              cVar33 = 0x7ffffffe < uVar23;
              if ((bool)cVar33) goto LAB_0c1ab814;
              uVar28 = uVar23 << 1;
              iVar16 = FUN_0c1acac8(puVar25[0xd],*piVar21,uVar23,uVar28);
              puVar19 = (uint *)piVar21[1];
              piVar21[2] = uVar28;
              uVar11 = (int)puVar19 + 1;
              *piVar21 = iVar16;
            }
            else {
              iVar16 = *piVar21;
            }
            piVar21[1] = uVar11;
            *(undefined1 *)(iVar16 + (int)puVar19) = 0;
            iVar16 = FUN_0c1ad048(*(undefined4 *)puVar25[0xf],puVar26 + 2);
            cVar33 = '\x01';
            if (iVar16 != 0) {
              if (*(char *)(puVar26 + 4) == '\x03') {
                uVar12 = puVar26[3];
                *puVar30 = puVar26[2];
                puVar30[1] = uVar12;
                return (uint *)0x123;
              }
              uVar12 = puVar26[3];
              *puVar30 = puVar26[2];
              puVar30[1] = uVar12;
              return (uint *)0x122;
            }
          } while( true );
        }
        iVar5 = FUN_0c1acac8(puVar25[0xd],*piVar21,uVar23,uVar23 << 1);
        iVar16 = piVar21[1];
        piVar21[2] = uVar23 << 1;
        uVar11 = iVar16 + 1;
        *piVar21 = iVar5;
      }
      else {
        iVar5 = *piVar21;
      }
      piVar21[1] = uVar11;
      *(char *)(iVar5 + iVar16) = (char)puVar19;
      iVar16 = *(int *)puVar25[0xe];
      *(int *)puVar25[0xe] = iVar16 + -1;
      if (iVar16 == 0) {
        puVar19 = (uint *)FUN_0c1b7c58(puVar25[0xe]);
      }
      else {
        pbVar17 = *(byte **)(puVar25[0xe] + 4);
        *(byte **)(puVar25[0xe] + 4) = pbVar17 + 1;
        puVar19 = (uint *)(uint)*pbVar17;
      }
      unaff_r9 = (uint *)0x70;
      puVar4 = (uint *)0x50;
      piVar21 = (int *)puVar25[0xf];
      *puVar25 = (uint)puVar19;
      goto LAB_0c1ab59c;
    }
  }
  unaff_r9 = (uint *)0x65;
  puVar4 = (uint *)0x45;
LAB_0c1ab59c:
  uVar28 = 0x2cd75e30;
  puVar26[1] = puVar30;
  do {
    uVar2 = SUB41(puVar19,0);
    if ((puVar4 == puVar19) || (unaff_r9 == puVar19)) {
      iVar16 = piVar21[1];
      uVar23 = piVar21[2];
      uVar11 = iVar16 + 1;
      if (uVar23 < uVar11) {
        cVar33 = 0x7ffffffe < uVar23;
        if ((bool)cVar33) goto LAB_0c1ab814;
        puVar30 = (undefined4 *)(uVar23 << 1);
        iVar5 = FUN_0c1acac8(puVar25[0xd],*piVar21,uVar23,puVar30);
        iVar16 = piVar21[1];
        *piVar21 = iVar5;
        piVar21[2] = (int)puVar30;
        uVar11 = iVar16 + 1;
      }
      piVar21[1] = uVar11;
      *(undefined1 *)(*piVar21 + iVar16) = uVar2;
      iVar16 = *(int *)puVar25[0xe];
      *(int *)puVar25[0xe] = iVar16 + -1;
      if (iVar16 == 0) {
        puVar19 = (uint *)FUN_0c1b7c58(puVar25[0xe]);
      }
      else {
        pbVar17 = *(byte **)(puVar25[0xe] + 4);
        *(byte **)(puVar25[0xe] + 4) = pbVar17 + 1;
        puVar19 = (uint *)(uint)*pbVar17;
      }
      *puVar25 = (uint)puVar19;
      if ((puVar19 == (uint *)0x2d) || (puVar19 == (uint *)0x2b)) {
        piVar21 = (int *)puVar25[0xf];
        iVar16 = piVar21[1];
        uVar11 = piVar21[2];
        uVar23 = iVar16 + 1;
        if (uVar11 < uVar23) {
          cVar33 = 0x7ffffffe < uVar11;
          if ((bool)cVar33) goto LAB_0c1ab814;
          puVar30 = (undefined4 *)(uVar11 << 1);
          iVar5 = FUN_0c1acac8(puVar25[0xd],*piVar21,uVar11,puVar30);
          iVar16 = piVar21[1];
          piVar21[2] = (int)puVar30;
          uVar23 = iVar16 + 1;
          *piVar21 = iVar5;
        }
        else {
          iVar5 = *piVar21;
        }
        piVar21[1] = uVar23;
        *(char *)(iVar5 + iVar16) = (char)puVar19;
        goto LAB_0c1ab5ac;
      }
    }
    else {
      if ((-1 < (int)((uint)*(byte *)((int)puVar19 + 0x2cd75e31) << 0x1b)) &&
         (puVar19 != (uint *)0x2e)) {
        puVar30 = (undefined4 *)puVar26[1];
        iVar16 = piVar21[1];
        uVar23 = piVar21[2];
        if (-1 < (int)((uint)*(byte *)((int)puVar19 + 0x2cd75e31) << 0x1f)) goto LAB_0c1ab6b2;
        uVar11 = iVar16 + 1;
        if (uVar23 < uVar11) {
          cVar33 = 0x7ffffffe < uVar23;
          if ((bool)cVar33) goto LAB_0c1ab814;
          uVar28 = uVar23 << 1;
          iVar5 = FUN_0c1acac8(puVar25[0xd],*piVar21,uVar23,uVar28);
          iVar16 = piVar21[1];
          piVar21[2] = uVar28;
          *piVar21 = iVar5;
          uVar11 = iVar16 + 1;
        }
        piVar21[1] = uVar11;
        *(undefined1 *)(*piVar21 + iVar16) = uVar2;
        iVar16 = *(int *)puVar25[0xe];
        *(int *)puVar25[0xe] = iVar16 + -1;
        if (iVar16 == 0) {
          uVar23 = FUN_0c1b7c58(puVar25[0xe]);
          goto LAB_0c1ab7b8;
        }
        pbVar17 = *(byte **)(puVar25[0xe] + 4);
        *(byte **)(puVar25[0xe] + 4) = pbVar17 + 1;
        uVar23 = (uint)*pbVar17;
        goto LAB_0c1ab7b8;
      }
      iVar16 = piVar21[1];
      uVar23 = piVar21[2];
      uVar11 = iVar16 + 1;
      if (uVar23 < uVar11) {
        cVar33 = 0x7ffffffe < uVar23;
        if ((bool)cVar33) goto LAB_0c1ab814;
        puVar30 = (undefined4 *)(uVar23 << 1);
        iVar5 = FUN_0c1acac8(puVar25[0xd],*piVar21,uVar23,puVar30);
        iVar16 = piVar21[1];
        piVar21[2] = (int)puVar30;
        uVar11 = iVar16 + 1;
        *piVar21 = iVar5;
      }
      else {
        iVar5 = *piVar21;
      }
      piVar21[1] = uVar11;
      *(undefined1 *)(iVar5 + iVar16) = uVar2;
LAB_0c1ab5ac:
      iVar16 = *(int *)puVar25[0xe];
      *(int *)puVar25[0xe] = iVar16 + -1;
      if (iVar16 == 0) {
        puVar19 = (uint *)FUN_0c1b7c58(puVar25[0xe]);
      }
      else {
        pbVar17 = *(byte **)(puVar25[0xe] + 4);
        *(byte **)(puVar25[0xe] + 4) = pbVar17 + 1;
        puVar19 = (uint *)(uint)*pbVar17;
      }
      *puVar25 = (uint)puVar19;
    }
    piVar21 = (int *)puVar25[0xf];
  } while( true );
LAB_0c1ab84c:
  if ((int)puVar25 < 0x7f) goto code_r0x0c1ab850;
  goto LAB_0c1ab936;
code_r0x0c1ab850:
  puVar4 = puVar29;
  if ((int)puVar25 < 0x2d) {
LAB_0c1ab904:
    puVar29 = puVar4;
    if (puVar25 == (uint *)0xffffffff) {
      return (uint *)0x121;
    }
    do {
      if (0x1e < (int)puVar25 - 9U) goto LAB_0c1ab936;
      uVar23 = 1 << ((int)puVar25 - 9U & 0xff);
      if ((uVar23 & 0x80000d) == 0) {
        if ((uVar23 & 0x42000000) == 0) {
          if ((uVar23 & 0x12) == 0) goto LAB_0c1ab936;
          FUN_0c1aaf94(puVar8);
          puVar25 = (uint *)*puVar8;
          goto LAB_0c1ab84c;
        }
        puVar4 = (uint *)puVar8[0xf];
        uVar28 = puVar4[1];
        uVar11 = puVar4[2];
        uVar23 = uVar28 + 1;
        if (uVar11 < uVar23) {
          pbVar17 = (byte *)0x7fffffff;
          cVar33 = 0x7ffffffe < uVar11;
          if ((bool)cVar33) goto LAB_0c1ac778;
          uVar23 = FUN_0c1acac8(puVar8[0xd],*puVar4,uVar11,uVar11 << 1);
          uVar28 = puVar4[1];
          puVar4[2] = uVar11 << 1;
          *puVar4 = uVar23;
          uVar23 = uVar28 + 1;
        }
        uVar11 = (uint)puVar25 & 0xff;
        puVar4[1] = uVar23;
        *(char *)(*puVar4 + uVar28) = (char)puVar25;
        pbVar17 = *(byte **)puVar8[0xe];
        *(byte **)puVar8[0xe] = pbVar17 + -1;
        if (pbVar17 == (byte *)0x0) {
          puVar19 = (uint *)FUN_0c1b7c58(puVar8[0xe]);
        }
        else {
          pbVar17 = *(byte **)(puVar8[0xe] + 4);
          *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
          puVar19 = (uint *)(uint)*pbVar17;
        }
        *puVar8 = (uint)puVar19;
        if (puVar19 == puVar25) goto LAB_0c1ac2b8;
        puVar26[1] = puVar29;
        puVar26[2] = uVar11;
        goto LAB_0c1abce8;
      }
      iVar16 = *(int *)puVar8[0xe];
      *(int *)puVar8[0xe] = iVar16 + -1;
      if (iVar16 == 0) {
        puVar25 = (uint *)FUN_0c1b7c58(puVar8[0xe]);
        *puVar8 = (uint)puVar25;
        goto LAB_0c1ab84c;
      }
      pbVar17 = *(byte **)(puVar8[0xe] + 4);
      *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
      puVar25 = (uint *)(uint)*pbVar17;
      *puVar8 = (uint)puVar25;
      if ((uint *)0x7e < puVar25) goto LAB_0c1ab936;
    } while (puVar25 < (uint *)0x2d);
  }
  uVar35 = CONCAT44(puVar29,puVar8);
  switch(puVar25) {
  case (uint *)0x2d:
    iVar16 = *(int *)puVar8[0xe];
    *(int *)puVar8[0xe] = iVar16 + -1;
    if (iVar16 == 0) {
      uVar23 = FUN_0c1b7c58(puVar8[0xe]);
    }
    else {
      pbVar17 = *(byte **)(puVar8[0xe] + 4);
      *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
      uVar23 = (uint)*pbVar17;
    }
    *puVar8 = uVar23;
    if (uVar23 != 0x2d) {
      return puVar25;
    }
    iVar16 = *(int *)puVar8[0xe];
    *(int *)puVar8[0xe] = iVar16 + -1;
    if (iVar16 == 0) {
      puVar25 = (uint *)FUN_0c1b7c58(puVar8[0xe]);
    }
    else {
      pbVar17 = *(byte **)(puVar8[0xe] + 4);
      *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
      puVar25 = (uint *)(uint)*pbVar17;
    }
    *puVar8 = (uint)puVar25;
    if (puVar25 == (uint *)0x5b) {
      uVar23 = FUN_0c1ab004(puVar8);
      *(undefined4 *)(puVar8[0xf] + 4) = 0;
      if (1 < uVar23) {
        FUN_0c1ab168(puVar8,0,uVar23);
        *(undefined4 *)(puVar8[0xf] + 4) = 0;
        puVar25 = (uint *)*puVar8;
        goto LAB_0c1ab84c;
      }
      puVar25 = (uint *)*puVar8;
    }
    while ((0xe < (int)puVar25 + 1U || (-1 < (int)((0x4801U >> ((int)puVar25 + 1U & 0xff)) << 0x1f))
           )) {
      iVar16 = *(int *)puVar8[0xe];
      *(int *)puVar8[0xe] = iVar16 + -1;
      if (iVar16 == 0) {
        puVar25 = (uint *)FUN_0c1b7c58(puVar8[0xe]);
      }
      else {
        pbVar17 = *(byte **)(puVar8[0xe] + 4);
        *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
        puVar25 = (uint *)(uint)*pbVar17;
      }
      *puVar8 = (uint)puVar25;
    }
    goto LAB_0c1ab84c;
  case (uint *)0x2e:
    break;
  case (uint *)0x2f:
    iVar16 = *(int *)puVar8[0xe];
    *(int *)puVar8[0xe] = iVar16 + -1;
    if (iVar16 == 0) {
      uVar23 = FUN_0c1b7c58(puVar8[0xe]);
    }
    else {
      pbVar17 = *(byte **)(puVar8[0xe] + 4);
      *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
      uVar23 = (uint)*pbVar17;
    }
    *puVar8 = uVar23;
    if (uVar23 == 0x2f) {
      iVar16 = *(int *)puVar8[0xe];
      *(int *)puVar8[0xe] = iVar16 + -1;
      if (iVar16 == 0) {
        uVar23 = FUN_0c1b7c58(puVar8[0xe]);
      }
      else {
        pbVar17 = *(byte **)(puVar8[0xe] + 4);
        *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
        uVar23 = (uint)*pbVar17;
      }
      *puVar8 = uVar23;
      return (uint *)0x117;
    }
    return puVar25;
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
    iVar16 = *(int *)puVar8[0xe];
    *(int *)puVar8[0xe] = iVar16 + -1;
    if (iVar16 == 0) {
      uVar23 = FUN_0c1b7c58(puVar8[0xe]);
    }
    else {
      pbVar17 = *(byte **)(puVar8[0xe] + 4);
      *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
      uVar23 = (uint)*pbVar17;
    }
    *puVar8 = uVar23;
    if (uVar23 == 0x3a) {
      iVar16 = *(int *)puVar8[0xe];
      *(int *)puVar8[0xe] = iVar16 + -1;
      if (iVar16 == 0) {
        uVar23 = FUN_0c1b7c58(puVar8[0xe]);
      }
      else {
        pbVar17 = *(byte **)(puVar8[0xe] + 4);
        *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
        uVar23 = (uint)*pbVar17;
      }
      *puVar8 = uVar23;
      return (uint *)0x120;
    }
    return puVar25;
  default:
LAB_0c1ab936:
    if (-1 < (int)((uint)*(byte *)((int)puVar25 + 0x2cd75e31) << 0x1f)) {
      iVar16 = *(int *)puVar8[0xe];
      *(int *)puVar8[0xe] = iVar16 + -1;
      if (iVar16 == 0) {
        uVar23 = FUN_0c1b7c58(puVar8[0xe]);
      }
      else {
        pbVar17 = *(byte **)(puVar8[0xe] + 4);
        *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
        uVar23 = (uint)*pbVar17;
      }
      *puVar8 = uVar23;
      return puVar25;
    }
    goto LAB_0c1ab978;
  case (uint *)0x3d:
    iVar16 = *(int *)puVar8[0xe];
    *(int *)puVar8[0xe] = iVar16 + -1;
    if (iVar16 == 0) {
      uVar23 = FUN_0c1b7c58(puVar8[0xe]);
    }
    else {
      pbVar17 = *(byte **)(puVar8[0xe] + 4);
      *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
      uVar23 = (uint)*pbVar17;
    }
    *puVar8 = uVar23;
    if (uVar23 == 0x3d) {
      iVar16 = *(int *)puVar8[0xe];
      *(int *)puVar8[0xe] = iVar16 + -1;
      if (iVar16 == 0) {
        uVar23 = FUN_0c1b7c58(puVar8[0xe]);
      }
      else {
        pbVar17 = *(byte **)(puVar8[0xe] + 4);
        *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
        uVar23 = (uint)*pbVar17;
      }
      *puVar8 = uVar23;
      return (uint *)0x11a;
    }
    return puVar25;
  case (uint *)0x3e:
    iVar16 = *(int *)puVar8[0xe];
    *(int *)puVar8[0xe] = iVar16 + -1;
    if (iVar16 == 0) {
      uVar23 = FUN_0c1b7c58(puVar8[0xe]);
    }
    else {
      pbVar17 = *(byte **)(puVar8[0xe] + 4);
      *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
      uVar23 = (uint)*pbVar17;
    }
    *puVar8 = uVar23;
    if (uVar23 != 0x3d) {
      if (uVar23 == 0x3e) {
        iVar16 = *(int *)puVar8[0xe];
        *(int *)puVar8[0xe] = iVar16 + -1;
        if (iVar16 == 0) {
          uVar23 = FUN_0c1b7c58(puVar8[0xe]);
        }
        else {
          pbVar17 = *(byte **)(puVar8[0xe] + 4);
          *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
          uVar23 = (uint)*pbVar17;
        }
        *puVar8 = uVar23;
        return (uint *)0x11f;
      }
      return puVar25;
    }
    iVar16 = *(int *)puVar8[0xe];
    *(int *)puVar8[0xe] = iVar16 + -1;
    if (iVar16 == 0) goto LAB_0c1ac720;
    pbVar17 = *(byte **)(puVar8[0xe] + 4);
    *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
    uVar23 = (uint)*pbVar17;
    goto LAB_0c1ac60c;
  case (uint *)0x5b:
    uVar23 = FUN_0c1ab004(puVar8);
    if (1 < uVar23) {
      FUN_0c1ab168(puVar8,puVar29,uVar23);
      return (uint *)0x125;
    }
    if (uVar23 != 0) {
      return puVar25;
    }
    FUN_0c1aaef8(puVar8,0x2cbbd350,0x125);
  case (uint *)0x3c:
    iVar16 = *(int *)puVar8[0xe];
    *(int *)puVar8[0xe] = iVar16 + -1;
    if (iVar16 == 0) {
      uVar23 = FUN_0c1b7c58(puVar8[0xe]);
    }
    else {
      pbVar17 = *(byte **)(puVar8[0xe] + 4);
      *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
      uVar23 = (uint)*pbVar17;
    }
    *puVar8 = uVar23;
    if (uVar23 == 0x3d) {
      iVar16 = *(int *)puVar8[0xe];
      *(int *)puVar8[0xe] = iVar16 + -1;
      if (iVar16 == 0) {
        uVar23 = FUN_0c1b7c58(puVar8[0xe]);
      }
      else {
        pbVar17 = *(byte **)(puVar8[0xe] + 4);
        *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
        uVar23 = (uint)*pbVar17;
      }
      *puVar8 = uVar23;
      return (uint *)0x11c;
    }
    if (uVar23 == 0x3c) {
      iVar16 = *(int *)puVar8[0xe];
      *(int *)puVar8[0xe] = iVar16 + -1;
      if (iVar16 == 0) {
        uVar23 = FUN_0c1b7c58(puVar8[0xe]);
      }
      else {
        pbVar17 = *(byte **)(puVar8[0xe] + 4);
        *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
        uVar23 = (uint)*pbVar17;
      }
      *puVar8 = uVar23;
      return (uint *)0x11e;
    }
    return puVar25;
  case (uint *)0x7e:
    iVar16 = *(int *)puVar8[0xe];
    *(int *)puVar8[0xe] = iVar16 + -1;
    if (iVar16 == 0) {
      uVar23 = FUN_0c1b7c58(puVar8[0xe]);
    }
    else {
      pbVar17 = *(byte **)(puVar8[0xe] + 4);
      *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
      uVar23 = (uint)*pbVar17;
    }
    *puVar8 = uVar23;
    if (uVar23 == 0x3d) {
      iVar16 = *(int *)puVar8[0xe];
      *(int *)puVar8[0xe] = iVar16 + -1;
      if (iVar16 == 0) {
        uVar23 = FUN_0c1b7c58(puVar8[0xe]);
      }
      else {
        pbVar17 = *(byte **)(puVar8[0xe] + 4);
        *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
        uVar23 = (uint)*pbVar17;
      }
      *puVar8 = uVar23;
      return (uint *)0x11d;
    }
    return puVar25;
  }
  puVar4 = (uint *)puVar8[0xf];
  uVar28 = puVar4[1];
  uVar11 = puVar4[2];
  uVar23 = uVar28 + 1;
  if (uVar11 < uVar23) {
    pbVar17 = (byte *)0x7fffffff;
    cVar33 = 0x7ffffffe < uVar11;
    if ((bool)cVar33) goto LAB_0c1ac778;
    uVar7 = FUN_0c1acac8(puVar8[0xd],*puVar4,uVar11,uVar11 << 1);
    uVar28 = puVar4[1];
    puVar4[2] = uVar11 << 1;
    uVar23 = uVar28 + 1;
    *puVar4 = uVar7;
  }
  else {
    uVar7 = *puVar4;
  }
  puVar4[1] = uVar23;
  *(undefined1 *)(uVar7 + uVar28) = 0x2e;
  iVar16 = *(int *)puVar8[0xe];
  *(int *)puVar8[0xe] = iVar16 + -1;
  if (iVar16 == 0) {
    uVar23 = FUN_0c1b7c58(puVar8[0xe]);
  }
  else {
    pbVar17 = *(byte **)(puVar8[0xe] + 4);
    *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
    uVar23 = (uint)*pbVar17;
  }
  *puVar8 = uVar23;
  if (uVar23 == 0x2e) {
    iVar16 = *(int *)puVar8[0xe];
    *(int *)puVar8[0xe] = iVar16 + -1;
    if (iVar16 == 0) {
      uVar23 = FUN_0c1b7c58(puVar8[0xe]);
    }
    else {
      pbVar17 = *(byte **)(puVar8[0xe] + 4);
      *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
      uVar23 = (uint)*pbVar17;
    }
    *puVar8 = uVar23;
    if (uVar23 != 0x2e) {
      return (uint *)0x118;
    }
    piVar21 = (int *)puVar8[0xe];
    pbVar17 = (byte *)*piVar21;
    pbVar10 = pbVar17 + -1;
LAB_0c1ac754:
    *piVar21 = (int)pbVar10;
    if (pbVar17 == (byte *)0x0) {
      uVar23 = FUN_0c1b7c58(puVar8[0xe]);
    }
    else {
      pbVar17 = *(byte **)(puVar8[0xe] + 4);
      *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
      uVar23 = (uint)*pbVar17;
    }
    puVar25 = (uint *)0x119;
code_r0x0c1ac766:
    *puVar8 = uVar23;
    return puVar25;
  }
  if (-1 < (int)((uint)*(byte *)(uVar23 + 0x2cd75e31) << 0x1e)) {
    return puVar25;
  }
code_r0x0c1ab9e4:
  piVar21 = (int *)puVar26[8];
  piVar24 = (int *)puVar26[9];
  puVar30 = (undefined4 *)puVar26[10];
  iVar16 = puVar26[0xb];
  unaff_r9 = (uint *)puVar26[0xc];
  uVar34 = CONCAT44(puVar26[0xd],puVar26[7]);
  unaff_r11 = (int *)puVar26[0xe];
  uVar12 = puVar26[0xf];
  puVar32 = puVar26 + 0x10;
  goto FUN_0c1ab548;
LAB_0c1ab978:
  puVar4 = (uint *)puVar8[0xf];
  pbVar17 = (byte *)puVar4[1];
  pbVar14 = (byte *)puVar4[2];
  pbVar10 = pbVar17 + 1;
  if (pbVar14 < pbVar10) {
    cVar33 = (byte *)0x7ffffffe < pbVar14;
    if ((bool)cVar33) goto LAB_0c1ac778;
    uVar23 = FUN_0c1acac8(puVar8[0xd],*puVar4,pbVar14,(int)pbVar14 << 1);
    pbVar17 = (byte *)puVar4[1];
    puVar4[2] = (int)pbVar14 << 1;
    pbVar10 = pbVar17 + 1;
    *puVar4 = uVar23;
  }
  else {
    uVar23 = *puVar4;
  }
  puVar4[1] = (uint)pbVar10;
  pbVar17[uVar23] = (byte)puVar25;
  iVar16 = *(int *)puVar8[0xe];
  *(int *)puVar8[0xe] = iVar16 + -1;
  if (iVar16 == 0) {
    puVar25 = (uint *)FUN_0c1b7c58(puVar8[0xe]);
  }
  else {
    pbVar17 = *(byte **)(puVar8[0xe] + 4);
    *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
    puVar25 = (uint *)(uint)*pbVar17;
  }
  bVar1 = *(byte *)((int)puVar25 + 0x2cd75e31);
  *puVar8 = (uint)puVar25;
  if ((bVar1 & 3) == 0) {
    uVar11 = puVar8[0xd];
    uVar23 = FUN_0c1b1860(uVar11,*(undefined4 *)puVar8[0xf],((undefined4 *)puVar8[0xf])[1]);
    puVar4 = *(uint **)(uVar11 + 0xc);
    *(uint **)(uVar11 + 0xc) = puVar4 + 4;
    *puVar4 = uVar23;
    *(byte *)(puVar4 + 2) = *(byte *)(uVar23 + 4) | 0x40;
    iVar16 = FUN_0c1b2684(uVar11,puVar8[0x10],*(int *)(uVar11 + 0xc) + -0x10);
    if ((*(byte *)(iVar16 + 8) & 0xf) == 0) {
      *(undefined1 *)(iVar16 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(uVar11 + 0x10) + 0xc)) {
        FUN_0c1aa764(uVar11);
      }
    }
    else {
      uVar23 = *(uint *)(iVar16 + 0x10);
    }
    *(int *)(uVar11 + 0xc) = *(int *)(uVar11 + 0xc) + -0x10;
    *puVar29 = uVar23;
    if ((*(char *)(uVar23 + 4) == '\x04') && (*(byte *)(uVar23 + 6) != 0)) {
      return (uint *)(*(byte *)(uVar23 + 6) + 0x100);
    }
    return (uint *)0x124;
  }
  goto LAB_0c1ab978;
LAB_0c1ab324:
  piVar21 = (int *)puVar4[0xf];
  piVar24 = (int *)*puVar4;
  iVar5 = piVar21[1];
  uVar11 = piVar21[2];
  uVar23 = iVar5 + 1;
  if (uVar11 < uVar23) {
    piVar18 = (int *)0x7fffffff;
    cVar33 = 0x7ffffffe < uVar11;
    if ((bool)cVar33) goto LAB_0c1ab536;
    iVar6 = FUN_0c1acac8(puVar4[0xd],*piVar21,uVar11,uVar11 << 1);
    iVar5 = piVar21[1];
    piVar21[2] = uVar11 << 1;
    uVar23 = iVar5 + 1;
    *piVar21 = iVar6;
  }
  else {
    iVar6 = *piVar21;
  }
  piVar21[1] = uVar23;
  *(char *)(iVar6 + iVar5) = (char)piVar24;
  iVar5 = *(int *)puVar4[0xe];
  *(int *)puVar4[0xe] = iVar5 + -1;
  if (iVar5 == 0) {
    puVar19 = (uint *)FUN_0c1b7c58(puVar4[0xe]);
  }
  else {
    pbVar17 = *(byte **)(puVar4[0xe] + 4);
    *(byte **)(puVar4[0xe] + 4) = pbVar17 + 1;
    puVar19 = (uint *)(uint)*pbVar17;
  }
  *puVar4 = (uint)puVar19;
  if (puVar25 != (uint *)0x0) {
    uVar11 = puVar4[0xd];
    uVar23 = FUN_0c1b1860(uVar11,*(int *)puVar4[0xf] + iVar16,((int *)puVar4[0xf])[1] + iVar16 * -2)
    ;
    puVar19 = *(uint **)(uVar11 + 0xc);
    *(uint **)(uVar11 + 0xc) = puVar19 + 4;
    *puVar19 = uVar23;
    *(byte *)(puVar19 + 2) = *(byte *)(uVar23 + 4) | 0x40;
    puVar19 = (uint *)FUN_0c1b2684(uVar11,puVar4[0x10],*(int *)(uVar11 + 0xc) + -0x10);
    if ((puVar19[2] & 0xf) == 0) {
      *(undefined1 *)(puVar19 + 2) = 0x11;
      if (0 < *(int *)(*(int *)(uVar11 + 0x10) + 0xc)) {
        puVar19 = (uint *)FUN_0c1aa764(uVar11);
      }
    }
    else {
      uVar23 = puVar19[4];
    }
    *(int *)(uVar11 + 0xc) = *(int *)(uVar11 + 0xc) + -0x10;
    *puVar25 = uVar23;
  }
  return puVar19;
LAB_0c1abce8:
  do {
    if (puVar19 != (uint *)0x5c) {
      if ((int)puVar19 < 0x5d) {
        cVar33 = (uint *)0x9 < puVar19;
        if (puVar19 == (uint *)0xa) goto LAB_0c1ac78c;
        cVar33 = (uint *)0xc < puVar19;
        if (puVar19 == (uint *)0xd) goto LAB_0c1ac78c;
        goto FUN_0c1abc86;
      }
LAB_0c1abc8c:
      piVar21 = (int *)puVar8[0xf];
      pbVar17 = (byte *)piVar21[1];
      pbVar14 = (byte *)piVar21[2];
      pbVar10 = pbVar17 + 1;
      if (pbVar14 < pbVar10) {
        cVar33 = (byte *)0x7ffffffe < pbVar14;
        puVar4 = puVar19;
        if ((bool)cVar33) goto LAB_0c1ac778;
        iVar16 = FUN_0c1acac8(puVar8[0xd],*piVar21,pbVar14,(int)pbVar14 << 1);
        pbVar17 = (byte *)piVar21[1];
        piVar21[2] = (int)pbVar14 << 1;
        *piVar21 = iVar16;
        pbVar10 = pbVar17 + 1;
      }
      piVar21[1] = (int)pbVar10;
      pbVar17[*piVar21] = (byte)puVar19;
      pbVar17 = *(byte **)puVar8[0xe];
      *(byte **)puVar8[0xe] = pbVar17 + -1;
      if (pbVar17 == (byte *)0x0) {
        puVar19 = (uint *)FUN_0c1b7c58(puVar8[0xe]);
      }
      else {
        pbVar17 = *(byte **)(puVar8[0xe] + 4);
        *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
        puVar19 = (uint *)(uint)*pbVar17;
      }
      *puVar8 = (uint)puVar19;
      goto LAB_0c1abce2;
    }
    puVar4 = (uint *)puVar8[0xf];
    pbVar17 = (byte *)puVar4[1];
    pbVar14 = (byte *)puVar4[2];
    pbVar10 = pbVar17 + 1;
    if (pbVar14 < pbVar10) {
      cVar33 = (byte *)0x7ffffffe < pbVar14;
      if ((bool)cVar33) goto LAB_0c1ac778;
      uVar23 = FUN_0c1acac8(puVar8[0xd],*puVar4,pbVar14,(int)pbVar14 << 1);
      pbVar17 = (byte *)puVar4[1];
      puVar4[2] = (int)pbVar14 << 1;
      pbVar10 = pbVar17 + 1;
      *puVar4 = uVar23;
    }
    else {
      uVar23 = *puVar4;
    }
    puVar4[1] = (uint)pbVar10;
    pbVar17[uVar23] = 0x5c;
    iVar16 = *(int *)puVar8[0xe];
    *(int *)puVar8[0xe] = iVar16 + -1;
    if (iVar16 == 0) {
      puVar19 = (uint *)FUN_0c1b7c58(puVar8[0xe]);
    }
    else {
      pbVar17 = *(byte **)(puVar8[0xe] + 4);
      *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
      puVar19 = (uint *)(uint)*pbVar17;
    }
    pbVar17 = (byte *)((int)puVar19 + 1);
    *puVar8 = (uint)puVar19;
    switch(pbVar17) {
    case (byte *)0x0:
FUN_0c1abc86:
      cVar33 = (uint *)0xfffffffe < puVar19;
      if (puVar19 == (uint *)0xffffffff) goto LAB_0c1ac780;
      goto LAB_0c1abc8c;
    default:
      bVar1 = *(byte *)((int)puVar19 + 0x2cd75e31);
      pbVar17 = (byte *)(bVar1 & 2);
      cVar33 = (bVar1 & 4) != 0;
      piVar21 = (int *)((uint)bVar1 << 0x1e);
      if (-1 < (int)piVar21) goto LAB_0c1ac7a0;
      iVar16 = 0;
      puVar29 = (uint *)0x0;
      puVar26[3] = puVar25;
      while (pbVar17 != (byte *)0x0) {
        puVar4 = (uint *)puVar8[0xf];
        pbVar17 = (byte *)puVar4[1];
        pbVar14 = (byte *)puVar4[2];
        pbVar10 = pbVar17 + 1;
        puVar29 = (uint *)((int)puVar19 + (int)puVar29 * 10 + -0x30);
        if (pbVar14 < pbVar10) {
          cVar33 = (byte *)0x7ffffffe < pbVar14;
          if ((bool)cVar33) goto LAB_0c1ac778;
          puVar25 = (uint *)((int)pbVar14 << 1);
          uVar23 = FUN_0c1acac8(puVar8[0xd],*puVar4,pbVar14,puVar25);
          pbVar17 = (byte *)puVar4[1];
          puVar4[2] = (uint)puVar25;
          pbVar10 = pbVar17 + 1;
          *puVar4 = uVar23;
        }
        else {
          uVar23 = *puVar4;
        }
        puVar4[1] = (uint)pbVar10;
        pbVar17[uVar23] = (byte)puVar19;
        piVar21 = (int *)puVar8[0xe];
        pbVar17 = (byte *)*piVar21;
        *piVar21 = (int)(pbVar17 + -1);
        if (pbVar17 == (byte *)0x0) {
          puVar19 = (uint *)FUN_0c1b7c58(puVar8[0xe]);
          *puVar8 = (uint)puVar19;
        }
        else {
          piVar21 = (int *)puVar8[0xe];
          pbVar17 = (byte *)piVar21[1];
          piVar21[1] = (int)(pbVar17 + 1);
          puVar19 = (uint *)(uint)*pbVar17;
          *puVar8 = (uint)puVar19;
        }
        if (iVar16 == 2) {
          iVar16 = 3;
          puVar25 = (uint *)puVar26[3];
          puVar19 = puVar29;
          goto LAB_0c1ac2a0;
        }
        iVar16 = iVar16 + 1;
        pbVar17 = (byte *)(*(byte *)((int)puVar19 + 0x2cd75e31) & 2);
      }
      puVar25 = (uint *)puVar26[3];
      pbVar17 = (byte *)0x0;
      puVar19 = puVar29;
LAB_0c1ac2a0:
      cVar33 = (uint *)0xfe < puVar19;
      if (0xff < (int)puVar19) goto LAB_0c1ac7c0;
      *(int *)(puVar8[0xf] + 4) = *(int *)(puVar8[0xf] + 4) - iVar16;
      goto LAB_0c1abfba;
    case (byte *)0xb:
    case (byte *)0xe:
      FUN_0c1aaf94(puVar8);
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
      puVar19 = (uint *)puVar8[0xf];
      uVar28 = puVar19[1];
      uVar11 = puVar19[2];
      uVar23 = uVar28 + 1;
      if (uVar11 < uVar23) {
        pbVar17 = (byte *)0x7fffffff;
        cVar33 = 0x7ffffffe < uVar11;
        puVar4 = puVar19;
        if ((bool)cVar33) goto LAB_0c1ac778;
        uVar23 = FUN_0c1acac8(puVar8[0xd],*puVar19,uVar11,uVar11 << 1);
        uVar28 = puVar19[1];
        puVar19[2] = uVar11 << 1;
        *puVar19 = uVar23;
        uVar23 = uVar28 + 1;
      }
      puVar19[1] = uVar23;
      *(undefined1 *)(*puVar19 + uVar28) = 0x75;
      piVar21 = (int *)puVar8[0xe];
      pbVar17 = (byte *)*piVar21;
      *piVar21 = (int)(pbVar17 + -1);
      if (pbVar17 == (byte *)0x0) {
        uVar23 = FUN_0c1b7c58(puVar8[0xe]);
      }
      else {
        piVar21 = (int *)puVar8[0xe];
        pbVar17 = (byte *)piVar21[1];
        piVar21[1] = (int)(pbVar17 + 1);
        uVar23 = (uint)*pbVar17;
      }
      cVar33 = 0x7a < uVar23;
      *puVar8 = uVar23;
      if (uVar23 != 0x7b) goto code_r0x0c1ac7b0;
      puVar19 = (uint *)puVar8[0xf];
      uVar28 = puVar19[1];
      uVar11 = puVar19[2];
      uVar23 = uVar28 + 1;
      if (uVar11 < uVar23) {
        pbVar17 = (byte *)0x7fffffff;
        cVar33 = 0x7ffffffe < uVar11;
        puVar4 = puVar19;
        if ((bool)cVar33) goto LAB_0c1ac778;
        uVar7 = FUN_0c1acac8(puVar8[0xd],*puVar19,uVar11,uVar11 << 1);
        uVar28 = puVar19[1];
        puVar19[2] = uVar11 << 1;
        uVar23 = uVar28 + 1;
        *puVar19 = uVar7;
      }
      else {
        uVar7 = *puVar19;
      }
      puVar19[1] = uVar23;
      *(undefined1 *)(uVar7 + uVar28) = 0x7b;
      piVar21 = (int *)puVar8[0xe];
      iVar16 = *piVar21;
      *piVar21 = iVar16 + -1;
      if (iVar16 == 0) {
        uVar23 = FUN_0c1b7c58(puVar8[0xe]);
      }
      else {
        piVar21 = (int *)puVar8[0xe];
        pbVar17 = (byte *)piVar21[1];
        piVar21[1] = (int)(pbVar17 + 1);
        uVar23 = (uint)*pbVar17;
      }
      *puVar8 = uVar23;
      cVar33 = (*(byte *)(uVar23 + 0x2cd75e31) & 0x20) != 0;
      pbVar17 = (byte *)((uint)*(byte *)(uVar23 + 0x2cd75e31) << 0x1b);
      if (-1 < (int)pbVar17) goto LAB_0c1ac7b8;
      uVar23 = FUN_0c1ad024();
      iVar16 = 4;
      puVar26[3] = puVar25;
      while( true ) {
        puVar4 = (uint *)puVar8[0xf];
        puVar25 = (uint *)*puVar8;
        pbVar17 = (byte *)puVar4[1];
        pbVar14 = (byte *)puVar4[2];
        pbVar10 = pbVar17 + 1;
        if (pbVar14 < pbVar10) {
          cVar33 = (byte *)0x7ffffffe < pbVar14;
          if ((bool)cVar33) goto LAB_0c1ac778;
          uVar11 = FUN_0c1acac8(puVar8[0xd],*puVar4,pbVar14,(int)pbVar14 << 1);
          pbVar17 = (byte *)puVar4[1];
          puVar4[2] = (int)pbVar14 << 1;
          pbVar10 = pbVar17 + 1;
          *puVar4 = uVar11;
        }
        else {
          uVar11 = *puVar4;
        }
        puVar4[1] = (uint)pbVar10;
        pbVar17[uVar11] = (byte)puVar25;
        piVar21 = (int *)puVar8[0xe];
        iVar5 = *piVar21;
        *piVar21 = iVar5 + -1;
        if (iVar5 == 0) {
          uVar11 = FUN_0c1b7c58(puVar8[0xe]);
        }
        else {
          piVar21 = (int *)puVar8[0xe];
          pbVar17 = (byte *)piVar21[1];
          piVar21[1] = (int)(pbVar17 + 1);
          uVar11 = (uint)*pbVar17;
        }
        *puVar8 = uVar11;
        pbVar17 = (byte *)(uint)*(byte *)(uVar11 + 0x2cd75e31);
        puVar19 = (uint *)((int)pbVar17 << 0x1b);
        if (-1 < (int)puVar19) break;
        cVar33 = 0x7ffffff < uVar23;
        iVar16 = iVar16 + 1;
        if ((bool)cVar33) goto code_r0x0c1ac798;
        iVar5 = FUN_0c1ad024();
        uVar23 = uVar23 * 0x10 + iVar5;
      }
      cVar33 = 0x7c < uVar11;
      puVar25 = (uint *)puVar26[3];
      if (uVar11 != 0x7d) goto code_r0x0c1ac7a8;
      iVar5 = *(int *)puVar8[0xe];
      *(int *)puVar8[0xe] = iVar5 + -1;
      if (iVar5 == 0) {
        uVar11 = FUN_0c1b7c58(puVar8[0xe]);
      }
      else {
        pbVar17 = *(byte **)(puVar8[0xe] + 4);
        *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
        uVar11 = (uint)*pbVar17;
      }
      *puVar8 = uVar11;
      pbVar17 = (byte *)(*(int *)(puVar8[0xf] + 4) - iVar16);
      *(byte **)(puVar8[0xf] + 4) = pbVar17;
      iVar16 = FUN_0c1ad2c4(puVar26 + 4,uVar23);
      if (0 < iVar16) {
        pbVar10 = (byte *)((0x17 - iVar16) + (int)puVar26);
        puVar26[3] = puVar25;
        do {
          puVar4 = (uint *)puVar8[0xf];
          pbVar10 = pbVar10 + 1;
          bVar1 = *pbVar10;
          pbVar17 = (byte *)puVar4[1];
          pbVar15 = (byte *)puVar4[2];
          pbVar14 = pbVar17 + 1;
          if (pbVar15 < pbVar14) {
            cVar33 = (byte *)0x7ffffffe < pbVar15;
            if ((bool)cVar33) goto LAB_0c1ac778;
            puVar25 = (uint *)((int)pbVar15 << 1);
            uVar23 = FUN_0c1acac8(puVar8[0xd],*puVar4,pbVar15,puVar25);
            pbVar17 = (byte *)puVar4[1];
            puVar4[2] = (uint)puVar25;
            pbVar14 = pbVar17 + 1;
            *puVar4 = uVar23;
          }
          else {
            uVar23 = *puVar4;
          }
          puVar4[1] = (uint)pbVar14;
          pbVar17[uVar23] = bVar1;
        } while (pbVar10 != (byte *)((int)puVar26 + 0x17));
        puVar25 = (uint *)puVar26[3];
      }
      goto code_r0x0c1abfdc;
    case (byte *)0x77:
      puVar19 = (uint *)0xb;
      break;
    case (byte *)0x79:
      puVar19 = (uint *)puVar8[0xf];
      uVar28 = puVar19[1];
      uVar11 = puVar19[2];
      uVar23 = uVar28 + 1;
      if (uVar11 < uVar23) {
        pbVar17 = (byte *)0x7fffffff;
        cVar33 = 0x7ffffffe < uVar11;
        puVar4 = puVar19;
        if ((bool)cVar33) goto LAB_0c1ac778;
        uVar23 = FUN_0c1acac8(puVar8[0xd],*puVar19,uVar11,uVar11 << 1);
        uVar28 = puVar19[1];
        puVar19[2] = uVar11 << 1;
        *puVar19 = uVar23;
        uVar23 = uVar28 + 1;
      }
      puVar19[1] = uVar23;
      *(undefined1 *)(*puVar19 + uVar28) = 0x78;
      piVar21 = (int *)puVar8[0xe];
      iVar16 = *piVar21;
      *piVar21 = iVar16 + -1;
      if (iVar16 == 0) {
        uVar23 = FUN_0c1b7c58(puVar8[0xe]);
      }
      else {
        piVar21 = (int *)puVar8[0xe];
        pbVar17 = (byte *)piVar21[1];
        piVar21[1] = (int)(pbVar17 + 1);
        uVar23 = (uint)*pbVar17;
      }
      *puVar8 = uVar23;
      pbVar17 = (byte *)(uint)*(byte *)(uVar23 + 0x2cd75e31);
      cVar33 = (*(byte *)(uVar23 + 0x2cd75e31) & 0x20) != 0;
      if (-1 < (int)pbVar17 << 0x1b) goto LAB_0c1ac7b8;
      iVar16 = FUN_0c1ad024();
      puVar19 = (uint *)puVar8[0xf];
      uVar7 = *puVar8;
      uVar28 = puVar19[1];
      uVar11 = puVar19[2];
      uVar23 = uVar28 + 1;
      if (uVar11 < uVar23) {
        pbVar17 = (byte *)0x7fffffff;
        cVar33 = 0x7ffffffe < uVar11;
        puVar4 = puVar19;
        if ((bool)cVar33) goto LAB_0c1ac778;
        uVar9 = FUN_0c1acac8(puVar8[0xd],*puVar19,uVar11,uVar11 << 1);
        uVar28 = puVar19[1];
        puVar19[2] = uVar11 << 1;
        uVar23 = uVar28 + 1;
        *puVar19 = uVar9;
      }
      else {
        uVar9 = *puVar19;
      }
      puVar19[1] = uVar23;
      *(char *)(uVar9 + uVar28) = (char)uVar7;
      iVar5 = *(int *)puVar8[0xe];
      *(int *)puVar8[0xe] = iVar5 + -1;
      if (iVar5 == 0) {
        uVar23 = FUN_0c1b7c58(puVar8[0xe]);
      }
      else {
        pbVar17 = *(byte **)(puVar8[0xe] + 4);
        *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
        uVar23 = (uint)*pbVar17;
      }
      *puVar8 = uVar23;
      pbVar17 = (byte *)(uint)*(byte *)(uVar23 + 0x2cd75e31);
      cVar33 = (*(byte *)(uVar23 + 0x2cd75e31) & 0x20) != 0;
      piVar21 = (int *)((int)pbVar17 << 0x1b);
      if (-1 < (int)piVar21) goto LAB_0c1ac7b8;
      iVar5 = FUN_0c1ad024();
      puVar19 = (uint *)(iVar16 * 0x10 + iVar5);
      *(int *)(puVar8[0xf] + 4) = *(int *)(puVar8[0xf] + 4) + -2;
      break;
    case (byte *)0x7b:
      *(int *)(puVar8[0xf] + 4) = *(int *)(puVar8[0xf] + 4) + -1;
      iVar16 = *(int *)puVar8[0xe];
      *(int *)puVar8[0xe] = iVar16 + -1;
      if (iVar16 == 0) {
        puVar19 = (uint *)FUN_0c1b7c58(puVar8[0xe]);
      }
      else {
        pbVar17 = *(byte **)(puVar8[0xe] + 4);
        *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
        puVar19 = (uint *)(uint)*pbVar17;
      }
      *puVar8 = (uint)puVar19;
      bVar1 = *(byte *)((int)puVar19 + 0x2cd75e31);
      while (pbVar17 = (byte *)(uint)bVar1, (int)pbVar17 << 0x1c < 0) {
        if ((puVar19 == (uint *)0xa) || (puVar19 == (uint *)0xd)) {
          FUN_0c1aaf94(puVar8);
          puVar19 = (uint *)*puVar8;
        }
        else {
          iVar16 = *(int *)puVar8[0xe];
          *(int *)puVar8[0xe] = iVar16 + -1;
          if (iVar16 == 0) {
            puVar19 = (uint *)FUN_0c1b7c58(puVar8[0xe]);
          }
          else {
            pbVar17 = *(byte **)(puVar8[0xe] + 4);
            *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
            puVar19 = (uint *)(uint)*pbVar17;
          }
          *puVar8 = (uint)puVar19;
        }
        bVar1 = *(byte *)((int)puVar19 + 0x2cd75e31);
      }
      goto LAB_0c1abce2;
    }
    iVar16 = *(int *)puVar8[0xe];
    *(int *)puVar8[0xe] = iVar16 + -1;
    if (iVar16 == 0) {
      uVar23 = FUN_0c1b7c58(puVar8[0xe]);
    }
    else {
      pbVar17 = *(byte **)(puVar8[0xe] + 4);
      *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
      uVar23 = (uint)*pbVar17;
    }
    *puVar8 = uVar23;
LAB_0c1abfba:
    *(int *)(puVar8[0xf] + 4) = *(int *)(puVar8[0xf] + 4) + -1;
    piVar21 = (int *)puVar8[0xf];
    pbVar17 = (byte *)piVar21[1];
    pbVar14 = (byte *)piVar21[2];
    pbVar10 = pbVar17 + 1;
    if (pbVar14 < pbVar10) {
      cVar33 = (byte *)0x7ffffffe < pbVar14;
      puVar4 = puVar19;
      if ((bool)cVar33) goto LAB_0c1ac778;
      iVar16 = FUN_0c1acac8(puVar8[0xd],*piVar21,pbVar14,(int)pbVar14 << 1);
      pbVar17 = (byte *)piVar21[1];
      piVar21[2] = (int)pbVar14 << 1;
      pbVar10 = pbVar17 + 1;
      *piVar21 = iVar16;
    }
    else {
      iVar16 = *piVar21;
    }
    piVar21[1] = (int)pbVar10;
    pbVar17[iVar16] = (byte)puVar19;
code_r0x0c1abfdc:
    puVar19 = (uint *)*puVar8;
LAB_0c1abce2:
  } while (puVar25 != puVar19);
  puVar29 = (uint *)puVar26[1];
  uVar11 = puVar26[2];
LAB_0c1ac2b8:
  puVar4 = (uint *)puVar8[0xf];
  uVar7 = puVar4[1];
  uVar28 = puVar4[2];
  uVar23 = uVar7 + 1;
  if (uVar28 < uVar23) {
    pbVar17 = (byte *)0x7fffffff;
    cVar33 = 0x7ffffffe < uVar28;
    if ((bool)cVar33) {
LAB_0c1ac778:
      do {
        puVar19 = puVar4;
        FUN_0c1aaef8(puVar8,0x2cbbd2c4);
LAB_0c1ac780:
        FUN_0c1aaef8(puVar8,0x2cbbd370,0x121);
LAB_0c1ac78c:
        piVar21 = (int *)0x125;
        FUN_0c1aaef8(puVar8,0x2cbbd370);
code_r0x0c1ac798:
        FUN_0c1ab0f0(puVar8,0x2cbbd3ac);
LAB_0c1ac7a0:
        FUN_0c1ab0f0(puVar8,0x2cbbd3d0);
code_r0x0c1ac7a8:
        FUN_0c1ab0f0(puVar8,0x2cbbd3c4);
code_r0x0c1ac7b0:
        FUN_0c1ab0f0(puVar8,0x2cbbd3a0);
LAB_0c1ac7b8:
        while( true ) {
          FUN_0c1ab0f0(puVar8,0x2cbbd384);
LAB_0c1ac7c0:
          uVar12 = 0xc1ac7c9;
          uVar34 = FUN_0c1ab0f0(puVar8,0x2cbbd3e8);
          pbVar10 = (byte *)((ulonglong)uVar34 >> 0x20);
          uVar23 = (uint)uVar34;
          if (cVar33 != '\0') goto LAB_0c1ac754;
          if (puVar8 < (uint *)0xbb) {
            uVar20 = *puVar26;
            uVar22 = puVar26[1];
            uVar27 = puVar26[3];
            *(undefined4 *)((int)puVar32 + -4) = uVar12;
            *(undefined4 *)((int)puVar32 + -8) = uVar27;
            *(undefined4 *)((int)puVar32 + -0xc) = uVar22;
            *(undefined4 *)((int)puVar32 + -0x10) = uVar20;
            *(undefined4 *)(uVar23 + 8) = *(undefined4 *)(uVar23 + 4);
            if (*(int *)(uVar23 + 0x20) == 0x121) {
              puVar4 = (uint *)FUN_0c1ab838(uVar23,uVar23 + 0x18);
              *(uint **)(uVar23 + 0x10) = puVar4;
              return puVar4;
            }
            puVar4 = *(uint **)(uVar23 + 0x20);
            *(uint **)(uVar23 + 0x10) = puVar4;
            *(undefined4 *)(uVar23 + 0x14) = *(undefined4 *)(uVar23 + 0x24);
            *(undefined4 *)(uVar23 + 0x18) = *(undefined4 *)(uVar23 + 0x28);
            *(undefined4 *)(uVar23 + 0x1c) = *(undefined4 *)(uVar23 + 0x2c);
            *(undefined4 *)(uVar23 + 0x20) = 0x121;
            return puVar4;
          }
          if (puVar8 < (uint *)0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          cVar33 = (uint *)0xba < puVar8;
          puVar4 = puVar19;
          if (!(bool)cVar33) break;
          if (puVar8 < (uint *)0xbb) goto code_r0x0c1ac766;
          if (puVar8 < (uint *)0xbb) {
LAB_0c1ac720:
            uVar23 = FUN_0c1b7c58(puVar8[0xe]);
LAB_0c1ac60c:
            *puVar8 = uVar23;
            return (uint *)0x11b;
          }
          if (puVar8 < (uint *)0xbb) {
            return (uint *)0x125;
          }
          cVar33 = (uint *)0xba < puVar8;
          if ((bool)cVar33) {
            *(undefined4 *)((int)puVar32 + -4) = uVar12;
            *(undefined4 *)((int)puVar32 + -8) = puVar26;
            uVar12 = 0xc1ac7f3;
            iVar16 = FUN_0c1aaef8(uVar23,pbVar10,*(undefined4 *)(uVar23 + 0x10));
            *(undefined4 *)((int)puVar32 + -0xc) = uVar12;
            *(undefined4 **)((int)puVar32 + -0x10) = (undefined4 *)((int)puVar32 + -8);
            *(uint **)((int)puVar32 + -0x14) = puVar25;
            *(uint **)((int)puVar32 + -0x18) = puVar19;
            *(uint **)((int)puVar32 + -0x1c) = puVar8;
            *(byte **)((int)puVar32 + -0x20) = pbVar17;
            iVar5 = *(int *)(iVar16 + 0x34);
            puVar4 = (uint *)FUN_0c1b1860(iVar5);
            piVar21 = *(int **)(iVar5 + 0xc);
            *(int **)(iVar5 + 0xc) = piVar21 + 4;
            *piVar21 = (int)puVar4;
            *(byte *)(piVar21 + 2) = (byte)puVar4[1] | 0x40;
            iVar16 = FUN_0c1b2684(iVar5,*(undefined4 *)(iVar16 + 0x40),*(int *)(iVar5 + 0xc) + -0x10
                                 );
            if ((*(byte *)(iVar16 + 8) & 0xf) != 0) {
              puVar4 = *(uint **)(iVar16 + 0x10);
              *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + -0x10;
              return puVar4;
            }
            *(undefined1 *)(iVar16 + 8) = 0x11;
            if (0 < *(int *)(*(int *)(iVar5 + 0x10) + 0xc)) {
              FUN_0c1aa764(iVar5);
              *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + -0x10;
              return puVar4;
            }
            *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + -0x10;
            return puVar4;
          }
        }
      } while( true );
    }
    uVar9 = FUN_0c1acac8(puVar8[0xd],*puVar4,uVar28,uVar28 << 1);
    uVar7 = puVar4[1];
    puVar4[2] = uVar28 << 1;
    uVar23 = uVar7 + 1;
    *puVar4 = uVar9;
  }
  else {
    uVar9 = *puVar4;
  }
  puVar4[1] = uVar23;
  *(char *)(uVar9 + uVar7) = (char)uVar11;
  iVar16 = *(int *)puVar8[0xe];
  *(int *)puVar8[0xe] = iVar16 + -1;
  if (iVar16 == 0) {
    uVar23 = FUN_0c1b7c58(puVar8[0xe]);
  }
  else {
    pbVar17 = *(byte **)(puVar8[0xe] + 4);
    *(byte **)(puVar8[0xe] + 4) = pbVar17 + 1;
    uVar23 = (uint)*pbVar17;
  }
  uVar11 = puVar8[0xd];
  *puVar8 = uVar23;
  uVar23 = FUN_0c1b1860(uVar11,*(int *)puVar8[0xf] + 1,((int *)puVar8[0xf])[1] + -2);
  puVar4 = *(uint **)(uVar11 + 0xc);
  *(uint **)(uVar11 + 0xc) = puVar4 + 4;
  *puVar4 = uVar23;
  *(byte *)(puVar4 + 2) = *(byte *)(uVar23 + 4) | 0x40;
  iVar16 = FUN_0c1b2684(uVar11,puVar8[0x10],*(int *)(uVar11 + 0xc) + -0x10);
  if ((*(byte *)(iVar16 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar16 + 8) = 0x11;
    if (0 < *(int *)(*(int *)(uVar11 + 0x10) + 0xc)) {
      FUN_0c1aa764(uVar11);
    }
  }
  else {
    uVar23 = *(uint *)(iVar16 + 0x10);
  }
  *(int *)(uVar11 + 0xc) = *(int *)(uVar11 + 0xc) + -0x10;
  *puVar29 = uVar23;
  return (uint *)0x125;
}


