// FUN_0c1ab838 @ 0xc1ab838  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c1ab838(uint *param_1,uint *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint *unaff_r4;
  int iVar13;
  int *unaff_r5;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint *unaff_r6;
  uint *puVar17;
  undefined1 *unaff_r7;
  uint unaff_r8;
  uint *puVar18;
  uint *unaff_r9;
  uint *unaff_r10;
  uint *unaff_r11;
  undefined4 in_lr;
  undefined4 uVar19;
  char cVar20;
  undefined8 uVar21;
  
code_r0x0c1ab838:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(uint **)((int)register0x00000054 + -8) = unaff_r11;
  *(uint **)((int)register0x00000054 + -0xc) = unaff_r10;
  *(uint **)((int)register0x00000054 + -0x10) = unaff_r9;
  *(uint *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined1 **)((int)register0x00000054 + -0x18) = unaff_r7;
  *(uint **)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x20) = unaff_r5;
  *(uint **)((int)register0x00000054 + -0x24) = unaff_r4;
  unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x40);
  *(undefined4 *)(param_1[0xf] + 4) = 0;
  puVar17 = (uint *)*param_1;
  unaff_r4 = param_1;
  unaff_r10 = param_2;
LAB_0c1ab84c:
  if ((int)puVar17 < 0x7f) {
    unaff_r6 = unaff_r4;
    unaff_r11 = unaff_r10;
    if ((int)puVar17 < 0x2d) goto LAB_0c1ab904;
LAB_0c1ab854:
    unaff_r4 = unaff_r6;
    unaff_r10 = unaff_r11;
    switch(puVar17) {
    case (uint *)0x2d:
      goto code_r0x0c1aba1a;
    case (uint *)0x2e:
      puVar14 = (uint *)unaff_r6[0xf];
      uVar11 = puVar14[1];
      uVar16 = puVar14[2];
      uVar3 = uVar11 + 1;
      if (uVar16 < uVar3) {
        pbVar10 = (byte *)0x7fffffff;
        cVar20 = 0x7ffffffe < uVar16;
        if ((bool)cVar20) goto LAB_0c1ac778;
        uVar12 = FUN_0c1acac8(unaff_r6[0xd],*puVar14,uVar16,uVar16 << 1);
        uVar11 = puVar14[1];
        puVar14[2] = uVar16 << 1;
        uVar3 = uVar11 + 1;
        *puVar14 = uVar12;
      }
      else {
        uVar12 = *puVar14;
      }
      puVar14[1] = uVar3;
      *(undefined1 *)(uVar12 + uVar11) = 0x2e;
      iVar9 = *(int *)unaff_r6[0xe];
      *(int *)unaff_r6[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
        *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
        uVar3 = (uint)*pbVar10;
      }
      *unaff_r6 = uVar3;
      if (uVar3 == 0x2e) {
        iVar9 = *(int *)unaff_r6[0xe];
        *(int *)unaff_r6[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
        }
        else {
          pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
          *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
          uVar3 = (uint)*pbVar10;
        }
        *unaff_r6 = uVar3;
        if (uVar3 != 0x2e) {
          return (uint *)0x118;
        }
        piVar8 = (int *)unaff_r6[0xe];
        pbVar10 = (byte *)*piVar8;
        pbVar5 = pbVar10 + -1;
        goto LAB_0c1ac754;
      }
      if (-1 < (int)((uint)*(byte *)(uVar3 + 0x2cd75e31) << 0x1e)) {
        return puVar17;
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
      unaff_r5 = *(int **)((int)register0x00000054 + -0x20);
      unaff_r9 = *(uint **)((int)register0x00000054 + -0x10);
      unaff_r10 = *(uint **)((int)register0x00000054 + -0xc);
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
      *(uint **)((int)register0x00000054 + -0xc) = unaff_r10;
      *(uint **)((int)register0x00000054 + -0x10) = unaff_r9;
      *(undefined4 *)((int)register0x00000054 + -0x14) =
           *(undefined4 *)((int)register0x00000054 + -0x14);
      *(undefined4 *)((int)register0x00000054 + -0x18) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      *(undefined4 *)((int)register0x00000054 + -0x1c) =
           *(undefined4 *)((int)register0x00000054 + -0x1c);
      *(int **)((int)register0x00000054 + -0x20) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x24) =
           *(undefined4 *)((int)register0x00000054 + -0x24);
      unaff_r4 = (uint *)unaff_r6[0xf];
      uVar11 = unaff_r4[1];
      uVar16 = unaff_r4[2];
      uVar3 = uVar11 + 1;
      unaff_r8 = *unaff_r6;
      if (uVar16 < uVar3) {
        cVar20 = 0x7ffffffe < uVar16;
        if ((bool)cVar20) goto LAB_0c1ab814;
        uVar12 = FUN_0c1acac8(unaff_r6[0xd],*unaff_r4,uVar16,uVar16 << 1);
        uVar11 = unaff_r4[1];
        unaff_r4[2] = uVar16 << 1;
        uVar3 = uVar11 + 1;
        *unaff_r4 = uVar12;
      }
      else {
        uVar12 = *unaff_r4;
      }
      unaff_r4[1] = uVar3;
      *(char *)(uVar12 + uVar11) = (char)unaff_r8;
      iVar9 = *(int *)unaff_r6[0xe];
      *(int *)unaff_r6[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        unaff_r4 = (uint *)FUN_0c1b7c58(unaff_r6[0xe]);
        unaff_r5 = (int *)unaff_r6[0xf];
        *unaff_r6 = (uint)unaff_r4;
      }
      else {
        pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
        *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
        unaff_r4 = (uint *)(uint)*pbVar10;
        unaff_r5 = (int *)unaff_r6[0xf];
        *unaff_r6 = (uint)unaff_r4;
      }
      if (unaff_r8 == 0x30) {
        iVar9 = unaff_r5[1];
        uVar3 = unaff_r5[2];
        if (((uint)unaff_r4 & 0xffffffdf) == 0x58) {
          uVar16 = iVar9 + 1;
          if (uVar3 < uVar16) {
            cVar20 = 0x7ffffffe < uVar3;
            if ((bool)cVar20) {
LAB_0c1ab814:
              FUN_0c1aaef8(unaff_r6,0x2cbbd2c4,0);
              do {
                in_lr = 0xc1ab82b;
                uVar21 = FUN_0c1aaef8(unaff_r6,0x2cbbd33c,0x122);
                param_2 = (uint *)((ulonglong)uVar21 >> 0x20);
                uVar3 = (uint)uVar21;
                if (cVar20 == '\0') {
                  puVar17 = unaff_r6;
                  if (unaff_r4 < (uint *)0xbb) goto LAB_0c1ab904;
                  param_1 = (uint *)(int)*(short *)((int)unaff_r6 + uVar3);
                  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
                  goto code_r0x0c1ab838;
                }
LAB_0c1ab7b8:
                unaff_r5 = (int *)unaff_r6[0xf];
                *unaff_r6 = uVar3;
LAB_0c1ab6b2:
                unaff_r4 = (uint *)unaff_r5[1];
                uVar3 = unaff_r5[2];
                uVar16 = (int)unaff_r4 + 1;
                if (uVar3 < uVar16) {
                  cVar20 = 0x7ffffffe < uVar3;
                  if ((bool)cVar20) goto LAB_0c1ab814;
                  unaff_r8 = uVar3 << 1;
                  iVar9 = FUN_0c1acac8(unaff_r6[0xd],*unaff_r5,uVar3,unaff_r8);
                  unaff_r4 = (uint *)unaff_r5[1];
                  unaff_r5[2] = unaff_r8;
                  uVar16 = (int)unaff_r4 + 1;
                  *unaff_r5 = iVar9;
                }
                else {
                  iVar9 = *unaff_r5;
                }
                unaff_r5[1] = uVar16;
                *(undefined1 *)(iVar9 + (int)unaff_r4) = 0;
                iVar9 = FUN_0c1ad048(*(undefined4 *)unaff_r6[0xf],
                                     (undefined1 *)((int)register0x00000054 + -0x38));
                cVar20 = '\x01';
                if (iVar9 != 0) {
                  if (*(char *)((int)register0x00000054 + -0x30) == '\x03') {
                    uVar3 = *(uint *)((int)register0x00000054 + -0x34);
                    *unaff_r11 = *(uint *)((int)register0x00000054 + -0x38);
                    unaff_r11[1] = uVar3;
                    return (uint *)0x123;
                  }
                  uVar3 = *(uint *)((int)register0x00000054 + -0x34);
                  *unaff_r11 = *(uint *)((int)register0x00000054 + -0x38);
                  unaff_r11[1] = uVar3;
                  return (uint *)0x122;
                }
              } while( true );
            }
            iVar13 = FUN_0c1acac8(unaff_r6[0xd],*unaff_r5,uVar3,uVar3 << 1);
            iVar9 = unaff_r5[1];
            unaff_r5[2] = uVar3 << 1;
            uVar16 = iVar9 + 1;
            *unaff_r5 = iVar13;
          }
          else {
            iVar13 = *unaff_r5;
          }
          unaff_r5[1] = uVar16;
          *(char *)(iVar13 + iVar9) = (char)unaff_r4;
          iVar9 = *(int *)unaff_r6[0xe];
          *(int *)unaff_r6[0xe] = iVar9 + -1;
          if (iVar9 == 0) {
            unaff_r4 = (uint *)FUN_0c1b7c58(unaff_r6[0xe]);
          }
          else {
            pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
            *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
            unaff_r4 = (uint *)(uint)*pbVar10;
          }
          unaff_r9 = (uint *)0x70;
          unaff_r10 = (uint *)0x50;
          unaff_r5 = (int *)unaff_r6[0xf];
          *unaff_r6 = (uint)unaff_r4;
          goto LAB_0c1ab59c;
        }
      }
      unaff_r9 = (uint *)0x65;
      unaff_r10 = (uint *)0x45;
LAB_0c1ab59c:
      unaff_r8 = 0x2cd75e30;
      *(uint **)((int)register0x00000054 + -0x3c) = unaff_r11;
      do {
        uVar2 = SUB41(unaff_r4,0);
        if ((unaff_r10 == unaff_r4) || (unaff_r9 == unaff_r4)) {
          iVar9 = unaff_r5[1];
          uVar3 = unaff_r5[2];
          uVar16 = iVar9 + 1;
          if (uVar3 < uVar16) {
            cVar20 = 0x7ffffffe < uVar3;
            if ((bool)cVar20) goto LAB_0c1ab814;
            unaff_r11 = (uint *)(uVar3 << 1);
            iVar13 = FUN_0c1acac8(unaff_r6[0xd],*unaff_r5,uVar3,unaff_r11);
            iVar9 = unaff_r5[1];
            *unaff_r5 = iVar13;
            unaff_r5[2] = (int)unaff_r11;
            uVar16 = iVar9 + 1;
          }
          unaff_r5[1] = uVar16;
          *(undefined1 *)(*unaff_r5 + iVar9) = uVar2;
          iVar9 = *(int *)unaff_r6[0xe];
          *(int *)unaff_r6[0xe] = iVar9 + -1;
          if (iVar9 == 0) {
            unaff_r4 = (uint *)FUN_0c1b7c58(unaff_r6[0xe]);
          }
          else {
            pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
            *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
            unaff_r4 = (uint *)(uint)*pbVar10;
          }
          *unaff_r6 = (uint)unaff_r4;
          if ((unaff_r4 == (uint *)0x2d) || (unaff_r4 == (uint *)0x2b)) {
            unaff_r5 = (int *)unaff_r6[0xf];
            iVar9 = unaff_r5[1];
            uVar16 = unaff_r5[2];
            uVar3 = iVar9 + 1;
            if (uVar16 < uVar3) {
              cVar20 = 0x7ffffffe < uVar16;
              if ((bool)cVar20) goto LAB_0c1ab814;
              unaff_r11 = (uint *)(uVar16 << 1);
              iVar13 = FUN_0c1acac8(unaff_r6[0xd],*unaff_r5,uVar16,unaff_r11);
              iVar9 = unaff_r5[1];
              unaff_r5[2] = (int)unaff_r11;
              uVar3 = iVar9 + 1;
              *unaff_r5 = iVar13;
            }
            else {
              iVar13 = *unaff_r5;
            }
            unaff_r5[1] = uVar3;
            *(char *)(iVar13 + iVar9) = (char)unaff_r4;
            goto LAB_0c1ab5ac;
          }
        }
        else {
          if ((-1 < (int)((uint)*(byte *)((int)unaff_r4 + 0x2cd75e31) << 0x1b)) &&
             (unaff_r4 != (uint *)0x2e)) {
            unaff_r11 = *(uint **)((int)register0x00000054 + -0x3c);
            iVar9 = unaff_r5[1];
            uVar3 = unaff_r5[2];
            if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 0x2cd75e31) << 0x1f)) goto LAB_0c1ab6b2;
            uVar16 = iVar9 + 1;
            if (uVar3 < uVar16) {
              cVar20 = 0x7ffffffe < uVar3;
              if ((bool)cVar20) goto LAB_0c1ab814;
              unaff_r8 = uVar3 << 1;
              iVar13 = FUN_0c1acac8(unaff_r6[0xd],*unaff_r5,uVar3,unaff_r8);
              iVar9 = unaff_r5[1];
              unaff_r5[2] = unaff_r8;
              *unaff_r5 = iVar13;
              uVar16 = iVar9 + 1;
            }
            unaff_r5[1] = uVar16;
            *(undefined1 *)(*unaff_r5 + iVar9) = uVar2;
            iVar9 = *(int *)unaff_r6[0xe];
            *(int *)unaff_r6[0xe] = iVar9 + -1;
            if (iVar9 == 0) {
              uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
              goto LAB_0c1ab7b8;
            }
            pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
            *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
            uVar3 = (uint)*pbVar10;
            goto LAB_0c1ab7b8;
          }
          iVar9 = unaff_r5[1];
          uVar3 = unaff_r5[2];
          uVar16 = iVar9 + 1;
          if (uVar3 < uVar16) {
            cVar20 = 0x7ffffffe < uVar3;
            if ((bool)cVar20) goto LAB_0c1ab814;
            unaff_r11 = (uint *)(uVar3 << 1);
            iVar13 = FUN_0c1acac8(unaff_r6[0xd],*unaff_r5,uVar3,unaff_r11);
            iVar9 = unaff_r5[1];
            unaff_r5[2] = (int)unaff_r11;
            uVar16 = iVar9 + 1;
            *unaff_r5 = iVar13;
          }
          else {
            iVar13 = *unaff_r5;
          }
          unaff_r5[1] = uVar16;
          *(undefined1 *)(iVar13 + iVar9) = uVar2;
LAB_0c1ab5ac:
          iVar9 = *(int *)unaff_r6[0xe];
          *(int *)unaff_r6[0xe] = iVar9 + -1;
          if (iVar9 == 0) {
            unaff_r4 = (uint *)FUN_0c1b7c58(unaff_r6[0xe]);
          }
          else {
            pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
            *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
            unaff_r4 = (uint *)(uint)*pbVar10;
          }
          *unaff_r6 = (uint)unaff_r4;
        }
        unaff_r5 = (int *)unaff_r6[0xf];
      } while( true );
    case (uint *)0x2f:
      iVar9 = *(int *)unaff_r6[0xe];
      *(int *)unaff_r6[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
        *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
        uVar3 = (uint)*pbVar10;
      }
      *unaff_r6 = uVar3;
      if (uVar3 == 0x2f) {
        iVar9 = *(int *)unaff_r6[0xe];
        *(int *)unaff_r6[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
        }
        else {
          pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
          *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
          uVar3 = (uint)*pbVar10;
        }
        *unaff_r6 = uVar3;
        return (uint *)0x117;
      }
      return puVar17;
    case (uint *)0x3a:
      iVar9 = *(int *)unaff_r6[0xe];
      *(int *)unaff_r6[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
        *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
        uVar3 = (uint)*pbVar10;
      }
      *unaff_r6 = uVar3;
      if (uVar3 == 0x3a) {
        iVar9 = *(int *)unaff_r6[0xe];
        *(int *)unaff_r6[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
        }
        else {
          pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
          *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
          uVar3 = (uint)*pbVar10;
        }
        *unaff_r6 = uVar3;
        return (uint *)0x120;
      }
      return puVar17;
    default:
      break;
    case (uint *)0x3c:
      goto code_r0x0c1abbde;
    case (uint *)0x3d:
      iVar9 = *(int *)unaff_r6[0xe];
      *(int *)unaff_r6[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
        *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
        uVar3 = (uint)*pbVar10;
      }
      *unaff_r6 = uVar3;
      if (uVar3 == 0x3d) {
        iVar9 = *(int *)unaff_r6[0xe];
        *(int *)unaff_r6[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
        }
        else {
          pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
          *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
          uVar3 = (uint)*pbVar10;
        }
        *unaff_r6 = uVar3;
        return (uint *)0x11a;
      }
      return puVar17;
    case (uint *)0x3e:
      iVar9 = *(int *)unaff_r6[0xe];
      *(int *)unaff_r6[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
        *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
        uVar3 = (uint)*pbVar10;
      }
      *unaff_r6 = uVar3;
      if (uVar3 != 0x3d) {
        if (uVar3 == 0x3e) {
          iVar9 = *(int *)unaff_r6[0xe];
          *(int *)unaff_r6[0xe] = iVar9 + -1;
          if (iVar9 == 0) {
            uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
          }
          else {
            pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
            *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
            uVar3 = (uint)*pbVar10;
          }
          *unaff_r6 = uVar3;
          return (uint *)0x11f;
        }
        return puVar17;
      }
      iVar9 = *(int *)unaff_r6[0xe];
      *(int *)unaff_r6[0xe] = iVar9 + -1;
      if (iVar9 == 0) goto LAB_0c1ac720;
      pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
      *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
      uVar3 = (uint)*pbVar10;
      goto LAB_0c1ac60c;
    case (uint *)0x5b:
      uVar3 = FUN_0c1ab004(unaff_r6);
      if (1 < uVar3) {
        FUN_0c1ab168(unaff_r6,unaff_r11,uVar3);
        return (uint *)0x125;
      }
      if (uVar3 != 0) {
        return puVar17;
      }
      FUN_0c1aaef8(unaff_r6,0x2cbbd350,0x125);
code_r0x0c1abbde:
      iVar9 = *(int *)unaff_r6[0xe];
      *(int *)unaff_r6[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
        *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
        uVar3 = (uint)*pbVar10;
      }
      *unaff_r6 = uVar3;
      if (uVar3 == 0x3d) {
        iVar9 = *(int *)unaff_r6[0xe];
        *(int *)unaff_r6[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
        }
        else {
          pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
          *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
          uVar3 = (uint)*pbVar10;
        }
        *unaff_r6 = uVar3;
        return (uint *)0x11c;
      }
      if (uVar3 == 0x3c) {
        iVar9 = *(int *)unaff_r6[0xe];
        *(int *)unaff_r6[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
        }
        else {
          pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
          *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
          uVar3 = (uint)*pbVar10;
        }
        *unaff_r6 = uVar3;
        return (uint *)0x11e;
      }
      return puVar17;
    case (uint *)0x7e:
      iVar9 = *(int *)unaff_r6[0xe];
      *(int *)unaff_r6[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
        *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
        uVar3 = (uint)*pbVar10;
      }
      *unaff_r6 = uVar3;
      if (uVar3 == 0x3d) {
        iVar9 = *(int *)unaff_r6[0xe];
        *(int *)unaff_r6[0xe] = iVar9 + -1;
        if (iVar9 == 0) {
          uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
        }
        else {
          pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
          *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
          uVar3 = (uint)*pbVar10;
        }
        *unaff_r6 = uVar3;
        return (uint *)0x11d;
      }
      return puVar17;
    }
  }
LAB_0c1ab936:
  if (-1 < (int)((uint)*(byte *)((int)puVar17 + 0x2cd75e31) << 0x1f)) {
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
    return puVar17;
  }
  goto LAB_0c1ab978;
LAB_0c1ab904:
  if (puVar17 == (uint *)0xffffffff) {
    return (uint *)0x121;
  }
  do {
    if (0x1e < (int)puVar17 - 9U) goto LAB_0c1ab936;
    uVar3 = 1 << ((int)puVar17 - 9U & 0xff);
    if ((uVar3 & 0x80000d) == 0) {
      if ((uVar3 & 0x42000000) == 0) {
        if ((uVar3 & 0x12) == 0) goto LAB_0c1ab936;
        FUN_0c1aaf94(unaff_r4);
        puVar17 = (uint *)*unaff_r4;
        goto LAB_0c1ab84c;
      }
      puVar14 = (uint *)unaff_r4[0xf];
      uVar11 = puVar14[1];
      uVar16 = puVar14[2];
      uVar3 = uVar11 + 1;
      if (uVar16 < uVar3) {
        pbVar10 = (byte *)0x7fffffff;
        cVar20 = 0x7ffffffe < uVar16;
        if ((bool)cVar20) goto LAB_0c1ac778;
        uVar3 = FUN_0c1acac8(unaff_r4[0xd],*puVar14,uVar16,uVar16 << 1);
        uVar11 = puVar14[1];
        puVar14[2] = uVar16 << 1;
        *puVar14 = uVar3;
        uVar3 = uVar11 + 1;
      }
      uVar16 = (uint)puVar17 & 0xff;
      puVar14[1] = uVar3;
      *(char *)(*puVar14 + uVar11) = (char)puVar17;
      pbVar10 = *(byte **)unaff_r4[0xe];
      *(byte **)unaff_r4[0xe] = pbVar10 + -1;
      if (pbVar10 == (byte *)0x0) {
        puVar15 = (uint *)FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
        puVar15 = (uint *)(uint)*pbVar10;
      }
      *unaff_r4 = (uint)puVar15;
      if (puVar15 == puVar17) goto LAB_0c1ac2b8;
      *(uint **)((int)register0x00000054 + -0x3c) = unaff_r10;
      *(uint *)((int)register0x00000054 + -0x38) = uVar16;
      goto LAB_0c1abce8;
    }
    iVar9 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      puVar17 = (uint *)FUN_0c1b7c58(unaff_r4[0xe]);
      *unaff_r4 = (uint)puVar17;
      goto LAB_0c1ab84c;
    }
    pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
    puVar17 = (uint *)(uint)*pbVar10;
    *unaff_r4 = (uint)puVar17;
    if ((uint *)0x7e < puVar17) goto LAB_0c1ab936;
    unaff_r6 = unaff_r4;
    unaff_r11 = unaff_r10;
  } while (puVar17 < (uint *)0x2d);
  goto LAB_0c1ab854;
code_r0x0c1aba1a:
  iVar9 = *(int *)unaff_r6[0xe];
  *(int *)unaff_r6[0xe] = iVar9 + -1;
  if (iVar9 == 0) {
    uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
  }
  else {
    pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
    *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
    uVar3 = (uint)*pbVar10;
  }
  *unaff_r6 = uVar3;
  if (uVar3 != 0x2d) {
    return puVar17;
  }
  iVar9 = *(int *)unaff_r6[0xe];
  *(int *)unaff_r6[0xe] = iVar9 + -1;
  if (iVar9 == 0) {
    puVar17 = (uint *)FUN_0c1b7c58(unaff_r6[0xe]);
  }
  else {
    pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
    *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
    puVar17 = (uint *)(uint)*pbVar10;
  }
  *unaff_r6 = (uint)puVar17;
  if (puVar17 == (uint *)0x5b) {
    uVar3 = FUN_0c1ab004(unaff_r6);
    *(undefined4 *)(unaff_r6[0xf] + 4) = 0;
    if (1 < uVar3) {
      FUN_0c1ab168(unaff_r6,0,uVar3);
      *(undefined4 *)(unaff_r6[0xf] + 4) = 0;
      puVar17 = (uint *)*unaff_r6;
      goto LAB_0c1ab84c;
    }
    puVar17 = (uint *)*unaff_r6;
  }
  while ((0xe < (int)puVar17 + 1U || (-1 < (int)((0x4801U >> ((int)puVar17 + 1U & 0xff)) << 0x1f))))
  {
    iVar9 = *(int *)unaff_r6[0xe];
    *(int *)unaff_r6[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      puVar17 = (uint *)FUN_0c1b7c58(unaff_r6[0xe]);
    }
    else {
      pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
      *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
      puVar17 = (uint *)(uint)*pbVar10;
    }
    *unaff_r6 = (uint)puVar17;
  }
  goto LAB_0c1ab84c;
LAB_0c1ab978:
  puVar14 = (uint *)unaff_r4[0xf];
  pbVar10 = (byte *)puVar14[1];
  pbVar6 = (byte *)puVar14[2];
  pbVar5 = pbVar10 + 1;
  if (pbVar6 < pbVar5) {
    cVar20 = (byte *)0x7ffffffe < pbVar6;
    if ((bool)cVar20) goto LAB_0c1ac778;
    uVar3 = FUN_0c1acac8(unaff_r4[0xd],*puVar14,pbVar6,(int)pbVar6 << 1);
    pbVar10 = (byte *)puVar14[1];
    puVar14[2] = (int)pbVar6 << 1;
    pbVar5 = pbVar10 + 1;
    *puVar14 = uVar3;
  }
  else {
    uVar3 = *puVar14;
  }
  puVar14[1] = (uint)pbVar5;
  pbVar10[uVar3] = (byte)puVar17;
  iVar9 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar9 + -1;
  if (iVar9 == 0) {
    puVar17 = (uint *)FUN_0c1b7c58(unaff_r4[0xe]);
  }
  else {
    pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
    puVar17 = (uint *)(uint)*pbVar10;
  }
  bVar1 = *(byte *)((int)puVar17 + 0x2cd75e31);
  *unaff_r4 = (uint)puVar17;
  if ((bVar1 & 3) == 0) {
    uVar16 = unaff_r4[0xd];
    uVar3 = FUN_0c1b1860(uVar16,*(undefined4 *)unaff_r4[0xf],((undefined4 *)unaff_r4[0xf])[1]);
    puVar17 = *(uint **)(uVar16 + 0xc);
    *(uint **)(uVar16 + 0xc) = puVar17 + 4;
    *puVar17 = uVar3;
    *(byte *)(puVar17 + 2) = *(byte *)(uVar3 + 4) | 0x40;
    iVar9 = FUN_0c1b2684(uVar16,unaff_r4[0x10],*(int *)(uVar16 + 0xc) + -0x10);
    if ((*(byte *)(iVar9 + 8) & 0xf) == 0) {
      *(undefined1 *)(iVar9 + 8) = 0x11;
      if (0 < *(int *)(*(int *)(uVar16 + 0x10) + 0xc)) {
        FUN_0c1aa764(uVar16);
      }
    }
    else {
      uVar3 = *(uint *)(iVar9 + 0x10);
    }
    *(int *)(uVar16 + 0xc) = *(int *)(uVar16 + 0xc) + -0x10;
    *unaff_r10 = uVar3;
    if ((*(char *)(uVar3 + 4) == '\x04') && (*(byte *)(uVar3 + 6) != 0)) {
      return (uint *)(*(byte *)(uVar3 + 6) + 0x100);
    }
    return (uint *)0x124;
  }
  goto LAB_0c1ab978;
LAB_0c1abce8:
  do {
    if (puVar15 != (uint *)0x5c) {
      if ((int)puVar15 < 0x5d) {
        cVar20 = (uint *)0x9 < puVar15;
        if (puVar15 == (uint *)0xa) goto LAB_0c1ac78c;
        cVar20 = (uint *)0xc < puVar15;
        if (puVar15 == (uint *)0xd) goto LAB_0c1ac78c;
        goto FUN_0c1abc86;
      }
LAB_0c1abc8c:
      piVar8 = (int *)unaff_r4[0xf];
      pbVar10 = (byte *)piVar8[1];
      pbVar6 = (byte *)piVar8[2];
      pbVar5 = pbVar10 + 1;
      if (pbVar6 < pbVar5) {
        cVar20 = (byte *)0x7ffffffe < pbVar6;
        puVar14 = puVar15;
        if ((bool)cVar20) goto LAB_0c1ac778;
        iVar9 = FUN_0c1acac8(unaff_r4[0xd],*piVar8,pbVar6,(int)pbVar6 << 1);
        pbVar10 = (byte *)piVar8[1];
        piVar8[2] = (int)pbVar6 << 1;
        *piVar8 = iVar9;
        pbVar5 = pbVar10 + 1;
      }
      piVar8[1] = (int)pbVar5;
      pbVar10[*piVar8] = (byte)puVar15;
      pbVar10 = *(byte **)unaff_r4[0xe];
      *(byte **)unaff_r4[0xe] = pbVar10 + -1;
      if (pbVar10 == (byte *)0x0) {
        puVar15 = (uint *)FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
        puVar15 = (uint *)(uint)*pbVar10;
      }
      *unaff_r4 = (uint)puVar15;
      goto LAB_0c1abce2;
    }
    puVar14 = (uint *)unaff_r4[0xf];
    pbVar10 = (byte *)puVar14[1];
    pbVar6 = (byte *)puVar14[2];
    pbVar5 = pbVar10 + 1;
    if (pbVar6 < pbVar5) {
      cVar20 = (byte *)0x7ffffffe < pbVar6;
      if ((bool)cVar20) goto LAB_0c1ac778;
      uVar3 = FUN_0c1acac8(unaff_r4[0xd],*puVar14,pbVar6,(int)pbVar6 << 1);
      pbVar10 = (byte *)puVar14[1];
      puVar14[2] = (int)pbVar6 << 1;
      pbVar5 = pbVar10 + 1;
      *puVar14 = uVar3;
    }
    else {
      uVar3 = *puVar14;
    }
    puVar14[1] = (uint)pbVar5;
    pbVar10[uVar3] = 0x5c;
    iVar9 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar9 + -1;
    if (iVar9 == 0) {
      puVar15 = (uint *)FUN_0c1b7c58(unaff_r4[0xe]);
    }
    else {
      pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
      puVar15 = (uint *)(uint)*pbVar10;
    }
    pbVar10 = (byte *)((int)puVar15 + 1);
    *unaff_r4 = (uint)puVar15;
    switch(pbVar10) {
    case (byte *)0x0:
FUN_0c1abc86:
      cVar20 = (uint *)0xfffffffe < puVar15;
      if (puVar15 == (uint *)0xffffffff) goto LAB_0c1ac780;
      goto LAB_0c1abc8c;
    default:
      bVar1 = *(byte *)((int)puVar15 + 0x2cd75e31);
      pbVar10 = (byte *)(bVar1 & 2);
      cVar20 = (bVar1 & 4) != 0;
      piVar8 = (int *)((uint)bVar1 << 0x1e);
      if (-1 < (int)piVar8) goto LAB_0c1ac7a0;
      iVar9 = 0;
      puVar18 = (uint *)0x0;
      *(uint **)((int)register0x00000054 + -0x34) = puVar17;
      while (pbVar10 != (byte *)0x0) {
        puVar14 = (uint *)unaff_r4[0xf];
        pbVar10 = (byte *)puVar14[1];
        pbVar6 = (byte *)puVar14[2];
        pbVar5 = pbVar10 + 1;
        puVar18 = (uint *)((int)puVar15 + (int)puVar18 * 10 + -0x30);
        if (pbVar6 < pbVar5) {
          cVar20 = (byte *)0x7ffffffe < pbVar6;
          if ((bool)cVar20) goto LAB_0c1ac778;
          puVar17 = (uint *)((int)pbVar6 << 1);
          uVar3 = FUN_0c1acac8(unaff_r4[0xd],*puVar14,pbVar6,puVar17);
          pbVar10 = (byte *)puVar14[1];
          puVar14[2] = (uint)puVar17;
          pbVar5 = pbVar10 + 1;
          *puVar14 = uVar3;
        }
        else {
          uVar3 = *puVar14;
        }
        puVar14[1] = (uint)pbVar5;
        pbVar10[uVar3] = (byte)puVar15;
        piVar8 = (int *)unaff_r4[0xe];
        pbVar10 = (byte *)*piVar8;
        *piVar8 = (int)(pbVar10 + -1);
        if (pbVar10 == (byte *)0x0) {
          puVar15 = (uint *)FUN_0c1b7c58(unaff_r4[0xe]);
          *unaff_r4 = (uint)puVar15;
        }
        else {
          piVar8 = (int *)unaff_r4[0xe];
          pbVar10 = (byte *)piVar8[1];
          piVar8[1] = (int)(pbVar10 + 1);
          puVar15 = (uint *)(uint)*pbVar10;
          *unaff_r4 = (uint)puVar15;
        }
        if (iVar9 == 2) {
          iVar9 = 3;
          puVar17 = *(uint **)((int)register0x00000054 + -0x34);
          puVar15 = puVar18;
          goto LAB_0c1ac2a0;
        }
        iVar9 = iVar9 + 1;
        pbVar10 = (byte *)(*(byte *)((int)puVar15 + 0x2cd75e31) & 2);
      }
      puVar17 = *(uint **)((int)register0x00000054 + -0x34);
      pbVar10 = (byte *)0x0;
      puVar15 = puVar18;
LAB_0c1ac2a0:
      cVar20 = (uint *)0xfe < puVar15;
      if (0xff < (int)puVar15) goto LAB_0c1ac7c0;
      *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) - iVar9;
      goto LAB_0c1abfba;
    case (byte *)0xb:
    case (byte *)0xe:
      FUN_0c1aaf94(unaff_r4);
      puVar15 = (uint *)0xa;
      goto LAB_0c1abfba;
    case (byte *)0x23:
    case (byte *)0x28:
    case (byte *)0x5d:
      break;
    case (byte *)0x62:
      puVar15 = (uint *)0x7;
      break;
    case (byte *)0x63:
      puVar15 = (uint *)0x8;
      break;
    case (byte *)0x67:
      puVar15 = (uint *)0xc;
      break;
    case (byte *)0x6f:
      puVar15 = (uint *)0xa;
      break;
    case (byte *)0x73:
      puVar15 = (uint *)0xd;
      break;
    case (byte *)0x75:
      puVar15 = (uint *)0x9;
      break;
    case (byte *)0x76:
      puVar15 = (uint *)unaff_r4[0xf];
      uVar11 = puVar15[1];
      uVar16 = puVar15[2];
      uVar3 = uVar11 + 1;
      if (uVar16 < uVar3) {
        pbVar10 = (byte *)0x7fffffff;
        cVar20 = 0x7ffffffe < uVar16;
        puVar14 = puVar15;
        if ((bool)cVar20) goto LAB_0c1ac778;
        uVar3 = FUN_0c1acac8(unaff_r4[0xd],*puVar15,uVar16,uVar16 << 1);
        uVar11 = puVar15[1];
        puVar15[2] = uVar16 << 1;
        *puVar15 = uVar3;
        uVar3 = uVar11 + 1;
      }
      puVar15[1] = uVar3;
      *(undefined1 *)(*puVar15 + uVar11) = 0x75;
      piVar8 = (int *)unaff_r4[0xe];
      pbVar10 = (byte *)*piVar8;
      *piVar8 = (int)(pbVar10 + -1);
      if (pbVar10 == (byte *)0x0) {
        uVar3 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        piVar8 = (int *)unaff_r4[0xe];
        pbVar10 = (byte *)piVar8[1];
        piVar8[1] = (int)(pbVar10 + 1);
        uVar3 = (uint)*pbVar10;
      }
      cVar20 = 0x7a < uVar3;
      *unaff_r4 = uVar3;
      if (uVar3 != 0x7b) goto code_r0x0c1ac7b0;
      puVar15 = (uint *)unaff_r4[0xf];
      uVar11 = puVar15[1];
      uVar16 = puVar15[2];
      uVar3 = uVar11 + 1;
      if (uVar16 < uVar3) {
        pbVar10 = (byte *)0x7fffffff;
        cVar20 = 0x7ffffffe < uVar16;
        puVar14 = puVar15;
        if ((bool)cVar20) goto LAB_0c1ac778;
        uVar12 = FUN_0c1acac8(unaff_r4[0xd],*puVar15,uVar16,uVar16 << 1);
        uVar11 = puVar15[1];
        puVar15[2] = uVar16 << 1;
        uVar3 = uVar11 + 1;
        *puVar15 = uVar12;
      }
      else {
        uVar12 = *puVar15;
      }
      puVar15[1] = uVar3;
      *(undefined1 *)(uVar12 + uVar11) = 0x7b;
      piVar8 = (int *)unaff_r4[0xe];
      iVar9 = *piVar8;
      *piVar8 = iVar9 + -1;
      if (iVar9 == 0) {
        uVar3 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        piVar8 = (int *)unaff_r4[0xe];
        pbVar10 = (byte *)piVar8[1];
        piVar8[1] = (int)(pbVar10 + 1);
        uVar3 = (uint)*pbVar10;
      }
      *unaff_r4 = uVar3;
      cVar20 = (*(byte *)(uVar3 + 0x2cd75e31) & 0x20) != 0;
      pbVar10 = (byte *)((uint)*(byte *)(uVar3 + 0x2cd75e31) << 0x1b);
      if (-1 < (int)pbVar10) goto LAB_0c1ac7b8;
      uVar3 = FUN_0c1ad024();
      iVar9 = 4;
      *(uint **)((int)register0x00000054 + -0x34) = puVar17;
      while( true ) {
        puVar14 = (uint *)unaff_r4[0xf];
        puVar17 = (uint *)*unaff_r4;
        pbVar10 = (byte *)puVar14[1];
        pbVar6 = (byte *)puVar14[2];
        pbVar5 = pbVar10 + 1;
        if (pbVar6 < pbVar5) {
          cVar20 = (byte *)0x7ffffffe < pbVar6;
          if ((bool)cVar20) goto LAB_0c1ac778;
          uVar16 = FUN_0c1acac8(unaff_r4[0xd],*puVar14,pbVar6,(int)pbVar6 << 1);
          pbVar10 = (byte *)puVar14[1];
          puVar14[2] = (int)pbVar6 << 1;
          pbVar5 = pbVar10 + 1;
          *puVar14 = uVar16;
        }
        else {
          uVar16 = *puVar14;
        }
        puVar14[1] = (uint)pbVar5;
        pbVar10[uVar16] = (byte)puVar17;
        piVar8 = (int *)unaff_r4[0xe];
        iVar13 = *piVar8;
        *piVar8 = iVar13 + -1;
        if (iVar13 == 0) {
          uVar16 = FUN_0c1b7c58(unaff_r4[0xe]);
        }
        else {
          piVar8 = (int *)unaff_r4[0xe];
          pbVar10 = (byte *)piVar8[1];
          piVar8[1] = (int)(pbVar10 + 1);
          uVar16 = (uint)*pbVar10;
        }
        *unaff_r4 = uVar16;
        pbVar10 = (byte *)(uint)*(byte *)(uVar16 + 0x2cd75e31);
        puVar15 = (uint *)((int)pbVar10 << 0x1b);
        if (-1 < (int)puVar15) break;
        cVar20 = 0x7ffffff < uVar3;
        iVar9 = iVar9 + 1;
        if ((bool)cVar20) goto code_r0x0c1ac798;
        iVar13 = FUN_0c1ad024();
        uVar3 = uVar3 * 0x10 + iVar13;
      }
      cVar20 = 0x7c < uVar16;
      puVar17 = *(uint **)((int)register0x00000054 + -0x34);
      if (uVar16 != 0x7d) goto code_r0x0c1ac7a8;
      iVar13 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        uVar16 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
        uVar16 = (uint)*pbVar10;
      }
      *unaff_r4 = uVar16;
      pbVar10 = (byte *)(*(int *)(unaff_r4[0xf] + 4) - iVar9);
      *(byte **)(unaff_r4[0xf] + 4) = pbVar10;
      iVar9 = FUN_0c1ad2c4((undefined1 *)((int)register0x00000054 + -0x30),uVar3);
      if (0 < iVar9) {
        pbVar5 = (byte *)((int)register0x00000054 + (-0x29 - iVar9));
        *(uint **)((int)register0x00000054 + -0x34) = puVar17;
        do {
          puVar14 = (uint *)unaff_r4[0xf];
          pbVar5 = pbVar5 + 1;
          bVar1 = *pbVar5;
          pbVar10 = (byte *)puVar14[1];
          pbVar7 = (byte *)puVar14[2];
          pbVar6 = pbVar10 + 1;
          if (pbVar7 < pbVar6) {
            cVar20 = (byte *)0x7ffffffe < pbVar7;
            if ((bool)cVar20) goto LAB_0c1ac778;
            puVar17 = (uint *)((int)pbVar7 << 1);
            uVar3 = FUN_0c1acac8(unaff_r4[0xd],*puVar14,pbVar7,puVar17);
            pbVar10 = (byte *)puVar14[1];
            puVar14[2] = (uint)puVar17;
            pbVar6 = pbVar10 + 1;
            *puVar14 = uVar3;
          }
          else {
            uVar3 = *puVar14;
          }
          puVar14[1] = (uint)pbVar6;
          pbVar10[uVar3] = bVar1;
        } while (pbVar5 != (byte *)((int)register0x00000054 + -0x29));
        puVar17 = *(uint **)((int)register0x00000054 + -0x34);
      }
      goto code_r0x0c1abfdc;
    case (byte *)0x77:
      puVar15 = (uint *)0xb;
      break;
    case (byte *)0x79:
      puVar15 = (uint *)unaff_r4[0xf];
      uVar11 = puVar15[1];
      uVar16 = puVar15[2];
      uVar3 = uVar11 + 1;
      if (uVar16 < uVar3) {
        pbVar10 = (byte *)0x7fffffff;
        cVar20 = 0x7ffffffe < uVar16;
        puVar14 = puVar15;
        if ((bool)cVar20) goto LAB_0c1ac778;
        uVar3 = FUN_0c1acac8(unaff_r4[0xd],*puVar15,uVar16,uVar16 << 1);
        uVar11 = puVar15[1];
        puVar15[2] = uVar16 << 1;
        *puVar15 = uVar3;
        uVar3 = uVar11 + 1;
      }
      puVar15[1] = uVar3;
      *(undefined1 *)(*puVar15 + uVar11) = 0x78;
      piVar8 = (int *)unaff_r4[0xe];
      iVar9 = *piVar8;
      *piVar8 = iVar9 + -1;
      if (iVar9 == 0) {
        uVar3 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        piVar8 = (int *)unaff_r4[0xe];
        pbVar10 = (byte *)piVar8[1];
        piVar8[1] = (int)(pbVar10 + 1);
        uVar3 = (uint)*pbVar10;
      }
      *unaff_r4 = uVar3;
      pbVar10 = (byte *)(uint)*(byte *)(uVar3 + 0x2cd75e31);
      cVar20 = (*(byte *)(uVar3 + 0x2cd75e31) & 0x20) != 0;
      if (-1 < (int)pbVar10 << 0x1b) goto LAB_0c1ac7b8;
      iVar9 = FUN_0c1ad024();
      puVar15 = (uint *)unaff_r4[0xf];
      uVar12 = *unaff_r4;
      uVar11 = puVar15[1];
      uVar16 = puVar15[2];
      uVar3 = uVar11 + 1;
      if (uVar16 < uVar3) {
        pbVar10 = (byte *)0x7fffffff;
        cVar20 = 0x7ffffffe < uVar16;
        puVar14 = puVar15;
        if ((bool)cVar20) goto LAB_0c1ac778;
        uVar4 = FUN_0c1acac8(unaff_r4[0xd],*puVar15,uVar16,uVar16 << 1);
        uVar11 = puVar15[1];
        puVar15[2] = uVar16 << 1;
        uVar3 = uVar11 + 1;
        *puVar15 = uVar4;
      }
      else {
        uVar4 = *puVar15;
      }
      puVar15[1] = uVar3;
      *(char *)(uVar4 + uVar11) = (char)uVar12;
      iVar13 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar13 + -1;
      if (iVar13 == 0) {
        uVar3 = FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
        uVar3 = (uint)*pbVar10;
      }
      *unaff_r4 = uVar3;
      pbVar10 = (byte *)(uint)*(byte *)(uVar3 + 0x2cd75e31);
      cVar20 = (*(byte *)(uVar3 + 0x2cd75e31) & 0x20) != 0;
      piVar8 = (int *)((int)pbVar10 << 0x1b);
      if (-1 < (int)piVar8) goto LAB_0c1ac7b8;
      iVar13 = FUN_0c1ad024();
      puVar15 = (uint *)(iVar9 * 0x10 + iVar13);
      *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -2;
      break;
    case (byte *)0x7b:
      *(int *)(unaff_r4[0xf] + 4) = *(int *)(unaff_r4[0xf] + 4) + -1;
      iVar9 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar9 + -1;
      if (iVar9 == 0) {
        puVar15 = (uint *)FUN_0c1b7c58(unaff_r4[0xe]);
      }
      else {
        pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
        *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
        puVar15 = (uint *)(uint)*pbVar10;
      }
      *unaff_r4 = (uint)puVar15;
      bVar1 = *(byte *)((int)puVar15 + 0x2cd75e31);
      while (pbVar10 = (byte *)(uint)bVar1, (int)pbVar10 << 0x1c < 0) {
        if ((puVar15 == (uint *)0xa) || (puVar15 == (uint *)0xd)) {
          FUN_0c1aaf94(unaff_r4);
          puVar15 = (uint *)*unaff_r4;
        }
        else {
          iVar9 = *(int *)unaff_r4[0xe];
          *(int *)unaff_r4[0xe] = iVar9 + -1;
          if (iVar9 == 0) {
            puVar15 = (uint *)FUN_0c1b7c58(unaff_r4[0xe]);
          }
          else {
            pbVar10 = *(byte **)(unaff_r4[0xe] + 4);
            *(byte **)(unaff_r4[0xe] + 4) = pbVar10 + 1;
            puVar15 = (uint *)(uint)*pbVar10;
          }
          *unaff_r4 = (uint)puVar15;
        }
        bVar1 = *(byte *)((int)puVar15 + 0x2cd75e31);
      }
      goto LAB_0c1abce2;
    }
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
    piVar8 = (int *)unaff_r4[0xf];
    pbVar10 = (byte *)piVar8[1];
    pbVar6 = (byte *)piVar8[2];
    pbVar5 = pbVar10 + 1;
    if (pbVar6 < pbVar5) {
      cVar20 = (byte *)0x7ffffffe < pbVar6;
      puVar14 = puVar15;
      if ((bool)cVar20) goto LAB_0c1ac778;
      iVar9 = FUN_0c1acac8(unaff_r4[0xd],*piVar8,pbVar6,(int)pbVar6 << 1);
      pbVar10 = (byte *)piVar8[1];
      piVar8[2] = (int)pbVar6 << 1;
      pbVar5 = pbVar10 + 1;
      *piVar8 = iVar9;
    }
    else {
      iVar9 = *piVar8;
    }
    piVar8[1] = (int)pbVar5;
    pbVar10[iVar9] = (byte)puVar15;
code_r0x0c1abfdc:
    puVar15 = (uint *)*unaff_r4;
LAB_0c1abce2:
  } while (puVar17 != puVar15);
  unaff_r10 = *(uint **)((int)register0x00000054 + -0x3c);
  uVar16 = *(uint *)((int)register0x00000054 + -0x38);
LAB_0c1ac2b8:
  puVar14 = (uint *)unaff_r4[0xf];
  uVar12 = puVar14[1];
  uVar11 = puVar14[2];
  uVar3 = uVar12 + 1;
  if (uVar11 < uVar3) {
    pbVar10 = (byte *)0x7fffffff;
    cVar20 = 0x7ffffffe < uVar11;
    if ((bool)cVar20) {
LAB_0c1ac778:
      puVar15 = puVar14;
      FUN_0c1aaef8(unaff_r4,0x2cbbd2c4);
LAB_0c1ac780:
      FUN_0c1aaef8(unaff_r4,0x2cbbd370,0x121);
LAB_0c1ac78c:
      piVar8 = (int *)0x125;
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
        uVar19 = 0xc1ac7c9;
        uVar21 = FUN_0c1ab0f0(unaff_r4,0x2cbbd3e8);
        pbVar5 = (byte *)((ulonglong)uVar21 >> 0x20);
        uVar3 = (uint)uVar21;
        unaff_r6 = unaff_r4;
        if (cVar20 != '\0') {
LAB_0c1ac754:
          *piVar8 = (int)pbVar5;
          if (pbVar10 == (byte *)0x0) {
            uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
          }
          else {
            pbVar10 = *(byte **)(unaff_r6[0xe] + 4);
            *(byte **)(unaff_r6[0xe] + 4) = pbVar10 + 1;
            uVar3 = (uint)*pbVar10;
          }
          puVar17 = (uint *)0x119;
          unaff_r4 = unaff_r6;
code_r0x0c1ac766:
          *unaff_r4 = uVar3;
          return puVar17;
        }
        if (unaff_r4 < (uint *)0xbb) {
          *(undefined4 *)((int)register0x00000054 + -0x44) = uVar19;
          *(undefined4 *)((int)register0x00000054 + -0x48) =
               *(undefined4 *)((int)register0x00000054 + -0x34);
          *(undefined4 *)((int)register0x00000054 + -0x4c) =
               *(undefined4 *)((int)register0x00000054 + -0x3c);
          *(undefined4 *)((int)register0x00000054 + -0x50) =
               *(undefined4 *)((int)register0x00000054 + -0x40);
          *(undefined4 *)(uVar3 + 8) = *(undefined4 *)(uVar3 + 4);
          if (*(int *)(uVar3 + 0x20) == 0x121) {
            puVar17 = (uint *)FUN_0c1ab838(uVar3,uVar3 + 0x18);
            *(uint **)(uVar3 + 0x10) = puVar17;
            return puVar17;
          }
          puVar17 = *(uint **)(uVar3 + 0x20);
          *(uint **)(uVar3 + 0x10) = puVar17;
          *(undefined4 *)(uVar3 + 0x14) = *(undefined4 *)(uVar3 + 0x24);
          *(undefined4 *)(uVar3 + 0x18) = *(undefined4 *)(uVar3 + 0x28);
          *(undefined4 *)(uVar3 + 0x1c) = *(undefined4 *)(uVar3 + 0x2c);
          *(undefined4 *)(uVar3 + 0x20) = 0x121;
          return puVar17;
        }
        if (unaff_r4 < (uint *)0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        cVar20 = (uint *)0xba < unaff_r4;
        puVar14 = puVar15;
        if (!(bool)cVar20) goto LAB_0c1ac778;
        if (unaff_r4 < (uint *)0xbb) goto code_r0x0c1ac766;
        if (unaff_r4 < (uint *)0xbb) {
LAB_0c1ac720:
          uVar3 = FUN_0c1b7c58(unaff_r6[0xe]);
LAB_0c1ac60c:
          *unaff_r6 = uVar3;
          return (uint *)0x11b;
        }
        if (unaff_r4 < (uint *)0xbb) {
          return (uint *)0x125;
        }
        cVar20 = (uint *)0xba < unaff_r4;
        if ((bool)cVar20) {
          *(undefined4 *)((int)register0x00000054 + -0x44) = uVar19;
          *(undefined1 **)((int)register0x00000054 + -0x48) =
               (undefined1 *)((int)register0x00000054 + -0x40);
          uVar19 = 0xc1ac7f3;
          iVar9 = FUN_0c1aaef8(uVar3,pbVar5,*(undefined4 *)(uVar3 + 0x10));
          *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar19;
          *(undefined1 **)((int)register0x00000054 + -0x50) =
               (undefined1 *)((int)register0x00000054 + -0x48);
          *(uint **)((int)register0x00000054 + -0x54) = puVar17;
          *(uint **)((int)register0x00000054 + -0x58) = puVar15;
          *(uint **)((int)register0x00000054 + -0x5c) = unaff_r4;
          *(byte **)((int)register0x00000054 + -0x60) = pbVar10;
          iVar13 = *(int *)(iVar9 + 0x34);
          puVar17 = (uint *)FUN_0c1b1860(iVar13);
          piVar8 = *(int **)(iVar13 + 0xc);
          *(int **)(iVar13 + 0xc) = piVar8 + 4;
          *piVar8 = (int)puVar17;
          *(byte *)(piVar8 + 2) = (byte)puVar17[1] | 0x40;
          iVar9 = FUN_0c1b2684(iVar13,*(undefined4 *)(iVar9 + 0x40),*(int *)(iVar13 + 0xc) + -0x10);
          if ((*(byte *)(iVar9 + 8) & 0xf) != 0) {
            puVar17 = *(uint **)(iVar9 + 0x10);
            *(int *)(iVar13 + 0xc) = *(int *)(iVar13 + 0xc) + -0x10;
            return puVar17;
          }
          *(undefined1 *)(iVar9 + 8) = 0x11;
          if (0 < *(int *)(*(int *)(iVar13 + 0x10) + 0xc)) {
            FUN_0c1aa764(iVar13);
            *(int *)(iVar13 + 0xc) = *(int *)(iVar13 + 0xc) + -0x10;
            return puVar17;
          }
          *(int *)(iVar13 + 0xc) = *(int *)(iVar13 + 0xc) + -0x10;
          return puVar17;
        }
      } while( true );
    }
    uVar4 = FUN_0c1acac8(unaff_r4[0xd],*puVar14,uVar11,uVar11 << 1);
    uVar12 = puVar14[1];
    puVar14[2] = uVar11 << 1;
    uVar3 = uVar12 + 1;
    *puVar14 = uVar4;
  }
  else {
    uVar4 = *puVar14;
  }
  puVar14[1] = uVar3;
  *(char *)(uVar4 + uVar12) = (char)uVar16;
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
  uVar16 = unaff_r4[0xd];
  *unaff_r4 = uVar3;
  uVar3 = FUN_0c1b1860(uVar16,*(int *)unaff_r4[0xf] + 1,((int *)unaff_r4[0xf])[1] + -2);
  puVar17 = *(uint **)(uVar16 + 0xc);
  *(uint **)(uVar16 + 0xc) = puVar17 + 4;
  *puVar17 = uVar3;
  *(byte *)(puVar17 + 2) = *(byte *)(uVar3 + 4) | 0x40;
  iVar9 = FUN_0c1b2684(uVar16,unaff_r4[0x10],*(int *)(uVar16 + 0xc) + -0x10);
  if ((*(byte *)(iVar9 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar9 + 8) = 0x11;
    if (0 < *(int *)(*(int *)(uVar16 + 0x10) + 0xc)) {
      FUN_0c1aa764(uVar16);
    }
  }
  else {
    uVar3 = *(uint *)(iVar9 + 0x10);
  }
  *(int *)(uVar16 + 0xc) = *(int *)(uVar16 + 0xc) + -0x10;
  *unaff_r10 = uVar3;
  return (uint *)0x125;
}


