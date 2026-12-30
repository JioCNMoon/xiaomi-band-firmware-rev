// FUN_0c838c9c @ 0xc838c9c  (thumb)

void FUN_0c838c9c(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int unaff_r4;
  byte *pbVar15;
  byte *pbVar16;
  byte *unaff_r5;
  int *piVar17;
  undefined4 *unaff_r6;
  int unaff_r7;
  int *piVar18;
  byte *pbVar19;
  undefined4 unaff_r9;
  byte *pbVar20;
  byte *unaff_r11;
  bool bVar21;
  
code_r0x0c838c9c:
  pbVar20 = *(byte **)(unaff_r7 + 0x50);
LAB_0c838a00:
  pbVar19 = param_3 + -(int)unaff_r5;
  bVar2 = (byte)unaff_r9;
  if ((byte *)0xffffffef < pbVar19) goto LAB_0c83860a;
  if (pbVar19 < (byte *)0xb) {
    *(char *)(unaff_r7 + 0x84) = (char)pbVar19 * '\x02';
    iVar14 = unaff_r7 + 0x85;
    if (pbVar19 == (byte *)0x0) goto LAB_0c838a28;
  }
  else {
    unaff_r11 = (byte *)((uint)(pbVar19 + 0x10) & 0xfffffff0);
    iVar14 = FUN_0c689664(unaff_r11);
    *(byte **)(unaff_r7 + 0x88) = pbVar19;
    *(int *)(unaff_r7 + 0x8c) = iVar14;
    *(uint *)(unaff_r7 + 0x84) = (uint)unaff_r11 | 1;
  }
  iVar14 = func_0x0c4c7d80(iVar14,pbVar20 + (int)unaff_r5,pbVar19);
LAB_0c838a28:
  pbVar19[iVar14] = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x68),*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
  }
  unaff_r5 = (byte *)(unaff_r7 + 0x84);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x88);
  uVar10 = *(undefined4 *)(unaff_r7 + 0x8c);
  *unaff_r6 = *(undefined4 *)unaff_r5;
  unaff_r6[1] = uVar7;
  unaff_r6[2] = uVar10;
  uVar11 = (uint)*(byte *)(unaff_r7 + 0x60);
  if ((int)(uVar11 << 0x1f) < 0) {
    pbVar19 = *(byte **)(unaff_r7 + 100);
    if (pbVar19 != (byte *)0x0) goto LAB_0c838c82;
  }
  else {
    pbVar19 = (byte *)(uint)(*(byte *)(unaff_r7 + 0x60) >> 1);
    if (pbVar19 != (byte *)0x0) goto LAB_0c838b58;
  }
  FUN_0c85475c(3,0x2cc9a120,0x2cc9a0d4,0x4a);
  *(undefined2 *)(unaff_r7 + 0x30) = 0;
  bVar8 = *(byte *)(unaff_r7 + 0x60);
  do {
    if ((int)((uint)bVar8 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x68),*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
    }
    bVar8 = *(byte *)(unaff_r7 + 0x48) & 1;
    pbVar19 = unaff_r11;
LAB_0c8382ac:
    if (bVar8 != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x50),*(uint *)(unaff_r7 + 0x48) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
    }
    FUN_0c85475c(1,0x2cca2884,0x2cca2830,0x13f);
    uVar11 = (uint)*(byte *)(unaff_r7 + 0x30);
    bVar21 = (int)(uVar11 << 0x1f) < 0;
    if (bVar21) {
      uVar11 = *(uint *)(unaff_r7 + 0x38);
    }
    piVar18 = *(undefined4 **)(unaff_r7 + 0x28) + 1;
    piVar17 = (int *)**(undefined4 **)(unaff_r7 + 0x28);
    if (!bVar21) {
      uVar11 = unaff_r7 + 0x31;
    }
    *(uint *)(unaff_r7 + 0x2c) = uVar11;
    unaff_r11 = pbVar19;
    if (piVar17 == piVar18) goto LAB_0c838328;
    *(int *)(unaff_r7 + 0x1c) = unaff_r4;
LAB_0c838302:
    pbVar20 = (byte *)(piVar17 + 4);
    if (*(char *)(piVar17[7] + 0x10) != '\0') {
      pbVar19 = *(byte **)(*(int *)(unaff_r7 + 0x28) + 0xc);
      uVar11 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0x2c));
      if (uVar11 < 0xb) {
        *(char *)(unaff_r7 + 0x54) = (char)(uVar11 << 1);
        iVar14 = unaff_r7 + 0x55;
        if (uVar11 != 0) goto LAB_0c838930;
      }
      else {
        uVar9 = uVar11 + 0x10 & 0xfffffff0;
        iVar14 = FUN_0c689664(uVar9);
        *(uint *)(unaff_r7 + 0x58) = uVar11;
        *(int *)(unaff_r7 + 0x5c) = iVar14;
        *(uint *)(unaff_r7 + 0x54) = uVar9 | 1;
LAB_0c838930:
        iVar14 = func_0x0c4c7d80(iVar14,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
      }
      *(byte *)(iVar14 + uVar11) = bVar2;
      bVar8 = *(byte *)(unaff_r7 + 0x54);
      if ((bVar8 & 1) != 0) {
        if (*(int *)(unaff_r7 + 0x58) == 0) goto LAB_0c8388cc;
        if ((int)((uint)*pbVar20 << 0x1f) < 0) {
          if (piVar17[5] == 0) goto LAB_0c8388cc;
        }
        else if (*pbVar20 >> 1 == 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
          goto LAB_0c838310;
        }
LAB_0c8384dc:
        iVar14 = *(int *)(pbVar19 + 4);
        if (iVar14 == *(int *)pbVar19) goto joined_r0x0c8388c8;
LAB_0c8384e6:
        *(int **)(unaff_r7 + 0x18) = piVar18;
        unaff_r4 = iVar14 + -0xb;
        *(int **)(unaff_r7 + 0xc) = piVar17;
        unaff_r11 = pbVar19;
        goto LAB_0c8384f0;
      }
      if (bVar8 >> 1 != 0) {
        if ((int)((uint)*pbVar20 << 0x1f) < 0) {
          if (piVar17[5] != 0) {
            iVar14 = *(int *)(pbVar19 + 4);
            if (iVar14 == *(int *)pbVar19) goto joined_r0x0c8388c8;
            goto LAB_0c8384e6;
          }
        }
        else if (*pbVar20 >> 1 != 0) goto LAB_0c8384dc;
      }
    }
LAB_0c838310:
    piVar12 = (int *)piVar17[1];
    if ((int *)piVar17[1] == (int *)0x0) {
      do {
        piVar12 = (int *)piVar17[2];
        bVar21 = piVar17 == (int *)*piVar12;
        piVar17 = piVar12;
        if (bVar21) break;
        piVar17 = (int *)piVar12[2];
      } while (piVar12 != (int *)*piVar17);
    }
    else {
      do {
        piVar17 = piVar12;
        piVar12 = (int *)*piVar17;
      } while (piVar12 != (int *)0x0);
    }
    if (piVar18 != piVar17) goto LAB_0c838302;
    unaff_r4 = *(int *)(unaff_r7 + 0x1c);
    unaff_r11 = pbVar19;
LAB_0c838328:
    uVar11 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0x2c));
    if (10 < uVar11) {
      uVar9 = uVar11 + 0x10 & 0xfffffff0;
      pbVar19 = (byte *)FUN_0c689664(uVar9);
      *(uint *)(unaff_r7 + 0x88) = uVar11;
      *(byte **)(unaff_r7 + 0x8c) = pbVar19;
      *(uint *)(unaff_r7 + 0x84) = uVar9 | 1;
LAB_0c838c3e:
      iVar14 = func_0x0c4c7d80(pbVar19,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
      *(byte *)(iVar14 + uVar11) = bVar2;
      piVar17 = *(int **)(*(int *)(unaff_r7 + 0x28) + 4);
      if (piVar17 != (int *)0x0) goto LAB_0c838354;
LAB_0c838c58:
      pbVar19 = (byte *)(*(byte *)(unaff_r7 + 0x84) & 1);
LAB_0c838c60:
      if (pbVar19 == (byte *)0x0) goto LAB_0c838734;
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x8c);
LAB_0c838c6e:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x84) & 0xfffffffe);
      goto LAB_0c838734;
    }
    *(char *)(unaff_r7 + 0x84) = (char)(uVar11 << 1);
    pbVar19 = (byte *)(unaff_r7 + 0x85);
    if (uVar11 != 0) goto LAB_0c838c3e;
    *pbVar19 = bVar2;
    piVar17 = *(int **)(*(int *)(unaff_r7 + 0x28) + 4);
    if (piVar17 == (int *)0x0) goto LAB_0c838c58;
LAB_0c838354:
    bVar8 = *(byte *)(unaff_r7 + 0x84);
    pbVar19 = (byte *)(bVar8 & 1);
    bVar21 = (bVar8 & 1) == 0;
    pbVar15 = pbVar20;
    if (bVar21) {
      pbVar15 = (byte *)(uint)(bVar8 >> 1);
    }
    *(int *)(unaff_r7 + 0x2c) = unaff_r4;
    unaff_r11 = *(byte **)(unaff_r7 + 0x8c);
    pbVar20 = *(byte **)(unaff_r7 + 0x88);
    if (bVar21) {
      unaff_r11 = (byte *)(unaff_r7 + 0x85);
      pbVar20 = pbVar15;
    }
    *(byte **)(unaff_r7 + 0x20) = *(byte **)(unaff_r7 + 0x88);
    *(int **)(unaff_r7 + 0x24) = piVar18;
    *(byte **)(unaff_r7 + 0x1c) = *(byte **)(unaff_r7 + 0x8c);
    do {
      while( true ) {
        if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
          pbVar15 = (byte *)piVar17[5];
          iVar14 = piVar17[6];
        }
        else {
          pbVar15 = (byte *)(uint)(*(byte *)(piVar17 + 4) >> 1);
          iVar14 = (int)piVar17 + 0x11;
        }
        pbVar16 = pbVar20;
        if (pbVar15 <= pbVar20) {
          pbVar16 = pbVar15;
        }
        iVar14 = FUN_0c130b48(iVar14,unaff_r11,pbVar16);
        if (iVar14 != 0) break;
        if (pbVar15 < pbVar20) goto LAB_0c838888;
LAB_0c8383b0:
        piVar12 = (int *)*piVar17;
        piVar18 = piVar17;
        piVar17 = piVar12;
        if (piVar12 == (int *)0x0) goto LAB_0c8383b8;
      }
      if (-1 < iVar14) goto LAB_0c8383b0;
LAB_0c838888:
      piVar17 = (int *)piVar17[1];
    } while (piVar17 != (int *)0x0);
LAB_0c8383b8:
    pbVar15 = *(byte **)(unaff_r7 + 0x20);
    if (*(int **)(unaff_r7 + 0x24) == piVar18) goto LAB_0c838c60;
    if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
      pbVar16 = (byte *)piVar18[5];
      iVar14 = piVar18[6];
    }
    else {
      iVar14 = (int)piVar18 + 0x11;
      pbVar16 = (byte *)(uint)(*(byte *)(piVar18 + 4) >> 1);
    }
    if ((bVar8 & 1) == 0) {
      iVar4 = unaff_r7 + 0x85;
      pbVar15 = pbVar20;
    }
    else {
      iVar4 = *(int *)(unaff_r7 + 0x1c);
    }
    pbVar6 = pbVar16;
    if (pbVar15 <= pbVar16) {
      pbVar6 = pbVar15;
    }
    *(byte **)(unaff_r7 + 0x2c) = pbVar15;
    iVar14 = FUN_0c130b48(iVar4,iVar14,pbVar6);
    if (iVar14 == 0) {
      if (*(byte **)(unaff_r7 + 0x2c) < pbVar16) {
LAB_0c838cba:
        if ((bVar8 & 1) == 0) goto LAB_0c838734;
        goto LAB_0c838c6e;
      }
    }
    else if (iVar14 < 0) goto LAB_0c838cba;
    if ((bVar8 & 1) == 0) {
      iVar14 = piVar18[7];
    }
    else {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x84) & 0xfffffffe);
      iVar14 = piVar18[7];
    }
joined_r0x0c838412:
    if (iVar14 == 0) {
LAB_0c838734:
      unaff_r4 = FUN_0c689664(0x38);
      if (unaff_r4 == 0) {
LAB_0c838780:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
          iVar14 = *(int *)(unaff_r7 + 0x38);
        }
        else {
          iVar14 = unaff_r7 + 0x31;
        }
        *(int *)(unaff_r7 + 0x84) = unaff_r4;
        FUN_0c837454(*(undefined4 *)(unaff_r7 + 0x28),iVar14,unaff_r7 + 0x84);
        if (*(int **)(unaff_r7 + 0x84) != (int *)0x0) {
          (**(code **)(**(int **)(unaff_r7 + 0x84) + 4))();
        }
        goto LAB_0c838426;
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) {
        *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x30);
        *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x34);
        *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x38);
LAB_0c838766:
        FUN_0c8291e8(unaff_r4,*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 0x10),
                     *(undefined4 *)(unaff_r7 + 0x14));
        if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x8c),*(uint *)(unaff_r7 + 0x84) & 0xfffffffe);
        }
        goto LAB_0c838780;
      }
      unaff_r5 = *(byte **)(unaff_r7 + 0x34);
      pbVar19 = *(byte **)(unaff_r7 + 0x38);
      if (unaff_r5 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x84) = (char)((int)unaff_r5 << 1);
        iVar14 = unaff_r7 + 0x85;
LAB_0c838d42:
        func_0x0c4c7d80(iVar14,pbVar19,unaff_r5 + 1);
        goto LAB_0c838766;
      }
      if (unaff_r5 < (byte *)0xfffffff0) {
        pbVar20 = (byte *)((uint)(unaff_r5 + 0x10) & 0xfffffff0);
        iVar14 = FUN_0c689664(pbVar20);
        *(uint *)(unaff_r7 + 0x84) = (uint)pbVar20 | 1;
        *(byte **)(unaff_r7 + 0x88) = unaff_r5;
        *(int *)(unaff_r7 + 0x8c) = iVar14;
        goto LAB_0c838d42;
      }
      goto LAB_0c83860a;
    }
    FUN_0c85475c(2,0x2cca28c8,0x2cca2830,0x145);
LAB_0c838426:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) goto LAB_0c8381ea;
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    iVar14 = FUN_0c7d5854(unaff_r7 + 0x90);
    while( true ) {
      if (iVar14 == 0) {
        FUN_0c7d58c8(unaff_r7 + 0x90);
        return;
      }
      unaff_r4 = *(int *)(unaff_r7 + 0xac);
      if (unaff_r4 == 0) {
        unaff_r4 = app_mijia_start_timer
                             (*(undefined4 *)(unaff_r7 + 0x90),
                              *(undefined4 *)
                               (*(int *)(unaff_r7 + 0xa0) + *(int *)(unaff_r7 + 0xa8) * 8 + 4));
        *(int *)(unaff_r7 + 0xac) = unaff_r4;
      }
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0xb0);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0xb4);
      iVar14 = func_0x0c4c9518(unaff_r4,0x2cb4bfa4);
      if ((iVar14 != 0) && (iVar14 = func_0x0c4c9518(unaff_r4,0x2cb63990), iVar14 != 0)) break;
      FUN_0c85475c(1,0x2cca284c,0x2cca2830,0x13a);
LAB_0c8381ea:
      iVar14 = FUN_0c7d5854(unaff_r7 + 0x90);
    }
    uVar11 = func_0x0c4c85b0(unaff_r4);
    if (uVar11 < 0xb) {
      *(char *)(unaff_r7 + 0x3c) = (char)(uVar11 << 1);
      pbVar15 = (byte *)(unaff_r7 + 0x3d);
      if (uVar11 != 0) goto LAB_0c838b02;
      *pbVar15 = bVar2;
      iVar14 = *(int *)(unaff_r7 + 0xe8);
      if (iVar14 == 0) goto LAB_0c838b1c;
LAB_0c838252:
      uVar11 = func_0x0c4c85b0(iVar14);
      if (uVar11 < 0xb) {
        *(char *)(unaff_r7 + 0x48) = (char)(uVar11 << 1);
        pbVar15 = (byte *)(unaff_r7 + 0x49 + uVar11);
        if (uVar11 == 0) goto LAB_0c83827c;
        iVar14 = unaff_r7 + 0x49;
      }
      else {
        uVar9 = uVar11 + 0x10 & 0xfffffff0;
        iVar14 = FUN_0c689664(uVar9);
        *(uint *)(unaff_r7 + 0x48) = uVar9 | 1;
        *(uint *)(unaff_r7 + 0x4c) = uVar11;
        *(int *)(unaff_r7 + 0x50) = iVar14;
        pbVar15 = (byte *)(iVar14 + uVar11);
      }
      func_0x0c4c8db0(iVar14,*(undefined4 *)(unaff_r7 + 0xe8),uVar11);
    }
    else {
      uVar9 = uVar11 + 0x10 & 0xfffffff0;
      pbVar15 = (byte *)FUN_0c689664(uVar9);
      *(uint *)(unaff_r7 + 0x40) = uVar11;
      *(byte **)(unaff_r7 + 0x44) = pbVar15;
      *(uint *)(unaff_r7 + 0x3c) = uVar9 | 1;
LAB_0c838b02:
      iVar14 = func_0x0c4c7d80(pbVar15,unaff_r4,uVar11);
      *(byte *)(iVar14 + uVar11) = bVar2;
      iVar14 = *(int *)(unaff_r7 + 0xe8);
      if (iVar14 != 0) goto LAB_0c838252;
LAB_0c838b1c:
      *(int *)(unaff_r7 + 0x48) = iVar14;
      pbVar15 = (byte *)(unaff_r7 + 0x49);
    }
LAB_0c83827c:
    *pbVar15 = bVar2;
    bVar3 = *(byte *)(unaff_r7 + 0x48);
    bVar1 = *(byte *)(unaff_r7 + 0x3c);
    bVar8 = bVar3 & 1;
    if ((bVar3 & 1) == 0) {
      uVar11 = (uint)(bVar3 >> 1);
    }
    else {
      uVar11 = *(uint *)(unaff_r7 + 0x4c);
    }
    if (uVar11 == 0) {
      if ((bVar1 & 1) == 0) {
        uVar11 = (uint)(bVar1 >> 1);
      }
      else {
        uVar11 = *(uint *)(unaff_r7 + 0x40);
      }
      pbVar19 = unaff_r11;
      if (uVar11 == 0) {
        *(undefined2 *)(unaff_r7 + 0x30) = 0;
      }
      else {
        FUN_0c859980(unaff_r7 + 0x30,unaff_r7 + 0x3c);
        bVar8 = *(byte *)(unaff_r7 + 0x48) & 1;
      }
      goto LAB_0c8382ac;
    }
    *(undefined4 *)(unaff_r7 + 0x60) = unaff_r9;
    *(undefined4 *)(unaff_r7 + 100) = unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x68) = unaff_r9;
    unaff_r6 = (undefined4 *)(unaff_r7 + 0x60);
    if ((bVar1 & 1) == 0) {
      unaff_r5 = (byte *)(uint)(bVar1 >> 1);
    }
    else {
      unaff_r5 = *(byte **)(unaff_r7 + 0x40);
    }
    if (unaff_r5 == (byte *)0x0) {
      iVar14 = FUN_0c15d7d4(unaff_r7 + 0x48,0x2f,0xffffffff);
      if (iVar14 == -1) {
        FUN_0c85475c(3,0x2cc9a0ec,0x2cc9a0d4,0x45);
        *(undefined2 *)(unaff_r7 + 0x30) = 0;
        goto LAB_0c838be4;
      }
      bVar8 = *(byte *)(unaff_r7 + 0x48);
      unaff_r5 = (byte *)(iVar14 + 1);
      if ((int)((uint)bVar8 << 0x1f) < 0) {
        param_3 = *(byte **)(unaff_r7 + 0x4c);
        if (unaff_r5 <= param_3) goto code_r0x0c838c9c;
      }
      else {
        param_3 = (byte *)(uint)(bVar8 >> 1);
        if (unaff_r5 <= (byte *)(uint)(bVar8 >> 1)) {
          pbVar20 = (byte *)(unaff_r7 + 0x49);
          goto LAB_0c838a00;
        }
      }
LAB_0c83860a:
      heapcheck();
LAB_0c83860e:
      uVar11 = (uint)(*(byte *)(unaff_r7 + 0x54) >> 1);
joined_r0x0c838616:
      if (uVar11 == 0) {
        iVar14 = FUN_0c15d7d4(unaff_r5,0x2f,0xffffffff);
        if (iVar14 == -1) {
          FUN_0c85475c(3,0x2cc9a0ec,0x2cc9a0d4,0x45);
          *(undefined2 *)(unaff_r7 + 0x60) = 0;
        }
        else {
          uVar11 = iVar14 + 1;
          if ((int)((uint)*(byte *)(unaff_r4 + -1) << 0x1f) < 0) {
            uVar9 = *(uint *)(unaff_r4 + 3);
            if (uVar9 < uVar11) goto LAB_0c83860a;
            iVar14 = *(int *)(unaff_r4 + 7);
          }
          else {
            uVar9 = (uint)(*unaff_r5 >> 1);
            iVar14 = unaff_r4;
            if (*unaff_r5 >> 1 < uVar11) goto LAB_0c83860a;
          }
          uVar9 = uVar9 - uVar11;
          if (0xffffffef < uVar9) goto LAB_0c83860a;
          if (uVar9 < 0xb) {
            *(char *)(unaff_r7 + 0x84) = (char)uVar9 * '\x02';
            pbVar15 = (byte *)(unaff_r7 + 0x85);
            if (uVar9 != 0) goto LAB_0c838966;
            *pbVar15 = bVar2;
            bVar8 = *(byte *)(unaff_r7 + 0x6c);
          }
          else {
            uVar13 = uVar9 + 0x10 & 0xfffffff0;
            *(int *)(unaff_r7 + 8) = iVar14;
            *(uint *)(unaff_r7 + 0x20) = uVar9;
            *(uint *)(unaff_r7 + 0x24) = uVar13;
            pbVar15 = (byte *)FUN_0c689664(uVar13);
            uVar9 = *(uint *)(unaff_r7 + 0x20);
            *(uint *)(unaff_r7 + 0x84) = *(uint *)(unaff_r7 + 0x24) | 1;
            *(uint *)(unaff_r7 + 0x88) = uVar9;
            *(byte **)(unaff_r7 + 0x8c) = pbVar15;
            iVar14 = *(int *)(unaff_r7 + 8);
LAB_0c838966:
            *(uint *)(unaff_r7 + 0x24) = uVar9;
            iVar14 = func_0x0c4c7d80(pbVar15,iVar14 + uVar11);
            *(byte *)(iVar14 + *(int *)(unaff_r7 + 0x24)) = bVar2;
            bVar8 = *(byte *)(unaff_r7 + 0x6c);
          }
          if ((int)((uint)bVar8 << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x74),*(uint *)(unaff_r7 + 0x6c) & 0xfffffffe);
          }
          uVar7 = *(undefined4 *)(unaff_r7 + 0x88);
          uVar10 = *(undefined4 *)(unaff_r7 + 0x8c);
          *(undefined4 *)unaff_r11 = *(undefined4 *)(unaff_r7 + 0x84);
          *(undefined4 *)(unaff_r11 + 4) = uVar7;
          *(undefined4 *)(unaff_r11 + 8) = uVar10;
          uVar11 = (uint)*(byte *)(unaff_r7 + 0x6c);
          if ((int)(uVar11 << 0x1f) < 0) {
            uVar9 = *(uint *)(unaff_r7 + 0x70);
            if (uVar9 != 0) goto LAB_0c8385fe;
          }
          else {
            uVar9 = (uint)(*(byte *)(unaff_r7 + 0x6c) >> 1);
            if (uVar9 != 0) goto LAB_0c838632;
          }
          FUN_0c85475c(3,0x2cc9a120,0x2cc9a0d4,0x4a);
          *(short *)(unaff_r7 + 0x60) = (short)unaff_r9;
        }
      }
      else {
        FUN_0c15daf8(unaff_r11,unaff_r7 + 0x54);
        uVar11 = (uint)*(byte *)(unaff_r7 + 0x6c);
        if ((int)(uVar11 << 0x1f) < 0) {
          uVar9 = *(uint *)(unaff_r7 + 0x70);
LAB_0c8385fe:
          unaff_r11 = (byte *)(uVar9 + 1);
          if ((byte *)0xffffffef < unaff_r11) goto LAB_0c83860a;
        }
        else {
          uVar9 = (uint)(*(byte *)(unaff_r7 + 0x6c) >> 1);
LAB_0c838632:
          unaff_r11 = (byte *)(uVar9 + 1);
        }
        if (unaff_r11 < (byte *)0xb) {
          *(undefined4 *)(unaff_r7 + 0x84) = unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x88) = unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x8c) = unaff_r9;
          *(byte *)(unaff_r7 + 0x84) =
               *(byte *)(unaff_r7 + 0x84) & 1 | (byte)(((uint)unaff_r11 & 0x7f) << 1);
          iVar14 = 0;
        }
        else {
          uVar11 = uVar9 + 0x11 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x20) = uVar9;
          *(uint *)(unaff_r7 + 0x24) = uVar11;
          iVar14 = FUN_0c689664(uVar11);
          *(uint *)(unaff_r7 + 0x84) = *(uint *)(unaff_r7 + 0x24) | 1;
          uVar9 = *(uint *)(unaff_r7 + 0x20);
          uVar11 = (uint)*(byte *)(unaff_r7 + 0x6c);
          *(byte **)(unaff_r7 + 0x88) = unaff_r11;
          *(int *)(unaff_r7 + 0x8c) = iVar14;
        }
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f)) {
          iVar14 = unaff_r7 + 0x85;
        }
        if ((int)(uVar11 << 0x1f) < 0) {
          iVar4 = *(int *)(unaff_r7 + 0x74);
        }
        else {
          iVar4 = unaff_r7 + 0x6d;
        }
        if (uVar9 != 0) {
          *(uint *)(unaff_r7 + 0x24) = uVar9;
          iVar14 = func_0x0c4c7d80(iVar14,iVar4);
          uVar9 = *(uint *)(unaff_r7 + 0x24);
        }
        *(undefined1 *)(iVar14 + uVar9) = 0x23;
        unaff_r11[iVar14] = bVar2;
        if ((int)((uint)*(byte *)(unaff_r4 + -1) << 0x1f) < 0) {
          uVar11 = *(uint *)(unaff_r4 + 3);
          iVar14 = *(int *)(unaff_r4 + 7);
        }
        else {
          uVar11 = (uint)(*unaff_r5 >> 1);
          iVar14 = unaff_r4;
        }
        puVar5 = (undefined4 *)FUN_0c15d1c0((undefined4 *)(unaff_r7 + 0x84),iVar14,uVar11);
        uVar7 = puVar5[1];
        uVar10 = puVar5[2];
        *(undefined4 *)(unaff_r7 + 0x78) = *puVar5;
        *(undefined4 *)(unaff_r7 + 0x7c) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x80) = uVar10;
        *puVar5 = unaff_r9;
        puVar5[1] = unaff_r9;
        puVar5[2] = unaff_r9;
        FUN_0c859980(unaff_r7 + 0x60,(undefined4 *)(unaff_r7 + 0x78));
        if ((int)((uint)*(byte *)(unaff_r7 + 0x78) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x80),*(uint *)(unaff_r7 + 0x78) & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x8c),*(uint *)(unaff_r7 + 0x84) & 0xfffffffe);
        }
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x6c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x74),*(uint *)(unaff_r7 + 0x6c) & 0xfffffffe);
      }
      bVar8 = *(byte *)(unaff_r7 + 0x60);
LAB_0c8386d4:
      if ((bVar8 & 1) == 0) goto LAB_0c83851a;
      bVar8 = *pbVar20;
      uVar11 = *(uint *)(unaff_r7 + 100);
      bVar3 = bVar8 & 1;
      if ((bVar8 & 1) == 0) {
        if (uVar11 == bVar8 >> 1) {
          unaff_r11 = *(byte **)(unaff_r7 + 0x68);
          iVar14 = FUN_0c130b48(unaff_r11,pbVar20 + 1);
          goto joined_r0x0c8387e2;
        }
      }
      else if (*(uint *)(pbVar20 + 4) == uVar11) goto LAB_0c838536;
      unaff_r11 = *(byte **)(unaff_r7 + 0x68);
LAB_0c838550:
      FUN_0c688864(unaff_r11,*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
LAB_0c83855c:
      bVar8 = *(byte *)(unaff_r7 + 0x54);
      unaff_r4 = unaff_r4 + -0xc;
      if (unaff_r5 != *(byte **)pbVar19) {
LAB_0c8384f0:
        unaff_r5 = (byte *)(unaff_r4 + -1);
        if ((int)((uint)*(byte *)(unaff_r4 + -1) << 0x1f) < 0) {
          uVar11 = *(uint *)(unaff_r4 + 3);
        }
        else {
          uVar11 = (uint)(*(byte *)(unaff_r4 + -1) >> 1);
        }
        if (uVar11 != 0) {
          *(undefined4 *)(unaff_r7 + 0x6c) = unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x70) = unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x74) = unaff_r9;
          unaff_r11 = (byte *)(unaff_r7 + 0x6c);
          if ((bVar8 & 1) == 0) goto LAB_0c83860e;
          uVar11 = *(uint *)(unaff_r7 + 0x58);
          goto joined_r0x0c838616;
        }
        if ((bVar8 & 1) == 0) {
          uVar11 = (uint)(*(byte *)(unaff_r7 + 0x54) >> 1);
        }
        else {
          uVar11 = *(uint *)(unaff_r7 + 0x58);
        }
        if (uVar11 != 0) {
          FUN_0c859980(unaff_r7 + 0x60,unaff_r7 + 0x54);
          bVar8 = *(byte *)(unaff_r7 + 0x60);
          goto LAB_0c8386d4;
        }
        *(undefined2 *)(unaff_r7 + 0x60) = 0;
LAB_0c83851a:
        uVar11 = (uint)(*(byte *)(unaff_r7 + 0x60) >> 1);
        if (-1 < (int)((uint)*pbVar20 << 0x1f)) break;
        if (uVar11 != *(uint *)(pbVar20 + 4)) goto LAB_0c83855c;
        bVar3 = 0;
LAB_0c838536:
        pbVar15 = *(byte **)(pbVar20 + 8);
        if (bVar3 == 0) goto LAB_0c838702;
        unaff_r11 = *(byte **)(unaff_r7 + 0x68);
        iVar14 = FUN_0c130b48(unaff_r11);
joined_r0x0c8387e2:
        if (iVar14 == 0) {
          FUN_0c688864(unaff_r11,*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
          bVar8 = *(byte *)(unaff_r7 + 0x54);
joined_r0x0c838728:
          if ((int)((uint)bVar8 << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
          }
          iVar14 = *(int *)(pbVar20 + 0xc);
          goto joined_r0x0c838412;
        }
        goto LAB_0c838550;
      }
      piVar18 = *(int **)(unaff_r7 + 0x18);
      piVar17 = *(int **)(unaff_r7 + 0xc);
      pbVar19 = unaff_r11;
joined_r0x0c8388c8:
      if ((bVar8 & 1) != 0) {
LAB_0c8388cc:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
      }
      goto LAB_0c838310;
    }
    FUN_0c15daf8(unaff_r6,unaff_r7 + 0x3c);
    uVar11 = (uint)*(byte *)(unaff_r7 + 0x60);
    if ((int)(uVar11 << 0x1f) < 0) {
      pbVar19 = *(byte **)(unaff_r7 + 100);
LAB_0c838c82:
      pbVar15 = pbVar19 + 1;
      if (pbVar15 < (byte *)0xfffffff0) goto LAB_0c838b5c;
      goto LAB_0c83860a;
    }
    pbVar19 = (byte *)(uint)(*(byte *)(unaff_r7 + 0x60) >> 1);
LAB_0c838b58:
    pbVar15 = pbVar19 + 1;
LAB_0c838b5c:
    if (pbVar15 < (byte *)0xb) {
      iVar14 = 0;
      *(undefined4 *)(unaff_r7 + 0x84) = 0;
      *(undefined4 *)(unaff_r7 + 0x88) = 0;
      *(undefined4 *)(unaff_r7 + 0x8c) = 0;
      *(byte *)(unaff_r7 + 0x84) =
           *(byte *)(unaff_r7 + 0x84) & 1 | (byte)(((uint)pbVar15 & 0x7f) << 1);
    }
    else {
      pbVar20 = (byte *)((uint)(pbVar19 + 0x11) & 0xfffffff0);
      iVar14 = FUN_0c689664(pbVar20);
      *(uint *)(unaff_r7 + 0x84) = (uint)pbVar20 | 1;
      uVar11 = (uint)*(byte *)(unaff_r7 + 0x60);
      *(byte **)(unaff_r7 + 0x88) = pbVar15;
      *(int *)(unaff_r7 + 0x8c) = iVar14;
    }
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f)) {
      iVar14 = unaff_r7 + 0x85;
    }
    if ((int)(uVar11 << 0x1f) < 0) {
      iVar4 = *(int *)(unaff_r7 + 0x68);
    }
    else {
      iVar4 = unaff_r7 + 0x61;
    }
    if (pbVar19 != (byte *)0x0) {
      iVar14 = func_0x0c4c7d80(iVar14,iVar4,pbVar19);
    }
    pbVar19[iVar14] = 0x23;
    pbVar15[iVar14] = bVar2;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x48) << 0x1f) < 0) {
      uVar11 = *(uint *)(unaff_r7 + 0x4c);
      iVar14 = *(int *)(unaff_r7 + 0x50);
    }
    else {
      uVar11 = (uint)(*(byte *)(unaff_r7 + 0x48) >> 1);
      iVar14 = unaff_r7 + 0x49;
    }
    puVar5 = (undefined4 *)FUN_0c15d1c0((undefined4 *)(unaff_r7 + 0x84),iVar14,uVar11);
    uVar7 = puVar5[1];
    uVar10 = puVar5[2];
    *(undefined4 *)(unaff_r7 + 0x78) = *puVar5;
    *(undefined4 *)(unaff_r7 + 0x7c) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x80) = uVar10;
    *puVar5 = unaff_r9;
    puVar5[1] = unaff_r9;
    puVar5[2] = unaff_r9;
    FUN_0c859980(unaff_r7 + 0x30,(undefined4 *)(unaff_r7 + 0x78));
    if ((int)((uint)*(byte *)(unaff_r7 + 0x78) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x80),*(uint *)(unaff_r7 + 0x78) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x8c),*(uint *)(unaff_r7 + 0x84) & 0xfffffffe);
    }
LAB_0c838be4:
    bVar8 = *(byte *)(unaff_r7 + 0x60);
  } while( true );
  if (uVar11 == *pbVar20 >> 1) {
    pbVar15 = pbVar20 + 1;
LAB_0c838702:
    if (uVar11 == 0) {
LAB_0c838720:
      bVar8 = *(byte *)(unaff_r7 + 0x54);
      goto joined_r0x0c838728;
    }
    pbVar16 = (byte *)(unaff_r7 + 0x60);
    pbVar6 = pbVar15 + -1;
    while( true ) {
      pbVar16 = pbVar16 + 1;
      pbVar6 = pbVar6 + 1;
      if (*pbVar16 != *pbVar6) break;
      if (pbVar15 + (uVar11 - (int)pbVar6) + -1 == (byte *)0x0) goto LAB_0c838720;
    }
  }
  goto LAB_0c83855c;
}


