// FUN_0c1ab548 @ 0xc1ab548  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c1ab548(uint *param_1,uint *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  undefined4 unaff_r4;
  uint *puVar15;
  undefined4 uVar16;
  int *unaff_r5;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 unaff_r6;
  uint *puVar19;
  undefined4 unaff_r7;
  undefined4 *puVar20;
  undefined4 uVar21;
  undefined4 unaff_r8;
  uint uVar22;
  uint *unaff_r9;
  uint *unaff_r10;
  undefined4 unaff_r11;
  undefined4 *puVar23;
  undefined4 in_lr;
  undefined4 uVar24;
  char cVar25;
  undefined8 uVar26;
  
code_r0x0c1ab548:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
  *(uint **)((int)register0x00000054 + -0xc) = unaff_r10;
  *(uint **)((int)register0x00000054 + -0x10) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x20) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r4;
  puVar23 = (undefined4 *)((int)register0x00000054 + -0x40);
  puVar20 = (undefined4 *)((int)register0x00000054 + -0x40);
  puVar15 = (uint *)param_1[0xf];
  uVar12 = puVar15[1];
  uVar8 = puVar15[2];
  uVar6 = uVar12 + 1;
  uVar22 = *param_1;
  if (uVar8 < uVar6) {
    cVar25 = 0x7ffffffe < uVar8;
    if ((bool)cVar25) goto LAB_0c1ab814;
    uVar3 = FUN_0c1acac8(param_1[0xd],*puVar15,uVar8,uVar8 << 1);
    uVar12 = puVar15[1];
    puVar15[2] = uVar8 << 1;
    uVar6 = uVar12 + 1;
    *puVar15 = uVar3;
  }
  else {
    uVar3 = *puVar15;
  }
  puVar15[1] = uVar6;
  *(char *)(uVar3 + uVar12) = (char)uVar22;
  iVar13 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar13 + -1;
  if (iVar13 == 0) {
    puVar15 = (uint *)FUN_0c1b7c58(param_1[0xe]);
    unaff_r5 = (int *)param_1[0xf];
    *param_1 = (uint)puVar15;
  }
  else {
    pbVar14 = *(byte **)(param_1[0xe] + 4);
    *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
    puVar15 = (uint *)(uint)*pbVar14;
    unaff_r5 = (int *)param_1[0xf];
    *param_1 = (uint)puVar15;
  }
  if (uVar22 == 0x30) {
    iVar13 = unaff_r5[1];
    uVar6 = unaff_r5[2];
    if (((uint)puVar15 & 0xffffffdf) == 0x58) {
      uVar8 = iVar13 + 1;
      if (uVar6 < uVar8) {
        cVar25 = 0x7ffffffe < uVar6;
        if ((bool)cVar25) {
LAB_0c1ab814:
          FUN_0c1aaef8(param_1,0x2cbbd2c4,0);
          puVar17 = param_2;
          do {
            uVar24 = 0xc1ab82b;
            uVar26 = FUN_0c1aaef8(param_1,0x2cbbd33c,0x122);
            param_2 = (uint *)((ulonglong)uVar26 >> 0x20);
            uVar6 = (uint)uVar26;
            if (cVar25 == '\0') {
              puVar19 = param_1;
              if (puVar15 < (uint *)0xbb) goto LAB_0c1ab904;
              puVar5 = (uint *)(int)*(short *)((int)param_1 + uVar6);
              *(undefined4 *)((int)register0x00000054 + -0x44) = uVar24;
              *(uint **)((int)register0x00000054 + -0x48) = puVar17;
              *(uint **)((int)register0x00000054 + -0x4c) = unaff_r10;
              *(uint **)((int)register0x00000054 + -0x50) = unaff_r9;
              *(uint *)((int)register0x00000054 + -0x54) = uVar22;
              *(undefined4 **)((int)register0x00000054 + -0x58) =
                   (undefined4 *)((int)register0x00000054 + -0x40);
              *(uint **)((int)register0x00000054 + -0x5c) = param_1;
              *(int **)((int)register0x00000054 + -0x60) = unaff_r5;
              *(uint **)((int)register0x00000054 + -100) = puVar15;
              puVar23 = (undefined4 *)((int)register0x00000054 + -0x80);
              puVar20 = (undefined4 *)((int)register0x00000054 + -0x80);
              *(undefined4 *)(puVar5[0xf] + 4) = 0;
              puVar19 = (uint *)*puVar5;
              param_1 = puVar5;
              goto LAB_0c1ab84c;
            }
LAB_0c1ab7b8:
            param_2 = puVar17;
            unaff_r5 = (int *)param_1[0xf];
            *param_1 = uVar6;
LAB_0c1ab6b2:
            puVar15 = (uint *)unaff_r5[1];
            uVar6 = unaff_r5[2];
            uVar8 = (int)puVar15 + 1;
            if (uVar6 < uVar8) {
              cVar25 = 0x7ffffffe < uVar6;
              if ((bool)cVar25) goto LAB_0c1ab814;
              uVar22 = uVar6 << 1;
              iVar13 = FUN_0c1acac8(param_1[0xd],*unaff_r5,uVar6,uVar22);
              puVar15 = (uint *)unaff_r5[1];
              unaff_r5[2] = uVar22;
              uVar8 = (int)puVar15 + 1;
              *unaff_r5 = iVar13;
            }
            else {
              iVar13 = *unaff_r5;
            }
            unaff_r5[1] = uVar8;
            *(undefined1 *)(iVar13 + (int)puVar15) = 0;
            iVar13 = FUN_0c1ad048(*(undefined4 *)param_1[0xf],
                                  (undefined4 *)((int)register0x00000054 + -0x38));
            cVar25 = '\x01';
            puVar17 = param_2;
            if (iVar13 != 0) {
              if (*(char *)((int)register0x00000054 + -0x30) == '\x03') {
                uVar6 = *(uint *)((int)register0x00000054 + -0x34);
                *param_2 = *(uint *)((int)register0x00000054 + -0x38);
                param_2[1] = uVar6;
                return (uint *)0x123;
              }
              uVar6 = *(uint *)((int)register0x00000054 + -0x34);
              *param_2 = *(uint *)((int)register0x00000054 + -0x38);
              param_2[1] = uVar6;
              return (uint *)0x122;
            }
          } while( true );
        }
        iVar4 = FUN_0c1acac8(param_1[0xd],*unaff_r5,uVar6,uVar6 << 1);
        iVar13 = unaff_r5[1];
        unaff_r5[2] = uVar6 << 1;
        uVar8 = iVar13 + 1;
        *unaff_r5 = iVar4;
      }
      else {
        iVar4 = *unaff_r5;
      }
      unaff_r5[1] = uVar8;
      *(char *)(iVar4 + iVar13) = (char)puVar15;
      iVar13 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        puVar15 = (uint *)FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        puVar15 = (uint *)(uint)*pbVar14;
      }
      unaff_r9 = (uint *)0x70;
      unaff_r10 = (uint *)0x50;
      unaff_r5 = (int *)param_1[0xf];
      *param_1 = (uint)puVar15;
      goto LAB_0c1ab59c;
    }
  }
  unaff_r9 = (uint *)0x65;
  unaff_r10 = (uint *)0x45;
LAB_0c1ab59c:
  uVar22 = 0x2cd75e30;
  *(uint **)((int)register0x00000054 + -0x3c) = param_2;
  do {
    uVar2 = SUB41(puVar15,0);
    if ((unaff_r10 == puVar15) || (unaff_r9 == puVar15)) {
      iVar13 = unaff_r5[1];
      uVar6 = unaff_r5[2];
      uVar8 = iVar13 + 1;
      if (uVar6 < uVar8) {
        cVar25 = 0x7ffffffe < uVar6;
        if ((bool)cVar25) goto LAB_0c1ab814;
        param_2 = (uint *)(uVar6 << 1);
        iVar4 = FUN_0c1acac8(param_1[0xd],*unaff_r5,uVar6,param_2);
        iVar13 = unaff_r5[1];
        *unaff_r5 = iVar4;
        unaff_r5[2] = (int)param_2;
        uVar8 = iVar13 + 1;
      }
      unaff_r5[1] = uVar8;
      *(undefined1 *)(*unaff_r5 + iVar13) = uVar2;
      iVar13 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        puVar15 = (uint *)FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        puVar15 = (uint *)(uint)*pbVar14;
      }
      *param_1 = (uint)puVar15;
      if ((puVar15 == (uint *)0x2d) || (puVar15 == (uint *)0x2b)) {
        unaff_r5 = (int *)param_1[0xf];
        iVar13 = unaff_r5[1];
        uVar8 = unaff_r5[2];
        uVar6 = iVar13 + 1;
        if (uVar8 < uVar6) {
          cVar25 = 0x7ffffffe < uVar8;
          if ((bool)cVar25) goto LAB_0c1ab814;
          param_2 = (uint *)(uVar8 << 1);
          iVar4 = FUN_0c1acac8(param_1[0xd],*unaff_r5,uVar8,param_2);
          iVar13 = unaff_r5[1];
          unaff_r5[2] = (int)param_2;
          uVar6 = iVar13 + 1;
          *unaff_r5 = iVar4;
        }
        else {
          iVar4 = *unaff_r5;
        }
        unaff_r5[1] = uVar6;
        *(char *)(iVar4 + iVar13) = (char)puVar15;
        goto LAB_0c1ab5ac;
      }
    }
    else {
      if ((-1 < (int)((uint)*(byte *)((int)puVar15 + 0x2cd75e31) << 0x1b)) &&
         (puVar15 != (uint *)0x2e)) {
        param_2 = *(uint **)((int)register0x00000054 + -0x3c);
        iVar13 = unaff_r5[1];
        uVar6 = unaff_r5[2];
        if (-1 < (int)((uint)*(byte *)((int)puVar15 + 0x2cd75e31) << 0x1f)) goto LAB_0c1ab6b2;
        uVar8 = iVar13 + 1;
        if (uVar6 < uVar8) {
          cVar25 = 0x7ffffffe < uVar6;
          if ((bool)cVar25) goto LAB_0c1ab814;
          uVar22 = uVar6 << 1;
          iVar4 = FUN_0c1acac8(param_1[0xd],*unaff_r5,uVar6,uVar22);
          iVar13 = unaff_r5[1];
          unaff_r5[2] = uVar22;
          *unaff_r5 = iVar4;
          uVar8 = iVar13 + 1;
        }
        unaff_r5[1] = uVar8;
        *(undefined1 *)(*unaff_r5 + iVar13) = uVar2;
        iVar13 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar13 + -1;
        puVar17 = param_2;
        if (iVar13 == 0) {
          uVar6 = FUN_0c1b7c58(param_1[0xe]);
          goto LAB_0c1ab7b8;
        }
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        uVar6 = (uint)*pbVar14;
        goto LAB_0c1ab7b8;
      }
      iVar13 = unaff_r5[1];
      uVar6 = unaff_r5[2];
      uVar8 = iVar13 + 1;
      if (uVar6 < uVar8) {
        cVar25 = 0x7ffffffe < uVar6;
        if ((bool)cVar25) goto LAB_0c1ab814;
        param_2 = (uint *)(uVar6 << 1);
        iVar4 = FUN_0c1acac8(param_1[0xd],*unaff_r5,uVar6,param_2);
        iVar13 = unaff_r5[1];
        unaff_r5[2] = (int)param_2;
        uVar8 = iVar13 + 1;
        *unaff_r5 = iVar4;
      }
      else {
        iVar4 = *unaff_r5;
      }
      unaff_r5[1] = uVar8;
      *(undefined1 *)(iVar4 + iVar13) = uVar2;
LAB_0c1ab5ac:
      iVar13 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        puVar15 = (uint *)FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        puVar15 = (uint *)(uint)*pbVar14;
      }
      *param_1 = (uint)puVar15;
    }
    unaff_r5 = (int *)param_1[0xf];
  } while( true );
LAB_0c1ab84c:
  if ((int)puVar19 < 0x7f) goto code_r0x0c1ab850;
  goto LAB_0c1ab936;
code_r0x0c1ab850:
  puVar15 = param_1;
  unaff_r10 = param_2;
  if ((int)puVar19 < 0x2d) {
LAB_0c1ab904:
    param_2 = unaff_r10;
    param_1 = puVar15;
    if (puVar19 == (uint *)0xffffffff) {
      return (uint *)0x121;
    }
    do {
      if (0x1e < (int)puVar19 - 9U) goto LAB_0c1ab936;
      uVar6 = 1 << ((int)puVar19 - 9U & 0xff);
      if ((uVar6 & 0x80000d) == 0) {
        if ((uVar6 & 0x42000000) == 0) {
          if ((uVar6 & 0x12) == 0) goto LAB_0c1ab936;
          FUN_0c1aaf94(param_1);
          puVar19 = (uint *)*param_1;
          goto LAB_0c1ab84c;
        }
        puVar15 = (uint *)param_1[0xf];
        uVar12 = puVar15[1];
        uVar8 = puVar15[2];
        uVar6 = uVar12 + 1;
        if (uVar8 < uVar6) {
          pbVar14 = (byte *)0x7fffffff;
          cVar25 = 0x7ffffffe < uVar8;
          if ((bool)cVar25) goto LAB_0c1ac778;
          uVar6 = FUN_0c1acac8(param_1[0xd],*puVar15,uVar8,uVar8 << 1);
          uVar12 = puVar15[1];
          puVar15[2] = uVar8 << 1;
          *puVar15 = uVar6;
          uVar6 = uVar12 + 1;
        }
        uVar8 = (uint)puVar19 & 0xff;
        puVar15[1] = uVar6;
        *(char *)(*puVar15 + uVar12) = (char)puVar19;
        pbVar14 = *(byte **)param_1[0xe];
        *(byte **)param_1[0xe] = pbVar14 + -1;
        if (pbVar14 == (byte *)0x0) {
          puVar17 = (uint *)FUN_0c1b7c58(param_1[0xe]);
        }
        else {
          pbVar14 = *(byte **)(param_1[0xe] + 4);
          *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
          puVar17 = (uint *)(uint)*pbVar14;
        }
        *param_1 = (uint)puVar17;
        if (puVar17 == puVar19) goto LAB_0c1ac2b8;
        puVar20[1] = param_2;
        puVar20[2] = uVar8;
        goto LAB_0c1abce8;
      }
      iVar13 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        puVar19 = (uint *)FUN_0c1b7c58(param_1[0xe]);
        *param_1 = (uint)puVar19;
        goto LAB_0c1ab84c;
      }
      pbVar14 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
      puVar19 = (uint *)(uint)*pbVar14;
      *param_1 = (uint)puVar19;
      if ((uint *)0x7e < puVar19) goto LAB_0c1ab936;
    } while (puVar19 < (uint *)0x2d);
  }
  switch(puVar19) {
  case (uint *)0x2d:
    iVar13 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar13 + -1;
    if (iVar13 == 0) {
      uVar6 = FUN_0c1b7c58(param_1[0xe]);
    }
    else {
      pbVar14 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
      uVar6 = (uint)*pbVar14;
    }
    *param_1 = uVar6;
    if (uVar6 != 0x2d) {
      return puVar19;
    }
    iVar13 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar13 + -1;
    if (iVar13 == 0) {
      puVar19 = (uint *)FUN_0c1b7c58(param_1[0xe]);
    }
    else {
      pbVar14 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
      puVar19 = (uint *)(uint)*pbVar14;
    }
    *param_1 = (uint)puVar19;
    if (puVar19 == (uint *)0x5b) {
      uVar6 = FUN_0c1ab004(param_1);
      *(undefined4 *)(param_1[0xf] + 4) = 0;
      if (1 < uVar6) {
        FUN_0c1ab168(param_1,0,uVar6);
        *(undefined4 *)(param_1[0xf] + 4) = 0;
        puVar19 = (uint *)*param_1;
        goto LAB_0c1ab84c;
      }
      puVar19 = (uint *)*param_1;
    }
    while ((0xe < (int)puVar19 + 1U || (-1 < (int)((0x4801U >> ((int)puVar19 + 1U & 0xff)) << 0x1f))
           )) {
      iVar13 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        puVar19 = (uint *)FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        puVar19 = (uint *)(uint)*pbVar14;
      }
      *param_1 = (uint)puVar19;
    }
    goto LAB_0c1ab84c;
  case (uint *)0x2e:
    break;
  case (uint *)0x2f:
    iVar13 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar13 + -1;
    if (iVar13 == 0) {
      uVar6 = FUN_0c1b7c58(param_1[0xe]);
    }
    else {
      pbVar14 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
      uVar6 = (uint)*pbVar14;
    }
    *param_1 = uVar6;
    if (uVar6 == 0x2f) {
      iVar13 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        uVar6 = FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        uVar6 = (uint)*pbVar14;
      }
      *param_1 = uVar6;
      return (uint *)0x117;
    }
    return puVar19;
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
    iVar13 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar13 + -1;
    if (iVar13 == 0) {
      uVar6 = FUN_0c1b7c58(param_1[0xe]);
    }
    else {
      pbVar14 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
      uVar6 = (uint)*pbVar14;
    }
    *param_1 = uVar6;
    if (uVar6 == 0x3a) {
      iVar13 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        uVar6 = FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        uVar6 = (uint)*pbVar14;
      }
      *param_1 = uVar6;
      return (uint *)0x120;
    }
    return puVar19;
  default:
LAB_0c1ab936:
    if (-1 < (int)((uint)*(byte *)((int)puVar19 + 0x2cd75e31) << 0x1f)) {
      iVar13 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        uVar6 = FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        uVar6 = (uint)*pbVar14;
      }
      *param_1 = uVar6;
      return puVar19;
    }
    goto LAB_0c1ab978;
  case (uint *)0x3d:
    iVar13 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar13 + -1;
    if (iVar13 == 0) {
      uVar6 = FUN_0c1b7c58(param_1[0xe]);
    }
    else {
      pbVar14 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
      uVar6 = (uint)*pbVar14;
    }
    *param_1 = uVar6;
    if (uVar6 == 0x3d) {
      iVar13 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        uVar6 = FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        uVar6 = (uint)*pbVar14;
      }
      *param_1 = uVar6;
      return (uint *)0x11a;
    }
    return puVar19;
  case (uint *)0x3e:
    iVar13 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar13 + -1;
    if (iVar13 == 0) {
      uVar6 = FUN_0c1b7c58(param_1[0xe]);
    }
    else {
      pbVar14 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
      uVar6 = (uint)*pbVar14;
    }
    *param_1 = uVar6;
    if (uVar6 != 0x3d) {
      if (uVar6 == 0x3e) {
        iVar13 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar13 + -1;
        if (iVar13 == 0) {
          uVar6 = FUN_0c1b7c58(param_1[0xe]);
        }
        else {
          pbVar14 = *(byte **)(param_1[0xe] + 4);
          *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
          uVar6 = (uint)*pbVar14;
        }
        *param_1 = uVar6;
        return (uint *)0x11f;
      }
      return puVar19;
    }
    iVar13 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar13 + -1;
    if (iVar13 == 0) goto LAB_0c1ac720;
    pbVar14 = *(byte **)(param_1[0xe] + 4);
    *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
    uVar6 = (uint)*pbVar14;
    goto LAB_0c1ac60c;
  case (uint *)0x5b:
    uVar6 = FUN_0c1ab004(param_1);
    if (1 < uVar6) {
      FUN_0c1ab168(param_1,param_2,uVar6);
      return (uint *)0x125;
    }
    if (uVar6 != 0) {
      return puVar19;
    }
    FUN_0c1aaef8(param_1,0x2cbbd350,0x125);
  case (uint *)0x3c:
    iVar13 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar13 + -1;
    if (iVar13 == 0) {
      uVar6 = FUN_0c1b7c58(param_1[0xe]);
    }
    else {
      pbVar14 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
      uVar6 = (uint)*pbVar14;
    }
    *param_1 = uVar6;
    if (uVar6 == 0x3d) {
      iVar13 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        uVar6 = FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        uVar6 = (uint)*pbVar14;
      }
      *param_1 = uVar6;
      return (uint *)0x11c;
    }
    if (uVar6 == 0x3c) {
      iVar13 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        uVar6 = FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        uVar6 = (uint)*pbVar14;
      }
      *param_1 = uVar6;
      return (uint *)0x11e;
    }
    return puVar19;
  case (uint *)0x7e:
    iVar13 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar13 + -1;
    if (iVar13 == 0) {
      uVar6 = FUN_0c1b7c58(param_1[0xe]);
    }
    else {
      pbVar14 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
      uVar6 = (uint)*pbVar14;
    }
    *param_1 = uVar6;
    if (uVar6 == 0x3d) {
      iVar13 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        uVar6 = FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        uVar6 = (uint)*pbVar14;
      }
      *param_1 = uVar6;
      return (uint *)0x11d;
    }
    return puVar19;
  }
  puVar15 = (uint *)param_1[0xf];
  uVar12 = puVar15[1];
  uVar8 = puVar15[2];
  uVar6 = uVar12 + 1;
  if (uVar8 < uVar6) {
    pbVar14 = (byte *)0x7fffffff;
    cVar25 = 0x7ffffffe < uVar8;
    if ((bool)cVar25) goto LAB_0c1ac778;
    uVar22 = FUN_0c1acac8(param_1[0xd],*puVar15,uVar8,uVar8 << 1);
    uVar12 = puVar15[1];
    puVar15[2] = uVar8 << 1;
    uVar6 = uVar12 + 1;
    *puVar15 = uVar22;
  }
  else {
    uVar22 = *puVar15;
  }
  puVar15[1] = uVar6;
  *(undefined1 *)(uVar22 + uVar12) = 0x2e;
  iVar13 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar13 + -1;
  if (iVar13 == 0) {
    uVar6 = FUN_0c1b7c58(param_1[0xe]);
  }
  else {
    pbVar14 = *(byte **)(param_1[0xe] + 4);
    *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
    uVar6 = (uint)*pbVar14;
  }
  *param_1 = uVar6;
  if (uVar6 == 0x2e) {
    iVar13 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar13 + -1;
    if (iVar13 == 0) {
      uVar6 = FUN_0c1b7c58(param_1[0xe]);
    }
    else {
      pbVar14 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
      uVar6 = (uint)*pbVar14;
    }
    *param_1 = uVar6;
    if (uVar6 != 0x2e) {
      return (uint *)0x118;
    }
    piVar11 = (int *)param_1[0xe];
    pbVar14 = (byte *)*piVar11;
    pbVar7 = pbVar14 + -1;
LAB_0c1ac754:
    *piVar11 = (int)pbVar7;
    if (pbVar14 == (byte *)0x0) {
      uVar6 = FUN_0c1b7c58(param_1[0xe]);
    }
    else {
      pbVar14 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
      uVar6 = (uint)*pbVar14;
    }
    puVar19 = (uint *)0x119;
code_r0x0c1ac766:
    *param_1 = uVar6;
    return puVar19;
  }
  if (-1 < (int)((uint)*(byte *)(uVar6 + 0x2cd75e31) << 0x1e)) {
    return puVar19;
  }
code_r0x0c1ab9e4:
  unaff_r4 = puVar20[7];
  unaff_r5 = (int *)puVar20[8];
  unaff_r6 = puVar20[9];
  unaff_r7 = puVar20[10];
  unaff_r8 = puVar20[0xb];
  unaff_r9 = (uint *)puVar20[0xc];
  unaff_r10 = (uint *)puVar20[0xd];
  unaff_r11 = puVar20[0xe];
  in_lr = puVar20[0xf];
  register0x00000054 = (BADSPACEBASE *)(puVar20 + 0x10);
  goto code_r0x0c1ab548;
LAB_0c1ab978:
  puVar15 = (uint *)param_1[0xf];
  pbVar14 = (byte *)puVar15[1];
  pbVar9 = (byte *)puVar15[2];
  pbVar7 = pbVar14 + 1;
  if (pbVar9 < pbVar7) {
    cVar25 = (byte *)0x7ffffffe < pbVar9;
    if ((bool)cVar25) goto LAB_0c1ac778;
    uVar6 = FUN_0c1acac8(param_1[0xd],*puVar15,pbVar9,(int)pbVar9 << 1);
    pbVar14 = (byte *)puVar15[1];
    puVar15[2] = (int)pbVar9 << 1;
    pbVar7 = pbVar14 + 1;
    *puVar15 = uVar6;
  }
  else {
    uVar6 = *puVar15;
  }
  puVar15[1] = (uint)pbVar7;
  pbVar14[uVar6] = (byte)puVar19;
  iVar13 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar13 + -1;
  if (iVar13 == 0) {
    puVar19 = (uint *)FUN_0c1b7c58(param_1[0xe]);
  }
  else {
    pbVar14 = *(byte **)(param_1[0xe] + 4);
    *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
    puVar19 = (uint *)(uint)*pbVar14;
  }
  bVar1 = *(byte *)((int)puVar19 + 0x2cd75e31);
  *param_1 = (uint)puVar19;
  if ((bVar1 & 3) == 0) {
    uVar8 = param_1[0xd];
    uVar6 = FUN_0c1b1860(uVar8,*(undefined4 *)param_1[0xf],((undefined4 *)param_1[0xf])[1]);
    puVar15 = *(uint **)(uVar8 + 0xc);
    *(uint **)(uVar8 + 0xc) = puVar15 + 4;
    *puVar15 = uVar6;
    *(byte *)(puVar15 + 2) = *(byte *)(uVar6 + 4) | 0x40;
    iVar13 = FUN_0c1b2684(uVar8,param_1[0x10],*(int *)(uVar8 + 0xc) + -0x10);
    if ((*(byte *)(iVar13 + 8) & 0xf) == 0) {
      *(undefined1 *)(iVar13 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(uVar8 + 0x10) + 0xc)) {
        FUN_0c1aa764(uVar8);
      }
    }
    else {
      uVar6 = *(uint *)(iVar13 + 0x10);
    }
    *(int *)(uVar8 + 0xc) = *(int *)(uVar8 + 0xc) + -0x10;
    *param_2 = uVar6;
    if ((*(char *)(uVar6 + 4) == '\x04') && (*(byte *)(uVar6 + 6) != 0)) {
      return (uint *)(*(byte *)(uVar6 + 6) + 0x100);
    }
    return (uint *)0x124;
  }
  goto LAB_0c1ab978;
LAB_0c1abce8:
  do {
    if (puVar17 != (uint *)0x5c) {
      if ((int)puVar17 < 0x5d) {
        cVar25 = (uint *)0x9 < puVar17;
        if (puVar17 == (uint *)0xa) goto LAB_0c1ac78c;
        cVar25 = (uint *)0xc < puVar17;
        if (puVar17 == (uint *)0xd) goto LAB_0c1ac78c;
        goto FUN_0c1abc86;
      }
LAB_0c1abc8c:
      piVar11 = (int *)param_1[0xf];
      pbVar14 = (byte *)piVar11[1];
      pbVar9 = (byte *)piVar11[2];
      pbVar7 = pbVar14 + 1;
      if (pbVar9 < pbVar7) {
        cVar25 = (byte *)0x7ffffffe < pbVar9;
        puVar15 = puVar17;
        if ((bool)cVar25) goto LAB_0c1ac778;
        iVar13 = FUN_0c1acac8(param_1[0xd],*piVar11,pbVar9,(int)pbVar9 << 1);
        pbVar14 = (byte *)piVar11[1];
        piVar11[2] = (int)pbVar9 << 1;
        *piVar11 = iVar13;
        pbVar7 = pbVar14 + 1;
      }
      piVar11[1] = (int)pbVar7;
      pbVar14[*piVar11] = (byte)puVar17;
      pbVar14 = *(byte **)param_1[0xe];
      *(byte **)param_1[0xe] = pbVar14 + -1;
      if (pbVar14 == (byte *)0x0) {
        puVar17 = (uint *)FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        puVar17 = (uint *)(uint)*pbVar14;
      }
      *param_1 = (uint)puVar17;
      goto LAB_0c1abce2;
    }
    puVar15 = (uint *)param_1[0xf];
    pbVar14 = (byte *)puVar15[1];
    pbVar9 = (byte *)puVar15[2];
    pbVar7 = pbVar14 + 1;
    if (pbVar9 < pbVar7) {
      cVar25 = (byte *)0x7ffffffe < pbVar9;
      if ((bool)cVar25) goto LAB_0c1ac778;
      uVar6 = FUN_0c1acac8(param_1[0xd],*puVar15,pbVar9,(int)pbVar9 << 1);
      pbVar14 = (byte *)puVar15[1];
      puVar15[2] = (int)pbVar9 << 1;
      pbVar7 = pbVar14 + 1;
      *puVar15 = uVar6;
    }
    else {
      uVar6 = *puVar15;
    }
    puVar15[1] = (uint)pbVar7;
    pbVar14[uVar6] = 0x5c;
    iVar13 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar13 + -1;
    if (iVar13 == 0) {
      puVar17 = (uint *)FUN_0c1b7c58(param_1[0xe]);
    }
    else {
      pbVar14 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
      puVar17 = (uint *)(uint)*pbVar14;
    }
    pbVar14 = (byte *)((int)puVar17 + 1);
    *param_1 = (uint)puVar17;
    switch(pbVar14) {
    case (byte *)0x0:
FUN_0c1abc86:
      cVar25 = (uint *)0xfffffffe < puVar17;
      if (puVar17 == (uint *)0xffffffff) goto LAB_0c1ac780;
      goto LAB_0c1abc8c;
    default:
      bVar1 = *(byte *)((int)puVar17 + 0x2cd75e31);
      pbVar14 = (byte *)(bVar1 & 2);
      cVar25 = (bVar1 & 4) != 0;
      piVar11 = (int *)((uint)bVar1 << 0x1e);
      if (-1 < (int)piVar11) goto LAB_0c1ac7a0;
      iVar13 = 0;
      puVar5 = (uint *)0x0;
      puVar20[3] = puVar19;
      while (pbVar14 != (byte *)0x0) {
        puVar15 = (uint *)param_1[0xf];
        pbVar14 = (byte *)puVar15[1];
        pbVar9 = (byte *)puVar15[2];
        pbVar7 = pbVar14 + 1;
        puVar5 = (uint *)((int)puVar17 + (int)puVar5 * 10 + -0x30);
        if (pbVar9 < pbVar7) {
          cVar25 = (byte *)0x7ffffffe < pbVar9;
          if ((bool)cVar25) goto LAB_0c1ac778;
          puVar19 = (uint *)((int)pbVar9 << 1);
          uVar6 = FUN_0c1acac8(param_1[0xd],*puVar15,pbVar9,puVar19);
          pbVar14 = (byte *)puVar15[1];
          puVar15[2] = (uint)puVar19;
          pbVar7 = pbVar14 + 1;
          *puVar15 = uVar6;
        }
        else {
          uVar6 = *puVar15;
        }
        puVar15[1] = (uint)pbVar7;
        pbVar14[uVar6] = (byte)puVar17;
        piVar11 = (int *)param_1[0xe];
        pbVar14 = (byte *)*piVar11;
        *piVar11 = (int)(pbVar14 + -1);
        if (pbVar14 == (byte *)0x0) {
          puVar17 = (uint *)FUN_0c1b7c58(param_1[0xe]);
          *param_1 = (uint)puVar17;
        }
        else {
          piVar11 = (int *)param_1[0xe];
          pbVar14 = (byte *)piVar11[1];
          piVar11[1] = (int)(pbVar14 + 1);
          puVar17 = (uint *)(uint)*pbVar14;
          *param_1 = (uint)puVar17;
        }
        if (iVar13 == 2) {
          iVar13 = 3;
          puVar19 = (uint *)puVar20[3];
          puVar17 = puVar5;
          goto LAB_0c1ac2a0;
        }
        iVar13 = iVar13 + 1;
        pbVar14 = (byte *)(*(byte *)((int)puVar17 + 0x2cd75e31) & 2);
      }
      puVar19 = (uint *)puVar20[3];
      pbVar14 = (byte *)0x0;
      puVar17 = puVar5;
LAB_0c1ac2a0:
      cVar25 = (uint *)0xfe < puVar17;
      if (0xff < (int)puVar17) goto LAB_0c1ac7c0;
      *(int *)(param_1[0xf] + 4) = *(int *)(param_1[0xf] + 4) - iVar13;
      goto LAB_0c1abfba;
    case (byte *)0xb:
    case (byte *)0xe:
      FUN_0c1aaf94(param_1);
      puVar17 = (uint *)0xa;
      goto LAB_0c1abfba;
    case (byte *)0x23:
    case (byte *)0x28:
    case (byte *)0x5d:
      break;
    case (byte *)0x62:
      puVar17 = (uint *)0x7;
      break;
    case (byte *)0x63:
      puVar17 = (uint *)0x8;
      break;
    case (byte *)0x67:
      puVar17 = (uint *)0xc;
      break;
    case (byte *)0x6f:
      puVar17 = (uint *)0xa;
      break;
    case (byte *)0x73:
      puVar17 = (uint *)0xd;
      break;
    case (byte *)0x75:
      puVar17 = (uint *)0x9;
      break;
    case (byte *)0x76:
      puVar17 = (uint *)param_1[0xf];
      uVar12 = puVar17[1];
      uVar8 = puVar17[2];
      uVar6 = uVar12 + 1;
      if (uVar8 < uVar6) {
        pbVar14 = (byte *)0x7fffffff;
        cVar25 = 0x7ffffffe < uVar8;
        puVar15 = puVar17;
        if ((bool)cVar25) goto LAB_0c1ac778;
        uVar6 = FUN_0c1acac8(param_1[0xd],*puVar17,uVar8,uVar8 << 1);
        uVar12 = puVar17[1];
        puVar17[2] = uVar8 << 1;
        *puVar17 = uVar6;
        uVar6 = uVar12 + 1;
      }
      puVar17[1] = uVar6;
      *(undefined1 *)(*puVar17 + uVar12) = 0x75;
      piVar11 = (int *)param_1[0xe];
      pbVar14 = (byte *)*piVar11;
      *piVar11 = (int)(pbVar14 + -1);
      if (pbVar14 == (byte *)0x0) {
        uVar6 = FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        piVar11 = (int *)param_1[0xe];
        pbVar14 = (byte *)piVar11[1];
        piVar11[1] = (int)(pbVar14 + 1);
        uVar6 = (uint)*pbVar14;
      }
      cVar25 = 0x7a < uVar6;
      *param_1 = uVar6;
      if (uVar6 != 0x7b) goto code_r0x0c1ac7b0;
      puVar17 = (uint *)param_1[0xf];
      uVar12 = puVar17[1];
      uVar8 = puVar17[2];
      uVar6 = uVar12 + 1;
      if (uVar8 < uVar6) {
        pbVar14 = (byte *)0x7fffffff;
        cVar25 = 0x7ffffffe < uVar8;
        puVar15 = puVar17;
        if ((bool)cVar25) goto LAB_0c1ac778;
        uVar22 = FUN_0c1acac8(param_1[0xd],*puVar17,uVar8,uVar8 << 1);
        uVar12 = puVar17[1];
        puVar17[2] = uVar8 << 1;
        uVar6 = uVar12 + 1;
        *puVar17 = uVar22;
      }
      else {
        uVar22 = *puVar17;
      }
      puVar17[1] = uVar6;
      *(undefined1 *)(uVar22 + uVar12) = 0x7b;
      piVar11 = (int *)param_1[0xe];
      iVar13 = *piVar11;
      *piVar11 = iVar13 + -1;
      if (iVar13 == 0) {
        uVar6 = FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        piVar11 = (int *)param_1[0xe];
        pbVar14 = (byte *)piVar11[1];
        piVar11[1] = (int)(pbVar14 + 1);
        uVar6 = (uint)*pbVar14;
      }
      *param_1 = uVar6;
      cVar25 = (*(byte *)(uVar6 + 0x2cd75e31) & 0x20) != 0;
      pbVar14 = (byte *)((uint)*(byte *)(uVar6 + 0x2cd75e31) << 0x1b);
      if (-1 < (int)pbVar14) goto LAB_0c1ac7b8;
      uVar6 = FUN_0c1ad024();
      iVar13 = 4;
      puVar20[3] = puVar19;
      while( true ) {
        puVar15 = (uint *)param_1[0xf];
        puVar19 = (uint *)*param_1;
        pbVar14 = (byte *)puVar15[1];
        pbVar9 = (byte *)puVar15[2];
        pbVar7 = pbVar14 + 1;
        if (pbVar9 < pbVar7) {
          cVar25 = (byte *)0x7ffffffe < pbVar9;
          if ((bool)cVar25) goto LAB_0c1ac778;
          uVar8 = FUN_0c1acac8(param_1[0xd],*puVar15,pbVar9,(int)pbVar9 << 1);
          pbVar14 = (byte *)puVar15[1];
          puVar15[2] = (int)pbVar9 << 1;
          pbVar7 = pbVar14 + 1;
          *puVar15 = uVar8;
        }
        else {
          uVar8 = *puVar15;
        }
        puVar15[1] = (uint)pbVar7;
        pbVar14[uVar8] = (byte)puVar19;
        piVar11 = (int *)param_1[0xe];
        iVar4 = *piVar11;
        *piVar11 = iVar4 + -1;
        if (iVar4 == 0) {
          uVar8 = FUN_0c1b7c58(param_1[0xe]);
        }
        else {
          piVar11 = (int *)param_1[0xe];
          pbVar14 = (byte *)piVar11[1];
          piVar11[1] = (int)(pbVar14 + 1);
          uVar8 = (uint)*pbVar14;
        }
        *param_1 = uVar8;
        pbVar14 = (byte *)(uint)*(byte *)(uVar8 + 0x2cd75e31);
        puVar17 = (uint *)((int)pbVar14 << 0x1b);
        if (-1 < (int)puVar17) break;
        cVar25 = 0x7ffffff < uVar6;
        iVar13 = iVar13 + 1;
        if ((bool)cVar25) goto code_r0x0c1ac798;
        iVar4 = FUN_0c1ad024();
        uVar6 = uVar6 * 0x10 + iVar4;
      }
      cVar25 = 0x7c < uVar8;
      puVar19 = (uint *)puVar20[3];
      if (uVar8 != 0x7d) goto code_r0x0c1ac7a8;
      iVar4 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar4 + -1;
      if (iVar4 == 0) {
        uVar8 = FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        uVar8 = (uint)*pbVar14;
      }
      *param_1 = uVar8;
      pbVar14 = (byte *)(*(int *)(param_1[0xf] + 4) - iVar13);
      *(byte **)(param_1[0xf] + 4) = pbVar14;
      iVar13 = FUN_0c1ad2c4(puVar20 + 4,uVar6);
      if (0 < iVar13) {
        pbVar7 = (byte *)((0x17 - iVar13) + (int)puVar20);
        puVar20[3] = puVar19;
        do {
          puVar15 = (uint *)param_1[0xf];
          pbVar7 = pbVar7 + 1;
          bVar1 = *pbVar7;
          pbVar14 = (byte *)puVar15[1];
          pbVar10 = (byte *)puVar15[2];
          pbVar9 = pbVar14 + 1;
          if (pbVar10 < pbVar9) {
            cVar25 = (byte *)0x7ffffffe < pbVar10;
            if ((bool)cVar25) goto LAB_0c1ac778;
            puVar19 = (uint *)((int)pbVar10 << 1);
            uVar6 = FUN_0c1acac8(param_1[0xd],*puVar15,pbVar10,puVar19);
            pbVar14 = (byte *)puVar15[1];
            puVar15[2] = (uint)puVar19;
            pbVar9 = pbVar14 + 1;
            *puVar15 = uVar6;
          }
          else {
            uVar6 = *puVar15;
          }
          puVar15[1] = (uint)pbVar9;
          pbVar14[uVar6] = bVar1;
        } while (pbVar7 != (byte *)((int)puVar20 + 0x17));
        puVar19 = (uint *)puVar20[3];
      }
      goto code_r0x0c1abfdc;
    case (byte *)0x77:
      puVar17 = (uint *)0xb;
      break;
    case (byte *)0x79:
      puVar17 = (uint *)param_1[0xf];
      uVar12 = puVar17[1];
      uVar8 = puVar17[2];
      uVar6 = uVar12 + 1;
      if (uVar8 < uVar6) {
        pbVar14 = (byte *)0x7fffffff;
        cVar25 = 0x7ffffffe < uVar8;
        puVar15 = puVar17;
        if ((bool)cVar25) goto LAB_0c1ac778;
        uVar6 = FUN_0c1acac8(param_1[0xd],*puVar17,uVar8,uVar8 << 1);
        uVar12 = puVar17[1];
        puVar17[2] = uVar8 << 1;
        *puVar17 = uVar6;
        uVar6 = uVar12 + 1;
      }
      puVar17[1] = uVar6;
      *(undefined1 *)(*puVar17 + uVar12) = 0x78;
      piVar11 = (int *)param_1[0xe];
      iVar13 = *piVar11;
      *piVar11 = iVar13 + -1;
      if (iVar13 == 0) {
        uVar6 = FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        piVar11 = (int *)param_1[0xe];
        pbVar14 = (byte *)piVar11[1];
        piVar11[1] = (int)(pbVar14 + 1);
        uVar6 = (uint)*pbVar14;
      }
      *param_1 = uVar6;
      pbVar14 = (byte *)(uint)*(byte *)(uVar6 + 0x2cd75e31);
      cVar25 = (*(byte *)(uVar6 + 0x2cd75e31) & 0x20) != 0;
      if (-1 < (int)pbVar14 << 0x1b) goto LAB_0c1ac7b8;
      iVar13 = FUN_0c1ad024();
      puVar17 = (uint *)param_1[0xf];
      uVar22 = *param_1;
      uVar12 = puVar17[1];
      uVar8 = puVar17[2];
      uVar6 = uVar12 + 1;
      if (uVar8 < uVar6) {
        pbVar14 = (byte *)0x7fffffff;
        cVar25 = 0x7ffffffe < uVar8;
        puVar15 = puVar17;
        if ((bool)cVar25) goto LAB_0c1ac778;
        uVar3 = FUN_0c1acac8(param_1[0xd],*puVar17,uVar8,uVar8 << 1);
        uVar12 = puVar17[1];
        puVar17[2] = uVar8 << 1;
        uVar6 = uVar12 + 1;
        *puVar17 = uVar3;
      }
      else {
        uVar3 = *puVar17;
      }
      puVar17[1] = uVar6;
      *(char *)(uVar3 + uVar12) = (char)uVar22;
      iVar4 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar4 + -1;
      if (iVar4 == 0) {
        uVar6 = FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        uVar6 = (uint)*pbVar14;
      }
      *param_1 = uVar6;
      pbVar14 = (byte *)(uint)*(byte *)(uVar6 + 0x2cd75e31);
      cVar25 = (*(byte *)(uVar6 + 0x2cd75e31) & 0x20) != 0;
      piVar11 = (int *)((int)pbVar14 << 0x1b);
      if (-1 < (int)piVar11) goto LAB_0c1ac7b8;
      iVar4 = FUN_0c1ad024();
      puVar17 = (uint *)(iVar13 * 0x10 + iVar4);
      *(int *)(param_1[0xf] + 4) = *(int *)(param_1[0xf] + 4) + -2;
      break;
    case (byte *)0x7b:
      *(int *)(param_1[0xf] + 4) = *(int *)(param_1[0xf] + 4) + -1;
      iVar13 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        puVar17 = (uint *)FUN_0c1b7c58(param_1[0xe]);
      }
      else {
        pbVar14 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
        puVar17 = (uint *)(uint)*pbVar14;
      }
      *param_1 = (uint)puVar17;
      bVar1 = *(byte *)((int)puVar17 + 0x2cd75e31);
      while (pbVar14 = (byte *)(uint)bVar1, (int)pbVar14 << 0x1c < 0) {
        if ((puVar17 == (uint *)0xa) || (puVar17 == (uint *)0xd)) {
          FUN_0c1aaf94(param_1);
          puVar17 = (uint *)*param_1;
        }
        else {
          iVar13 = *(int *)param_1[0xe];
          *(int *)param_1[0xe] = iVar13 + -1;
          if (iVar13 == 0) {
            puVar17 = (uint *)FUN_0c1b7c58(param_1[0xe]);
          }
          else {
            pbVar14 = *(byte **)(param_1[0xe] + 4);
            *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
            puVar17 = (uint *)(uint)*pbVar14;
          }
          *param_1 = (uint)puVar17;
        }
        bVar1 = *(byte *)((int)puVar17 + 0x2cd75e31);
      }
      goto LAB_0c1abce2;
    }
    iVar13 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar13 + -1;
    if (iVar13 == 0) {
      uVar6 = FUN_0c1b7c58(param_1[0xe]);
    }
    else {
      pbVar14 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
      uVar6 = (uint)*pbVar14;
    }
    *param_1 = uVar6;
LAB_0c1abfba:
    *(int *)(param_1[0xf] + 4) = *(int *)(param_1[0xf] + 4) + -1;
    piVar11 = (int *)param_1[0xf];
    pbVar14 = (byte *)piVar11[1];
    pbVar9 = (byte *)piVar11[2];
    pbVar7 = pbVar14 + 1;
    if (pbVar9 < pbVar7) {
      cVar25 = (byte *)0x7ffffffe < pbVar9;
      puVar15 = puVar17;
      if ((bool)cVar25) goto LAB_0c1ac778;
      iVar13 = FUN_0c1acac8(param_1[0xd],*piVar11,pbVar9,(int)pbVar9 << 1);
      pbVar14 = (byte *)piVar11[1];
      piVar11[2] = (int)pbVar9 << 1;
      pbVar7 = pbVar14 + 1;
      *piVar11 = iVar13;
    }
    else {
      iVar13 = *piVar11;
    }
    piVar11[1] = (int)pbVar7;
    pbVar14[iVar13] = (byte)puVar17;
code_r0x0c1abfdc:
    puVar17 = (uint *)*param_1;
LAB_0c1abce2:
  } while (puVar19 != puVar17);
  param_2 = (uint *)puVar20[1];
  uVar8 = puVar20[2];
LAB_0c1ac2b8:
  puVar15 = (uint *)param_1[0xf];
  uVar22 = puVar15[1];
  uVar12 = puVar15[2];
  uVar6 = uVar22 + 1;
  if (uVar12 < uVar6) {
    pbVar14 = (byte *)0x7fffffff;
    cVar25 = 0x7ffffffe < uVar12;
    if ((bool)cVar25) {
LAB_0c1ac778:
      do {
        puVar17 = puVar15;
        FUN_0c1aaef8(param_1,0x2cbbd2c4);
LAB_0c1ac780:
        FUN_0c1aaef8(param_1,0x2cbbd370,0x121);
LAB_0c1ac78c:
        piVar11 = (int *)0x125;
        FUN_0c1aaef8(param_1,0x2cbbd370);
code_r0x0c1ac798:
        FUN_0c1ab0f0(param_1,0x2cbbd3ac);
LAB_0c1ac7a0:
        FUN_0c1ab0f0(param_1,0x2cbbd3d0);
code_r0x0c1ac7a8:
        FUN_0c1ab0f0(param_1,0x2cbbd3c4);
code_r0x0c1ac7b0:
        FUN_0c1ab0f0(param_1,0x2cbbd3a0);
LAB_0c1ac7b8:
        while( true ) {
          FUN_0c1ab0f0(param_1,0x2cbbd384);
LAB_0c1ac7c0:
          uVar24 = 0xc1ac7c9;
          uVar26 = FUN_0c1ab0f0(param_1,0x2cbbd3e8);
          pbVar7 = (byte *)((ulonglong)uVar26 >> 0x20);
          uVar6 = (uint)uVar26;
          if (cVar25 != '\0') goto LAB_0c1ac754;
          if (param_1 < (uint *)0xbb) {
            uVar16 = *puVar20;
            uVar18 = puVar20[1];
            uVar21 = puVar20[3];
            *(undefined4 *)((int)puVar23 + -4) = uVar24;
            *(undefined4 *)((int)puVar23 + -8) = uVar21;
            *(undefined4 *)((int)puVar23 + -0xc) = uVar18;
            *(undefined4 *)((int)puVar23 + -0x10) = uVar16;
            *(undefined4 *)(uVar6 + 8) = *(undefined4 *)(uVar6 + 4);
            if (*(int *)(uVar6 + 0x20) == 0x121) {
              puVar15 = (uint *)FUN_0c1ab838(uVar6,uVar6 + 0x18);
              *(uint **)(uVar6 + 0x10) = puVar15;
              return puVar15;
            }
            puVar15 = *(uint **)(uVar6 + 0x20);
            *(uint **)(uVar6 + 0x10) = puVar15;
            *(undefined4 *)(uVar6 + 0x14) = *(undefined4 *)(uVar6 + 0x24);
            *(undefined4 *)(uVar6 + 0x18) = *(undefined4 *)(uVar6 + 0x28);
            *(undefined4 *)(uVar6 + 0x1c) = *(undefined4 *)(uVar6 + 0x2c);
            *(undefined4 *)(uVar6 + 0x20) = 0x121;
            return puVar15;
          }
          if (param_1 < (uint *)0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          cVar25 = (uint *)0xba < param_1;
          puVar15 = puVar17;
          if (!(bool)cVar25) break;
          if (param_1 < (uint *)0xbb) goto code_r0x0c1ac766;
          if (param_1 < (uint *)0xbb) {
LAB_0c1ac720:
            uVar6 = FUN_0c1b7c58(param_1[0xe]);
LAB_0c1ac60c:
            *param_1 = uVar6;
            return (uint *)0x11b;
          }
          if (param_1 < (uint *)0xbb) {
            return (uint *)0x125;
          }
          cVar25 = (uint *)0xba < param_1;
          if ((bool)cVar25) {
            *(undefined4 *)((int)puVar23 + -4) = uVar24;
            *(undefined4 *)((int)puVar23 + -8) = puVar20;
            uVar24 = 0xc1ac7f3;
            iVar13 = FUN_0c1aaef8(uVar6,pbVar7,*(undefined4 *)(uVar6 + 0x10));
            *(undefined4 *)((int)puVar23 + -0xc) = uVar24;
            *(undefined4 **)((int)puVar23 + -0x10) = (undefined4 *)((int)puVar23 + -8);
            *(uint **)((int)puVar23 + -0x14) = puVar19;
            *(uint **)((int)puVar23 + -0x18) = puVar17;
            *(uint **)((int)puVar23 + -0x1c) = param_1;
            *(byte **)((int)puVar23 + -0x20) = pbVar14;
            iVar4 = *(int *)(iVar13 + 0x34);
            puVar15 = (uint *)FUN_0c1b1860(iVar4);
            piVar11 = *(int **)(iVar4 + 0xc);
            *(int **)(iVar4 + 0xc) = piVar11 + 4;
            *piVar11 = (int)puVar15;
            *(byte *)(piVar11 + 2) = (byte)puVar15[1] | 0x40;
            iVar13 = FUN_0c1b2684(iVar4,*(undefined4 *)(iVar13 + 0x40),*(int *)(iVar4 + 0xc) + -0x10
                                 );
            if ((*(byte *)(iVar13 + 8) & 0xf) != 0) {
              puVar15 = *(uint **)(iVar13 + 0x10);
              *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
              return puVar15;
            }
            *(undefined1 *)(iVar13 + 8) = 0x11;
            if (0 < *(int *)(*(int *)(iVar4 + 0x10) + 0xc)) {
              FUN_0c1aa764(iVar4);
              *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
              return puVar15;
            }
            *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
            return puVar15;
          }
        }
      } while( true );
    }
    uVar3 = FUN_0c1acac8(param_1[0xd],*puVar15,uVar12,uVar12 << 1);
    uVar22 = puVar15[1];
    puVar15[2] = uVar12 << 1;
    uVar6 = uVar22 + 1;
    *puVar15 = uVar3;
  }
  else {
    uVar3 = *puVar15;
  }
  puVar15[1] = uVar6;
  *(char *)(uVar3 + uVar22) = (char)uVar8;
  iVar13 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar13 + -1;
  if (iVar13 == 0) {
    uVar6 = FUN_0c1b7c58(param_1[0xe]);
  }
  else {
    pbVar14 = *(byte **)(param_1[0xe] + 4);
    *(byte **)(param_1[0xe] + 4) = pbVar14 + 1;
    uVar6 = (uint)*pbVar14;
  }
  uVar8 = param_1[0xd];
  *param_1 = uVar6;
  uVar6 = FUN_0c1b1860(uVar8,*(int *)param_1[0xf] + 1,((int *)param_1[0xf])[1] + -2);
  puVar15 = *(uint **)(uVar8 + 0xc);
  *(uint **)(uVar8 + 0xc) = puVar15 + 4;
  *puVar15 = uVar6;
  *(byte *)(puVar15 + 2) = *(byte *)(uVar6 + 4) | 0x40;
  iVar13 = FUN_0c1b2684(uVar8,param_1[0x10],*(int *)(uVar8 + 0xc) + -0x10);
  if ((*(byte *)(iVar13 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar13 + 8) = 0x11;
    if (0 < *(int *)(*(int *)(uVar8 + 0x10) + 0xc)) {
      FUN_0c1aa764(uVar8);
    }
  }
  else {
    uVar6 = *(uint *)(iVar13 + 0x10);
  }
  *(int *)(uVar8 + 0xc) = *(int *)(uVar8 + 0xc) + -0x10;
  *param_2 = uVar6;
  return (uint *)0x125;
}


