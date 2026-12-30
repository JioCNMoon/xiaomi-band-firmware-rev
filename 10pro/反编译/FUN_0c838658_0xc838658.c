// FUN_0c838658 @ 0xc838658  (thumb)

void FUN_0c838658(uint param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  byte bVar10;
  uint uVar11;
  undefined4 uVar12;
  int *piVar13;
  uint uVar14;
  int unaff_r4;
  byte *pbVar15;
  byte *unaff_r5;
  int *piVar16;
  undefined4 *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  int *piVar17;
  uint uVar18;
  undefined4 unaff_r9;
  byte *unaff_r10;
  byte *unaff_r11;
  bool bVar19;
  
code_r0x0c838658:
  if (-1 < (int)(param_1 << 0x1f)) {
    param_4 = unaff_r7 + 0x85;
  }
  if ((int)(param_2 << 0x1f) < 0) {
    iVar8 = *(int *)(unaff_r7 + 0x74);
  }
  else {
    iVar8 = unaff_r7 + 0x6d;
  }
  if (param_3 != 0) {
    *(uint *)(unaff_r7 + 0x24) = param_3;
    param_4 = func_0x0c4c7d80(param_4,iVar8);
    param_3 = *(uint *)(unaff_r7 + 0x24);
  }
  *(undefined1 *)(param_4 + param_3) = 0x23;
  bVar2 = (byte)unaff_r9;
  unaff_r11[param_4] = bVar2;
  if ((int)((uint)*(byte *)(unaff_r4 + -1) << 0x1f) < 0) {
    uVar11 = *(uint *)(unaff_r4 + 3);
    iVar8 = *(int *)(unaff_r4 + 7);
  }
  else {
    uVar11 = (uint)(*unaff_r5 >> 1);
    iVar8 = unaff_r4;
  }
  puVar5 = (undefined4 *)FUN_0c15d1c0(unaff_r6,iVar8,uVar11);
  uVar9 = puVar5[1];
  uVar12 = puVar5[2];
  *(undefined4 *)(unaff_r7 + 0x78) = *puVar5;
  *(undefined4 *)(unaff_r7 + 0x7c) = uVar9;
  *(undefined4 *)(unaff_r7 + 0x80) = uVar12;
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
LAB_0c8386c2:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x6c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x74),*(uint *)(unaff_r7 + 0x6c) & 0xfffffffe);
  }
  bVar1 = *(byte *)(unaff_r7 + 0x60);
LAB_0c8386d4:
  if ((bVar1 & 1) == 0) goto LAB_0c83851a;
  bVar1 = *unaff_r10;
  uVar11 = *(uint *)(unaff_r7 + 100);
  bVar3 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    if (uVar11 == bVar1 >> 1) {
      unaff_r11 = *(byte **)(unaff_r7 + 0x68);
      iVar8 = FUN_0c130b48(unaff_r11,unaff_r10 + 1);
      goto joined_r0x0c8387e2;
    }
  }
  else if (*(uint *)(unaff_r10 + 4) == uVar11) goto LAB_0c838536;
  unaff_r11 = *(byte **)(unaff_r7 + 0x68);
LAB_0c838550:
  FUN_0c688864(unaff_r11,*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
LAB_0c83855c:
  bVar1 = *(byte *)(unaff_r7 + 0x54);
  unaff_r4 = unaff_r4 + -0xc;
  if (unaff_r5 == *(byte **)unaff_r8) {
    piVar17 = *(int **)(unaff_r7 + 0x18);
    piVar16 = *(int **)(unaff_r7 + 0xc);
    unaff_r8 = unaff_r11;
    goto joined_r0x0c83899c;
  }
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
    if ((bVar1 & 1) == 0) goto LAB_0c83860e;
    uVar11 = *(uint *)(unaff_r7 + 0x58);
    goto joined_r0x0c838588;
  }
  if ((bVar1 & 1) == 0) {
    uVar11 = (uint)(*(byte *)(unaff_r7 + 0x54) >> 1);
  }
  else {
    uVar11 = *(uint *)(unaff_r7 + 0x58);
  }
  if (uVar11 != 0) {
    FUN_0c859980(unaff_r7 + 0x60,unaff_r7 + 0x54);
    bVar1 = *(byte *)(unaff_r7 + 0x60);
    goto LAB_0c8386d4;
  }
  *(undefined2 *)(unaff_r7 + 0x60) = 0;
LAB_0c83851a:
  uVar11 = (uint)(*(byte *)(unaff_r7 + 0x60) >> 1);
  if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
    if (uVar11 != *(uint *)(unaff_r10 + 4)) goto LAB_0c83855c;
    bVar3 = 0;
LAB_0c838536:
    pbVar7 = *(byte **)(unaff_r10 + 8);
    if (bVar3 != 0) {
      unaff_r11 = *(byte **)(unaff_r7 + 0x68);
      iVar8 = FUN_0c130b48(unaff_r11);
joined_r0x0c8387e2:
      if (iVar8 == 0) {
        FUN_0c688864(unaff_r11,*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r7 + 0x54);
        goto joined_r0x0c838728;
      }
      goto LAB_0c838550;
    }
  }
  else {
    if (uVar11 != *unaff_r10 >> 1) goto LAB_0c83855c;
    pbVar7 = unaff_r10 + 1;
  }
  if (uVar11 != 0) {
    pbVar15 = (byte *)(unaff_r7 + 0x60);
    pbVar6 = pbVar7 + -1;
    do {
      pbVar15 = pbVar15 + 1;
      pbVar6 = pbVar6 + 1;
      if (*pbVar15 != *pbVar6) goto LAB_0c83855c;
    } while (pbVar7 + (uVar11 - (int)pbVar6) + -1 != (byte *)0x0);
  }
  bVar1 = *(byte *)(unaff_r7 + 0x54);
joined_r0x0c838728:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
  }
  if (*(int *)(unaff_r10 + 0xc) != 0) goto LAB_0c838416;
LAB_0c838734:
  unaff_r4 = FUN_0c689664(0x38);
  if (unaff_r4 != 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
      unaff_r5 = *(byte **)(unaff_r7 + 0x34);
      unaff_r8 = *(byte **)(unaff_r7 + 0x38);
      if (unaff_r5 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x84) = (char)((int)unaff_r5 << 1);
        iVar8 = unaff_r7 + 0x85;
      }
      else {
        if ((byte *)0xffffffef < unaff_r5) goto LAB_0c83860a;
        unaff_r10 = (byte *)((uint)(unaff_r5 + 0x10) & 0xfffffff0);
        iVar8 = FUN_0c689664(unaff_r10);
        *(uint *)(unaff_r7 + 0x84) = (uint)unaff_r10 | 1;
        *(byte **)(unaff_r7 + 0x88) = unaff_r5;
        *(int *)(unaff_r7 + 0x8c) = iVar8;
      }
      func_0x0c4c7d80(iVar8,unaff_r8,unaff_r5 + 1);
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x30);
      *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x34);
      *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x38);
    }
    FUN_0c8291e8(unaff_r4,*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 0x10),
                 *(undefined4 *)(unaff_r7 + 0x14));
    if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x8c),*(uint *)(unaff_r7 + 0x84) & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    iVar8 = *(int *)(unaff_r7 + 0x38);
  }
  else {
    iVar8 = unaff_r7 + 0x31;
  }
  *(int *)(unaff_r7 + 0x84) = unaff_r4;
  FUN_0c837454(*(undefined4 *)(unaff_r7 + 0x28),iVar8,unaff_r7 + 0x84);
  if (*(int **)(unaff_r7 + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_r7 + 0x84) + 4))();
  }
  do {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) goto LAB_0c8381ea;
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    iVar8 = FUN_0c7d5854(unaff_r7 + 0x90);
    while( true ) {
      if (iVar8 == 0) {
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
      iVar8 = func_0x0c4c9518(unaff_r4,0x2cb4bfa4);
      if ((iVar8 != 0) && (iVar8 = func_0x0c4c9518(unaff_r4,0x2cb63990), iVar8 != 0)) break;
      FUN_0c85475c(1,0x2cca284c,0x2cca2830,0x13a);
LAB_0c8381ea:
      iVar8 = FUN_0c7d5854(unaff_r7 + 0x90);
    }
    uVar11 = func_0x0c4c85b0(unaff_r4);
    if (uVar11 < 0xb) {
      *(char *)(unaff_r7 + 0x3c) = (char)(uVar11 << 1);
      pbVar7 = (byte *)(unaff_r7 + 0x3d);
      if (uVar11 != 0) goto LAB_0c838b02;
      *pbVar7 = bVar2;
      iVar8 = *(int *)(unaff_r7 + 0xe8);
      if (iVar8 == 0) goto LAB_0c838b1c;
LAB_0c838252:
      uVar11 = func_0x0c4c85b0(iVar8);
      if (uVar11 < 0xb) {
        *(char *)(unaff_r7 + 0x48) = (char)(uVar11 << 1);
        pbVar7 = (byte *)(unaff_r7 + 0x49 + uVar11);
        if (uVar11 == 0) goto LAB_0c83827c;
        iVar8 = unaff_r7 + 0x49;
      }
      else {
        uVar18 = uVar11 + 0x10 & 0xfffffff0;
        iVar8 = FUN_0c689664(uVar18);
        *(uint *)(unaff_r7 + 0x48) = uVar18 | 1;
        *(uint *)(unaff_r7 + 0x4c) = uVar11;
        *(int *)(unaff_r7 + 0x50) = iVar8;
        pbVar7 = (byte *)(iVar8 + uVar11);
      }
      func_0x0c4c8db0(iVar8,*(undefined4 *)(unaff_r7 + 0xe8),uVar11);
    }
    else {
      uVar18 = uVar11 + 0x10 & 0xfffffff0;
      pbVar7 = (byte *)FUN_0c689664(uVar18);
      *(uint *)(unaff_r7 + 0x40) = uVar11;
      *(byte **)(unaff_r7 + 0x44) = pbVar7;
      *(uint *)(unaff_r7 + 0x3c) = uVar18 | 1;
LAB_0c838b02:
      iVar8 = func_0x0c4c7d80(pbVar7,unaff_r4,uVar11);
      *(byte *)(iVar8 + uVar11) = bVar2;
      iVar8 = *(int *)(unaff_r7 + 0xe8);
      if (iVar8 != 0) goto LAB_0c838252;
LAB_0c838b1c:
      *(int *)(unaff_r7 + 0x48) = iVar8;
      pbVar7 = (byte *)(unaff_r7 + 0x49);
    }
LAB_0c83827c:
    *pbVar7 = bVar2;
    bVar1 = *(byte *)(unaff_r7 + 0x48);
    bVar3 = *(byte *)(unaff_r7 + 0x3c);
    bVar10 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
    }
    else {
      uVar11 = *(uint *)(unaff_r7 + 0x4c);
    }
    if (uVar11 == 0) {
      if ((bVar3 & 1) == 0) {
        uVar11 = (uint)(bVar3 >> 1);
      }
      else {
        uVar11 = *(uint *)(unaff_r7 + 0x40);
      }
      if (uVar11 == 0) {
        *(undefined2 *)(unaff_r7 + 0x30) = 0;
      }
      else {
        FUN_0c859980(unaff_r7 + 0x30,unaff_r7 + 0x3c);
        bVar10 = *(byte *)(unaff_r7 + 0x48) & 1;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x60) = unaff_r9;
      *(undefined4 *)(unaff_r7 + 100) = unaff_r9;
      *(undefined4 *)(unaff_r7 + 0x68) = unaff_r9;
      if ((bVar3 & 1) == 0) {
        unaff_r5 = (byte *)(uint)(bVar3 >> 1);
      }
      else {
        unaff_r5 = *(byte **)(unaff_r7 + 0x40);
      }
      if (unaff_r5 == (byte *)0x0) {
        iVar8 = FUN_0c15d7d4(unaff_r7 + 0x48,0x2f,0xffffffff);
        if (iVar8 == -1) {
          FUN_0c85475c(3,0x2cc9a0ec,0x2cc9a0d4,0x45);
          *(undefined2 *)(unaff_r7 + 0x30) = 0;
          goto LAB_0c838be4;
        }
        bVar1 = *(byte *)(unaff_r7 + 0x48);
        unaff_r5 = (byte *)(iVar8 + 1);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          pbVar7 = *(byte **)(unaff_r7 + 0x4c);
          if (pbVar7 < unaff_r5) break;
          unaff_r10 = *(byte **)(unaff_r7 + 0x50);
        }
        else {
          pbVar7 = (byte *)(uint)(bVar1 >> 1);
          if ((byte *)(uint)(bVar1 >> 1) < unaff_r5) break;
          unaff_r10 = (byte *)(unaff_r7 + 0x49);
        }
        unaff_r8 = pbVar7 + -(int)unaff_r5;
        if ((byte *)0xffffffef < unaff_r8) break;
        if (unaff_r8 < (byte *)0xb) {
          *(char *)(unaff_r7 + 0x84) = (char)unaff_r8 * '\x02';
          iVar8 = unaff_r7 + 0x85;
          if (unaff_r8 != (byte *)0x0) goto LAB_0c838db2;
        }
        else {
          unaff_r11 = (byte *)((uint)(unaff_r8 + 0x10) & 0xfffffff0);
          iVar8 = FUN_0c689664(unaff_r11);
          *(byte **)(unaff_r7 + 0x88) = unaff_r8;
          *(int *)(unaff_r7 + 0x8c) = iVar8;
          *(uint *)(unaff_r7 + 0x84) = (uint)unaff_r11 | 1;
LAB_0c838db2:
          iVar8 = func_0x0c4c7d80(iVar8,unaff_r10 + (int)unaff_r5,unaff_r8);
        }
        unaff_r8[iVar8] = 0;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x68),*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
        }
        unaff_r5 = (byte *)(unaff_r7 + 0x84);
        *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)unaff_r5;
        *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x88);
        *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x8c);
        uVar11 = (uint)*(byte *)(unaff_r7 + 0x60);
        if ((int)(uVar11 << 0x1f) < 0) {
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
        uVar11 = (uint)*(byte *)(unaff_r7 + 0x60);
        if ((int)(uVar11 << 0x1f) < 0) {
          unaff_r8 = *(byte **)(unaff_r7 + 100);
LAB_0c838c82:
          pbVar7 = unaff_r8 + 1;
          if ((byte *)0xffffffef < pbVar7) break;
        }
        else {
          unaff_r8 = (byte *)(uint)(*(byte *)(unaff_r7 + 0x60) >> 1);
LAB_0c838b58:
          pbVar7 = unaff_r8 + 1;
        }
        if (pbVar7 < (byte *)0xb) {
          iVar8 = 0;
          *(undefined4 *)(unaff_r7 + 0x84) = 0;
          *(undefined4 *)(unaff_r7 + 0x88) = 0;
          *(undefined4 *)(unaff_r7 + 0x8c) = 0;
          *(byte *)(unaff_r7 + 0x84) =
               *(byte *)(unaff_r7 + 0x84) & 1 | (byte)(((uint)pbVar7 & 0x7f) << 1);
        }
        else {
          unaff_r10 = (byte *)((uint)(unaff_r8 + 0x11) & 0xfffffff0);
          iVar8 = FUN_0c689664(unaff_r10);
          *(uint *)(unaff_r7 + 0x84) = (uint)unaff_r10 | 1;
          uVar11 = (uint)*(byte *)(unaff_r7 + 0x60);
          *(byte **)(unaff_r7 + 0x88) = pbVar7;
          *(int *)(unaff_r7 + 0x8c) = iVar8;
        }
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f)) {
          iVar8 = unaff_r7 + 0x85;
        }
        if ((int)(uVar11 << 0x1f) < 0) {
          iVar4 = *(int *)(unaff_r7 + 0x68);
        }
        else {
          iVar4 = unaff_r7 + 0x61;
        }
        if (unaff_r8 != (byte *)0x0) {
          iVar8 = func_0x0c4c7d80(iVar8,iVar4,unaff_r8);
        }
        unaff_r8[iVar8] = 0x23;
        pbVar7[iVar8] = bVar2;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x48) << 0x1f) < 0) {
          uVar11 = *(uint *)(unaff_r7 + 0x4c);
          iVar8 = *(int *)(unaff_r7 + 0x50);
        }
        else {
          uVar11 = (uint)(*(byte *)(unaff_r7 + 0x48) >> 1);
          iVar8 = unaff_r7 + 0x49;
        }
        puVar5 = (undefined4 *)FUN_0c15d1c0((undefined4 *)(unaff_r7 + 0x84),iVar8,uVar11);
        uVar9 = puVar5[1];
        uVar12 = puVar5[2];
        *(undefined4 *)(unaff_r7 + 0x78) = *puVar5;
        *(undefined4 *)(unaff_r7 + 0x7c) = uVar9;
        *(undefined4 *)(unaff_r7 + 0x80) = uVar12;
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
        bVar1 = *(byte *)(unaff_r7 + 0x60);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x68),*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
      }
      bVar10 = *(byte *)(unaff_r7 + 0x48) & 1;
    }
    if (bVar10 != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x50),*(uint *)(unaff_r7 + 0x48) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
    }
    FUN_0c85475c(1,0x2cca2884,0x2cca2830,0x13f);
    uVar11 = (uint)*(byte *)(unaff_r7 + 0x30);
    bVar19 = (int)(uVar11 << 0x1f) < 0;
    if (bVar19) {
      uVar11 = *(uint *)(unaff_r7 + 0x38);
    }
    piVar17 = *(undefined4 **)(unaff_r7 + 0x28) + 1;
    piVar16 = (int *)**(undefined4 **)(unaff_r7 + 0x28);
    if (!bVar19) {
      uVar11 = unaff_r7 + 0x31;
    }
    *(uint *)(unaff_r7 + 0x2c) = uVar11;
    if (piVar16 != piVar17) {
      *(int *)(unaff_r7 + 0x1c) = unaff_r4;
      do {
        unaff_r10 = (byte *)(piVar16 + 4);
        if (*(char *)(piVar16[7] + 0x10) != '\0') {
          unaff_r8 = *(byte **)(*(int *)(unaff_r7 + 0x28) + 0xc);
          uVar11 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0x2c));
          if (uVar11 < 0xb) {
            *(char *)(unaff_r7 + 0x54) = (char)(uVar11 << 1);
            iVar8 = unaff_r7 + 0x55;
            if (uVar11 != 0) goto LAB_0c838930;
          }
          else {
            uVar18 = uVar11 + 0x10 & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar18);
            *(uint *)(unaff_r7 + 0x58) = uVar11;
            *(int *)(unaff_r7 + 0x5c) = iVar8;
            *(uint *)(unaff_r7 + 0x54) = uVar18 | 1;
LAB_0c838930:
            iVar8 = func_0x0c4c7d80(iVar8,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
          }
          *(byte *)(iVar8 + uVar11) = bVar2;
          bVar1 = *(byte *)(unaff_r7 + 0x54);
          unaff_r11 = unaff_r8;
          if ((bVar1 & 1) == 0) {
            if (bVar1 >> 1 != 0) {
              if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
                if (piVar16[5] != 0) {
                  iVar8 = *(int *)(unaff_r8 + 4);
                  if (iVar8 != *(int *)unaff_r8) goto LAB_0c8384e6;
                  goto joined_r0x0c83899c;
                }
              }
              else if (*unaff_r10 >> 1 != 0) goto LAB_0c8384dc;
            }
          }
          else {
            if (*(int *)(unaff_r7 + 0x58) != 0) {
              if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
                if (piVar16[5] == 0) goto LAB_0c8388cc;
              }
              else if (*unaff_r10 >> 1 == 0) {
                FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),
                             *(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
                goto LAB_0c838310;
              }
LAB_0c8384dc:
              iVar8 = *(int *)(unaff_r8 + 4);
              if (iVar8 != *(int *)unaff_r8) {
LAB_0c8384e6:
                *(int **)(unaff_r7 + 0x18) = piVar17;
                unaff_r4 = iVar8 + -0xb;
                *(int **)(unaff_r7 + 0xc) = piVar16;
                goto LAB_0c8384f0;
              }
joined_r0x0c83899c:
              unaff_r11 = unaff_r8;
              if ((bVar1 & 1) == 0) goto LAB_0c838310;
            }
LAB_0c8388cc:
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
            unaff_r11 = unaff_r8;
          }
        }
LAB_0c838310:
        piVar13 = (int *)piVar16[1];
        if ((int *)piVar16[1] == (int *)0x0) {
          do {
            piVar13 = (int *)piVar16[2];
            bVar19 = piVar16 == (int *)*piVar13;
            piVar16 = piVar13;
            if (bVar19) break;
            piVar16 = (int *)piVar13[2];
          } while (piVar13 != (int *)*piVar16);
        }
        else {
          do {
            piVar16 = piVar13;
            piVar13 = (int *)*piVar16;
          } while (piVar13 != (int *)0x0);
        }
      } while (piVar17 != piVar16);
      unaff_r4 = *(int *)(unaff_r7 + 0x1c);
    }
    uVar11 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0x2c));
    if (10 < uVar11) {
      uVar18 = uVar11 + 0x10 & 0xfffffff0;
      pbVar7 = (byte *)FUN_0c689664(uVar18);
      *(uint *)(unaff_r7 + 0x88) = uVar11;
      *(byte **)(unaff_r7 + 0x8c) = pbVar7;
      *(uint *)(unaff_r7 + 0x84) = uVar18 | 1;
LAB_0c838c3e:
      iVar8 = func_0x0c4c7d80(pbVar7,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
      *(byte *)(iVar8 + uVar11) = bVar2;
      piVar16 = *(int **)(*(int *)(unaff_r7 + 0x28) + 4);
      if (piVar16 != (int *)0x0) goto LAB_0c838354;
LAB_0c838c58:
      unaff_r8 = (byte *)(*(byte *)(unaff_r7 + 0x84) & 1);
LAB_0c838c60:
      if (unaff_r8 != (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x8c);
LAB_0c838c6e:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x84) & 0xfffffffe);
      }
      goto LAB_0c838734;
    }
    *(char *)(unaff_r7 + 0x84) = (char)(uVar11 << 1);
    pbVar7 = (byte *)(unaff_r7 + 0x85);
    if (uVar11 != 0) goto LAB_0c838c3e;
    *pbVar7 = bVar2;
    piVar16 = *(int **)(*(int *)(unaff_r7 + 0x28) + 4);
    if (piVar16 == (int *)0x0) goto LAB_0c838c58;
LAB_0c838354:
    bVar1 = *(byte *)(unaff_r7 + 0x84);
    unaff_r8 = (byte *)(bVar1 & 1);
    bVar19 = (bVar1 & 1) == 0;
    pbVar7 = unaff_r10;
    if (bVar19) {
      pbVar7 = (byte *)(uint)(bVar1 >> 1);
    }
    *(int *)(unaff_r7 + 0x2c) = unaff_r4;
    unaff_r11 = *(byte **)(unaff_r7 + 0x8c);
    unaff_r10 = *(byte **)(unaff_r7 + 0x88);
    if (bVar19) {
      unaff_r11 = (byte *)(unaff_r7 + 0x85);
      unaff_r10 = pbVar7;
    }
    *(byte **)(unaff_r7 + 0x20) = *(byte **)(unaff_r7 + 0x88);
    *(int **)(unaff_r7 + 0x24) = piVar17;
    *(byte **)(unaff_r7 + 0x1c) = *(byte **)(unaff_r7 + 0x8c);
    do {
      while( true ) {
        if ((int)((uint)*(byte *)(piVar16 + 4) << 0x1f) < 0) {
          pbVar7 = (byte *)piVar16[5];
          iVar8 = piVar16[6];
        }
        else {
          pbVar7 = (byte *)(uint)(*(byte *)(piVar16 + 4) >> 1);
          iVar8 = (int)piVar16 + 0x11;
        }
        pbVar15 = unaff_r10;
        if (pbVar7 <= unaff_r10) {
          pbVar15 = pbVar7;
        }
        iVar8 = FUN_0c130b48(iVar8,unaff_r11,pbVar15);
        if (iVar8 == 0) break;
        if (iVar8 < 0) goto LAB_0c838888;
LAB_0c8383b0:
        piVar13 = (int *)*piVar16;
        piVar17 = piVar16;
        piVar16 = piVar13;
        if (piVar13 == (int *)0x0) goto LAB_0c8383b8;
      }
      if (unaff_r10 <= pbVar7) goto LAB_0c8383b0;
LAB_0c838888:
      piVar16 = (int *)piVar16[1];
    } while (piVar16 != (int *)0x0);
LAB_0c8383b8:
    pbVar7 = *(byte **)(unaff_r7 + 0x20);
    if (*(int **)(unaff_r7 + 0x24) == piVar17) goto LAB_0c838c60;
    if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
      pbVar15 = (byte *)piVar17[5];
      iVar8 = piVar17[6];
    }
    else {
      iVar8 = (int)piVar17 + 0x11;
      pbVar15 = (byte *)(uint)(*(byte *)(piVar17 + 4) >> 1);
    }
    if ((bVar1 & 1) == 0) {
      iVar4 = unaff_r7 + 0x85;
      pbVar7 = unaff_r10;
    }
    else {
      iVar4 = *(int *)(unaff_r7 + 0x1c);
    }
    pbVar6 = pbVar15;
    if (pbVar7 <= pbVar15) {
      pbVar6 = pbVar7;
    }
    *(byte **)(unaff_r7 + 0x2c) = pbVar7;
    iVar8 = FUN_0c130b48(iVar4,iVar8,pbVar6);
    if (iVar8 == 0) {
      if (pbVar15 <= *(byte **)(unaff_r7 + 0x2c)) goto LAB_0c838406;
LAB_0c838cba:
      if ((bVar1 & 1) != 0) goto LAB_0c838c6e;
      goto LAB_0c838734;
    }
    if (iVar8 < 0) goto LAB_0c838cba;
LAB_0c838406:
    if ((bVar1 & 1) == 0) {
      iVar8 = piVar17[7];
    }
    else {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x84) & 0xfffffffe);
      iVar8 = piVar17[7];
    }
    if (iVar8 == 0) goto LAB_0c838734;
LAB_0c838416:
    FUN_0c85475c(2,0x2cca28c8,0x2cca2830,0x145);
  } while( true );
LAB_0c83860a:
  do {
    heapcheck();
LAB_0c83860e:
    uVar11 = (uint)(*(byte *)(unaff_r7 + 0x54) >> 1);
joined_r0x0c838588:
    if (uVar11 != 0) {
      FUN_0c15daf8(unaff_r11,unaff_r7 + 0x54);
      param_2 = (uint)*(byte *)(unaff_r7 + 0x6c);
      if (-1 < (int)(param_2 << 0x1f)) {
        param_3 = (uint)(*(byte *)(unaff_r7 + 0x6c) >> 1);
        goto LAB_0c838632;
      }
      param_3 = *(uint *)(unaff_r7 + 0x70);
      goto LAB_0c8385fe;
    }
    iVar8 = FUN_0c15d7d4(unaff_r5,0x2f,0xffffffff);
    if (iVar8 == -1) {
      FUN_0c85475c(3,0x2cc9a0ec,0x2cc9a0d4,0x45);
      *(undefined2 *)(unaff_r7 + 0x60) = 0;
      goto LAB_0c8386c2;
    }
    uVar11 = iVar8 + 1;
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + -1) << 0x1f)) break;
    uVar18 = *(uint *)(unaff_r4 + 3);
    if (uVar11 <= uVar18) {
      iVar8 = *(int *)(unaff_r4 + 7);
      goto LAB_0c8385b4;
    }
  } while( true );
  uVar18 = (uint)(*unaff_r5 >> 1);
  iVar8 = unaff_r4;
  if (*unaff_r5 >> 1 < uVar11) goto LAB_0c83860a;
LAB_0c8385b4:
  uVar18 = uVar18 - uVar11;
  if (0xffffffef < uVar18) goto LAB_0c83860a;
  if (uVar18 < 0xb) {
    *(char *)(unaff_r7 + 0x84) = (char)uVar18 * '\x02';
    pbVar7 = (byte *)(unaff_r7 + 0x85);
    if (uVar18 == 0) {
      *pbVar7 = bVar2;
      bVar1 = *(byte *)(unaff_r7 + 0x6c);
      goto joined_r0x0c83897e;
    }
  }
  else {
    uVar14 = uVar18 + 0x10 & 0xfffffff0;
    *(int *)(unaff_r7 + 8) = iVar8;
    *(uint *)(unaff_r7 + 0x20) = uVar18;
    *(uint *)(unaff_r7 + 0x24) = uVar14;
    pbVar7 = (byte *)FUN_0c689664(uVar14);
    uVar18 = *(uint *)(unaff_r7 + 0x20);
    *(uint *)(unaff_r7 + 0x84) = *(uint *)(unaff_r7 + 0x24) | 1;
    *(uint *)(unaff_r7 + 0x88) = uVar18;
    *(byte **)(unaff_r7 + 0x8c) = pbVar7;
    iVar8 = *(int *)(unaff_r7 + 8);
  }
  *(uint *)(unaff_r7 + 0x24) = uVar18;
  iVar8 = func_0x0c4c7d80(pbVar7,iVar8 + uVar11);
  *(byte *)(iVar8 + *(int *)(unaff_r7 + 0x24)) = bVar2;
  bVar1 = *(byte *)(unaff_r7 + 0x6c);
joined_r0x0c83897e:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x74),*(uint *)(unaff_r7 + 0x6c) & 0xfffffffe);
  }
  uVar9 = *(undefined4 *)(unaff_r7 + 0x88);
  uVar12 = *(undefined4 *)(unaff_r7 + 0x8c);
  *(undefined4 *)unaff_r11 = *(undefined4 *)(unaff_r7 + 0x84);
  *(undefined4 *)(unaff_r11 + 4) = uVar9;
  *(undefined4 *)(unaff_r11 + 8) = uVar12;
  param_2 = (uint)*(byte *)(unaff_r7 + 0x6c);
  if ((int)(param_2 << 0x1f) < 0) {
    param_3 = *(uint *)(unaff_r7 + 0x70);
    if (param_3 == 0) goto LAB_0c838904;
LAB_0c8385fe:
    unaff_r11 = (byte *)(param_3 + 1);
    if ((byte *)0xffffffef < unaff_r11) goto LAB_0c83860a;
  }
  else {
    param_3 = (uint)(*(byte *)(unaff_r7 + 0x6c) >> 1);
    if (param_3 == 0) goto LAB_0c838904;
LAB_0c838632:
    unaff_r11 = (byte *)(param_3 + 1);
  }
  unaff_r6 = (undefined4 *)(unaff_r7 + 0x84);
  if (unaff_r11 < (byte *)0xb) {
    *unaff_r6 = unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x88) = unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x8c) = unaff_r9;
    *(byte *)(unaff_r7 + 0x84) =
         *(byte *)(unaff_r7 + 0x84) & 1 | (byte)(((uint)unaff_r11 & 0x7f) << 1);
    param_4 = 0;
  }
  else {
    uVar11 = param_3 + 0x11 & 0xfffffff0;
    *(uint *)(unaff_r7 + 0x20) = param_3;
    *(uint *)(unaff_r7 + 0x24) = uVar11;
    param_4 = FUN_0c689664(uVar11);
    *(uint *)(unaff_r7 + 0x84) = *(uint *)(unaff_r7 + 0x24) | 1;
    param_3 = *(uint *)(unaff_r7 + 0x20);
    param_2 = (uint)*(byte *)(unaff_r7 + 0x6c);
    *(byte **)(unaff_r7 + 0x88) = unaff_r11;
    *(int *)(unaff_r7 + 0x8c) = param_4;
  }
  param_1 = (uint)*(byte *)(unaff_r7 + 0x84);
  goto code_r0x0c838658;
LAB_0c838904:
  FUN_0c85475c(3,0x2cc9a120,0x2cc9a0d4,0x4a);
  *(short *)(unaff_r7 + 0x60) = (short)unaff_r9;
  goto LAB_0c8386c2;
}


