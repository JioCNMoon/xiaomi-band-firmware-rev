// FUN_0c1ab168 @ 0xc1ab168  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c1ab168(uint *param_1,uint *param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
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
  int *piVar17;
  undefined4 uVar18;
  int *piVar19;
  uint *puVar20;
  uint *puVar21;
  undefined4 uVar22;
  int *piVar23;
  uint *puVar24;
  uint *puVar25;
  undefined4 uVar26;
  uint uVar27;
  uint *puVar28;
  uint *unaff_r9;
  int *unaff_r11;
  undefined4 *puVar29;
  undefined4 *puVar30;
  char cVar31;
  undefined8 uVar32;
  uint uStack_30;
  int iStack_2c;
  
  puVar25 = &uStack_30;
  puVar28 = &uStack_30;
  puVar24 = &uStack_30;
  uStack_30 = param_1[1];
  piVar19 = (int *)param_1[0xf];
  iVar15 = piVar19[1];
  uVar10 = piVar19[2];
  uVar8 = iVar15 + 1;
  piVar23 = (int *)*param_1;
  if (uVar10 < uVar8) {
    piVar17 = (int *)0x7fffffff;
    cVar31 = 0x7ffffffe < uVar10;
    if ((bool)cVar31) goto LAB_0c1ab536;
    unaff_r9 = (uint *)(uVar10 << 1);
    iVar4 = FUN_0c1acac8(param_1[0xd],*piVar19,uVar10,unaff_r9);
    iVar15 = piVar19[1];
    piVar19[2] = (int)unaff_r9;
    uVar8 = iVar15 + 1;
    *piVar19 = iVar4;
  }
  else {
    iVar4 = *piVar19;
  }
  piVar19[1] = uVar8;
  *(char *)(iVar4 + iVar15) = (char)piVar23;
  iVar15 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    piVar19 = (int *)FUN_0c1b7c58(param_1[0xe]);
  }
  else {
    pbVar16 = *(byte **)(param_1[0xe] + 4);
    *(byte **)(param_1[0xe] + 4) = pbVar16 + 1;
    piVar19 = (int *)(uint)*pbVar16;
  }
  *param_1 = (uint)piVar19;
  if ((piVar19 == (int *)0xa) || (piVar19 == (int *)0xd)) {
    FUN_0c1aaf94(param_1);
    piVar19 = (int *)*param_1;
  }
  unaff_r11 = piVar19;
  if (param_2 == (uint *)0x0) {
    piVar23 = (int *)0xa;
    piVar17 = piVar19;
    piVar19 = (int *)0x7fffffff;
    goto joined_r0x0c1ab418;
  }
  piVar23 = (int *)0x7fffffff;
  unaff_r9 = (uint *)0xa;
LAB_0c1ab1d0:
  if (piVar19 == (int *)0xd) goto LAB_0c1ab268;
  if ((int)piVar19 < 0xe) goto LAB_0c1ab1ee;
LAB_0c1ab1d6:
  do {
    if (piVar19 != (int *)0x5d) goto LAB_0c1ab20a;
    iVar15 = FUN_0c1ab004(param_1);
    if (param_3 == iVar15) goto LAB_0c1ab324;
    piVar19 = (int *)*param_1;
    if (piVar19 == (int *)0xd) goto LAB_0c1ab268;
  } while (0xd < (int)piVar19);
LAB_0c1ab1ee:
  if (piVar19 != (int *)0xffffffff) goto LAB_0c1ab264;
LAB_0c1ab1f2:
  uVar11 = 0x2cc2d944;
LAB_0c1ab1f4:
  uVar11 = FUN_0c1adc20(param_1[0xd],0x2cbbd310,uVar11,uStack_30);
  FUN_0c1aaef8(param_1,uVar11,0x121);
LAB_0c1ab20a:
  unaff_r11 = (int *)param_1[0xf];
  iVar15 = unaff_r11[1];
  piVar12 = (int *)unaff_r11[2];
  piVar17 = (int *)(iVar15 + 1);
  if (piVar12 < piVar17) {
    cVar31 = piVar23 <= piVar12;
    if ((bool)cVar31) goto LAB_0c1ab536;
    iStack_2c = (int)piVar12 << 1;
    iVar4 = FUN_0c1acac8(param_1[0xd],*unaff_r11);
    iVar15 = unaff_r11[1];
    unaff_r11[2] = iStack_2c;
    *unaff_r11 = iVar4;
    piVar17 = (int *)(iVar15 + 1);
  }
  unaff_r11[1] = (int)piVar17;
  *(char *)(*unaff_r11 + iVar15) = (char)piVar19;
  iVar15 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar15 + -1;
  if (iVar15 != 0) {
    pbVar16 = *(byte **)(param_1[0xe] + 4);
    *(byte **)(param_1[0xe] + 4) = pbVar16 + 1;
    piVar19 = (int *)(uint)*pbVar16;
    *param_1 = (uint)piVar19;
    if (piVar19 == (int *)0xd) goto LAB_0c1ab268;
    if (piVar19 < (int *)0xe) goto LAB_0c1ab264;
    goto LAB_0c1ab1d6;
  }
  piVar19 = (int *)FUN_0c1b7c58(param_1[0xe]);
  *param_1 = (uint)piVar19;
  goto LAB_0c1ab1d0;
LAB_0c1ab264:
  if (piVar19 == (int *)0xa) {
LAB_0c1ab268:
    piVar19 = (int *)param_1[0xf];
    iVar15 = piVar19[1];
    piVar12 = (int *)piVar19[2];
    piVar17 = (int *)(iVar15 + 1);
    if (piVar17 <= piVar12) goto LAB_0c1ab300;
    cVar31 = piVar23 <= piVar12;
    if (!(bool)cVar31) {
      iVar4 = FUN_0c1acac8(param_1[0xd],*piVar19,piVar12,(int)piVar12 << 1);
      iVar15 = piVar19[1];
      piVar19[2] = (int)piVar12 << 1;
      piVar17 = (int *)(iVar15 + 1);
      *piVar19 = iVar4;
      goto LAB_0c1ab292;
    }
LAB_0c1ab536:
    uVar11 = 0xc1ab541;
    uVar32 = FUN_0c1aaef8(param_1,0x2cbbd2c4,0);
    puVar6 = (uint *)uVar32;
    uVar3 = CONCAT44(unaff_r11,puVar6);
    if (cVar31 == '\0') goto LAB_0c1ab554;
    if ((uint *)0xba < param_1) {
      do {
        if (unaff_r9 != puVar6) {
          iVar15 = *(int *)param_1[0xe];
          *(int *)param_1[0xe] = iVar15 + -1;
          if (iVar15 == 0) {
            uVar8 = FUN_0c1b7c58(param_1[0xe]);
          }
          else {
            pbVar16 = *(byte **)(param_1[0xe] + 4);
            *(byte **)(param_1[0xe] + 4) = pbVar16 + 1;
            uVar8 = (uint)*pbVar16;
          }
          *param_1 = uVar8;
        }
        do {
          piVar17 = (int *)(param_1[1] + 1);
          param_1[1] = (uint)piVar17;
          if (piVar17 == piVar19) goto LAB_0c1ab2f6;
          *(uint **)(param_1[0xf] + 4) = param_2;
          piVar17 = (int *)*param_1;
joined_r0x0c1ab418:
          if (piVar17 != (int *)0xd) {
            if ((int)piVar17 < 0xe) {
              if (piVar17 != (int *)0xffffffff) goto LAB_0c1ab4c2;
              uVar11 = 0x2cbbd308;
              goto LAB_0c1ab1f4;
            }
            while (piVar17 != (int *)0x5d) {
              while( true ) {
                iVar15 = *(int *)param_1[0xe];
                *(int *)param_1[0xe] = iVar15 + -1;
                if (iVar15 == 0) {
                  piVar17 = (int *)FUN_0c1b7c58(param_1[0xe]);
                  *param_1 = (uint)piVar17;
                  goto joined_r0x0c1ab418;
                }
                pbVar16 = *(byte **)(param_1[0xe] + 4);
                *(byte **)(param_1[0xe] + 4) = pbVar16 + 1;
                piVar17 = (int *)(uint)*pbVar16;
                *param_1 = (uint)piVar17;
                if (piVar17 == (int *)0xd) goto LAB_0c1ab432;
                if ((int *)0xd < piVar17) break;
LAB_0c1ab4c2:
                if (piVar17 == (int *)0xa) goto LAB_0c1ab432;
              }
            }
            iVar15 = FUN_0c1ab004(param_1);
            if (iVar15 == param_3) goto LAB_0c1ab324;
            piVar17 = (int *)*param_1;
            goto joined_r0x0c1ab418;
          }
LAB_0c1ab432:
          unaff_r9 = (uint *)param_1[0xf];
          uVar8 = unaff_r9[1];
          piVar12 = (int *)unaff_r9[2];
          piVar17 = (int *)(uVar8 + 1);
          if (piVar12 < piVar17) {
            cVar31 = piVar19 <= piVar12;
            if ((bool)cVar31) goto LAB_0c1ab536;
            unaff_r11 = (int *)((int)piVar12 << 1);
            uVar10 = FUN_0c1acac8(param_1[0xd],*unaff_r9,piVar12,unaff_r11);
            uVar8 = unaff_r9[1];
            unaff_r9[2] = (uint)unaff_r11;
            piVar17 = (int *)(uVar8 + 1);
            *unaff_r9 = uVar10;
          }
          else {
            uVar10 = *unaff_r9;
          }
          unaff_r9[1] = (uint)piVar17;
          *(char *)(uVar10 + uVar8) = (char)piVar23;
          unaff_r9 = (uint *)*param_1;
          iVar15 = *(int *)param_1[0xe];
          *(int *)param_1[0xe] = iVar15 + -1;
          if (iVar15 == 0) {
            puVar6 = (uint *)FUN_0c1b7c58(param_1[0xe]);
          }
          else {
            pbVar16 = *(byte **)(param_1[0xe] + 4);
            *(byte **)(param_1[0xe] + 4) = pbVar16 + 1;
            puVar6 = (uint *)(uint)*pbVar16;
          }
          *param_1 = (uint)puVar6;
        } while ((puVar6 != (uint *)0xa) && (puVar6 != (uint *)0xd));
      } while( true );
    }
    goto FUN_0c1ab548;
  }
  goto LAB_0c1ab20a;
  while( true ) {
    piVar17 = (int *)(param_1[1] + 1);
    param_1[1] = (uint)piVar17;
    if (piVar17 != piVar23) break;
LAB_0c1ab2f6:
    FUN_0c1aaef8(param_1,0x2cbbd2ec,0);
    iVar15 = extraout_r1;
LAB_0c1ab300:
    iVar4 = *piVar19;
LAB_0c1ab292:
    piVar19[1] = (int)piVar17;
    *(char *)(iVar4 + iVar15) = (char)unaff_r9;
    unaff_r11 = (int *)*param_1;
    iVar15 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      piVar19 = (int *)FUN_0c1b7c58(param_1[0xe]);
    }
    else {
      pbVar16 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar16 + 1;
      piVar19 = (int *)(uint)*pbVar16;
    }
    *param_1 = (uint)piVar19;
    if ((piVar19 == (int *)0xa) || (piVar19 == (int *)0xd)) {
      if (unaff_r11 != piVar19) {
        iVar15 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar15 + -1;
        if (iVar15 == 0) {
          piVar19 = (int *)FUN_0c1b7c58(param_1[0xe]);
        }
        else {
          pbVar16 = *(byte **)(param_1[0xe] + 4);
          *(byte **)(param_1[0xe] + 4) = pbVar16 + 1;
          piVar19 = (int *)(uint)*pbVar16;
        }
        *param_1 = (uint)piVar19;
      }
      piVar17 = (int *)(param_1[1] + 1);
      param_1[1] = (uint)piVar17;
      if (piVar17 != piVar23) goto LAB_0c1ab1d0;
      goto LAB_0c1ab2f6;
    }
  }
  if (0xd < (int)piVar19) goto LAB_0c1ab1d6;
  if (piVar19 == (int *)0xffffffff) goto LAB_0c1ab1f2;
  goto LAB_0c1ab20a;
FUN_0c1ab548:
  puVar28[-1] = uVar11;
  puVar28[-2] = (uint)unaff_r11;
  puVar28[-3] = (uint)param_2;
  puVar28[-4] = (uint)unaff_r9;
  puVar28[-5] = param_3;
  puVar28[-6] = (uint)puVar24;
  puVar28[-7] = (uint)piVar23;
  puVar28[-8] = (uint)piVar19;
  puVar28[-9] = (uint)param_1;
  puVar25 = puVar28 + -0x10;
  param_1 = *(uint **)((int)uVar32 + 0x3c);
  piVar17 = (int *)param_1[1];
  uVar3 = uVar32;
LAB_0c1ab554:
  puVar29 = (undefined4 *)((ulonglong)uVar3 >> 0x20);
  puVar24 = (uint *)uVar3;
  uVar10 = param_1[2];
  uVar8 = (int)piVar17 + 1;
  uVar27 = *puVar24;
  if (uVar10 < uVar8) {
    cVar31 = 0x7ffffffe < uVar10;
    if ((bool)cVar31) goto LAB_0c1ab814;
    uVar5 = FUN_0c1acac8(puVar24[0xd],*param_1,uVar10,uVar10 << 1);
    piVar17 = (int *)param_1[1];
    param_1[2] = uVar10 << 1;
    uVar8 = (int)piVar17 + 1;
    *param_1 = uVar5;
  }
  else {
    uVar5 = *param_1;
  }
  param_1[1] = uVar8;
  *(char *)(uVar5 + (int)piVar17) = (char)uVar27;
  iVar15 = *(int *)puVar24[0xe];
  *(int *)puVar24[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    param_1 = (uint *)FUN_0c1b7c58(puVar24[0xe]);
    piVar19 = (int *)puVar24[0xf];
    *puVar24 = (uint)param_1;
  }
  else {
    pbVar16 = *(byte **)(puVar24[0xe] + 4);
    *(byte **)(puVar24[0xe] + 4) = pbVar16 + 1;
    param_1 = (uint *)(uint)*pbVar16;
    piVar19 = (int *)puVar24[0xf];
    *puVar24 = (uint)param_1;
  }
  if (uVar27 == 0x30) {
    iVar15 = piVar19[1];
    uVar8 = piVar19[2];
    if (((uint)param_1 & 0xffffffdf) == 0x58) {
      uVar10 = iVar15 + 1;
      if (uVar8 < uVar10) {
        cVar31 = 0x7ffffffe < uVar8;
        if ((bool)cVar31) {
LAB_0c1ab814:
          FUN_0c1aaef8(puVar24,0x2cbbd2c4,0);
          do {
            uVar11 = 0xc1ab82b;
            uVar32 = FUN_0c1aaef8(puVar24,0x2cbbd33c,0x122);
            puVar28 = (uint *)((ulonglong)uVar32 >> 0x20);
            uVar8 = (uint)uVar32;
            if (cVar31 == '\0') {
              puVar6 = param_1;
              puVar30 = puVar25;
              if (param_1 < (uint *)0xbb) goto LAB_0c1ab904;
              puVar6 = (uint *)(int)*(short *)((int)puVar24 + uVar8);
              puVar25[-1] = uVar11;
              puVar25[-2] = (uint)puVar29;
              puVar25[-3] = (uint)param_2;
              puVar25[-4] = (uint)unaff_r9;
              puVar25[-5] = uVar27;
              puVar25[-6] = (uint)puVar25;
              puVar25[-7] = (uint)puVar24;
              puVar25[-8] = (uint)piVar19;
              puVar25[-9] = (uint)param_1;
              puVar30 = puVar25 + -0x10;
              puVar25 = puVar25 + -0x10;
              *(undefined4 *)(puVar6[0xf] + 4) = 0;
              puVar24 = (uint *)*puVar6;
              goto LAB_0c1ab84c;
            }
LAB_0c1ab7b8:
            piVar19 = (int *)puVar24[0xf];
            *puVar24 = uVar8;
LAB_0c1ab6b2:
            param_1 = (uint *)piVar19[1];
            uVar8 = piVar19[2];
            uVar10 = (int)param_1 + 1;
            if (uVar8 < uVar10) {
              cVar31 = 0x7ffffffe < uVar8;
              if ((bool)cVar31) goto LAB_0c1ab814;
              uVar27 = uVar8 << 1;
              iVar15 = FUN_0c1acac8(puVar24[0xd],*piVar19,uVar8,uVar27);
              param_1 = (uint *)piVar19[1];
              piVar19[2] = uVar27;
              uVar10 = (int)param_1 + 1;
              *piVar19 = iVar15;
            }
            else {
              iVar15 = *piVar19;
            }
            piVar19[1] = uVar10;
            *(undefined1 *)(iVar15 + (int)param_1) = 0;
            iVar15 = FUN_0c1ad048(*(undefined4 *)puVar24[0xf],puVar25 + 2);
            cVar31 = '\x01';
            if (iVar15 != 0) {
              if (*(char *)(puVar25 + 4) == '\x03') {
                uVar11 = puVar25[3];
                *puVar29 = puVar25[2];
                puVar29[1] = uVar11;
                return (uint *)0x123;
              }
              uVar11 = puVar25[3];
              *puVar29 = puVar25[2];
              puVar29[1] = uVar11;
              return (uint *)0x122;
            }
          } while( true );
        }
        iVar4 = FUN_0c1acac8(puVar24[0xd],*piVar19,uVar8,uVar8 << 1);
        iVar15 = piVar19[1];
        piVar19[2] = uVar8 << 1;
        uVar10 = iVar15 + 1;
        *piVar19 = iVar4;
      }
      else {
        iVar4 = *piVar19;
      }
      piVar19[1] = uVar10;
      *(char *)(iVar4 + iVar15) = (char)param_1;
      iVar15 = *(int *)puVar24[0xe];
      *(int *)puVar24[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        param_1 = (uint *)FUN_0c1b7c58(puVar24[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar24[0xe] + 4);
        *(byte **)(puVar24[0xe] + 4) = pbVar16 + 1;
        param_1 = (uint *)(uint)*pbVar16;
      }
      unaff_r9 = (uint *)0x70;
      param_2 = (uint *)0x50;
      piVar19 = (int *)puVar24[0xf];
      *puVar24 = (uint)param_1;
      goto LAB_0c1ab59c;
    }
  }
  unaff_r9 = (uint *)0x65;
  param_2 = (uint *)0x45;
LAB_0c1ab59c:
  uVar27 = 0x2cd75e30;
  puVar25[1] = (uint)puVar29;
  do {
    uVar2 = SUB41(param_1,0);
    if ((param_2 == param_1) || (unaff_r9 == param_1)) {
      iVar15 = piVar19[1];
      uVar8 = piVar19[2];
      uVar10 = iVar15 + 1;
      if (uVar8 < uVar10) {
        cVar31 = 0x7ffffffe < uVar8;
        if ((bool)cVar31) goto LAB_0c1ab814;
        puVar29 = (undefined4 *)(uVar8 << 1);
        iVar4 = FUN_0c1acac8(puVar24[0xd],*piVar19,uVar8,puVar29);
        iVar15 = piVar19[1];
        *piVar19 = iVar4;
        piVar19[2] = (int)puVar29;
        uVar10 = iVar15 + 1;
      }
      piVar19[1] = uVar10;
      *(undefined1 *)(*piVar19 + iVar15) = uVar2;
      iVar15 = *(int *)puVar24[0xe];
      *(int *)puVar24[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        param_1 = (uint *)FUN_0c1b7c58(puVar24[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar24[0xe] + 4);
        *(byte **)(puVar24[0xe] + 4) = pbVar16 + 1;
        param_1 = (uint *)(uint)*pbVar16;
      }
      *puVar24 = (uint)param_1;
      if ((param_1 == (uint *)0x2d) || (param_1 == (uint *)0x2b)) {
        piVar19 = (int *)puVar24[0xf];
        iVar15 = piVar19[1];
        uVar10 = piVar19[2];
        uVar8 = iVar15 + 1;
        if (uVar10 < uVar8) {
          cVar31 = 0x7ffffffe < uVar10;
          if ((bool)cVar31) goto LAB_0c1ab814;
          puVar29 = (undefined4 *)(uVar10 << 1);
          iVar4 = FUN_0c1acac8(puVar24[0xd],*piVar19,uVar10,puVar29);
          iVar15 = piVar19[1];
          piVar19[2] = (int)puVar29;
          uVar8 = iVar15 + 1;
          *piVar19 = iVar4;
        }
        else {
          iVar4 = *piVar19;
        }
        piVar19[1] = uVar8;
        *(char *)(iVar4 + iVar15) = (char)param_1;
        goto LAB_0c1ab5ac;
      }
    }
    else {
      if ((-1 < (int)((uint)*(byte *)((int)param_1 + 0x2cd75e31) << 0x1b)) &&
         (param_1 != (uint *)0x2e)) {
        puVar29 = (undefined4 *)puVar25[1];
        iVar15 = piVar19[1];
        uVar8 = piVar19[2];
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x2cd75e31) << 0x1f)) goto LAB_0c1ab6b2;
        uVar10 = iVar15 + 1;
        if (uVar8 < uVar10) {
          cVar31 = 0x7ffffffe < uVar8;
          if ((bool)cVar31) goto LAB_0c1ab814;
          uVar27 = uVar8 << 1;
          iVar4 = FUN_0c1acac8(puVar24[0xd],*piVar19,uVar8,uVar27);
          iVar15 = piVar19[1];
          piVar19[2] = uVar27;
          *piVar19 = iVar4;
          uVar10 = iVar15 + 1;
        }
        piVar19[1] = uVar10;
        *(undefined1 *)(*piVar19 + iVar15) = uVar2;
        iVar15 = *(int *)puVar24[0xe];
        *(int *)puVar24[0xe] = iVar15 + -1;
        if (iVar15 == 0) {
          uVar8 = FUN_0c1b7c58(puVar24[0xe]);
          goto LAB_0c1ab7b8;
        }
        pbVar16 = *(byte **)(puVar24[0xe] + 4);
        *(byte **)(puVar24[0xe] + 4) = pbVar16 + 1;
        uVar8 = (uint)*pbVar16;
        goto LAB_0c1ab7b8;
      }
      iVar15 = piVar19[1];
      uVar8 = piVar19[2];
      uVar10 = iVar15 + 1;
      if (uVar8 < uVar10) {
        cVar31 = 0x7ffffffe < uVar8;
        if ((bool)cVar31) goto LAB_0c1ab814;
        puVar29 = (undefined4 *)(uVar8 << 1);
        iVar4 = FUN_0c1acac8(puVar24[0xd],*piVar19,uVar8,puVar29);
        iVar15 = piVar19[1];
        piVar19[2] = (int)puVar29;
        uVar10 = iVar15 + 1;
        *piVar19 = iVar4;
      }
      else {
        iVar4 = *piVar19;
      }
      piVar19[1] = uVar10;
      *(undefined1 *)(iVar4 + iVar15) = uVar2;
LAB_0c1ab5ac:
      iVar15 = *(int *)puVar24[0xe];
      *(int *)puVar24[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        param_1 = (uint *)FUN_0c1b7c58(puVar24[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar24[0xe] + 4);
        *(byte **)(puVar24[0xe] + 4) = pbVar16 + 1;
        param_1 = (uint *)(uint)*pbVar16;
      }
      *puVar24 = (uint)param_1;
    }
    piVar19 = (int *)puVar24[0xf];
  } while( true );
LAB_0c1ab84c:
  if ((int)puVar24 < 0x7f) goto code_r0x0c1ab850;
  goto LAB_0c1ab936;
code_r0x0c1ab850:
  param_2 = puVar28;
  if ((int)puVar24 < 0x2d) {
LAB_0c1ab904:
    puVar28 = param_2;
    if (puVar24 == (uint *)0xffffffff) {
      return (uint *)0x121;
    }
    do {
      if (0x1e < (int)puVar24 - 9U) goto LAB_0c1ab936;
      uVar8 = 1 << ((int)puVar24 - 9U & 0xff);
      if ((uVar8 & 0x80000d) == 0) {
        if ((uVar8 & 0x42000000) == 0) {
          if ((uVar8 & 0x12) == 0) goto LAB_0c1ab936;
          FUN_0c1aaf94(puVar6);
          puVar24 = (uint *)*puVar6;
          goto LAB_0c1ab84c;
        }
        puVar20 = (uint *)puVar6[0xf];
        uVar27 = puVar20[1];
        uVar10 = puVar20[2];
        uVar8 = uVar27 + 1;
        if (uVar10 < uVar8) {
          pbVar16 = (byte *)0x7fffffff;
          cVar31 = 0x7ffffffe < uVar10;
          if ((bool)cVar31) goto LAB_0c1ac778;
          uVar8 = FUN_0c1acac8(puVar6[0xd],*puVar20,uVar10,uVar10 << 1);
          uVar27 = puVar20[1];
          puVar20[2] = uVar10 << 1;
          *puVar20 = uVar8;
          uVar8 = uVar27 + 1;
        }
        uVar10 = (uint)puVar24 & 0xff;
        puVar20[1] = uVar8;
        *(char *)(*puVar20 + uVar27) = (char)puVar24;
        pbVar16 = *(byte **)puVar6[0xe];
        *(byte **)puVar6[0xe] = pbVar16 + -1;
        if (pbVar16 == (byte *)0x0) {
          puVar21 = (uint *)FUN_0c1b7c58(puVar6[0xe]);
        }
        else {
          pbVar16 = *(byte **)(puVar6[0xe] + 4);
          *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
          puVar21 = (uint *)(uint)*pbVar16;
        }
        *puVar6 = (uint)puVar21;
        if (puVar21 == puVar24) goto LAB_0c1ac2b8;
        puVar25[1] = (uint)puVar28;
        puVar25[2] = uVar10;
        goto LAB_0c1abce8;
      }
      iVar15 = *(int *)puVar6[0xe];
      *(int *)puVar6[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        puVar24 = (uint *)FUN_0c1b7c58(puVar6[0xe]);
        *puVar6 = (uint)puVar24;
        goto LAB_0c1ab84c;
      }
      pbVar16 = *(byte **)(puVar6[0xe] + 4);
      *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
      puVar24 = (uint *)(uint)*pbVar16;
      *puVar6 = (uint)puVar24;
      if ((uint *)0x7e < puVar24) goto LAB_0c1ab936;
    } while (puVar24 < (uint *)0x2d);
  }
  uVar32 = CONCAT44(puVar28,puVar6);
  switch(puVar24) {
  case (uint *)0x2d:
    iVar15 = *(int *)puVar6[0xe];
    *(int *)puVar6[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar8 = FUN_0c1b7c58(puVar6[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar6[0xe] + 4);
      *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
      uVar8 = (uint)*pbVar16;
    }
    *puVar6 = uVar8;
    if (uVar8 != 0x2d) {
      return puVar24;
    }
    iVar15 = *(int *)puVar6[0xe];
    *(int *)puVar6[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      puVar24 = (uint *)FUN_0c1b7c58(puVar6[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar6[0xe] + 4);
      *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
      puVar24 = (uint *)(uint)*pbVar16;
    }
    *puVar6 = (uint)puVar24;
    if (puVar24 == (uint *)0x5b) {
      uVar8 = FUN_0c1ab004(puVar6);
      *(undefined4 *)(puVar6[0xf] + 4) = 0;
      if (1 < uVar8) {
        FUN_0c1ab168(puVar6,0,uVar8);
        *(undefined4 *)(puVar6[0xf] + 4) = 0;
        puVar24 = (uint *)*puVar6;
        goto LAB_0c1ab84c;
      }
      puVar24 = (uint *)*puVar6;
    }
    while ((0xe < (int)puVar24 + 1U || (-1 < (int)((0x4801U >> ((int)puVar24 + 1U & 0xff)) << 0x1f))
           )) {
      iVar15 = *(int *)puVar6[0xe];
      *(int *)puVar6[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        puVar24 = (uint *)FUN_0c1b7c58(puVar6[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar6[0xe] + 4);
        *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
        puVar24 = (uint *)(uint)*pbVar16;
      }
      *puVar6 = (uint)puVar24;
    }
    goto LAB_0c1ab84c;
  case (uint *)0x2e:
    break;
  case (uint *)0x2f:
    iVar15 = *(int *)puVar6[0xe];
    *(int *)puVar6[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar8 = FUN_0c1b7c58(puVar6[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar6[0xe] + 4);
      *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
      uVar8 = (uint)*pbVar16;
    }
    *puVar6 = uVar8;
    if (uVar8 == 0x2f) {
      iVar15 = *(int *)puVar6[0xe];
      *(int *)puVar6[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar8 = FUN_0c1b7c58(puVar6[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar6[0xe] + 4);
        *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
        uVar8 = (uint)*pbVar16;
      }
      *puVar6 = uVar8;
      return (uint *)0x117;
    }
    return puVar24;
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
    iVar15 = *(int *)puVar6[0xe];
    *(int *)puVar6[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar8 = FUN_0c1b7c58(puVar6[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar6[0xe] + 4);
      *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
      uVar8 = (uint)*pbVar16;
    }
    *puVar6 = uVar8;
    if (uVar8 == 0x3a) {
      iVar15 = *(int *)puVar6[0xe];
      *(int *)puVar6[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar8 = FUN_0c1b7c58(puVar6[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar6[0xe] + 4);
        *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
        uVar8 = (uint)*pbVar16;
      }
      *puVar6 = uVar8;
      return (uint *)0x120;
    }
    return puVar24;
  default:
LAB_0c1ab936:
    if (-1 < (int)((uint)*(byte *)((int)puVar24 + 0x2cd75e31) << 0x1f)) {
      iVar15 = *(int *)puVar6[0xe];
      *(int *)puVar6[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar8 = FUN_0c1b7c58(puVar6[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar6[0xe] + 4);
        *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
        uVar8 = (uint)*pbVar16;
      }
      *puVar6 = uVar8;
      return puVar24;
    }
    goto LAB_0c1ab978;
  case (uint *)0x3d:
    iVar15 = *(int *)puVar6[0xe];
    *(int *)puVar6[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar8 = FUN_0c1b7c58(puVar6[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar6[0xe] + 4);
      *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
      uVar8 = (uint)*pbVar16;
    }
    *puVar6 = uVar8;
    if (uVar8 == 0x3d) {
      iVar15 = *(int *)puVar6[0xe];
      *(int *)puVar6[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar8 = FUN_0c1b7c58(puVar6[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar6[0xe] + 4);
        *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
        uVar8 = (uint)*pbVar16;
      }
      *puVar6 = uVar8;
      return (uint *)0x11a;
    }
    return puVar24;
  case (uint *)0x3e:
    iVar15 = *(int *)puVar6[0xe];
    *(int *)puVar6[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar8 = FUN_0c1b7c58(puVar6[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar6[0xe] + 4);
      *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
      uVar8 = (uint)*pbVar16;
    }
    *puVar6 = uVar8;
    if (uVar8 != 0x3d) {
      if (uVar8 == 0x3e) {
        iVar15 = *(int *)puVar6[0xe];
        *(int *)puVar6[0xe] = iVar15 + -1;
        if (iVar15 == 0) {
          uVar8 = FUN_0c1b7c58(puVar6[0xe]);
        }
        else {
          pbVar16 = *(byte **)(puVar6[0xe] + 4);
          *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
          uVar8 = (uint)*pbVar16;
        }
        *puVar6 = uVar8;
        return (uint *)0x11f;
      }
      return puVar24;
    }
    iVar15 = *(int *)puVar6[0xe];
    *(int *)puVar6[0xe] = iVar15 + -1;
    if (iVar15 == 0) goto LAB_0c1ac720;
    pbVar16 = *(byte **)(puVar6[0xe] + 4);
    *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
    uVar8 = (uint)*pbVar16;
    goto LAB_0c1ac60c;
  case (uint *)0x5b:
    uVar8 = FUN_0c1ab004(puVar6);
    if (1 < uVar8) {
      FUN_0c1ab168(puVar6,puVar28,uVar8);
      return (uint *)0x125;
    }
    if (uVar8 != 0) {
      return puVar24;
    }
    FUN_0c1aaef8(puVar6,0x2cbbd350,0x125);
  case (uint *)0x3c:
    iVar15 = *(int *)puVar6[0xe];
    *(int *)puVar6[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar8 = FUN_0c1b7c58(puVar6[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar6[0xe] + 4);
      *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
      uVar8 = (uint)*pbVar16;
    }
    *puVar6 = uVar8;
    if (uVar8 == 0x3d) {
      iVar15 = *(int *)puVar6[0xe];
      *(int *)puVar6[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar8 = FUN_0c1b7c58(puVar6[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar6[0xe] + 4);
        *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
        uVar8 = (uint)*pbVar16;
      }
      *puVar6 = uVar8;
      return (uint *)0x11c;
    }
    if (uVar8 == 0x3c) {
      iVar15 = *(int *)puVar6[0xe];
      *(int *)puVar6[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar8 = FUN_0c1b7c58(puVar6[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar6[0xe] + 4);
        *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
        uVar8 = (uint)*pbVar16;
      }
      *puVar6 = uVar8;
      return (uint *)0x11e;
    }
    return puVar24;
  case (uint *)0x7e:
    iVar15 = *(int *)puVar6[0xe];
    *(int *)puVar6[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar8 = FUN_0c1b7c58(puVar6[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar6[0xe] + 4);
      *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
      uVar8 = (uint)*pbVar16;
    }
    *puVar6 = uVar8;
    if (uVar8 == 0x3d) {
      iVar15 = *(int *)puVar6[0xe];
      *(int *)puVar6[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar8 = FUN_0c1b7c58(puVar6[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar6[0xe] + 4);
        *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
        uVar8 = (uint)*pbVar16;
      }
      *puVar6 = uVar8;
      return (uint *)0x11d;
    }
    return puVar24;
  }
  puVar20 = (uint *)puVar6[0xf];
  uVar27 = puVar20[1];
  uVar10 = puVar20[2];
  uVar8 = uVar27 + 1;
  if (uVar10 < uVar8) {
    pbVar16 = (byte *)0x7fffffff;
    cVar31 = 0x7ffffffe < uVar10;
    if ((bool)cVar31) goto LAB_0c1ac778;
    uVar5 = FUN_0c1acac8(puVar6[0xd],*puVar20,uVar10,uVar10 << 1);
    uVar27 = puVar20[1];
    puVar20[2] = uVar10 << 1;
    uVar8 = uVar27 + 1;
    *puVar20 = uVar5;
  }
  else {
    uVar5 = *puVar20;
  }
  puVar20[1] = uVar8;
  *(undefined1 *)(uVar5 + uVar27) = 0x2e;
  iVar15 = *(int *)puVar6[0xe];
  *(int *)puVar6[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    uVar8 = FUN_0c1b7c58(puVar6[0xe]);
  }
  else {
    pbVar16 = *(byte **)(puVar6[0xe] + 4);
    *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
    uVar8 = (uint)*pbVar16;
  }
  *puVar6 = uVar8;
  if (uVar8 == 0x2e) {
    iVar15 = *(int *)puVar6[0xe];
    *(int *)puVar6[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar8 = FUN_0c1b7c58(puVar6[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar6[0xe] + 4);
      *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
      uVar8 = (uint)*pbVar16;
    }
    *puVar6 = uVar8;
    if (uVar8 != 0x2e) {
      return (uint *)0x118;
    }
    piVar19 = (int *)puVar6[0xe];
    pbVar16 = (byte *)*piVar19;
    pbVar9 = pbVar16 + -1;
LAB_0c1ac754:
    *piVar19 = (int)pbVar9;
    if (pbVar16 == (byte *)0x0) {
      uVar8 = FUN_0c1b7c58(puVar6[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar6[0xe] + 4);
      *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
      uVar8 = (uint)*pbVar16;
    }
    puVar24 = (uint *)0x119;
code_r0x0c1ac766:
    *puVar6 = uVar8;
    return puVar24;
  }
  if (-1 < (int)((uint)*(byte *)(uVar8 + 0x2cd75e31) << 0x1e)) {
    return puVar24;
  }
code_r0x0c1ab9e4:
  param_1 = (uint *)puVar25[7];
  piVar19 = (int *)puVar25[8];
  piVar23 = (int *)puVar25[9];
  puVar24 = (uint *)puVar25[10];
  param_3 = puVar25[0xb];
  unaff_r9 = (uint *)puVar25[0xc];
  param_2 = (uint *)puVar25[0xd];
  unaff_r11 = (int *)puVar25[0xe];
  uVar11 = puVar25[0xf];
  puVar28 = puVar25 + 0x10;
  goto FUN_0c1ab548;
LAB_0c1ab978:
  puVar20 = (uint *)puVar6[0xf];
  pbVar16 = (byte *)puVar20[1];
  pbVar13 = (byte *)puVar20[2];
  pbVar9 = pbVar16 + 1;
  if (pbVar13 < pbVar9) {
    cVar31 = (byte *)0x7ffffffe < pbVar13;
    if ((bool)cVar31) goto LAB_0c1ac778;
    uVar8 = FUN_0c1acac8(puVar6[0xd],*puVar20,pbVar13,(int)pbVar13 << 1);
    pbVar16 = (byte *)puVar20[1];
    puVar20[2] = (int)pbVar13 << 1;
    pbVar9 = pbVar16 + 1;
    *puVar20 = uVar8;
  }
  else {
    uVar8 = *puVar20;
  }
  puVar20[1] = (uint)pbVar9;
  pbVar16[uVar8] = (byte)puVar24;
  iVar15 = *(int *)puVar6[0xe];
  *(int *)puVar6[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    puVar24 = (uint *)FUN_0c1b7c58(puVar6[0xe]);
  }
  else {
    pbVar16 = *(byte **)(puVar6[0xe] + 4);
    *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
    puVar24 = (uint *)(uint)*pbVar16;
  }
  bVar1 = *(byte *)((int)puVar24 + 0x2cd75e31);
  *puVar6 = (uint)puVar24;
  if ((bVar1 & 3) == 0) {
    uVar10 = puVar6[0xd];
    uVar8 = FUN_0c1b1860(uVar10,*(undefined4 *)puVar6[0xf],((undefined4 *)puVar6[0xf])[1]);
    puVar24 = *(uint **)(uVar10 + 0xc);
    *(uint **)(uVar10 + 0xc) = puVar24 + 4;
    *puVar24 = uVar8;
    *(byte *)(puVar24 + 2) = *(byte *)(uVar8 + 4) | 0x40;
    iVar15 = FUN_0c1b2684(uVar10,puVar6[0x10],*(int *)(uVar10 + 0xc) + -0x10);
    if ((*(byte *)(iVar15 + 8) & 0xf) == 0) {
      *(undefined1 *)(iVar15 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(uVar10 + 0x10) + 0xc)) {
        FUN_0c1aa764(uVar10);
      }
    }
    else {
      uVar8 = *(uint *)(iVar15 + 0x10);
    }
    *(int *)(uVar10 + 0xc) = *(int *)(uVar10 + 0xc) + -0x10;
    *puVar28 = uVar8;
    if ((*(char *)(uVar8 + 4) == '\x04') && (*(byte *)(uVar8 + 6) != 0)) {
      return (uint *)(*(byte *)(uVar8 + 6) + 0x100);
    }
    return (uint *)0x124;
  }
  goto LAB_0c1ab978;
LAB_0c1ab324:
  piVar19 = (int *)param_1[0xf];
  piVar23 = (int *)*param_1;
  iVar15 = piVar19[1];
  uVar10 = piVar19[2];
  uVar8 = iVar15 + 1;
  if (uVar10 < uVar8) {
    piVar17 = (int *)0x7fffffff;
    cVar31 = 0x7ffffffe < uVar10;
    if ((bool)cVar31) goto LAB_0c1ab536;
    iVar4 = FUN_0c1acac8(param_1[0xd],*piVar19,uVar10,uVar10 << 1);
    iVar15 = piVar19[1];
    piVar19[2] = uVar10 << 1;
    uVar8 = iVar15 + 1;
    *piVar19 = iVar4;
  }
  else {
    iVar4 = *piVar19;
  }
  piVar19[1] = uVar8;
  *(char *)(iVar4 + iVar15) = (char)piVar23;
  iVar15 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    puVar24 = (uint *)FUN_0c1b7c58(param_1[0xe]);
  }
  else {
    pbVar16 = *(byte **)(param_1[0xe] + 4);
    *(byte **)(param_1[0xe] + 4) = pbVar16 + 1;
    puVar24 = (uint *)(uint)*pbVar16;
  }
  *param_1 = (uint)puVar24;
  if (param_2 != (uint *)0x0) {
    uVar10 = param_1[0xd];
    uVar8 = FUN_0c1b1860(uVar10,*(int *)param_1[0xf] + param_3,
                         ((int *)param_1[0xf])[1] + param_3 * -2);
    puVar24 = *(uint **)(uVar10 + 0xc);
    *(uint **)(uVar10 + 0xc) = puVar24 + 4;
    *puVar24 = uVar8;
    *(byte *)(puVar24 + 2) = *(byte *)(uVar8 + 4) | 0x40;
    puVar24 = (uint *)FUN_0c1b2684(uVar10,param_1[0x10],*(int *)(uVar10 + 0xc) + -0x10);
    if ((puVar24[2] & 0xf) == 0) {
      *(undefined1 *)(puVar24 + 2) = 0x11;
      if (0 < *(int *)(*(int *)(uVar10 + 0x10) + 0xc)) {
        puVar24 = (uint *)FUN_0c1aa764(uVar10);
      }
    }
    else {
      uVar8 = puVar24[4];
    }
    *(int *)(uVar10 + 0xc) = *(int *)(uVar10 + 0xc) + -0x10;
    *param_2 = uVar8;
  }
  return puVar24;
LAB_0c1abce8:
  do {
    if (puVar21 != (uint *)0x5c) {
      if ((int)puVar21 < 0x5d) {
        cVar31 = (uint *)0x9 < puVar21;
        if (puVar21 == (uint *)0xa) goto LAB_0c1ac78c;
        cVar31 = (uint *)0xc < puVar21;
        if (puVar21 == (uint *)0xd) goto LAB_0c1ac78c;
        goto FUN_0c1abc86;
      }
LAB_0c1abc8c:
      piVar19 = (int *)puVar6[0xf];
      pbVar16 = (byte *)piVar19[1];
      pbVar13 = (byte *)piVar19[2];
      pbVar9 = pbVar16 + 1;
      if (pbVar13 < pbVar9) {
        cVar31 = (byte *)0x7ffffffe < pbVar13;
        puVar20 = puVar21;
        if ((bool)cVar31) goto LAB_0c1ac778;
        iVar15 = FUN_0c1acac8(puVar6[0xd],*piVar19,pbVar13,(int)pbVar13 << 1);
        pbVar16 = (byte *)piVar19[1];
        piVar19[2] = (int)pbVar13 << 1;
        *piVar19 = iVar15;
        pbVar9 = pbVar16 + 1;
      }
      piVar19[1] = (int)pbVar9;
      pbVar16[*piVar19] = (byte)puVar21;
      pbVar16 = *(byte **)puVar6[0xe];
      *(byte **)puVar6[0xe] = pbVar16 + -1;
      if (pbVar16 == (byte *)0x0) {
        puVar21 = (uint *)FUN_0c1b7c58(puVar6[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar6[0xe] + 4);
        *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
        puVar21 = (uint *)(uint)*pbVar16;
      }
      *puVar6 = (uint)puVar21;
      goto LAB_0c1abce2;
    }
    puVar20 = (uint *)puVar6[0xf];
    pbVar16 = (byte *)puVar20[1];
    pbVar13 = (byte *)puVar20[2];
    pbVar9 = pbVar16 + 1;
    if (pbVar13 < pbVar9) {
      cVar31 = (byte *)0x7ffffffe < pbVar13;
      if ((bool)cVar31) goto LAB_0c1ac778;
      uVar8 = FUN_0c1acac8(puVar6[0xd],*puVar20,pbVar13,(int)pbVar13 << 1);
      pbVar16 = (byte *)puVar20[1];
      puVar20[2] = (int)pbVar13 << 1;
      pbVar9 = pbVar16 + 1;
      *puVar20 = uVar8;
    }
    else {
      uVar8 = *puVar20;
    }
    puVar20[1] = (uint)pbVar9;
    pbVar16[uVar8] = 0x5c;
    iVar15 = *(int *)puVar6[0xe];
    *(int *)puVar6[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      puVar21 = (uint *)FUN_0c1b7c58(puVar6[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar6[0xe] + 4);
      *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
      puVar21 = (uint *)(uint)*pbVar16;
    }
    pbVar16 = (byte *)((int)puVar21 + 1);
    *puVar6 = (uint)puVar21;
    switch(pbVar16) {
    case (byte *)0x0:
FUN_0c1abc86:
      cVar31 = (uint *)0xfffffffe < puVar21;
      if (puVar21 == (uint *)0xffffffff) goto LAB_0c1ac780;
      goto LAB_0c1abc8c;
    default:
      bVar1 = *(byte *)((int)puVar21 + 0x2cd75e31);
      pbVar16 = (byte *)(bVar1 & 2);
      cVar31 = (bVar1 & 4) != 0;
      piVar19 = (int *)((uint)bVar1 << 0x1e);
      if (-1 < (int)piVar19) goto LAB_0c1ac7a0;
      iVar15 = 0;
      puVar28 = (uint *)0x0;
      puVar25[3] = (uint)puVar24;
      while (pbVar16 != (byte *)0x0) {
        puVar20 = (uint *)puVar6[0xf];
        pbVar16 = (byte *)puVar20[1];
        pbVar13 = (byte *)puVar20[2];
        pbVar9 = pbVar16 + 1;
        puVar28 = (uint *)((int)puVar21 + (int)puVar28 * 10 + -0x30);
        if (pbVar13 < pbVar9) {
          cVar31 = (byte *)0x7ffffffe < pbVar13;
          if ((bool)cVar31) goto LAB_0c1ac778;
          puVar24 = (uint *)((int)pbVar13 << 1);
          uVar8 = FUN_0c1acac8(puVar6[0xd],*puVar20,pbVar13,puVar24);
          pbVar16 = (byte *)puVar20[1];
          puVar20[2] = (uint)puVar24;
          pbVar9 = pbVar16 + 1;
          *puVar20 = uVar8;
        }
        else {
          uVar8 = *puVar20;
        }
        puVar20[1] = (uint)pbVar9;
        pbVar16[uVar8] = (byte)puVar21;
        piVar19 = (int *)puVar6[0xe];
        pbVar16 = (byte *)*piVar19;
        *piVar19 = (int)(pbVar16 + -1);
        if (pbVar16 == (byte *)0x0) {
          puVar21 = (uint *)FUN_0c1b7c58(puVar6[0xe]);
          *puVar6 = (uint)puVar21;
        }
        else {
          piVar19 = (int *)puVar6[0xe];
          pbVar16 = (byte *)piVar19[1];
          piVar19[1] = (int)(pbVar16 + 1);
          puVar21 = (uint *)(uint)*pbVar16;
          *puVar6 = (uint)puVar21;
        }
        if (iVar15 == 2) {
          iVar15 = 3;
          puVar24 = (uint *)puVar25[3];
          puVar21 = puVar28;
          goto LAB_0c1ac2a0;
        }
        iVar15 = iVar15 + 1;
        pbVar16 = (byte *)(*(byte *)((int)puVar21 + 0x2cd75e31) & 2);
      }
      puVar24 = (uint *)puVar25[3];
      pbVar16 = (byte *)0x0;
      puVar21 = puVar28;
LAB_0c1ac2a0:
      cVar31 = (uint *)0xfe < puVar21;
      if (0xff < (int)puVar21) goto LAB_0c1ac7c0;
      *(int *)(puVar6[0xf] + 4) = *(int *)(puVar6[0xf] + 4) - iVar15;
      goto LAB_0c1abfba;
    case (byte *)0xb:
    case (byte *)0xe:
      FUN_0c1aaf94(puVar6);
      puVar21 = (uint *)0xa;
      goto LAB_0c1abfba;
    case (byte *)0x23:
    case (byte *)0x28:
    case (byte *)0x5d:
      break;
    case (byte *)0x62:
      puVar21 = (uint *)0x7;
      break;
    case (byte *)0x63:
      puVar21 = (uint *)0x8;
      break;
    case (byte *)0x67:
      puVar21 = (uint *)0xc;
      break;
    case (byte *)0x6f:
      puVar21 = (uint *)0xa;
      break;
    case (byte *)0x73:
      puVar21 = (uint *)0xd;
      break;
    case (byte *)0x75:
      puVar21 = (uint *)0x9;
      break;
    case (byte *)0x76:
      puVar21 = (uint *)puVar6[0xf];
      uVar27 = puVar21[1];
      uVar10 = puVar21[2];
      uVar8 = uVar27 + 1;
      if (uVar10 < uVar8) {
        pbVar16 = (byte *)0x7fffffff;
        cVar31 = 0x7ffffffe < uVar10;
        puVar20 = puVar21;
        if ((bool)cVar31) goto LAB_0c1ac778;
        uVar8 = FUN_0c1acac8(puVar6[0xd],*puVar21,uVar10,uVar10 << 1);
        uVar27 = puVar21[1];
        puVar21[2] = uVar10 << 1;
        *puVar21 = uVar8;
        uVar8 = uVar27 + 1;
      }
      puVar21[1] = uVar8;
      *(undefined1 *)(*puVar21 + uVar27) = 0x75;
      piVar19 = (int *)puVar6[0xe];
      pbVar16 = (byte *)*piVar19;
      *piVar19 = (int)(pbVar16 + -1);
      if (pbVar16 == (byte *)0x0) {
        uVar8 = FUN_0c1b7c58(puVar6[0xe]);
      }
      else {
        piVar19 = (int *)puVar6[0xe];
        pbVar16 = (byte *)piVar19[1];
        piVar19[1] = (int)(pbVar16 + 1);
        uVar8 = (uint)*pbVar16;
      }
      cVar31 = 0x7a < uVar8;
      *puVar6 = uVar8;
      if (uVar8 != 0x7b) goto code_r0x0c1ac7b0;
      puVar21 = (uint *)puVar6[0xf];
      uVar27 = puVar21[1];
      uVar10 = puVar21[2];
      uVar8 = uVar27 + 1;
      if (uVar10 < uVar8) {
        pbVar16 = (byte *)0x7fffffff;
        cVar31 = 0x7ffffffe < uVar10;
        puVar20 = puVar21;
        if ((bool)cVar31) goto LAB_0c1ac778;
        uVar5 = FUN_0c1acac8(puVar6[0xd],*puVar21,uVar10,uVar10 << 1);
        uVar27 = puVar21[1];
        puVar21[2] = uVar10 << 1;
        uVar8 = uVar27 + 1;
        *puVar21 = uVar5;
      }
      else {
        uVar5 = *puVar21;
      }
      puVar21[1] = uVar8;
      *(undefined1 *)(uVar5 + uVar27) = 0x7b;
      piVar19 = (int *)puVar6[0xe];
      iVar15 = *piVar19;
      *piVar19 = iVar15 + -1;
      if (iVar15 == 0) {
        uVar8 = FUN_0c1b7c58(puVar6[0xe]);
      }
      else {
        piVar19 = (int *)puVar6[0xe];
        pbVar16 = (byte *)piVar19[1];
        piVar19[1] = (int)(pbVar16 + 1);
        uVar8 = (uint)*pbVar16;
      }
      *puVar6 = uVar8;
      cVar31 = (*(byte *)(uVar8 + 0x2cd75e31) & 0x20) != 0;
      pbVar16 = (byte *)((uint)*(byte *)(uVar8 + 0x2cd75e31) << 0x1b);
      if (-1 < (int)pbVar16) goto LAB_0c1ac7b8;
      uVar8 = FUN_0c1ad024();
      iVar15 = 4;
      puVar25[3] = (uint)puVar24;
      while( true ) {
        puVar20 = (uint *)puVar6[0xf];
        puVar24 = (uint *)*puVar6;
        pbVar16 = (byte *)puVar20[1];
        pbVar13 = (byte *)puVar20[2];
        pbVar9 = pbVar16 + 1;
        if (pbVar13 < pbVar9) {
          cVar31 = (byte *)0x7ffffffe < pbVar13;
          if ((bool)cVar31) goto LAB_0c1ac778;
          uVar10 = FUN_0c1acac8(puVar6[0xd],*puVar20,pbVar13,(int)pbVar13 << 1);
          pbVar16 = (byte *)puVar20[1];
          puVar20[2] = (int)pbVar13 << 1;
          pbVar9 = pbVar16 + 1;
          *puVar20 = uVar10;
        }
        else {
          uVar10 = *puVar20;
        }
        puVar20[1] = (uint)pbVar9;
        pbVar16[uVar10] = (byte)puVar24;
        piVar19 = (int *)puVar6[0xe];
        iVar4 = *piVar19;
        *piVar19 = iVar4 + -1;
        if (iVar4 == 0) {
          uVar10 = FUN_0c1b7c58(puVar6[0xe]);
        }
        else {
          piVar19 = (int *)puVar6[0xe];
          pbVar16 = (byte *)piVar19[1];
          piVar19[1] = (int)(pbVar16 + 1);
          uVar10 = (uint)*pbVar16;
        }
        *puVar6 = uVar10;
        pbVar16 = (byte *)(uint)*(byte *)(uVar10 + 0x2cd75e31);
        puVar21 = (uint *)((int)pbVar16 << 0x1b);
        if (-1 < (int)puVar21) break;
        cVar31 = 0x7ffffff < uVar8;
        iVar15 = iVar15 + 1;
        if ((bool)cVar31) goto code_r0x0c1ac798;
        iVar4 = FUN_0c1ad024();
        uVar8 = uVar8 * 0x10 + iVar4;
      }
      cVar31 = 0x7c < uVar10;
      puVar24 = (uint *)puVar25[3];
      if (uVar10 != 0x7d) goto code_r0x0c1ac7a8;
      iVar4 = *(int *)puVar6[0xe];
      *(int *)puVar6[0xe] = iVar4 + -1;
      if (iVar4 == 0) {
        uVar10 = FUN_0c1b7c58(puVar6[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar6[0xe] + 4);
        *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
        uVar10 = (uint)*pbVar16;
      }
      *puVar6 = uVar10;
      pbVar16 = (byte *)(*(int *)(puVar6[0xf] + 4) - iVar15);
      *(byte **)(puVar6[0xf] + 4) = pbVar16;
      iVar15 = FUN_0c1ad2c4(puVar25 + 4,uVar8);
      if (0 < iVar15) {
        pbVar9 = (byte *)((0x17 - iVar15) + (int)puVar25);
        puVar25[3] = (uint)puVar24;
        do {
          puVar20 = (uint *)puVar6[0xf];
          pbVar9 = pbVar9 + 1;
          bVar1 = *pbVar9;
          pbVar16 = (byte *)puVar20[1];
          pbVar14 = (byte *)puVar20[2];
          pbVar13 = pbVar16 + 1;
          if (pbVar14 < pbVar13) {
            cVar31 = (byte *)0x7ffffffe < pbVar14;
            if ((bool)cVar31) goto LAB_0c1ac778;
            puVar24 = (uint *)((int)pbVar14 << 1);
            uVar8 = FUN_0c1acac8(puVar6[0xd],*puVar20,pbVar14,puVar24);
            pbVar16 = (byte *)puVar20[1];
            puVar20[2] = (uint)puVar24;
            pbVar13 = pbVar16 + 1;
            *puVar20 = uVar8;
          }
          else {
            uVar8 = *puVar20;
          }
          puVar20[1] = (uint)pbVar13;
          pbVar16[uVar8] = bVar1;
        } while (pbVar9 != (byte *)((int)puVar25 + 0x17));
        puVar24 = (uint *)puVar25[3];
      }
      goto code_r0x0c1abfdc;
    case (byte *)0x77:
      puVar21 = (uint *)0xb;
      break;
    case (byte *)0x79:
      puVar21 = (uint *)puVar6[0xf];
      uVar27 = puVar21[1];
      uVar10 = puVar21[2];
      uVar8 = uVar27 + 1;
      if (uVar10 < uVar8) {
        pbVar16 = (byte *)0x7fffffff;
        cVar31 = 0x7ffffffe < uVar10;
        puVar20 = puVar21;
        if ((bool)cVar31) goto LAB_0c1ac778;
        uVar8 = FUN_0c1acac8(puVar6[0xd],*puVar21,uVar10,uVar10 << 1);
        uVar27 = puVar21[1];
        puVar21[2] = uVar10 << 1;
        *puVar21 = uVar8;
        uVar8 = uVar27 + 1;
      }
      puVar21[1] = uVar8;
      *(undefined1 *)(*puVar21 + uVar27) = 0x78;
      piVar19 = (int *)puVar6[0xe];
      iVar15 = *piVar19;
      *piVar19 = iVar15 + -1;
      if (iVar15 == 0) {
        uVar8 = FUN_0c1b7c58(puVar6[0xe]);
      }
      else {
        piVar19 = (int *)puVar6[0xe];
        pbVar16 = (byte *)piVar19[1];
        piVar19[1] = (int)(pbVar16 + 1);
        uVar8 = (uint)*pbVar16;
      }
      *puVar6 = uVar8;
      pbVar16 = (byte *)(uint)*(byte *)(uVar8 + 0x2cd75e31);
      cVar31 = (*(byte *)(uVar8 + 0x2cd75e31) & 0x20) != 0;
      if (-1 < (int)pbVar16 << 0x1b) goto LAB_0c1ac7b8;
      iVar15 = FUN_0c1ad024();
      puVar21 = (uint *)puVar6[0xf];
      uVar5 = *puVar6;
      uVar27 = puVar21[1];
      uVar10 = puVar21[2];
      uVar8 = uVar27 + 1;
      if (uVar10 < uVar8) {
        pbVar16 = (byte *)0x7fffffff;
        cVar31 = 0x7ffffffe < uVar10;
        puVar20 = puVar21;
        if ((bool)cVar31) goto LAB_0c1ac778;
        uVar7 = FUN_0c1acac8(puVar6[0xd],*puVar21,uVar10,uVar10 << 1);
        uVar27 = puVar21[1];
        puVar21[2] = uVar10 << 1;
        uVar8 = uVar27 + 1;
        *puVar21 = uVar7;
      }
      else {
        uVar7 = *puVar21;
      }
      puVar21[1] = uVar8;
      *(char *)(uVar7 + uVar27) = (char)uVar5;
      iVar4 = *(int *)puVar6[0xe];
      *(int *)puVar6[0xe] = iVar4 + -1;
      if (iVar4 == 0) {
        uVar8 = FUN_0c1b7c58(puVar6[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar6[0xe] + 4);
        *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
        uVar8 = (uint)*pbVar16;
      }
      *puVar6 = uVar8;
      pbVar16 = (byte *)(uint)*(byte *)(uVar8 + 0x2cd75e31);
      cVar31 = (*(byte *)(uVar8 + 0x2cd75e31) & 0x20) != 0;
      piVar19 = (int *)((int)pbVar16 << 0x1b);
      if (-1 < (int)piVar19) goto LAB_0c1ac7b8;
      iVar4 = FUN_0c1ad024();
      puVar21 = (uint *)(iVar15 * 0x10 + iVar4);
      *(int *)(puVar6[0xf] + 4) = *(int *)(puVar6[0xf] + 4) + -2;
      break;
    case (byte *)0x7b:
      *(int *)(puVar6[0xf] + 4) = *(int *)(puVar6[0xf] + 4) + -1;
      iVar15 = *(int *)puVar6[0xe];
      *(int *)puVar6[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        puVar21 = (uint *)FUN_0c1b7c58(puVar6[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar6[0xe] + 4);
        *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
        puVar21 = (uint *)(uint)*pbVar16;
      }
      *puVar6 = (uint)puVar21;
      bVar1 = *(byte *)((int)puVar21 + 0x2cd75e31);
      while (pbVar16 = (byte *)(uint)bVar1, (int)pbVar16 << 0x1c < 0) {
        if ((puVar21 == (uint *)0xa) || (puVar21 == (uint *)0xd)) {
          FUN_0c1aaf94(puVar6);
          puVar21 = (uint *)*puVar6;
        }
        else {
          iVar15 = *(int *)puVar6[0xe];
          *(int *)puVar6[0xe] = iVar15 + -1;
          if (iVar15 == 0) {
            puVar21 = (uint *)FUN_0c1b7c58(puVar6[0xe]);
          }
          else {
            pbVar16 = *(byte **)(puVar6[0xe] + 4);
            *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
            puVar21 = (uint *)(uint)*pbVar16;
          }
          *puVar6 = (uint)puVar21;
        }
        bVar1 = *(byte *)((int)puVar21 + 0x2cd75e31);
      }
      goto LAB_0c1abce2;
    }
    iVar15 = *(int *)puVar6[0xe];
    *(int *)puVar6[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar8 = FUN_0c1b7c58(puVar6[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar6[0xe] + 4);
      *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
      uVar8 = (uint)*pbVar16;
    }
    *puVar6 = uVar8;
LAB_0c1abfba:
    *(int *)(puVar6[0xf] + 4) = *(int *)(puVar6[0xf] + 4) + -1;
    piVar19 = (int *)puVar6[0xf];
    pbVar16 = (byte *)piVar19[1];
    pbVar13 = (byte *)piVar19[2];
    pbVar9 = pbVar16 + 1;
    if (pbVar13 < pbVar9) {
      cVar31 = (byte *)0x7ffffffe < pbVar13;
      puVar20 = puVar21;
      if ((bool)cVar31) goto LAB_0c1ac778;
      iVar15 = FUN_0c1acac8(puVar6[0xd],*piVar19,pbVar13,(int)pbVar13 << 1);
      pbVar16 = (byte *)piVar19[1];
      piVar19[2] = (int)pbVar13 << 1;
      pbVar9 = pbVar16 + 1;
      *piVar19 = iVar15;
    }
    else {
      iVar15 = *piVar19;
    }
    piVar19[1] = (int)pbVar9;
    pbVar16[iVar15] = (byte)puVar21;
code_r0x0c1abfdc:
    puVar21 = (uint *)*puVar6;
LAB_0c1abce2:
  } while (puVar24 != puVar21);
  puVar28 = (uint *)puVar25[1];
  uVar10 = puVar25[2];
LAB_0c1ac2b8:
  puVar20 = (uint *)puVar6[0xf];
  uVar5 = puVar20[1];
  uVar27 = puVar20[2];
  uVar8 = uVar5 + 1;
  if (uVar27 < uVar8) {
    pbVar16 = (byte *)0x7fffffff;
    cVar31 = 0x7ffffffe < uVar27;
    if ((bool)cVar31) {
LAB_0c1ac778:
      do {
        puVar21 = puVar20;
        FUN_0c1aaef8(puVar6,0x2cbbd2c4);
LAB_0c1ac780:
        FUN_0c1aaef8(puVar6,0x2cbbd370,0x121);
LAB_0c1ac78c:
        piVar19 = (int *)0x125;
        FUN_0c1aaef8(puVar6,0x2cbbd370);
code_r0x0c1ac798:
        FUN_0c1ab0f0(puVar6,0x2cbbd3ac);
LAB_0c1ac7a0:
        FUN_0c1ab0f0(puVar6,0x2cbbd3d0);
code_r0x0c1ac7a8:
        FUN_0c1ab0f0(puVar6,0x2cbbd3c4);
code_r0x0c1ac7b0:
        FUN_0c1ab0f0(puVar6,0x2cbbd3a0);
LAB_0c1ac7b8:
        while( true ) {
          FUN_0c1ab0f0(puVar6,0x2cbbd384);
LAB_0c1ac7c0:
          uVar11 = 0xc1ac7c9;
          uVar32 = FUN_0c1ab0f0(puVar6,0x2cbbd3e8);
          pbVar9 = (byte *)((ulonglong)uVar32 >> 0x20);
          uVar8 = (uint)uVar32;
          if (cVar31 != '\0') goto LAB_0c1ac754;
          if (puVar6 < (uint *)0xbb) {
            uVar18 = *puVar25;
            uVar22 = puVar25[1];
            uVar26 = puVar25[3];
            *(undefined4 *)((int)puVar30 + -4) = uVar11;
            *(undefined4 *)((int)puVar30 + -8) = uVar26;
            *(undefined4 *)((int)puVar30 + -0xc) = uVar22;
            *(undefined4 *)((int)puVar30 + -0x10) = uVar18;
            *(undefined4 *)(uVar8 + 8) = *(undefined4 *)(uVar8 + 4);
            if (*(int *)(uVar8 + 0x20) == 0x121) {
              puVar24 = (uint *)FUN_0c1ab838(uVar8,uVar8 + 0x18);
              *(uint **)(uVar8 + 0x10) = puVar24;
              return puVar24;
            }
            puVar24 = *(uint **)(uVar8 + 0x20);
            *(uint **)(uVar8 + 0x10) = puVar24;
            *(undefined4 *)(uVar8 + 0x14) = *(undefined4 *)(uVar8 + 0x24);
            *(undefined4 *)(uVar8 + 0x18) = *(undefined4 *)(uVar8 + 0x28);
            *(undefined4 *)(uVar8 + 0x1c) = *(undefined4 *)(uVar8 + 0x2c);
            *(undefined4 *)(uVar8 + 0x20) = 0x121;
            return puVar24;
          }
          if (puVar6 < (uint *)0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          cVar31 = (uint *)0xba < puVar6;
          puVar20 = puVar21;
          if (!(bool)cVar31) break;
          if (puVar6 < (uint *)0xbb) goto code_r0x0c1ac766;
          if (puVar6 < (uint *)0xbb) {
LAB_0c1ac720:
            uVar8 = FUN_0c1b7c58(puVar6[0xe]);
LAB_0c1ac60c:
            *puVar6 = uVar8;
            return (uint *)0x11b;
          }
          if (puVar6 < (uint *)0xbb) {
            return (uint *)0x125;
          }
          cVar31 = (uint *)0xba < puVar6;
          if ((bool)cVar31) {
            *(undefined4 *)((int)puVar30 + -4) = uVar11;
            *(undefined4 *)((int)puVar30 + -8) = puVar25;
            uVar11 = 0xc1ac7f3;
            iVar15 = FUN_0c1aaef8(uVar8,pbVar9,*(undefined4 *)(uVar8 + 0x10));
            *(undefined4 *)((int)puVar30 + -0xc) = uVar11;
            *(undefined4 **)((int)puVar30 + -0x10) = (undefined4 *)((int)puVar30 + -8);
            *(uint **)((int)puVar30 + -0x14) = puVar24;
            *(uint **)((int)puVar30 + -0x18) = puVar21;
            *(uint **)((int)puVar30 + -0x1c) = puVar6;
            *(byte **)((int)puVar30 + -0x20) = pbVar16;
            iVar4 = *(int *)(iVar15 + 0x34);
            puVar24 = (uint *)FUN_0c1b1860(iVar4);
            piVar19 = *(int **)(iVar4 + 0xc);
            *(int **)(iVar4 + 0xc) = piVar19 + 4;
            *piVar19 = (int)puVar24;
            *(byte *)(piVar19 + 2) = (byte)puVar24[1] | 0x40;
            iVar15 = FUN_0c1b2684(iVar4,*(undefined4 *)(iVar15 + 0x40),*(int *)(iVar4 + 0xc) + -0x10
                                 );
            if ((*(byte *)(iVar15 + 8) & 0xf) != 0) {
              puVar24 = *(uint **)(iVar15 + 0x10);
              *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
              return puVar24;
            }
            *(undefined1 *)(iVar15 + 8) = 0x11;
            if (0 < *(int *)(*(int *)(iVar4 + 0x10) + 0xc)) {
              FUN_0c1aa764(iVar4);
              *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
              return puVar24;
            }
            *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
            return puVar24;
          }
        }
      } while( true );
    }
    uVar7 = FUN_0c1acac8(puVar6[0xd],*puVar20,uVar27,uVar27 << 1);
    uVar5 = puVar20[1];
    puVar20[2] = uVar27 << 1;
    uVar8 = uVar5 + 1;
    *puVar20 = uVar7;
  }
  else {
    uVar7 = *puVar20;
  }
  puVar20[1] = uVar8;
  *(char *)(uVar7 + uVar5) = (char)uVar10;
  iVar15 = *(int *)puVar6[0xe];
  *(int *)puVar6[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    uVar8 = FUN_0c1b7c58(puVar6[0xe]);
  }
  else {
    pbVar16 = *(byte **)(puVar6[0xe] + 4);
    *(byte **)(puVar6[0xe] + 4) = pbVar16 + 1;
    uVar8 = (uint)*pbVar16;
  }
  uVar10 = puVar6[0xd];
  *puVar6 = uVar8;
  uVar8 = FUN_0c1b1860(uVar10,*(int *)puVar6[0xf] + 1,((int *)puVar6[0xf])[1] + -2);
  puVar24 = *(uint **)(uVar10 + 0xc);
  *(uint **)(uVar10 + 0xc) = puVar24 + 4;
  *puVar24 = uVar8;
  *(byte *)(puVar24 + 2) = *(byte *)(uVar8 + 4) | 0x40;
  iVar15 = FUN_0c1b2684(uVar10,puVar6[0x10],*(int *)(uVar10 + 0xc) + -0x10);
  if ((*(byte *)(iVar15 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar15 + 8) = 0x11;
    if (0 < *(int *)(*(int *)(uVar10 + 0x10) + 0xc)) {
      FUN_0c1aa764(uVar10);
    }
  }
  else {
    uVar8 = *(uint *)(iVar15 + 0x10);
  }
  *(int *)(uVar10 + 0xc) = *(int *)(uVar10 + 0xc) + -0x10;
  *puVar28 = uVar8;
  return (uint *)0x125;
}


