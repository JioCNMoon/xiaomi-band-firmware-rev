// FUN_0c838784 @ 0xc838784  (thumb)

void FUN_0c838784(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  int *piVar14;
  uint in_r3;
  uint uVar15;
  int unaff_r4;
  byte *pbVar16;
  int unaff_r5;
  int *piVar17;
  byte *pbVar18;
  int unaff_r7;
  byte *unaff_r8;
  int *piVar19;
  undefined4 unaff_r9;
  byte *unaff_r10;
  byte *unaff_r11;
  bool bVar20;
  
code_r0x0c838784:
  if ((int)(in_r3 << 0x1f) < 0) {
    iVar9 = *(int *)(unaff_r7 + 0x38);
  }
  else {
    iVar9 = unaff_r7 + 0x31;
  }
  *(int *)(unaff_r7 + 0x84) = unaff_r4;
  FUN_0c837454(*(undefined4 *)(unaff_r7 + 0x28),iVar9,unaff_r5);
  if (*(int **)(unaff_r7 + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_r7 + 0x84) + 4))();
  }
LAB_0c838426:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) goto LAB_0c8381ea;
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
  iVar9 = FUN_0c7d5854(unaff_r7 + 0x90);
  while( true ) {
    if (iVar9 == 0) {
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
    iVar9 = func_0x0c4c9518(unaff_r4,0x2cb4bfa4);
    if ((iVar9 != 0) && (iVar9 = func_0x0c4c9518(unaff_r4,0x2cb63990), iVar9 != 0)) break;
    FUN_0c85475c(1,0x2cca284c,0x2cca2830,0x13a);
LAB_0c8381ea:
    iVar9 = FUN_0c7d5854(unaff_r7 + 0x90);
  }
  uVar4 = func_0x0c4c85b0(unaff_r4);
  bVar2 = (byte)unaff_r9;
  if (uVar4 < 0xb) {
    *(char *)(unaff_r7 + 0x3c) = (char)(uVar4 << 1);
    pbVar13 = (byte *)(unaff_r7 + 0x3d);
    if (uVar4 != 0) goto LAB_0c838b02;
    *pbVar13 = bVar2;
    iVar9 = *(int *)(unaff_r7 + 0xe8);
    if (iVar9 == 0) goto LAB_0c838b1c;
LAB_0c838252:
    uVar4 = func_0x0c4c85b0(iVar9);
    if (uVar4 < 0xb) {
      *(char *)(unaff_r7 + 0x48) = (char)(uVar4 << 1);
      pbVar13 = (byte *)(unaff_r7 + 0x49 + uVar4);
      if (uVar4 == 0) goto LAB_0c83827c;
      iVar9 = unaff_r7 + 0x49;
    }
    else {
      uVar11 = uVar4 + 0x10 & 0xfffffff0;
      iVar9 = FUN_0c689664(uVar11);
      *(uint *)(unaff_r7 + 0x48) = uVar11 | 1;
      *(uint *)(unaff_r7 + 0x4c) = uVar4;
      *(int *)(unaff_r7 + 0x50) = iVar9;
      pbVar13 = (byte *)(iVar9 + uVar4);
    }
    func_0x0c4c8db0(iVar9,*(undefined4 *)(unaff_r7 + 0xe8),uVar4);
  }
  else {
    uVar11 = uVar4 + 0x10 & 0xfffffff0;
    pbVar13 = (byte *)FUN_0c689664(uVar11);
    *(uint *)(unaff_r7 + 0x40) = uVar4;
    *(byte **)(unaff_r7 + 0x44) = pbVar13;
    *(uint *)(unaff_r7 + 0x3c) = uVar11 | 1;
LAB_0c838b02:
    iVar9 = func_0x0c4c7d80(pbVar13,unaff_r4,uVar4);
    *(byte *)(iVar9 + uVar4) = bVar2;
    iVar9 = *(int *)(unaff_r7 + 0xe8);
    if (iVar9 != 0) goto LAB_0c838252;
LAB_0c838b1c:
    *(int *)(unaff_r7 + 0x48) = iVar9;
    pbVar13 = (byte *)(unaff_r7 + 0x49);
  }
LAB_0c83827c:
  *pbVar13 = bVar2;
  bVar1 = *(byte *)(unaff_r7 + 0x48);
  bVar3 = *(byte *)(unaff_r7 + 0x3c);
  bVar10 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar4 = (uint)(bVar1 >> 1);
  }
  else {
    uVar4 = *(uint *)(unaff_r7 + 0x4c);
  }
  if (uVar4 == 0) {
    if ((bVar3 & 1) == 0) {
      uVar4 = (uint)(bVar3 >> 1);
    }
    else {
      uVar4 = *(uint *)(unaff_r7 + 0x40);
    }
    if (uVar4 == 0) {
      *(undefined2 *)(unaff_r7 + 0x30) = 0;
    }
    else {
      FUN_0c859980(unaff_r7 + 0x30,unaff_r7 + 0x3c);
      bVar10 = *(byte *)(unaff_r7 + 0x48) & 1;
    }
    goto LAB_0c8382ac;
  }
  *(undefined4 *)(unaff_r7 + 0x60) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 100) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x68) = unaff_r9;
  if ((bVar3 & 1) == 0) {
    pbVar13 = (byte *)(uint)(bVar3 >> 1);
  }
  else {
    pbVar13 = *(byte **)(unaff_r7 + 0x40);
  }
  if (pbVar13 == (byte *)0x0) {
    iVar9 = FUN_0c15d7d4(unaff_r7 + 0x48,0x2f,0xffffffff);
    if (iVar9 == -1) {
      FUN_0c85475c(3,0x2cc9a0ec,0x2cc9a0d4,0x45);
      *(undefined2 *)(unaff_r7 + 0x30) = 0;
      goto LAB_0c838be4;
    }
    bVar1 = *(byte *)(unaff_r7 + 0x48);
    pbVar13 = (byte *)(iVar9 + 1);
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      pbVar16 = *(byte **)(unaff_r7 + 0x4c);
      if (pbVar16 < pbVar13) goto LAB_0c83860a;
      unaff_r10 = *(byte **)(unaff_r7 + 0x50);
    }
    else {
      pbVar16 = (byte *)(uint)(bVar1 >> 1);
      if ((byte *)(uint)(bVar1 >> 1) < pbVar13) goto LAB_0c83860a;
      unaff_r10 = (byte *)(unaff_r7 + 0x49);
    }
    unaff_r8 = pbVar16 + -(int)pbVar13;
    if ((byte *)0xffffffef < unaff_r8) goto LAB_0c83860a;
    if (unaff_r8 < (byte *)0xb) {
      *(char *)(unaff_r7 + 0x84) = (char)unaff_r8 * '\x02';
      iVar9 = unaff_r7 + 0x85;
      if (unaff_r8 != (byte *)0x0) goto LAB_0c838db2;
    }
    else {
      unaff_r11 = (byte *)((uint)(unaff_r8 + 0x10) & 0xfffffff0);
      iVar9 = FUN_0c689664(unaff_r11);
      *(byte **)(unaff_r7 + 0x88) = unaff_r8;
      *(int *)(unaff_r7 + 0x8c) = iVar9;
      *(uint *)(unaff_r7 + 0x84) = (uint)unaff_r11 | 1;
LAB_0c838db2:
      iVar9 = func_0x0c4c7d80(iVar9,unaff_r10 + (int)pbVar13,unaff_r8);
    }
    unaff_r8[iVar9] = 0;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x68),*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
    }
    pbVar13 = (byte *)(unaff_r7 + 0x84);
    *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)pbVar13;
    *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x88);
    *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x8c);
    uVar4 = (uint)*(byte *)(unaff_r7 + 0x60);
    if ((int)(uVar4 << 0x1f) < 0) {
      unaff_r8 = *(byte **)(unaff_r7 + 100);
      if (unaff_r8 != (byte *)0x0) goto LAB_0c838c82;
    }
    else {
      unaff_r8 = (byte *)(uint)(*(byte *)(unaff_r7 + 0x60) >> 1);
      if (unaff_r8 != (byte *)0x0) goto LAB_0c838b58;
    }
    FUN_0c85475c(3,0x2cc9a120,0x2cc9a0d4,0x4a);
    *(undefined2 *)(unaff_r7 + 0x30) = 0;
    bVar1 = *(byte *)(unaff_r7 + 0x60);
  }
  else {
    FUN_0c15daf8((undefined4 *)(unaff_r7 + 0x60),unaff_r7 + 0x3c);
    uVar4 = (uint)*(byte *)(unaff_r7 + 0x60);
    if ((int)(uVar4 << 0x1f) < 0) {
      unaff_r8 = *(byte **)(unaff_r7 + 100);
LAB_0c838c82:
      pbVar16 = unaff_r8 + 1;
      if ((byte *)0xffffffef < pbVar16) goto LAB_0c83860a;
    }
    else {
      unaff_r8 = (byte *)(uint)(*(byte *)(unaff_r7 + 0x60) >> 1);
LAB_0c838b58:
      pbVar16 = unaff_r8 + 1;
    }
    if (pbVar16 < (byte *)0xb) {
      iVar9 = 0;
      *(undefined4 *)(unaff_r7 + 0x84) = 0;
      *(undefined4 *)(unaff_r7 + 0x88) = 0;
      *(undefined4 *)(unaff_r7 + 0x8c) = 0;
      *(byte *)(unaff_r7 + 0x84) =
           *(byte *)(unaff_r7 + 0x84) & 1 | (byte)(((uint)pbVar16 & 0x7f) << 1);
    }
    else {
      unaff_r10 = (byte *)((uint)(unaff_r8 + 0x11) & 0xfffffff0);
      iVar9 = FUN_0c689664(unaff_r10);
      *(uint *)(unaff_r7 + 0x84) = (uint)unaff_r10 | 1;
      uVar4 = (uint)*(byte *)(unaff_r7 + 0x60);
      *(byte **)(unaff_r7 + 0x88) = pbVar16;
      *(int *)(unaff_r7 + 0x8c) = iVar9;
    }
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f)) {
      iVar9 = unaff_r7 + 0x85;
    }
    if ((int)(uVar4 << 0x1f) < 0) {
      iVar5 = *(int *)(unaff_r7 + 0x68);
    }
    else {
      iVar5 = unaff_r7 + 0x61;
    }
    if (unaff_r8 != (byte *)0x0) {
      iVar9 = func_0x0c4c7d80(iVar9,iVar5,unaff_r8);
    }
    unaff_r8[iVar9] = 0x23;
    pbVar16[iVar9] = bVar2;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x48) << 0x1f) < 0) {
      uVar4 = *(uint *)(unaff_r7 + 0x4c);
      iVar9 = *(int *)(unaff_r7 + 0x50);
    }
    else {
      uVar4 = (uint)(*(byte *)(unaff_r7 + 0x48) >> 1);
      iVar9 = unaff_r7 + 0x49;
    }
    puVar6 = (undefined4 *)FUN_0c15d1c0((undefined4 *)(unaff_r7 + 0x84),iVar9,uVar4);
    uVar8 = puVar6[1];
    uVar12 = puVar6[2];
    *(undefined4 *)(unaff_r7 + 0x78) = *puVar6;
    *(undefined4 *)(unaff_r7 + 0x7c) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x80) = uVar12;
    *puVar6 = unaff_r9;
    puVar6[1] = unaff_r9;
    puVar6[2] = unaff_r9;
    FUN_0c859980(unaff_r7 + 0x30,(undefined4 *)(unaff_r7 + 0x78));
    if ((int)((uint)*(byte *)(unaff_r7 + 0x78) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x80),*(uint *)(unaff_r7 + 0x78) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x8c),*(uint *)(unaff_r7 + 0x84) & 0xfffffffe);
    }
LAB_0c838be4:
    bVar1 = *(byte *)(unaff_r7 + 0x60);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x68),*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
  }
  bVar10 = *(byte *)(unaff_r7 + 0x48) & 1;
LAB_0c8382ac:
  if (bVar10 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x50),*(uint *)(unaff_r7 + 0x48) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  FUN_0c85475c(1,0x2cca2884,0x2cca2830,0x13f);
  uVar4 = (uint)*(byte *)(unaff_r7 + 0x30);
  bVar20 = (int)(uVar4 << 0x1f) < 0;
  if (bVar20) {
    uVar4 = *(uint *)(unaff_r7 + 0x38);
  }
  piVar19 = *(undefined4 **)(unaff_r7 + 0x28) + 1;
  piVar17 = (int *)**(undefined4 **)(unaff_r7 + 0x28);
  if (!bVar20) {
    uVar4 = unaff_r7 + 0x31;
  }
  *(uint *)(unaff_r7 + 0x2c) = uVar4;
  if (piVar17 == piVar19) goto LAB_0c838328;
  *(int *)(unaff_r7 + 0x1c) = unaff_r4;
  unaff_r8 = unaff_r11;
  do {
    unaff_r10 = (byte *)(piVar17 + 4);
    if (*(char *)(piVar17[7] + 0x10) != '\0') {
      unaff_r8 = *(byte **)(*(int *)(unaff_r7 + 0x28) + 0xc);
      uVar4 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0x2c));
      if (uVar4 < 0xb) {
        *(char *)(unaff_r7 + 0x54) = (char)(uVar4 << 1);
        iVar9 = unaff_r7 + 0x55;
        if (uVar4 != 0) goto LAB_0c838930;
      }
      else {
        uVar11 = uVar4 + 0x10 & 0xfffffff0;
        iVar9 = FUN_0c689664(uVar11);
        *(uint *)(unaff_r7 + 0x58) = uVar4;
        *(int *)(unaff_r7 + 0x5c) = iVar9;
        *(uint *)(unaff_r7 + 0x54) = uVar11 | 1;
LAB_0c838930:
        iVar9 = func_0x0c4c7d80(iVar9,*(undefined4 *)(unaff_r7 + 0x2c),uVar4);
      }
      *(byte *)(iVar9 + uVar4) = bVar2;
      bVar1 = *(byte *)(unaff_r7 + 0x54);
      if ((bVar1 & 1) != 0) {
        if (*(int *)(unaff_r7 + 0x58) == 0) goto LAB_0c8388cc;
        if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
          if (piVar17[5] == 0) goto LAB_0c8388cc;
        }
        else if (*unaff_r10 >> 1 == 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
          goto LAB_0c838310;
        }
LAB_0c8384dc:
        iVar9 = *(int *)(unaff_r8 + 4);
        if (iVar9 == *(int *)unaff_r8) goto joined_r0x0c8388c8;
LAB_0c8384e6:
        *(int **)(unaff_r7 + 0x18) = piVar19;
        unaff_r4 = iVar9 + -0xb;
        *(int **)(unaff_r7 + 0xc) = piVar17;
        unaff_r11 = unaff_r8;
        goto LAB_0c8384f0;
      }
      if (bVar1 >> 1 != 0) {
        if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
          if (piVar17[5] != 0) {
            iVar9 = *(int *)(unaff_r8 + 4);
            if (iVar9 == *(int *)unaff_r8) goto joined_r0x0c8388c8;
            goto LAB_0c8384e6;
          }
        }
        else if (*unaff_r10 >> 1 != 0) goto LAB_0c8384dc;
      }
    }
LAB_0c838310:
    piVar14 = (int *)piVar17[1];
    if ((int *)piVar17[1] == (int *)0x0) {
      do {
        piVar14 = (int *)piVar17[2];
        bVar20 = piVar17 == (int *)*piVar14;
        piVar17 = piVar14;
        if (bVar20) break;
        piVar17 = (int *)piVar14[2];
      } while (piVar14 != (int *)*piVar17);
    }
    else {
      do {
        piVar17 = piVar14;
        piVar14 = (int *)*piVar17;
      } while (piVar14 != (int *)0x0);
    }
    if (piVar19 == piVar17) {
      unaff_r4 = *(int *)(unaff_r7 + 0x1c);
      unaff_r11 = unaff_r8;
LAB_0c838328:
      uVar4 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0x2c));
      if (10 < uVar4) {
        uVar11 = uVar4 + 0x10 & 0xfffffff0;
        pbVar13 = (byte *)FUN_0c689664(uVar11);
        *(uint *)(unaff_r7 + 0x88) = uVar4;
        *(byte **)(unaff_r7 + 0x8c) = pbVar13;
        *(uint *)(unaff_r7 + 0x84) = uVar11 | 1;
LAB_0c838c3e:
        iVar9 = func_0x0c4c7d80(pbVar13,*(undefined4 *)(unaff_r7 + 0x2c),uVar4);
        *(byte *)(iVar9 + uVar4) = bVar2;
        piVar17 = *(int **)(*(int *)(unaff_r7 + 0x28) + 4);
        if (piVar17 != (int *)0x0) goto LAB_0c838354;
LAB_0c838c58:
        unaff_r8 = (byte *)(*(byte *)(unaff_r7 + 0x84) & 1);
LAB_0c838c60:
        if (unaff_r8 == (byte *)0x0) goto LAB_0c838734;
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x8c);
LAB_0c838c6e:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x84) & 0xfffffffe);
        goto LAB_0c838734;
      }
      *(char *)(unaff_r7 + 0x84) = (char)(uVar4 << 1);
      pbVar13 = (byte *)(unaff_r7 + 0x85);
      if (uVar4 != 0) goto LAB_0c838c3e;
      *pbVar13 = bVar2;
      piVar17 = *(int **)(*(int *)(unaff_r7 + 0x28) + 4);
      if (piVar17 == (int *)0x0) goto LAB_0c838c58;
LAB_0c838354:
      bVar1 = *(byte *)(unaff_r7 + 0x84);
      unaff_r8 = (byte *)(bVar1 & 1);
      bVar20 = (bVar1 & 1) == 0;
      pbVar13 = unaff_r10;
      if (bVar20) {
        pbVar13 = (byte *)(uint)(bVar1 >> 1);
      }
      *(int *)(unaff_r7 + 0x2c) = unaff_r4;
      unaff_r11 = *(byte **)(unaff_r7 + 0x8c);
      unaff_r10 = *(byte **)(unaff_r7 + 0x88);
      if (bVar20) {
        unaff_r11 = (byte *)(unaff_r7 + 0x85);
        unaff_r10 = pbVar13;
      }
      *(byte **)(unaff_r7 + 0x20) = *(byte **)(unaff_r7 + 0x88);
      *(int **)(unaff_r7 + 0x24) = piVar19;
      *(byte **)(unaff_r7 + 0x1c) = *(byte **)(unaff_r7 + 0x8c);
      do {
        while( true ) {
          if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
            pbVar13 = (byte *)piVar17[5];
            iVar9 = piVar17[6];
          }
          else {
            pbVar13 = (byte *)(uint)(*(byte *)(piVar17 + 4) >> 1);
            iVar9 = (int)piVar17 + 0x11;
          }
          pbVar16 = unaff_r10;
          if (pbVar13 <= unaff_r10) {
            pbVar16 = pbVar13;
          }
          iVar9 = FUN_0c130b48(iVar9,unaff_r11,pbVar16);
          if (iVar9 != 0) break;
          if (pbVar13 < unaff_r10) goto LAB_0c838888;
LAB_0c8383b0:
          piVar14 = (int *)*piVar17;
          piVar19 = piVar17;
          piVar17 = piVar14;
          if (piVar14 == (int *)0x0) goto LAB_0c8383b8;
        }
        if (-1 < iVar9) goto LAB_0c8383b0;
LAB_0c838888:
        piVar17 = (int *)piVar17[1];
      } while (piVar17 != (int *)0x0);
LAB_0c8383b8:
      pbVar13 = *(byte **)(unaff_r7 + 0x20);
      if (*(int **)(unaff_r7 + 0x24) == piVar19) goto LAB_0c838c60;
      if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
        pbVar16 = (byte *)piVar19[5];
        iVar9 = piVar19[6];
      }
      else {
        iVar9 = (int)piVar19 + 0x11;
        pbVar16 = (byte *)(uint)(*(byte *)(piVar19 + 4) >> 1);
      }
      if ((bVar1 & 1) == 0) {
        iVar5 = unaff_r7 + 0x85;
        pbVar13 = unaff_r10;
      }
      else {
        iVar5 = *(int *)(unaff_r7 + 0x1c);
      }
      pbVar18 = pbVar16;
      if (pbVar13 <= pbVar16) {
        pbVar18 = pbVar13;
      }
      *(byte **)(unaff_r7 + 0x2c) = pbVar13;
      iVar9 = FUN_0c130b48(iVar5,iVar9,pbVar18);
      if (iVar9 == 0) {
        if (*(byte **)(unaff_r7 + 0x2c) < pbVar16) {
LAB_0c838cba:
          if ((bVar1 & 1) == 0) goto LAB_0c838734;
          goto LAB_0c838c6e;
        }
      }
      else if (iVar9 < 0) goto LAB_0c838cba;
      if ((bVar1 & 1) == 0) {
        iVar9 = piVar19[7];
      }
      else {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x84) & 0xfffffffe);
        iVar9 = piVar19[7];
      }
joined_r0x0c838412:
      if (iVar9 != 0) {
        FUN_0c85475c(2,0x2cca28c8,0x2cca2830,0x145);
        goto LAB_0c838426;
      }
LAB_0c838734:
      unaff_r4 = FUN_0c689664(0x38);
      if (unaff_r4 == 0) {
LAB_0c838780:
        unaff_r5 = unaff_r7 + 0x84;
        in_r3 = (uint)*(byte *)(unaff_r7 + 0x30);
        goto code_r0x0c838784;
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
      pbVar13 = *(byte **)(unaff_r7 + 0x34);
      unaff_r8 = *(byte **)(unaff_r7 + 0x38);
      if (pbVar13 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x84) = (char)((int)pbVar13 << 1);
        iVar9 = unaff_r7 + 0x85;
LAB_0c838d42:
        func_0x0c4c7d80(iVar9,unaff_r8,pbVar13 + 1);
        goto LAB_0c838766;
      }
      if (pbVar13 < (byte *)0xfffffff0) {
        unaff_r10 = (byte *)((uint)(pbVar13 + 0x10) & 0xfffffff0);
        iVar9 = FUN_0c689664(unaff_r10);
        *(uint *)(unaff_r7 + 0x84) = (uint)unaff_r10 | 1;
        *(byte **)(unaff_r7 + 0x88) = pbVar13;
        *(int *)(unaff_r7 + 0x8c) = iVar9;
        goto LAB_0c838d42;
      }
LAB_0c83860a:
      heapcheck();
LAB_0c83860e:
      uVar4 = (uint)(*(byte *)(unaff_r7 + 0x54) >> 1);
joined_r0x0c838616:
      if (uVar4 == 0) {
        iVar9 = FUN_0c15d7d4(pbVar13,0x2f,0xffffffff);
        if (iVar9 == -1) {
          FUN_0c85475c(3,0x2cc9a0ec,0x2cc9a0d4,0x45);
          *(undefined2 *)(unaff_r7 + 0x60) = 0;
        }
        else {
          uVar4 = iVar9 + 1;
          if ((int)((uint)*(byte *)(unaff_r4 + -1) << 0x1f) < 0) {
            uVar11 = *(uint *)(unaff_r4 + 3);
            if (uVar11 < uVar4) goto LAB_0c83860a;
            iVar9 = *(int *)(unaff_r4 + 7);
          }
          else {
            uVar11 = (uint)(*pbVar13 >> 1);
            iVar9 = unaff_r4;
            if (*pbVar13 >> 1 < uVar4) goto LAB_0c83860a;
          }
          uVar11 = uVar11 - uVar4;
          if (0xffffffef < uVar11) goto LAB_0c83860a;
          if (uVar11 < 0xb) {
            *(char *)(unaff_r7 + 0x84) = (char)uVar11 * '\x02';
            pbVar16 = (byte *)(unaff_r7 + 0x85);
            if (uVar11 != 0) goto LAB_0c838966;
            *pbVar16 = bVar2;
            bVar1 = *(byte *)(unaff_r7 + 0x6c);
          }
          else {
            uVar15 = uVar11 + 0x10 & 0xfffffff0;
            *(int *)(unaff_r7 + 8) = iVar9;
            *(uint *)(unaff_r7 + 0x20) = uVar11;
            *(uint *)(unaff_r7 + 0x24) = uVar15;
            pbVar16 = (byte *)FUN_0c689664(uVar15);
            uVar11 = *(uint *)(unaff_r7 + 0x20);
            *(uint *)(unaff_r7 + 0x84) = *(uint *)(unaff_r7 + 0x24) | 1;
            *(uint *)(unaff_r7 + 0x88) = uVar11;
            *(byte **)(unaff_r7 + 0x8c) = pbVar16;
            iVar9 = *(int *)(unaff_r7 + 8);
LAB_0c838966:
            *(uint *)(unaff_r7 + 0x24) = uVar11;
            iVar9 = func_0x0c4c7d80(pbVar16,iVar9 + uVar4);
            *(byte *)(iVar9 + *(int *)(unaff_r7 + 0x24)) = bVar2;
            bVar1 = *(byte *)(unaff_r7 + 0x6c);
          }
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x74),*(uint *)(unaff_r7 + 0x6c) & 0xfffffffe);
          }
          uVar8 = *(undefined4 *)(unaff_r7 + 0x88);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x8c);
          *(undefined4 *)unaff_r11 = *(undefined4 *)(unaff_r7 + 0x84);
          *(undefined4 *)(unaff_r11 + 4) = uVar8;
          *(undefined4 *)(unaff_r11 + 8) = uVar12;
          uVar4 = (uint)*(byte *)(unaff_r7 + 0x6c);
          if ((int)(uVar4 << 0x1f) < 0) {
            uVar11 = *(uint *)(unaff_r7 + 0x70);
            if (uVar11 != 0) goto LAB_0c8385fe;
          }
          else {
            uVar11 = (uint)(*(byte *)(unaff_r7 + 0x6c) >> 1);
            if (uVar11 != 0) goto LAB_0c838632;
          }
          FUN_0c85475c(3,0x2cc9a120,0x2cc9a0d4,0x4a);
          *(short *)(unaff_r7 + 0x60) = (short)unaff_r9;
        }
      }
      else {
        FUN_0c15daf8(unaff_r11,unaff_r7 + 0x54);
        uVar4 = (uint)*(byte *)(unaff_r7 + 0x6c);
        if ((int)(uVar4 << 0x1f) < 0) {
          uVar11 = *(uint *)(unaff_r7 + 0x70);
LAB_0c8385fe:
          unaff_r11 = (byte *)(uVar11 + 1);
          if ((byte *)0xffffffef < unaff_r11) goto LAB_0c83860a;
        }
        else {
          uVar11 = (uint)(*(byte *)(unaff_r7 + 0x6c) >> 1);
LAB_0c838632:
          unaff_r11 = (byte *)(uVar11 + 1);
        }
        if (unaff_r11 < (byte *)0xb) {
          *(undefined4 *)(unaff_r7 + 0x84) = unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x88) = unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x8c) = unaff_r9;
          *(byte *)(unaff_r7 + 0x84) =
               *(byte *)(unaff_r7 + 0x84) & 1 | (byte)(((uint)unaff_r11 & 0x7f) << 1);
          iVar9 = 0;
        }
        else {
          uVar4 = uVar11 + 0x11 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x20) = uVar11;
          *(uint *)(unaff_r7 + 0x24) = uVar4;
          iVar9 = FUN_0c689664(uVar4);
          *(uint *)(unaff_r7 + 0x84) = *(uint *)(unaff_r7 + 0x24) | 1;
          uVar11 = *(uint *)(unaff_r7 + 0x20);
          uVar4 = (uint)*(byte *)(unaff_r7 + 0x6c);
          *(byte **)(unaff_r7 + 0x88) = unaff_r11;
          *(int *)(unaff_r7 + 0x8c) = iVar9;
        }
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f)) {
          iVar9 = unaff_r7 + 0x85;
        }
        if ((int)(uVar4 << 0x1f) < 0) {
          iVar5 = *(int *)(unaff_r7 + 0x74);
        }
        else {
          iVar5 = unaff_r7 + 0x6d;
        }
        if (uVar11 != 0) {
          *(uint *)(unaff_r7 + 0x24) = uVar11;
          iVar9 = func_0x0c4c7d80(iVar9,iVar5);
          uVar11 = *(uint *)(unaff_r7 + 0x24);
        }
        *(undefined1 *)(iVar9 + uVar11) = 0x23;
        unaff_r11[iVar9] = bVar2;
        if ((int)((uint)*(byte *)(unaff_r4 + -1) << 0x1f) < 0) {
          uVar4 = *(uint *)(unaff_r4 + 3);
          iVar9 = *(int *)(unaff_r4 + 7);
        }
        else {
          uVar4 = (uint)(*pbVar13 >> 1);
          iVar9 = unaff_r4;
        }
        puVar6 = (undefined4 *)FUN_0c15d1c0((undefined4 *)(unaff_r7 + 0x84),iVar9,uVar4);
        uVar8 = puVar6[1];
        uVar12 = puVar6[2];
        *(undefined4 *)(unaff_r7 + 0x78) = *puVar6;
        *(undefined4 *)(unaff_r7 + 0x7c) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x80) = uVar12;
        *puVar6 = unaff_r9;
        puVar6[1] = unaff_r9;
        puVar6[2] = unaff_r9;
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
      bVar1 = *(byte *)(unaff_r7 + 0x60);
LAB_0c8386d4:
      if ((bVar1 & 1) == 0) goto LAB_0c83851a;
      bVar1 = *unaff_r10;
      uVar4 = *(uint *)(unaff_r7 + 100);
      bVar3 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        if (uVar4 == bVar1 >> 1) {
          unaff_r11 = *(byte **)(unaff_r7 + 0x68);
          iVar9 = FUN_0c130b48(unaff_r11,unaff_r10 + 1);
          goto joined_r0x0c8387e2;
        }
      }
      else if (*(uint *)(unaff_r10 + 4) == uVar4) goto LAB_0c838536;
      unaff_r11 = *(byte **)(unaff_r7 + 0x68);
LAB_0c838550:
      FUN_0c688864(unaff_r11,*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
LAB_0c83855c:
      bVar1 = *(byte *)(unaff_r7 + 0x54);
      unaff_r4 = unaff_r4 + -0xc;
      if (pbVar13 != *(byte **)unaff_r8) {
LAB_0c8384f0:
        pbVar13 = (byte *)(unaff_r4 + -1);
        if ((int)((uint)*(byte *)(unaff_r4 + -1) << 0x1f) < 0) {
          uVar4 = *(uint *)(unaff_r4 + 3);
        }
        else {
          uVar4 = (uint)(*(byte *)(unaff_r4 + -1) >> 1);
        }
        if (uVar4 != 0) {
          *(undefined4 *)(unaff_r7 + 0x6c) = unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x70) = unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x74) = unaff_r9;
          unaff_r11 = (byte *)(unaff_r7 + 0x6c);
          if ((bVar1 & 1) == 0) goto LAB_0c83860e;
          uVar4 = *(uint *)(unaff_r7 + 0x58);
          goto joined_r0x0c838616;
        }
        if ((bVar1 & 1) == 0) {
          uVar4 = (uint)(*(byte *)(unaff_r7 + 0x54) >> 1);
        }
        else {
          uVar4 = *(uint *)(unaff_r7 + 0x58);
        }
        if (uVar4 != 0) {
          FUN_0c859980(unaff_r7 + 0x60,unaff_r7 + 0x54);
          bVar1 = *(byte *)(unaff_r7 + 0x60);
          goto LAB_0c8386d4;
        }
        *(undefined2 *)(unaff_r7 + 0x60) = 0;
LAB_0c83851a:
        uVar4 = (uint)(*(byte *)(unaff_r7 + 0x60) >> 1);
        if (-1 < (int)((uint)*unaff_r10 << 0x1f)) break;
        if (uVar4 != *(uint *)(unaff_r10 + 4)) goto LAB_0c83855c;
        bVar3 = 0;
LAB_0c838536:
        pbVar16 = *(byte **)(unaff_r10 + 8);
        if (bVar3 == 0) goto LAB_0c838702;
        unaff_r11 = *(byte **)(unaff_r7 + 0x68);
        iVar9 = FUN_0c130b48(unaff_r11);
joined_r0x0c8387e2:
        if (iVar9 == 0) {
          FUN_0c688864(unaff_r11,*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r7 + 0x54);
joined_r0x0c838728:
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
          }
          iVar9 = *(int *)(unaff_r10 + 0xc);
          goto joined_r0x0c838412;
        }
        goto LAB_0c838550;
      }
      piVar19 = *(int **)(unaff_r7 + 0x18);
      piVar17 = *(int **)(unaff_r7 + 0xc);
      unaff_r8 = unaff_r11;
joined_r0x0c8388c8:
      if ((bVar1 & 1) != 0) {
LAB_0c8388cc:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
      }
      goto LAB_0c838310;
    }
  } while( true );
  if (uVar4 == *unaff_r10 >> 1) {
    pbVar16 = unaff_r10 + 1;
LAB_0c838702:
    if (uVar4 == 0) {
LAB_0c838720:
      bVar1 = *(byte *)(unaff_r7 + 0x54);
      goto joined_r0x0c838728;
    }
    pbVar18 = (byte *)(unaff_r7 + 0x60);
    pbVar7 = pbVar16 + -1;
    while( true ) {
      pbVar18 = pbVar18 + 1;
      pbVar7 = pbVar7 + 1;
      if (*pbVar18 != *pbVar7) break;
      if (pbVar16 + (uVar4 - (int)pbVar7) + -1 == (byte *)0x0) goto LAB_0c838720;
    }
  }
  goto LAB_0c83855c;
}


