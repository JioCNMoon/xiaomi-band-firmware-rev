// FUN_0c1ab298 @ 0xc1ab298  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c1ab298(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int extraout_r1;
  byte *pbVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbVar16;
  int *piVar17;
  uint *unaff_r4;
  undefined4 uVar18;
  int *piVar19;
  uint *puVar20;
  uint *puVar21;
  undefined4 uVar22;
  int *unaff_r6;
  uint *puVar23;
  undefined4 *unaff_r7;
  undefined4 uVar24;
  int unaff_r8;
  uint uVar25;
  uint *puVar26;
  uint *unaff_r9;
  uint *unaff_r10;
  int *piVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  char cVar30;
  undefined8 uVar31;
  
  do {
    piVar27 = (int *)*unaff_r4;
    iVar15 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      piVar19 = (int *)FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      pbVar16 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar16 + 1;
      piVar19 = (int *)(uint)*pbVar16;
    }
    *unaff_r4 = (uint)piVar19;
    if ((piVar19 == (int *)0xa) || (piVar19 == (int *)0xd)) {
      if (piVar27 != piVar19) {
        iVar15 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar15 + -1;
        if (iVar15 == 0) {
          piVar19 = (int *)FUN_0c1b7c58(unaff_r4[0xe]);
        }
        else {
          pbVar16 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar16 + 1;
          piVar19 = (int *)(uint)*pbVar16;
        }
        *unaff_r4 = (uint)piVar19;
      }
      piVar17 = (int *)(unaff_r4[1] + 1);
      unaff_r4[1] = (uint)piVar17;
      if (piVar17 != unaff_r6) goto joined_r0x0c1ab1d2;
    }
    else {
      piVar17 = (int *)(unaff_r4[1] + 1);
      unaff_r4[1] = (uint)piVar17;
      if (piVar17 != unaff_r6) {
        if (0xd < (int)piVar19) goto LAB_0c1ab1d6;
        if (piVar19 != (int *)0xffffffff) goto LAB_0c1ab20a;
LAB_0c1ab1f2:
        uVar10 = 0x2cc2d944;
LAB_0c1ab1f4:
        FUN_0c1adc20(unaff_r4[0xd],0x2cbbd310,uVar10,*unaff_r7);
        FUN_0c1aaef8();
LAB_0c1ab20a:
        while( true ) {
          piVar27 = (int *)unaff_r4[0xf];
          iVar15 = piVar27[1];
          piVar11 = (int *)piVar27[2];
          piVar17 = (int *)(iVar15 + 1);
          if (piVar11 < piVar17) {
            cVar30 = unaff_r6 <= piVar11;
            if ((bool)cVar30) goto LAB_0c1ab536;
            iVar15 = *piVar27;
            uVar4 = unaff_r4[0xd];
            unaff_r7[1] = (int)piVar11 << 1;
            iVar5 = FUN_0c1acac8(uVar4,iVar15);
            iVar15 = piVar27[1];
            piVar27[2] = unaff_r7[1];
            *piVar27 = iVar5;
            piVar17 = (int *)(iVar15 + 1);
          }
          piVar27[1] = (int)piVar17;
          *(char *)(*piVar27 + iVar15) = (char)piVar19;
          iVar15 = *(int *)unaff_r4[0xe];
          *(int *)unaff_r4[0xe] = iVar15 + -1;
          if (iVar15 != 0) break;
          piVar19 = (int *)FUN_0c1b7c58(unaff_r4[0xe]);
          *unaff_r4 = (uint)piVar19;
joined_r0x0c1ab1d2:
          while( true ) {
            if (piVar19 == (int *)0xd) goto LAB_0c1ab268;
            if ((int)piVar19 < 0xe) {
              if (piVar19 == (int *)0xffffffff) goto LAB_0c1ab1f2;
              goto LAB_0c1ab264;
            }
LAB_0c1ab1d6:
            if (piVar19 != (int *)0x5d) break;
            iVar15 = FUN_0c1ab004();
            if (unaff_r8 == iVar15) goto LAB_0c1ab324;
            piVar19 = (int *)*unaff_r4;
          }
        }
        pbVar16 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar16 + 1;
        piVar19 = (int *)(uint)*pbVar16;
        *unaff_r4 = (uint)piVar19;
        if (piVar19 != (int *)0xd) break;
        goto LAB_0c1ab268;
      }
    }
LAB_0c1ab2f6:
    FUN_0c1aaef8();
    iVar15 = extraout_r1;
LAB_0c1ab300:
    iVar5 = *piVar19;
LAB_0c1ab292:
    piVar19[1] = (int)piVar17;
    *(char *)(iVar5 + iVar15) = (char)unaff_r9;
  } while( true );
  if ((int *)0xd < piVar19) goto LAB_0c1ab1d6;
LAB_0c1ab264:
  if (piVar19 == (int *)0xa) {
LAB_0c1ab268:
    piVar19 = (int *)unaff_r4[0xf];
    iVar15 = piVar19[1];
    piVar11 = (int *)piVar19[2];
    piVar17 = (int *)(iVar15 + 1);
    if (piVar17 <= piVar11) goto LAB_0c1ab300;
    cVar30 = unaff_r6 <= piVar11;
    if ((bool)cVar30) goto LAB_0c1ab536;
    iVar5 = FUN_0c1acac8(unaff_r4[0xd],*piVar19,piVar11,(int)piVar11 << 1);
    iVar15 = piVar19[1];
    piVar19[2] = (int)piVar11 << 1;
    piVar17 = (int *)(iVar15 + 1);
    *piVar19 = iVar5;
    goto LAB_0c1ab292;
  }
  goto LAB_0c1ab20a;
LAB_0c1ab324:
  piVar19 = (int *)unaff_r4[0xf];
  unaff_r6 = (int *)*unaff_r4;
  iVar15 = piVar19[1];
  uVar12 = piVar19[2];
  uVar4 = iVar15 + 1;
  if (uVar4 <= uVar12) {
    iVar5 = *piVar19;
LAB_0c1ab334:
    piVar19[1] = uVar4;
    *(char *)(iVar5 + iVar15) = (char)unaff_r6;
    iVar15 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      puVar23 = (uint *)FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      pbVar16 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar16 + 1;
      puVar23 = (uint *)(uint)*pbVar16;
    }
    *unaff_r4 = (uint)puVar23;
    if (unaff_r10 != (uint *)0x0) {
      uVar12 = unaff_r4[0xd];
      uVar4 = FUN_0c1b1860(uVar12,*(int *)unaff_r4[0xf] + unaff_r8,
                           ((int *)unaff_r4[0xf])[1] + unaff_r8 * -2);
      puVar23 = *(uint **)(uVar12 + 0xc);
      *(uint **)(uVar12 + 0xc) = puVar23 + 4;
      *puVar23 = uVar4;
      *(byte *)(puVar23 + 2) = *(byte *)(uVar4 + 4) | 0x40;
      puVar23 = (uint *)FUN_0c1b2684(uVar12,unaff_r4[0x10],*(int *)(uVar12 + 0xc) + -0x10);
      if ((puVar23[2] & 0xf) == 0) {
        *(undefined1 *)(puVar23 + 2) = 0x11;
        if (0 < *(int *)(*(int *)(uVar12 + 0x10) + 0xc)) {
          puVar23 = (uint *)FUN_0c1aa764(uVar12);
        }
      }
      else {
        uVar4 = puVar23[4];
      }
      *(int *)(uVar12 + 0xc) = *(int *)(uVar12 + 0xc) + -0x10;
      *unaff_r10 = uVar4;
    }
    return puVar23;
  }
  piVar17 = (int *)0x7fffffff;
  cVar30 = 0x7ffffffe < uVar12;
  if (!(bool)cVar30) {
    iVar5 = FUN_0c1acac8(unaff_r4[0xd],*piVar19,uVar12,uVar12 << 1);
    iVar15 = piVar19[1];
    piVar19[2] = uVar12 << 1;
    uVar4 = iVar15 + 1;
    *piVar19 = iVar5;
    goto LAB_0c1ab334;
  }
LAB_0c1ab536:
  uVar10 = 0xc1ab541;
  uVar31 = FUN_0c1aaef8();
  puVar23 = (uint *)uVar31;
  uVar3 = CONCAT44(piVar27,puVar23);
  if (cVar30 == '\0') goto LAB_0c1ab554;
  if ((uint *)0xba < unaff_r4) {
    do {
      if (unaff_r9 != puVar23) {
        iVar15 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar15 + -1;
        if (iVar15 == 0) {
          uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
        }
        else {
          pbVar16 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar16 + 1;
          uVar4 = (uint)*pbVar16;
        }
        *unaff_r4 = uVar4;
      }
      do {
        piVar17 = (int *)(unaff_r4[1] + 1);
        unaff_r4[1] = (uint)piVar17;
        if (piVar17 == piVar19) goto LAB_0c1ab2f6;
        *(uint **)(unaff_r4[0xf] + 4) = unaff_r10;
        uVar4 = *unaff_r4;
joined_r0x0c1ab418:
        if (uVar4 != 0xd) {
          if ((int)uVar4 < 0xe) {
            if (uVar4 != 0xffffffff) goto LAB_0c1ab4c2;
            uVar10 = 0x2cbbd308;
            goto LAB_0c1ab1f4;
          }
          while (uVar4 != 0x5d) {
            while( true ) {
              iVar15 = *(int *)unaff_r4[0xe];
              *(int *)unaff_r4[0xe] = iVar15 + -1;
              if (iVar15 == 0) {
                uVar4 = FUN_0c1b7c58(unaff_r4[0xe]);
                *unaff_r4 = uVar4;
                goto joined_r0x0c1ab418;
              }
              pbVar16 = *(byte **)(unaff_r4[0xe] + 4);
              *(byte **)(unaff_r4[0xe] + 4) = pbVar16 + 1;
              uVar4 = (uint)*pbVar16;
              *unaff_r4 = uVar4;
              if (uVar4 == 0xd) goto LAB_0c1ab432;
              if (0xd < uVar4) break;
LAB_0c1ab4c2:
              if (uVar4 == 10) goto LAB_0c1ab432;
            }
          }
          iVar15 = FUN_0c1ab004();
          if (iVar15 == unaff_r8) goto LAB_0c1ab324;
          uVar4 = *unaff_r4;
          goto joined_r0x0c1ab418;
        }
LAB_0c1ab432:
        unaff_r9 = (uint *)unaff_r4[0xf];
        uVar4 = unaff_r9[1];
        piVar11 = (int *)unaff_r9[2];
        piVar17 = (int *)(uVar4 + 1);
        if (piVar11 < piVar17) {
          cVar30 = piVar19 <= piVar11;
          if ((bool)cVar30) goto LAB_0c1ab536;
          piVar27 = (int *)((int)piVar11 << 1);
          uVar12 = FUN_0c1acac8(unaff_r4[0xd],*unaff_r9,piVar11,piVar27);
          uVar4 = unaff_r9[1];
          unaff_r9[2] = (uint)piVar27;
          piVar17 = (int *)(uVar4 + 1);
          *unaff_r9 = uVar12;
        }
        else {
          uVar12 = *unaff_r9;
        }
        unaff_r9[1] = (uint)piVar17;
        *(char *)(uVar12 + uVar4) = (char)unaff_r6;
        unaff_r9 = (uint *)*unaff_r4;
        iVar15 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar15 + -1;
        if (iVar15 == 0) {
          puVar23 = (uint *)FUN_0c1b7c58(unaff_r4[0xe]);
        }
        else {
          pbVar16 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar16 + 1;
          puVar23 = (uint *)(uint)*pbVar16;
        }
        *unaff_r4 = (uint)puVar23;
      } while ((puVar23 != (uint *)0xa) && (puVar23 != (uint *)0xd));
    } while( true );
  }
FUN_0c1ab548:
  *(undefined4 *)((int)register0x00000054 + -4) = uVar10;
  *(int **)((int)register0x00000054 + -8) = piVar27;
  *(uint **)((int)register0x00000054 + -0xc) = unaff_r10;
  *(uint **)((int)register0x00000054 + -0x10) = unaff_r9;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 **)((int)register0x00000054 + -0x18) = unaff_r7;
  *(int **)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x20) = piVar19;
  *(uint **)((int)register0x00000054 + -0x24) = unaff_r4;
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
  unaff_r4 = *(uint **)((int)uVar31 + 0x3c);
  piVar17 = (int *)unaff_r4[1];
  uVar3 = uVar31;
LAB_0c1ab554:
  puVar28 = (undefined4 *)((ulonglong)uVar3 >> 0x20);
  puVar23 = (uint *)uVar3;
  uVar12 = unaff_r4[2];
  uVar4 = (int)piVar17 + 1;
  uVar25 = *puVar23;
  if (uVar12 < uVar4) {
    cVar30 = 0x7ffffffe < uVar12;
    if ((bool)cVar30) goto LAB_0c1ab814;
    uVar6 = FUN_0c1acac8(puVar23[0xd],*unaff_r4,uVar12,uVar12 << 1);
    piVar17 = (int *)unaff_r4[1];
    unaff_r4[2] = uVar12 << 1;
    uVar4 = (int)piVar17 + 1;
    *unaff_r4 = uVar6;
  }
  else {
    uVar6 = *unaff_r4;
  }
  unaff_r4[1] = uVar4;
  *(char *)(uVar6 + (int)piVar17) = (char)uVar25;
  iVar15 = *(int *)puVar23[0xe];
  *(int *)puVar23[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    unaff_r4 = (uint *)FUN_0c1b7c58(puVar23[0xe]);
    piVar19 = (int *)puVar23[0xf];
    *puVar23 = (uint)unaff_r4;
  }
  else {
    pbVar16 = *(byte **)(puVar23[0xe] + 4);
    *(byte **)(puVar23[0xe] + 4) = pbVar16 + 1;
    unaff_r4 = (uint *)(uint)*pbVar16;
    piVar19 = (int *)puVar23[0xf];
    *puVar23 = (uint)unaff_r4;
  }
  if (uVar25 == 0x30) {
    iVar15 = piVar19[1];
    uVar4 = piVar19[2];
    if (((uint)unaff_r4 & 0xffffffdf) == 0x58) {
      uVar12 = iVar15 + 1;
      if (uVar4 < uVar12) {
        cVar30 = 0x7ffffffe < uVar4;
        if ((bool)cVar30) {
LAB_0c1ab814:
          FUN_0c1aaef8(puVar23,0x2cbbd2c4,0);
          do {
            uVar10 = 0xc1ab82b;
            uVar31 = FUN_0c1aaef8(puVar23,0x2cbbd33c,0x122);
            puVar26 = (uint *)((ulonglong)uVar31 >> 0x20);
            uVar4 = (uint)uVar31;
            if (cVar30 == '\0') {
              puVar7 = unaff_r4;
              puVar29 = (undefined4 *)register0x00000054;
              if (unaff_r4 < (uint *)0xbb) goto LAB_0c1ab904;
              puVar7 = (uint *)(int)*(short *)((int)puVar23 + uVar4);
              *(undefined4 *)((int)register0x00000054 + -4) = uVar10;
              *(undefined4 **)((int)register0x00000054 + -8) = puVar28;
              *(uint **)((int)register0x00000054 + -0xc) = unaff_r10;
              *(uint **)((int)register0x00000054 + -0x10) = unaff_r9;
              *(uint *)((int)register0x00000054 + -0x14) = uVar25;
              *(BADSPACEBASE **)((int)register0x00000054 + -0x18) = register0x00000054;
              *(uint **)((int)register0x00000054 + -0x1c) = puVar23;
              *(int **)((int)register0x00000054 + -0x20) = piVar19;
              *(uint **)((int)register0x00000054 + -0x24) = unaff_r4;
              puVar29 = (undefined4 *)((int)register0x00000054 + -0x40);
              register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
              *(undefined4 *)(puVar7[0xf] + 4) = 0;
              puVar23 = (uint *)*puVar7;
              goto LAB_0c1ab84c;
            }
LAB_0c1ab7b8:
            piVar19 = (int *)puVar23[0xf];
            *puVar23 = uVar4;
LAB_0c1ab6b2:
            unaff_r4 = (uint *)piVar19[1];
            uVar4 = piVar19[2];
            uVar12 = (int)unaff_r4 + 1;
            if (uVar4 < uVar12) {
              cVar30 = 0x7ffffffe < uVar4;
              if ((bool)cVar30) goto LAB_0c1ab814;
              uVar25 = uVar4 << 1;
              iVar15 = FUN_0c1acac8(puVar23[0xd],*piVar19,uVar4,uVar25);
              unaff_r4 = (uint *)piVar19[1];
              piVar19[2] = uVar25;
              uVar12 = (int)unaff_r4 + 1;
              *piVar19 = iVar15;
            }
            else {
              iVar15 = *piVar19;
            }
            piVar19[1] = uVar12;
            *(undefined1 *)(iVar15 + (int)unaff_r4) = 0;
            iVar15 = FUN_0c1ad048(*(undefined4 *)puVar23[0xf],
                                  (undefined4 *)((int)register0x00000054 + 8));
            cVar30 = '\x01';
            if (iVar15 != 0) {
              if (*(char *)((int)register0x00000054 + 0x10) == '\x03') {
                uVar10 = *(undefined4 *)((int)register0x00000054 + 0xc);
                *puVar28 = *(undefined4 *)((int)register0x00000054 + 8);
                puVar28[1] = uVar10;
                return (uint *)0x123;
              }
              uVar10 = *(undefined4 *)((int)register0x00000054 + 0xc);
              *puVar28 = *(undefined4 *)((int)register0x00000054 + 8);
              puVar28[1] = uVar10;
              return (uint *)0x122;
            }
          } while( true );
        }
        iVar5 = FUN_0c1acac8(puVar23[0xd],*piVar19,uVar4,uVar4 << 1);
        iVar15 = piVar19[1];
        piVar19[2] = uVar4 << 1;
        uVar12 = iVar15 + 1;
        *piVar19 = iVar5;
      }
      else {
        iVar5 = *piVar19;
      }
      piVar19[1] = uVar12;
      *(char *)(iVar5 + iVar15) = (char)unaff_r4;
      iVar15 = *(int *)puVar23[0xe];
      *(int *)puVar23[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        unaff_r4 = (uint *)FUN_0c1b7c58(puVar23[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar23[0xe] + 4);
        *(byte **)(puVar23[0xe] + 4) = pbVar16 + 1;
        unaff_r4 = (uint *)(uint)*pbVar16;
      }
      unaff_r9 = (uint *)0x70;
      unaff_r10 = (uint *)0x50;
      piVar19 = (int *)puVar23[0xf];
      *puVar23 = (uint)unaff_r4;
      goto LAB_0c1ab59c;
    }
  }
  unaff_r9 = (uint *)0x65;
  unaff_r10 = (uint *)0x45;
LAB_0c1ab59c:
  uVar25 = 0x2cd75e30;
  *(undefined4 **)((int)register0x00000054 + 4) = puVar28;
  do {
    uVar2 = SUB41(unaff_r4,0);
    if ((unaff_r10 == unaff_r4) || (unaff_r9 == unaff_r4)) {
      iVar15 = piVar19[1];
      uVar4 = piVar19[2];
      uVar12 = iVar15 + 1;
      if (uVar4 < uVar12) {
        cVar30 = 0x7ffffffe < uVar4;
        if ((bool)cVar30) goto LAB_0c1ab814;
        puVar28 = (undefined4 *)(uVar4 << 1);
        iVar5 = FUN_0c1acac8(puVar23[0xd],*piVar19,uVar4,puVar28);
        iVar15 = piVar19[1];
        *piVar19 = iVar5;
        piVar19[2] = (int)puVar28;
        uVar12 = iVar15 + 1;
      }
      piVar19[1] = uVar12;
      *(undefined1 *)(*piVar19 + iVar15) = uVar2;
      iVar15 = *(int *)puVar23[0xe];
      *(int *)puVar23[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        unaff_r4 = (uint *)FUN_0c1b7c58(puVar23[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar23[0xe] + 4);
        *(byte **)(puVar23[0xe] + 4) = pbVar16 + 1;
        unaff_r4 = (uint *)(uint)*pbVar16;
      }
      *puVar23 = (uint)unaff_r4;
      if ((unaff_r4 == (uint *)0x2d) || (unaff_r4 == (uint *)0x2b)) {
        piVar19 = (int *)puVar23[0xf];
        iVar15 = piVar19[1];
        uVar12 = piVar19[2];
        uVar4 = iVar15 + 1;
        if (uVar12 < uVar4) {
          cVar30 = 0x7ffffffe < uVar12;
          if ((bool)cVar30) goto LAB_0c1ab814;
          puVar28 = (undefined4 *)(uVar12 << 1);
          iVar5 = FUN_0c1acac8(puVar23[0xd],*piVar19,uVar12,puVar28);
          iVar15 = piVar19[1];
          piVar19[2] = (int)puVar28;
          uVar4 = iVar15 + 1;
          *piVar19 = iVar5;
        }
        else {
          iVar5 = *piVar19;
        }
        piVar19[1] = uVar4;
        *(char *)(iVar5 + iVar15) = (char)unaff_r4;
        goto LAB_0c1ab5ac;
      }
    }
    else {
      if ((-1 < (int)((uint)*(byte *)((int)unaff_r4 + 0x2cd75e31) << 0x1b)) &&
         (unaff_r4 != (uint *)0x2e)) {
        puVar28 = *(undefined4 **)((int)register0x00000054 + 4);
        iVar15 = piVar19[1];
        uVar4 = piVar19[2];
        if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 0x2cd75e31) << 0x1f)) goto LAB_0c1ab6b2;
        uVar12 = iVar15 + 1;
        if (uVar4 < uVar12) {
          cVar30 = 0x7ffffffe < uVar4;
          if ((bool)cVar30) goto LAB_0c1ab814;
          uVar25 = uVar4 << 1;
          iVar5 = FUN_0c1acac8(puVar23[0xd],*piVar19,uVar4,uVar25);
          iVar15 = piVar19[1];
          piVar19[2] = uVar25;
          *piVar19 = iVar5;
          uVar12 = iVar15 + 1;
        }
        piVar19[1] = uVar12;
        *(undefined1 *)(*piVar19 + iVar15) = uVar2;
        iVar15 = *(int *)puVar23[0xe];
        *(int *)puVar23[0xe] = iVar15 + -1;
        if (iVar15 == 0) {
          uVar4 = FUN_0c1b7c58(puVar23[0xe]);
          goto LAB_0c1ab7b8;
        }
        pbVar16 = *(byte **)(puVar23[0xe] + 4);
        *(byte **)(puVar23[0xe] + 4) = pbVar16 + 1;
        uVar4 = (uint)*pbVar16;
        goto LAB_0c1ab7b8;
      }
      iVar15 = piVar19[1];
      uVar4 = piVar19[2];
      uVar12 = iVar15 + 1;
      if (uVar4 < uVar12) {
        cVar30 = 0x7ffffffe < uVar4;
        if ((bool)cVar30) goto LAB_0c1ab814;
        puVar28 = (undefined4 *)(uVar4 << 1);
        iVar5 = FUN_0c1acac8(puVar23[0xd],*piVar19,uVar4,puVar28);
        iVar15 = piVar19[1];
        piVar19[2] = (int)puVar28;
        uVar12 = iVar15 + 1;
        *piVar19 = iVar5;
      }
      else {
        iVar5 = *piVar19;
      }
      piVar19[1] = uVar12;
      *(undefined1 *)(iVar5 + iVar15) = uVar2;
LAB_0c1ab5ac:
      iVar15 = *(int *)puVar23[0xe];
      *(int *)puVar23[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        unaff_r4 = (uint *)FUN_0c1b7c58(puVar23[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar23[0xe] + 4);
        *(byte **)(puVar23[0xe] + 4) = pbVar16 + 1;
        unaff_r4 = (uint *)(uint)*pbVar16;
      }
      *puVar23 = (uint)unaff_r4;
    }
    piVar19 = (int *)puVar23[0xf];
  } while( true );
LAB_0c1ab84c:
  if ((int)puVar23 < 0x7f) goto code_r0x0c1ab850;
  goto LAB_0c1ab936;
code_r0x0c1ab850:
  unaff_r10 = puVar26;
  if ((int)puVar23 < 0x2d) {
LAB_0c1ab904:
    puVar26 = unaff_r10;
    if (puVar23 == (uint *)0xffffffff) {
      return (uint *)0x121;
    }
    do {
      if (0x1e < (int)puVar23 - 9U) goto LAB_0c1ab936;
      uVar4 = 1 << ((int)puVar23 - 9U & 0xff);
      if ((uVar4 & 0x80000d) == 0) {
        if ((uVar4 & 0x42000000) == 0) {
          if ((uVar4 & 0x12) == 0) goto LAB_0c1ab936;
          FUN_0c1aaf94(puVar7);
          puVar23 = (uint *)*puVar7;
          goto LAB_0c1ab84c;
        }
        puVar20 = (uint *)puVar7[0xf];
        uVar25 = puVar20[1];
        uVar12 = puVar20[2];
        uVar4 = uVar25 + 1;
        if (uVar12 < uVar4) {
          pbVar16 = (byte *)0x7fffffff;
          cVar30 = 0x7ffffffe < uVar12;
          if ((bool)cVar30) goto LAB_0c1ac778;
          uVar4 = FUN_0c1acac8(puVar7[0xd],*puVar20,uVar12,uVar12 << 1);
          uVar25 = puVar20[1];
          puVar20[2] = uVar12 << 1;
          *puVar20 = uVar4;
          uVar4 = uVar25 + 1;
        }
        uVar12 = (uint)puVar23 & 0xff;
        puVar20[1] = uVar4;
        *(char *)(*puVar20 + uVar25) = (char)puVar23;
        pbVar16 = *(byte **)puVar7[0xe];
        *(byte **)puVar7[0xe] = pbVar16 + -1;
        if (pbVar16 == (byte *)0x0) {
          puVar21 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
        }
        else {
          pbVar16 = *(byte **)(puVar7[0xe] + 4);
          *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
          puVar21 = (uint *)(uint)*pbVar16;
        }
        *puVar7 = (uint)puVar21;
        if (puVar21 == puVar23) goto LAB_0c1ac2b8;
        *(uint **)((int)register0x00000054 + 4) = puVar26;
        *(uint *)((int)register0x00000054 + 8) = uVar12;
        goto LAB_0c1abce8;
      }
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        puVar23 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
        *puVar7 = (uint)puVar23;
        goto LAB_0c1ab84c;
      }
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      puVar23 = (uint *)(uint)*pbVar16;
      *puVar7 = (uint)puVar23;
      if ((uint *)0x7e < puVar23) goto LAB_0c1ab936;
    } while (puVar23 < (uint *)0x2d);
  }
  uVar31 = CONCAT44(puVar26,puVar7);
  switch(puVar23) {
  case (uint *)0x2d:
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar4 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar4 = (uint)*pbVar16;
    }
    *puVar7 = uVar4;
    if (uVar4 != 0x2d) {
      return puVar23;
    }
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      puVar23 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      puVar23 = (uint *)(uint)*pbVar16;
    }
    *puVar7 = (uint)puVar23;
    if (puVar23 == (uint *)0x5b) {
      uVar4 = FUN_0c1ab004(puVar7);
      *(undefined4 *)(puVar7[0xf] + 4) = 0;
      if (1 < uVar4) {
        FUN_0c1ab168(puVar7,0,uVar4);
        *(undefined4 *)(puVar7[0xf] + 4) = 0;
        puVar23 = (uint *)*puVar7;
        goto LAB_0c1ab84c;
      }
      puVar23 = (uint *)*puVar7;
    }
    while ((0xe < (int)puVar23 + 1U || (-1 < (int)((0x4801U >> ((int)puVar23 + 1U & 0xff)) << 0x1f))
           )) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        puVar23 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        puVar23 = (uint *)(uint)*pbVar16;
      }
      *puVar7 = (uint)puVar23;
    }
    goto LAB_0c1ab84c;
  case (uint *)0x2e:
    break;
  case (uint *)0x2f:
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar4 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar4 = (uint)*pbVar16;
    }
    *puVar7 = uVar4;
    if (uVar4 == 0x2f) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar4 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar4 = (uint)*pbVar16;
      }
      *puVar7 = uVar4;
      return (uint *)0x117;
    }
    return puVar23;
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
      uVar4 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar4 = (uint)*pbVar16;
    }
    *puVar7 = uVar4;
    if (uVar4 == 0x3a) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar4 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar4 = (uint)*pbVar16;
      }
      *puVar7 = uVar4;
      return (uint *)0x120;
    }
    return puVar23;
  default:
LAB_0c1ab936:
    if (-1 < (int)((uint)*(byte *)((int)puVar23 + 0x2cd75e31) << 0x1f)) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar4 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar4 = (uint)*pbVar16;
      }
      *puVar7 = uVar4;
      return puVar23;
    }
    goto LAB_0c1ab978;
  case (uint *)0x3d:
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar4 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar4 = (uint)*pbVar16;
    }
    *puVar7 = uVar4;
    if (uVar4 == 0x3d) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar4 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar4 = (uint)*pbVar16;
      }
      *puVar7 = uVar4;
      return (uint *)0x11a;
    }
    return puVar23;
  case (uint *)0x3e:
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar4 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar4 = (uint)*pbVar16;
    }
    *puVar7 = uVar4;
    if (uVar4 != 0x3d) {
      if (uVar4 == 0x3e) {
        iVar15 = *(int *)puVar7[0xe];
        *(int *)puVar7[0xe] = iVar15 + -1;
        if (iVar15 == 0) {
          uVar4 = FUN_0c1b7c58(puVar7[0xe]);
        }
        else {
          pbVar16 = *(byte **)(puVar7[0xe] + 4);
          *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
          uVar4 = (uint)*pbVar16;
        }
        *puVar7 = uVar4;
        return (uint *)0x11f;
      }
      return puVar23;
    }
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) goto LAB_0c1ac720;
    pbVar16 = *(byte **)(puVar7[0xe] + 4);
    *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
    uVar4 = (uint)*pbVar16;
    goto LAB_0c1ac60c;
  case (uint *)0x5b:
    uVar4 = FUN_0c1ab004(puVar7);
    if (1 < uVar4) {
      FUN_0c1ab168(puVar7,puVar26,uVar4);
      return (uint *)0x125;
    }
    if (uVar4 != 0) {
      return puVar23;
    }
    FUN_0c1aaef8(puVar7,0x2cbbd350,0x125);
  case (uint *)0x3c:
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar4 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar4 = (uint)*pbVar16;
    }
    *puVar7 = uVar4;
    if (uVar4 == 0x3d) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar4 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar4 = (uint)*pbVar16;
      }
      *puVar7 = uVar4;
      return (uint *)0x11c;
    }
    if (uVar4 == 0x3c) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar4 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar4 = (uint)*pbVar16;
      }
      *puVar7 = uVar4;
      return (uint *)0x11e;
    }
    return puVar23;
  case (uint *)0x7e:
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar4 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar4 = (uint)*pbVar16;
    }
    *puVar7 = uVar4;
    if (uVar4 == 0x3d) {
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        uVar4 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar4 = (uint)*pbVar16;
      }
      *puVar7 = uVar4;
      return (uint *)0x11d;
    }
    return puVar23;
  }
  puVar20 = (uint *)puVar7[0xf];
  uVar25 = puVar20[1];
  uVar12 = puVar20[2];
  uVar4 = uVar25 + 1;
  if (uVar12 < uVar4) {
    pbVar16 = (byte *)0x7fffffff;
    cVar30 = 0x7ffffffe < uVar12;
    if ((bool)cVar30) goto LAB_0c1ac778;
    uVar6 = FUN_0c1acac8(puVar7[0xd],*puVar20,uVar12,uVar12 << 1);
    uVar25 = puVar20[1];
    puVar20[2] = uVar12 << 1;
    uVar4 = uVar25 + 1;
    *puVar20 = uVar6;
  }
  else {
    uVar6 = *puVar20;
  }
  puVar20[1] = uVar4;
  *(undefined1 *)(uVar6 + uVar25) = 0x2e;
  iVar15 = *(int *)puVar7[0xe];
  *(int *)puVar7[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    uVar4 = FUN_0c1b7c58(puVar7[0xe]);
  }
  else {
    pbVar16 = *(byte **)(puVar7[0xe] + 4);
    *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
    uVar4 = (uint)*pbVar16;
  }
  *puVar7 = uVar4;
  if (uVar4 == 0x2e) {
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar4 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar4 = (uint)*pbVar16;
    }
    *puVar7 = uVar4;
    if (uVar4 != 0x2e) {
      return (uint *)0x118;
    }
    piVar27 = (int *)puVar7[0xe];
    pbVar16 = (byte *)*piVar27;
    pbVar9 = pbVar16 + -1;
LAB_0c1ac754:
    *piVar27 = (int)pbVar9;
    if (pbVar16 == (byte *)0x0) {
      uVar4 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar4 = (uint)*pbVar16;
    }
    puVar23 = (uint *)0x119;
code_r0x0c1ac766:
    *puVar7 = uVar4;
    return puVar23;
  }
  if (-1 < (int)((uint)*(byte *)(uVar4 + 0x2cd75e31) << 0x1e)) {
    return puVar23;
  }
code_r0x0c1ab9e4:
  unaff_r4 = *(uint **)((int)register0x00000054 + 0x1c);
  piVar19 = *(int **)((int)register0x00000054 + 0x20);
  unaff_r6 = *(int **)((int)register0x00000054 + 0x24);
  unaff_r7 = *(undefined4 **)((int)register0x00000054 + 0x28);
  unaff_r8 = *(int *)((int)register0x00000054 + 0x2c);
  unaff_r9 = *(uint **)((int)register0x00000054 + 0x30);
  unaff_r10 = *(uint **)((int)register0x00000054 + 0x34);
  piVar27 = *(int **)((int)register0x00000054 + 0x38);
  uVar10 = *(undefined4 *)((int)register0x00000054 + 0x3c);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x40);
  goto FUN_0c1ab548;
LAB_0c1ab978:
  puVar20 = (uint *)puVar7[0xf];
  pbVar16 = (byte *)puVar20[1];
  pbVar13 = (byte *)puVar20[2];
  pbVar9 = pbVar16 + 1;
  if (pbVar13 < pbVar9) {
    cVar30 = (byte *)0x7ffffffe < pbVar13;
    if ((bool)cVar30) goto LAB_0c1ac778;
    uVar4 = FUN_0c1acac8(puVar7[0xd],*puVar20,pbVar13,(int)pbVar13 << 1);
    pbVar16 = (byte *)puVar20[1];
    puVar20[2] = (int)pbVar13 << 1;
    pbVar9 = pbVar16 + 1;
    *puVar20 = uVar4;
  }
  else {
    uVar4 = *puVar20;
  }
  puVar20[1] = (uint)pbVar9;
  pbVar16[uVar4] = (byte)puVar23;
  iVar15 = *(int *)puVar7[0xe];
  *(int *)puVar7[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    puVar23 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
  }
  else {
    pbVar16 = *(byte **)(puVar7[0xe] + 4);
    *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
    puVar23 = (uint *)(uint)*pbVar16;
  }
  bVar1 = *(byte *)((int)puVar23 + 0x2cd75e31);
  *puVar7 = (uint)puVar23;
  if ((bVar1 & 3) == 0) {
    uVar12 = puVar7[0xd];
    uVar4 = FUN_0c1b1860(uVar12,*(undefined4 *)puVar7[0xf],((undefined4 *)puVar7[0xf])[1]);
    puVar23 = *(uint **)(uVar12 + 0xc);
    *(uint **)(uVar12 + 0xc) = puVar23 + 4;
    *puVar23 = uVar4;
    *(byte *)(puVar23 + 2) = *(byte *)(uVar4 + 4) | 0x40;
    iVar15 = FUN_0c1b2684(uVar12,puVar7[0x10],*(int *)(uVar12 + 0xc) + -0x10);
    if ((*(byte *)(iVar15 + 8) & 0xf) == 0) {
      *(undefined1 *)(iVar15 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(uVar12 + 0x10) + 0xc)) {
        FUN_0c1aa764(uVar12);
      }
    }
    else {
      uVar4 = *(uint *)(iVar15 + 0x10);
    }
    *(int *)(uVar12 + 0xc) = *(int *)(uVar12 + 0xc) + -0x10;
    *puVar26 = uVar4;
    if ((*(char *)(uVar4 + 4) == '\x04') && (*(byte *)(uVar4 + 6) != 0)) {
      return (uint *)(*(byte *)(uVar4 + 6) + 0x100);
    }
    return (uint *)0x124;
  }
  goto LAB_0c1ab978;
LAB_0c1abce8:
  do {
    if (puVar21 != (uint *)0x5c) {
      if ((int)puVar21 < 0x5d) {
        cVar30 = (uint *)0x9 < puVar21;
        if (puVar21 == (uint *)0xa) goto LAB_0c1ac78c;
        cVar30 = (uint *)0xc < puVar21;
        if (puVar21 == (uint *)0xd) goto LAB_0c1ac78c;
        goto FUN_0c1abc86;
      }
LAB_0c1abc8c:
      piVar27 = (int *)puVar7[0xf];
      pbVar16 = (byte *)piVar27[1];
      pbVar13 = (byte *)piVar27[2];
      pbVar9 = pbVar16 + 1;
      if (pbVar13 < pbVar9) {
        cVar30 = (byte *)0x7ffffffe < pbVar13;
        puVar20 = puVar21;
        if ((bool)cVar30) goto LAB_0c1ac778;
        iVar15 = FUN_0c1acac8(puVar7[0xd],*piVar27,pbVar13,(int)pbVar13 << 1);
        pbVar16 = (byte *)piVar27[1];
        piVar27[2] = (int)pbVar13 << 1;
        *piVar27 = iVar15;
        pbVar9 = pbVar16 + 1;
      }
      piVar27[1] = (int)pbVar9;
      pbVar16[*piVar27] = (byte)puVar21;
      pbVar16 = *(byte **)puVar7[0xe];
      *(byte **)puVar7[0xe] = pbVar16 + -1;
      if (pbVar16 == (byte *)0x0) {
        puVar21 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        puVar21 = (uint *)(uint)*pbVar16;
      }
      *puVar7 = (uint)puVar21;
      goto LAB_0c1abce2;
    }
    puVar20 = (uint *)puVar7[0xf];
    pbVar16 = (byte *)puVar20[1];
    pbVar13 = (byte *)puVar20[2];
    pbVar9 = pbVar16 + 1;
    if (pbVar13 < pbVar9) {
      cVar30 = (byte *)0x7ffffffe < pbVar13;
      if ((bool)cVar30) goto LAB_0c1ac778;
      uVar4 = FUN_0c1acac8(puVar7[0xd],*puVar20,pbVar13,(int)pbVar13 << 1);
      pbVar16 = (byte *)puVar20[1];
      puVar20[2] = (int)pbVar13 << 1;
      pbVar9 = pbVar16 + 1;
      *puVar20 = uVar4;
    }
    else {
      uVar4 = *puVar20;
    }
    puVar20[1] = (uint)pbVar9;
    pbVar16[uVar4] = 0x5c;
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      puVar21 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      puVar21 = (uint *)(uint)*pbVar16;
    }
    pbVar16 = (byte *)((int)puVar21 + 1);
    *puVar7 = (uint)puVar21;
    switch(pbVar16) {
    case (byte *)0x0:
FUN_0c1abc86:
      cVar30 = (uint *)0xfffffffe < puVar21;
      if (puVar21 == (uint *)0xffffffff) goto LAB_0c1ac780;
      goto LAB_0c1abc8c;
    default:
      bVar1 = *(byte *)((int)puVar21 + 0x2cd75e31);
      pbVar16 = (byte *)(bVar1 & 2);
      cVar30 = (bVar1 & 4) != 0;
      piVar27 = (int *)((uint)bVar1 << 0x1e);
      if (-1 < (int)piVar27) goto LAB_0c1ac7a0;
      iVar15 = 0;
      puVar26 = (uint *)0x0;
      *(uint **)((int)register0x00000054 + 0xc) = puVar23;
      while (pbVar16 != (byte *)0x0) {
        puVar20 = (uint *)puVar7[0xf];
        pbVar16 = (byte *)puVar20[1];
        pbVar13 = (byte *)puVar20[2];
        pbVar9 = pbVar16 + 1;
        puVar26 = (uint *)((int)puVar21 + (int)puVar26 * 10 + -0x30);
        if (pbVar13 < pbVar9) {
          cVar30 = (byte *)0x7ffffffe < pbVar13;
          if ((bool)cVar30) goto LAB_0c1ac778;
          puVar23 = (uint *)((int)pbVar13 << 1);
          uVar4 = FUN_0c1acac8(puVar7[0xd],*puVar20,pbVar13,puVar23);
          pbVar16 = (byte *)puVar20[1];
          puVar20[2] = (uint)puVar23;
          pbVar9 = pbVar16 + 1;
          *puVar20 = uVar4;
        }
        else {
          uVar4 = *puVar20;
        }
        puVar20[1] = (uint)pbVar9;
        pbVar16[uVar4] = (byte)puVar21;
        piVar27 = (int *)puVar7[0xe];
        pbVar16 = (byte *)*piVar27;
        *piVar27 = (int)(pbVar16 + -1);
        if (pbVar16 == (byte *)0x0) {
          puVar21 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
          *puVar7 = (uint)puVar21;
        }
        else {
          piVar27 = (int *)puVar7[0xe];
          pbVar16 = (byte *)piVar27[1];
          piVar27[1] = (int)(pbVar16 + 1);
          puVar21 = (uint *)(uint)*pbVar16;
          *puVar7 = (uint)puVar21;
        }
        if (iVar15 == 2) {
          iVar15 = 3;
          puVar23 = *(uint **)((int)register0x00000054 + 0xc);
          puVar21 = puVar26;
          goto LAB_0c1ac2a0;
        }
        iVar15 = iVar15 + 1;
        pbVar16 = (byte *)(*(byte *)((int)puVar21 + 0x2cd75e31) & 2);
      }
      puVar23 = *(uint **)((int)register0x00000054 + 0xc);
      pbVar16 = (byte *)0x0;
      puVar21 = puVar26;
LAB_0c1ac2a0:
      cVar30 = (uint *)0xfe < puVar21;
      if (0xff < (int)puVar21) goto LAB_0c1ac7c0;
      *(int *)(puVar7[0xf] + 4) = *(int *)(puVar7[0xf] + 4) - iVar15;
      goto LAB_0c1abfba;
    case (byte *)0xb:
    case (byte *)0xe:
      FUN_0c1aaf94(puVar7);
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
      puVar21 = (uint *)puVar7[0xf];
      uVar25 = puVar21[1];
      uVar12 = puVar21[2];
      uVar4 = uVar25 + 1;
      if (uVar12 < uVar4) {
        pbVar16 = (byte *)0x7fffffff;
        cVar30 = 0x7ffffffe < uVar12;
        puVar20 = puVar21;
        if ((bool)cVar30) goto LAB_0c1ac778;
        uVar4 = FUN_0c1acac8(puVar7[0xd],*puVar21,uVar12,uVar12 << 1);
        uVar25 = puVar21[1];
        puVar21[2] = uVar12 << 1;
        *puVar21 = uVar4;
        uVar4 = uVar25 + 1;
      }
      puVar21[1] = uVar4;
      *(undefined1 *)(*puVar21 + uVar25) = 0x75;
      piVar27 = (int *)puVar7[0xe];
      pbVar16 = (byte *)*piVar27;
      *piVar27 = (int)(pbVar16 + -1);
      if (pbVar16 == (byte *)0x0) {
        uVar4 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        piVar27 = (int *)puVar7[0xe];
        pbVar16 = (byte *)piVar27[1];
        piVar27[1] = (int)(pbVar16 + 1);
        uVar4 = (uint)*pbVar16;
      }
      cVar30 = 0x7a < uVar4;
      *puVar7 = uVar4;
      if (uVar4 != 0x7b) goto code_r0x0c1ac7b0;
      puVar21 = (uint *)puVar7[0xf];
      uVar25 = puVar21[1];
      uVar12 = puVar21[2];
      uVar4 = uVar25 + 1;
      if (uVar12 < uVar4) {
        pbVar16 = (byte *)0x7fffffff;
        cVar30 = 0x7ffffffe < uVar12;
        puVar20 = puVar21;
        if ((bool)cVar30) goto LAB_0c1ac778;
        uVar6 = FUN_0c1acac8(puVar7[0xd],*puVar21,uVar12,uVar12 << 1);
        uVar25 = puVar21[1];
        puVar21[2] = uVar12 << 1;
        uVar4 = uVar25 + 1;
        *puVar21 = uVar6;
      }
      else {
        uVar6 = *puVar21;
      }
      puVar21[1] = uVar4;
      *(undefined1 *)(uVar6 + uVar25) = 0x7b;
      piVar27 = (int *)puVar7[0xe];
      iVar15 = *piVar27;
      *piVar27 = iVar15 + -1;
      if (iVar15 == 0) {
        uVar4 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        piVar27 = (int *)puVar7[0xe];
        pbVar16 = (byte *)piVar27[1];
        piVar27[1] = (int)(pbVar16 + 1);
        uVar4 = (uint)*pbVar16;
      }
      *puVar7 = uVar4;
      cVar30 = (*(byte *)(uVar4 + 0x2cd75e31) & 0x20) != 0;
      pbVar16 = (byte *)((uint)*(byte *)(uVar4 + 0x2cd75e31) << 0x1b);
      if (-1 < (int)pbVar16) goto LAB_0c1ac7b8;
      uVar4 = FUN_0c1ad024();
      iVar15 = 4;
      *(uint **)((int)register0x00000054 + 0xc) = puVar23;
      while( true ) {
        puVar20 = (uint *)puVar7[0xf];
        puVar23 = (uint *)*puVar7;
        pbVar16 = (byte *)puVar20[1];
        pbVar13 = (byte *)puVar20[2];
        pbVar9 = pbVar16 + 1;
        if (pbVar13 < pbVar9) {
          cVar30 = (byte *)0x7ffffffe < pbVar13;
          if ((bool)cVar30) goto LAB_0c1ac778;
          uVar12 = FUN_0c1acac8(puVar7[0xd],*puVar20,pbVar13,(int)pbVar13 << 1);
          pbVar16 = (byte *)puVar20[1];
          puVar20[2] = (int)pbVar13 << 1;
          pbVar9 = pbVar16 + 1;
          *puVar20 = uVar12;
        }
        else {
          uVar12 = *puVar20;
        }
        puVar20[1] = (uint)pbVar9;
        pbVar16[uVar12] = (byte)puVar23;
        piVar27 = (int *)puVar7[0xe];
        iVar5 = *piVar27;
        *piVar27 = iVar5 + -1;
        if (iVar5 == 0) {
          uVar12 = FUN_0c1b7c58(puVar7[0xe]);
        }
        else {
          piVar27 = (int *)puVar7[0xe];
          pbVar16 = (byte *)piVar27[1];
          piVar27[1] = (int)(pbVar16 + 1);
          uVar12 = (uint)*pbVar16;
        }
        *puVar7 = uVar12;
        pbVar16 = (byte *)(uint)*(byte *)(uVar12 + 0x2cd75e31);
        puVar21 = (uint *)((int)pbVar16 << 0x1b);
        if (-1 < (int)puVar21) break;
        cVar30 = 0x7ffffff < uVar4;
        iVar15 = iVar15 + 1;
        if ((bool)cVar30) goto code_r0x0c1ac798;
        iVar5 = FUN_0c1ad024();
        uVar4 = uVar4 * 0x10 + iVar5;
      }
      cVar30 = 0x7c < uVar12;
      puVar23 = *(uint **)((int)register0x00000054 + 0xc);
      if (uVar12 != 0x7d) goto code_r0x0c1ac7a8;
      iVar5 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar5 + -1;
      if (iVar5 == 0) {
        uVar12 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar12 = (uint)*pbVar16;
      }
      *puVar7 = uVar12;
      pbVar16 = (byte *)(*(int *)(puVar7[0xf] + 4) - iVar15);
      *(byte **)(puVar7[0xf] + 4) = pbVar16;
      iVar15 = FUN_0c1ad2c4((undefined4 *)((int)register0x00000054 + 0x10),uVar4);
      if (0 < iVar15) {
        pbVar9 = (byte *)((0x17 - iVar15) + (int)register0x00000054);
        *(uint **)((int)register0x00000054 + 0xc) = puVar23;
        do {
          puVar20 = (uint *)puVar7[0xf];
          pbVar9 = pbVar9 + 1;
          bVar1 = *pbVar9;
          pbVar16 = (byte *)puVar20[1];
          pbVar14 = (byte *)puVar20[2];
          pbVar13 = pbVar16 + 1;
          if (pbVar14 < pbVar13) {
            cVar30 = (byte *)0x7ffffffe < pbVar14;
            if ((bool)cVar30) goto LAB_0c1ac778;
            puVar23 = (uint *)((int)pbVar14 << 1);
            uVar4 = FUN_0c1acac8(puVar7[0xd],*puVar20,pbVar14,puVar23);
            pbVar16 = (byte *)puVar20[1];
            puVar20[2] = (uint)puVar23;
            pbVar13 = pbVar16 + 1;
            *puVar20 = uVar4;
          }
          else {
            uVar4 = *puVar20;
          }
          puVar20[1] = (uint)pbVar13;
          pbVar16[uVar4] = bVar1;
        } while (pbVar9 != (byte *)((int)register0x00000054 + 0x17));
        puVar23 = *(uint **)((int)register0x00000054 + 0xc);
      }
      goto code_r0x0c1abfdc;
    case (byte *)0x77:
      puVar21 = (uint *)0xb;
      break;
    case (byte *)0x79:
      puVar21 = (uint *)puVar7[0xf];
      uVar25 = puVar21[1];
      uVar12 = puVar21[2];
      uVar4 = uVar25 + 1;
      if (uVar12 < uVar4) {
        pbVar16 = (byte *)0x7fffffff;
        cVar30 = 0x7ffffffe < uVar12;
        puVar20 = puVar21;
        if ((bool)cVar30) goto LAB_0c1ac778;
        uVar4 = FUN_0c1acac8(puVar7[0xd],*puVar21,uVar12,uVar12 << 1);
        uVar25 = puVar21[1];
        puVar21[2] = uVar12 << 1;
        *puVar21 = uVar4;
        uVar4 = uVar25 + 1;
      }
      puVar21[1] = uVar4;
      *(undefined1 *)(*puVar21 + uVar25) = 0x78;
      piVar27 = (int *)puVar7[0xe];
      iVar15 = *piVar27;
      *piVar27 = iVar15 + -1;
      if (iVar15 == 0) {
        uVar4 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        piVar27 = (int *)puVar7[0xe];
        pbVar16 = (byte *)piVar27[1];
        piVar27[1] = (int)(pbVar16 + 1);
        uVar4 = (uint)*pbVar16;
      }
      *puVar7 = uVar4;
      pbVar16 = (byte *)(uint)*(byte *)(uVar4 + 0x2cd75e31);
      cVar30 = (*(byte *)(uVar4 + 0x2cd75e31) & 0x20) != 0;
      if (-1 < (int)pbVar16 << 0x1b) goto LAB_0c1ac7b8;
      iVar15 = FUN_0c1ad024();
      puVar21 = (uint *)puVar7[0xf];
      uVar6 = *puVar7;
      uVar25 = puVar21[1];
      uVar12 = puVar21[2];
      uVar4 = uVar25 + 1;
      if (uVar12 < uVar4) {
        pbVar16 = (byte *)0x7fffffff;
        cVar30 = 0x7ffffffe < uVar12;
        puVar20 = puVar21;
        if ((bool)cVar30) goto LAB_0c1ac778;
        uVar8 = FUN_0c1acac8(puVar7[0xd],*puVar21,uVar12,uVar12 << 1);
        uVar25 = puVar21[1];
        puVar21[2] = uVar12 << 1;
        uVar4 = uVar25 + 1;
        *puVar21 = uVar8;
      }
      else {
        uVar8 = *puVar21;
      }
      puVar21[1] = uVar4;
      *(char *)(uVar8 + uVar25) = (char)uVar6;
      iVar5 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar5 + -1;
      if (iVar5 == 0) {
        uVar4 = FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        uVar4 = (uint)*pbVar16;
      }
      *puVar7 = uVar4;
      pbVar16 = (byte *)(uint)*(byte *)(uVar4 + 0x2cd75e31);
      cVar30 = (*(byte *)(uVar4 + 0x2cd75e31) & 0x20) != 0;
      piVar27 = (int *)((int)pbVar16 << 0x1b);
      if (-1 < (int)piVar27) goto LAB_0c1ac7b8;
      iVar5 = FUN_0c1ad024();
      puVar21 = (uint *)(iVar15 * 0x10 + iVar5);
      *(int *)(puVar7[0xf] + 4) = *(int *)(puVar7[0xf] + 4) + -2;
      break;
    case (byte *)0x7b:
      *(int *)(puVar7[0xf] + 4) = *(int *)(puVar7[0xf] + 4) + -1;
      iVar15 = *(int *)puVar7[0xe];
      *(int *)puVar7[0xe] = iVar15 + -1;
      if (iVar15 == 0) {
        puVar21 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
      }
      else {
        pbVar16 = *(byte **)(puVar7[0xe] + 4);
        *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
        puVar21 = (uint *)(uint)*pbVar16;
      }
      *puVar7 = (uint)puVar21;
      bVar1 = *(byte *)((int)puVar21 + 0x2cd75e31);
      while (pbVar16 = (byte *)(uint)bVar1, (int)pbVar16 << 0x1c < 0) {
        if ((puVar21 == (uint *)0xa) || (puVar21 == (uint *)0xd)) {
          FUN_0c1aaf94(puVar7);
          puVar21 = (uint *)*puVar7;
        }
        else {
          iVar15 = *(int *)puVar7[0xe];
          *(int *)puVar7[0xe] = iVar15 + -1;
          if (iVar15 == 0) {
            puVar21 = (uint *)FUN_0c1b7c58(puVar7[0xe]);
          }
          else {
            pbVar16 = *(byte **)(puVar7[0xe] + 4);
            *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
            puVar21 = (uint *)(uint)*pbVar16;
          }
          *puVar7 = (uint)puVar21;
        }
        bVar1 = *(byte *)((int)puVar21 + 0x2cd75e31);
      }
      goto LAB_0c1abce2;
    }
    iVar15 = *(int *)puVar7[0xe];
    *(int *)puVar7[0xe] = iVar15 + -1;
    if (iVar15 == 0) {
      uVar4 = FUN_0c1b7c58(puVar7[0xe]);
    }
    else {
      pbVar16 = *(byte **)(puVar7[0xe] + 4);
      *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
      uVar4 = (uint)*pbVar16;
    }
    *puVar7 = uVar4;
LAB_0c1abfba:
    *(int *)(puVar7[0xf] + 4) = *(int *)(puVar7[0xf] + 4) + -1;
    piVar27 = (int *)puVar7[0xf];
    pbVar16 = (byte *)piVar27[1];
    pbVar13 = (byte *)piVar27[2];
    pbVar9 = pbVar16 + 1;
    if (pbVar13 < pbVar9) {
      cVar30 = (byte *)0x7ffffffe < pbVar13;
      puVar20 = puVar21;
      if ((bool)cVar30) goto LAB_0c1ac778;
      iVar15 = FUN_0c1acac8(puVar7[0xd],*piVar27,pbVar13,(int)pbVar13 << 1);
      pbVar16 = (byte *)piVar27[1];
      piVar27[2] = (int)pbVar13 << 1;
      pbVar9 = pbVar16 + 1;
      *piVar27 = iVar15;
    }
    else {
      iVar15 = *piVar27;
    }
    piVar27[1] = (int)pbVar9;
    pbVar16[iVar15] = (byte)puVar21;
code_r0x0c1abfdc:
    puVar21 = (uint *)*puVar7;
LAB_0c1abce2:
  } while (puVar23 != puVar21);
  puVar26 = *(uint **)((int)register0x00000054 + 4);
  uVar12 = *(uint *)((int)register0x00000054 + 8);
LAB_0c1ac2b8:
  puVar20 = (uint *)puVar7[0xf];
  uVar6 = puVar20[1];
  uVar25 = puVar20[2];
  uVar4 = uVar6 + 1;
  if (uVar25 < uVar4) {
    pbVar16 = (byte *)0x7fffffff;
    cVar30 = 0x7ffffffe < uVar25;
    if ((bool)cVar30) {
LAB_0c1ac778:
      do {
        puVar21 = puVar20;
        FUN_0c1aaef8(puVar7,0x2cbbd2c4);
LAB_0c1ac780:
        FUN_0c1aaef8(puVar7,0x2cbbd370,0x121);
LAB_0c1ac78c:
        piVar27 = (int *)0x125;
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
          uVar10 = 0xc1ac7c9;
          uVar31 = FUN_0c1ab0f0(puVar7,0x2cbbd3e8);
          pbVar9 = (byte *)((ulonglong)uVar31 >> 0x20);
          uVar4 = (uint)uVar31;
          if (cVar30 != '\0') goto LAB_0c1ac754;
          if (puVar7 < (uint *)0xbb) {
            uVar18 = *(undefined4 *)register0x00000054;
            uVar22 = *(undefined4 *)((int)register0x00000054 + 4);
            uVar24 = *(undefined4 *)((int)register0x00000054 + 0xc);
            *(undefined4 *)((int)puVar29 + -4) = uVar10;
            *(undefined4 *)((int)puVar29 + -8) = uVar24;
            *(undefined4 *)((int)puVar29 + -0xc) = uVar22;
            *(undefined4 *)((int)puVar29 + -0x10) = uVar18;
            *(undefined4 *)(uVar4 + 8) = *(undefined4 *)(uVar4 + 4);
            if (*(int *)(uVar4 + 0x20) == 0x121) {
              puVar23 = (uint *)FUN_0c1ab838(uVar4,uVar4 + 0x18);
              *(uint **)(uVar4 + 0x10) = puVar23;
              return puVar23;
            }
            puVar23 = *(uint **)(uVar4 + 0x20);
            *(uint **)(uVar4 + 0x10) = puVar23;
            *(undefined4 *)(uVar4 + 0x14) = *(undefined4 *)(uVar4 + 0x24);
            *(undefined4 *)(uVar4 + 0x18) = *(undefined4 *)(uVar4 + 0x28);
            *(undefined4 *)(uVar4 + 0x1c) = *(undefined4 *)(uVar4 + 0x2c);
            *(undefined4 *)(uVar4 + 0x20) = 0x121;
            return puVar23;
          }
          if (puVar7 < (uint *)0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          cVar30 = (uint *)0xba < puVar7;
          puVar20 = puVar21;
          if (!(bool)cVar30) break;
          if (puVar7 < (uint *)0xbb) goto code_r0x0c1ac766;
          if (puVar7 < (uint *)0xbb) {
LAB_0c1ac720:
            uVar4 = FUN_0c1b7c58(puVar7[0xe]);
LAB_0c1ac60c:
            *puVar7 = uVar4;
            return (uint *)0x11b;
          }
          if (puVar7 < (uint *)0xbb) {
            return (uint *)0x125;
          }
          cVar30 = (uint *)0xba < puVar7;
          if ((bool)cVar30) {
            *(undefined4 *)((int)puVar29 + -4) = uVar10;
            *(undefined4 *)((int)puVar29 + -8) = register0x00000054;
            uVar10 = 0xc1ac7f3;
            iVar15 = FUN_0c1aaef8(uVar4,pbVar9,*(undefined4 *)(uVar4 + 0x10));
            *(undefined4 *)((int)puVar29 + -0xc) = uVar10;
            *(undefined4 **)((int)puVar29 + -0x10) = (undefined4 *)((int)puVar29 + -8);
            *(uint **)((int)puVar29 + -0x14) = puVar23;
            *(uint **)((int)puVar29 + -0x18) = puVar21;
            *(uint **)((int)puVar29 + -0x1c) = puVar7;
            *(byte **)((int)puVar29 + -0x20) = pbVar16;
            iVar5 = *(int *)(iVar15 + 0x34);
            puVar23 = (uint *)FUN_0c1b1860(iVar5);
            piVar27 = *(int **)(iVar5 + 0xc);
            *(int **)(iVar5 + 0xc) = piVar27 + 4;
            *piVar27 = (int)puVar23;
            *(byte *)(piVar27 + 2) = (byte)puVar23[1] | 0x40;
            iVar15 = FUN_0c1b2684(iVar5,*(undefined4 *)(iVar15 + 0x40),*(int *)(iVar5 + 0xc) + -0x10
                                 );
            if ((*(byte *)(iVar15 + 8) & 0xf) != 0) {
              puVar23 = *(uint **)(iVar15 + 0x10);
              *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + -0x10;
              return puVar23;
            }
            *(undefined1 *)(iVar15 + 8) = 0x11;
            if (0 < *(int *)(*(int *)(iVar5 + 0x10) + 0xc)) {
              FUN_0c1aa764(iVar5);
              *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + -0x10;
              return puVar23;
            }
            *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + -0x10;
            return puVar23;
          }
        }
      } while( true );
    }
    uVar8 = FUN_0c1acac8(puVar7[0xd],*puVar20,uVar25,uVar25 << 1);
    uVar6 = puVar20[1];
    puVar20[2] = uVar25 << 1;
    uVar4 = uVar6 + 1;
    *puVar20 = uVar8;
  }
  else {
    uVar8 = *puVar20;
  }
  puVar20[1] = uVar4;
  *(char *)(uVar8 + uVar6) = (char)uVar12;
  iVar15 = *(int *)puVar7[0xe];
  *(int *)puVar7[0xe] = iVar15 + -1;
  if (iVar15 == 0) {
    uVar4 = FUN_0c1b7c58(puVar7[0xe]);
  }
  else {
    pbVar16 = *(byte **)(puVar7[0xe] + 4);
    *(byte **)(puVar7[0xe] + 4) = pbVar16 + 1;
    uVar4 = (uint)*pbVar16;
  }
  uVar12 = puVar7[0xd];
  *puVar7 = uVar4;
  uVar4 = FUN_0c1b1860(uVar12,*(int *)puVar7[0xf] + 1,((int *)puVar7[0xf])[1] + -2);
  puVar23 = *(uint **)(uVar12 + 0xc);
  *(uint **)(uVar12 + 0xc) = puVar23 + 4;
  *puVar23 = uVar4;
  *(byte *)(puVar23 + 2) = *(byte *)(uVar4 + 4) | 0x40;
  iVar15 = FUN_0c1b2684(uVar12,puVar7[0x10],*(int *)(uVar12 + 0xc) + -0x10);
  if ((*(byte *)(iVar15 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar15 + 8) = 0x11;
    if (0 < *(int *)(*(int *)(uVar12 + 0x10) + 0xc)) {
      FUN_0c1aa764(uVar12);
    }
  }
  else {
    uVar4 = *(uint *)(iVar15 + 0x10);
  }
  *(int *)(uVar12 + 0xc) = *(int *)(uVar12 + 0xc) + -0x10;
  *puVar26 = uVar4;
  return (uint *)0x125;
}


