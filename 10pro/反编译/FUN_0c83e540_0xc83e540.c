// FUN_0c83e540 @ 0xc83e540  (thumb)

/* WARNING: Instruction at (ram,0x0c83e8f8) overlaps instruction at (ram,0x0c83e8f6)
    */

int * FUN_0c83e540(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *unaff_r4;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int unaff_r5;
  undefined4 *puVar17;
  byte bVar18;
  undefined4 *unaff_r6;
  int *piVar19;
  undefined1 *unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  uint unaff_r10;
  undefined4 uVar20;
  byte *pbVar21;
  bool bVar22;
  char cVar23;
  undefined8 uVar24;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  *(undefined4 *)(unaff_r7 + 0x70) = param_1;
  *(uint *)(unaff_r7 + 0x68) = param_4 | 1;
  *(uint *)(unaff_r7 + 0x6c) = unaff_r10;
  func_0x0c4c7d80();
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 3) << 0x1f)) {
    uVar20 = unaff_r4[4];
    uVar9 = unaff_r4[5];
    *(undefined4 *)(unaff_r7 + 0x74) = unaff_r4[3];
    *(undefined4 *)(unaff_r7 + 0x78) = uVar20;
    *(undefined4 *)(unaff_r7 + 0x7c) = uVar9;
    bVar1 = *(byte *)(unaff_r4 + 6);
joined_r0x0c83e59a:
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      unaff_r10 = unaff_r4[7];
      uVar20 = unaff_r4[8];
      if (unaff_r10 < 0xb) {
        unaff_r7[0x80] = (char)(unaff_r10 << 1);
        puVar5 = unaff_r7 + 0x81;
      }
      else {
        cVar23 = SCARRY4(unaff_r10,0x11);
        if (0xffffffef < unaff_r10) goto LAB_0c83e8ae;
        uVar13 = unaff_r10 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0x1c) = uVar13;
        puVar5 = (undefined1 *)FUN_0c689664(uVar13);
        *(undefined1 **)(unaff_r7 + 0x88) = puVar5;
        *(uint *)(unaff_r7 + 0x80) = *(uint *)(unaff_r7 + 0x1c) | 1;
        *(uint *)(unaff_r7 + 0x84) = unaff_r10;
      }
      func_0x0c4c7d80(puVar5,uVar20,unaff_r10 + 1);
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 9) << 0x1f)) goto LAB_0c83e1a2;
LAB_0c83e5e4:
      unaff_r10 = unaff_r4[10];
      uVar20 = unaff_r4[0xb];
      if (unaff_r10 < 0xb) {
        unaff_r7[0x8c] = (char)(unaff_r10 << 1);
        puVar5 = unaff_r7 + 0x8d;
      }
      else {
        cVar23 = SCARRY4(unaff_r10,0x11);
        if (0xffffffef < unaff_r10) goto LAB_0c83e8ae;
        uVar13 = unaff_r10 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0x1c) = uVar13;
        puVar5 = (undefined1 *)FUN_0c689664(uVar13);
        *(undefined1 **)(unaff_r7 + 0x94) = puVar5;
        *(uint *)(unaff_r7 + 0x8c) = *(uint *)(unaff_r7 + 0x1c) | 1;
        *(uint *)(unaff_r7 + 0x90) = unaff_r10;
      }
      func_0x0c4c7d80(puVar5,uVar20,unaff_r10 + 1);
    }
    else {
      uVar20 = unaff_r4[7];
      uVar9 = unaff_r4[8];
      *(undefined4 *)(unaff_r7 + 0x80) = unaff_r4[6];
      *(undefined4 *)(unaff_r7 + 0x84) = uVar20;
      *(undefined4 *)(unaff_r7 + 0x88) = uVar9;
      if ((int)((uint)*(byte *)(unaff_r4 + 9) << 0x1f) < 0) goto LAB_0c83e5e4;
LAB_0c83e1a2:
      uVar20 = unaff_r4[10];
      uVar9 = unaff_r4[0xb];
      *(undefined4 *)(unaff_r7 + 0x8c) = unaff_r4[9];
      *(undefined4 *)(unaff_r7 + 0x90) = uVar20;
      *(undefined4 *)(unaff_r7 + 0x94) = uVar9;
    }
    *(undefined2 *)(unaff_r7 + 0x98) = *(undefined2 *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x9a) = *(undefined4 *)((int)unaff_r4 + 0x32);
    if ((int)((uint)(byte)unaff_r7[0x3c] << 0x1f) < 0) {
      unaff_r4 = *(undefined4 **)(unaff_r7 + 0x40);
      unaff_r10 = *(uint *)(unaff_r7 + 0x44);
      if (unaff_r4 < (undefined4 *)0xb) {
        unaff_r7[0xa0] = (char)((int)unaff_r4 << 1);
        puVar5 = unaff_r7 + 0xa1;
      }
      else {
        cVar23 = SCARRY4((int)unaff_r4,0x11);
        if ((undefined4 *)0xffffffef < unaff_r4) goto LAB_0c83e8ae;
        puVar5 = (undefined1 *)FUN_0c689664((uint)(unaff_r4 + 4) & 0xfffffff0);
        unaff_r6 = (undefined4 *)((uint)(unaff_r4 + 4) & 0xfffffff0 | 1);
        *(undefined4 **)(unaff_r7 + 0xa0) = unaff_r6;
        *(undefined4 **)(unaff_r7 + 0xa4) = unaff_r4;
        *(undefined1 **)(unaff_r7 + 0xa8) = puVar5;
      }
      func_0x0c4c7d80(puVar5,unaff_r10,(int)unaff_r4 + 1);
    }
    else {
      uVar20 = unaff_r6[1];
      uVar9 = unaff_r6[2];
      *(undefined4 *)(unaff_r7 + 0xa0) = *unaff_r6;
      *(undefined4 *)(unaff_r7 + 0xa4) = uVar20;
      *(undefined4 *)(unaff_r7 + 0xa8) = uVar9;
    }
    if ((int)((uint)(byte)unaff_r7[0x48] << 0x1f) < 0) {
      unaff_r4 = *(undefined4 **)(unaff_r7 + 0x4c);
      unaff_r9 = *(undefined4 **)(unaff_r7 + 0x50);
      if (unaff_r4 < (undefined4 *)0xb) {
        unaff_r7[0xac] = (char)((int)unaff_r4 << 1);
        puVar5 = unaff_r7 + 0xad;
      }
      else {
        cVar23 = SCARRY4((int)unaff_r4,0x11);
        if ((undefined4 *)0xffffffef < unaff_r4) goto LAB_0c83e8ae;
        puVar5 = (undefined1 *)FUN_0c689664((uint)(unaff_r4 + 4) & 0xfffffff0);
        unaff_r6 = (undefined4 *)((uint)(unaff_r4 + 4) & 0xfffffff0 | 1);
        *(undefined4 **)(unaff_r7 + 0xac) = unaff_r6;
        *(undefined4 **)(unaff_r7 + 0xb0) = unaff_r4;
        *(undefined1 **)(unaff_r7 + 0xb4) = puVar5;
      }
      func_0x0c4c7d80(puVar5,unaff_r9,(int)unaff_r4 + 1);
    }
    else {
      uVar20 = unaff_r9[1];
      uVar9 = unaff_r9[2];
      *(undefined4 *)(unaff_r7 + 0xac) = *unaff_r9;
      *(undefined4 *)(unaff_r7 + 0xb0) = uVar20;
      *(undefined4 *)(unaff_r7 + 0xb4) = uVar9;
    }
    if ((int)((uint)(byte)unaff_r7[0x54] << 0x1f) < 0) {
      unaff_r4 = *(undefined4 **)(unaff_r7 + 0x58);
      unaff_r8 = *(int **)(unaff_r7 + 0x5c);
      if (unaff_r4 < (undefined4 *)0xb) {
        unaff_r7[0xb8] = (char)((int)unaff_r4 << 1);
        puVar5 = unaff_r7 + 0xb9;
      }
      else {
        cVar23 = SCARRY4((int)unaff_r4,0x11);
        if ((undefined4 *)0xffffffef < unaff_r4) goto LAB_0c83e8ae;
        puVar5 = (undefined1 *)FUN_0c689664((uint)(unaff_r4 + 4) & 0xfffffff0);
        *(uint *)(unaff_r7 + 0xb8) = (uint)(unaff_r4 + 4) & 0xfffffff0 | 1;
        *(undefined4 **)(unaff_r7 + 0xbc) = unaff_r4;
        *(undefined1 **)(unaff_r7 + 0xc0) = puVar5;
      }
      func_0x0c4c7d80(puVar5,unaff_r8,(int)unaff_r4 + 1);
    }
    else {
      iVar7 = unaff_r8[1];
      iVar10 = unaff_r8[2];
      *(int *)(unaff_r7 + 0xb8) = *unaff_r8;
      *(int *)(unaff_r7 + 0xbc) = iVar7;
      *(int *)(unaff_r7 + 0xc0) = iVar10;
    }
    bVar1 = unaff_r7[0x60];
    unaff_r8 = (int *)(uint)bVar1;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    unaff_r7[0xc4] = bVar1;
    unaff_r4 = (undefined4 *)FUN_0c689664(0x68);
    *(uint *)(unaff_r7 + 0x1c) = (byte)unaff_r7[0x68] & 1;
    if (unaff_r4 == (undefined4 *)0x0) {
      *(uint *)(unaff_r7 + 0x14) = (byte)unaff_r7[0x80] & 1;
      *(uint *)(unaff_r7 + 0x10) = (byte)unaff_r7[0x8c] & 1;
      *(uint *)(unaff_r7 + 0xc) = (byte)unaff_r7[0xb8] & 1;
      *(uint *)(unaff_r7 + 0x18) = (byte)unaff_r7[0x74] & 1;
      *(uint *)(unaff_r7 + 8) = (byte)unaff_r7[0xac] & 1;
      bVar18 = unaff_r7[0xa0] & 1;
      goto LAB_0c83e2f8;
    }
    *unaff_r4 = 0x2cda8f94;
    unaff_r4[1] = *(undefined4 *)(unaff_r7 + 100);
    if (*(int *)(unaff_r7 + 0x1c) == 0) {
      uVar20 = *(undefined4 *)(unaff_r7 + 0x6c);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x70);
      unaff_r4[2] = *(undefined4 *)(unaff_r7 + 0x68);
      unaff_r4[3] = uVar20;
      unaff_r4[4] = uVar9;
      *(uint *)(unaff_r7 + 0x18) = (byte)unaff_r7[0x74] & 1;
      if ((unaff_r7[0x74] & 1) != 0) goto LAB_0c83e662;
LAB_0c83e250:
      uVar20 = *(undefined4 *)(unaff_r7 + 0x78);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x7c);
      unaff_r4[5] = *(undefined4 *)(unaff_r7 + 0x74);
      unaff_r4[6] = uVar20;
      unaff_r4[7] = uVar9;
      *(uint *)(unaff_r7 + 0x14) = (byte)unaff_r7[0x80] & 1;
      if ((unaff_r7[0x80] & 1) != 0) goto LAB_0c83e6a2;
LAB_0c83e26c:
      uVar20 = *(undefined4 *)(unaff_r7 + 0x84);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x88);
      unaff_r4[8] = *(undefined4 *)(unaff_r7 + 0x80);
      unaff_r4[9] = uVar20;
      unaff_r4[10] = uVar9;
      *(uint *)(unaff_r7 + 0x10) = (byte)unaff_r7[0x8c] & 1;
      if ((unaff_r7[0x8c] & 1) != 0) goto LAB_0c83e6e2;
LAB_0c83e288:
      uVar20 = *(undefined4 *)(unaff_r7 + 0x90);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x94);
      unaff_r4[0xb] = *(undefined4 *)(unaff_r7 + 0x8c);
      unaff_r4[0xc] = uVar20;
      unaff_r4[0xd] = uVar9;
    }
    else {
      unaff_r6 = *(undefined4 **)(unaff_r7 + 0x6c);
      unaff_r10 = *(uint *)(unaff_r7 + 0x70);
      if (unaff_r6 < (undefined4 *)0xb) {
        *(char *)(unaff_r4 + 2) = (char)((int)unaff_r6 << 1);
        iVar7 = (int)unaff_r4 + 9;
      }
      else {
        cVar23 = SCARRY4((int)unaff_r6,0x11);
        if ((undefined4 *)0xffffffef < unaff_r6) goto LAB_0c83e8ae;
        unaff_r9 = (undefined4 *)((uint)(unaff_r6 + 4) & 0xfffffff0);
        iVar7 = FUN_0c689664(unaff_r9);
        unaff_r4[2] = (uint)unaff_r9 | 1;
        unaff_r4[3] = unaff_r6;
        unaff_r4[4] = iVar7;
      }
      func_0x0c4c7d80(iVar7,unaff_r10,(int)unaff_r6 + 1);
      *(uint *)(unaff_r7 + 0x18) = (byte)unaff_r7[0x74] & 1;
      if ((unaff_r7[0x74] & 1) == 0) goto LAB_0c83e250;
LAB_0c83e662:
      unaff_r6 = *(undefined4 **)(unaff_r7 + 0x78);
      unaff_r9 = *(undefined4 **)(unaff_r7 + 0x7c);
      if (unaff_r6 < (undefined4 *)0xb) {
        *(char *)(unaff_r4 + 5) = (char)((int)unaff_r6 << 1);
        iVar7 = (int)unaff_r4 + 0x15;
      }
      else {
        cVar23 = SCARRY4((int)unaff_r6,0x11);
        if ((undefined4 *)0xffffffef < unaff_r6) goto LAB_0c83e8ae;
        unaff_r10 = (uint)(unaff_r6 + 4) & 0xfffffff0;
        iVar7 = FUN_0c689664(unaff_r10);
        unaff_r4[5] = unaff_r10 | 1;
        unaff_r4[6] = unaff_r6;
        unaff_r4[7] = iVar7;
      }
      func_0x0c4c7d80(iVar7,unaff_r9,(int)unaff_r6 + 1);
      *(uint *)(unaff_r7 + 0x14) = (byte)unaff_r7[0x80] & 1;
      if ((unaff_r7[0x80] & 1) == 0) goto LAB_0c83e26c;
LAB_0c83e6a2:
      unaff_r6 = *(undefined4 **)(unaff_r7 + 0x84);
      unaff_r9 = *(undefined4 **)(unaff_r7 + 0x88);
      if (unaff_r6 < (undefined4 *)0xb) {
        *(char *)(unaff_r4 + 8) = (char)((int)unaff_r6 << 1);
        iVar7 = (int)unaff_r4 + 0x21;
      }
      else {
        cVar23 = SCARRY4((int)unaff_r6,0x11);
        if ((undefined4 *)0xffffffef < unaff_r6) goto LAB_0c83e8ae;
        iVar7 = FUN_0c689664((uint)(unaff_r6 + 4) & 0xfffffff0);
        unaff_r4[8] = (uint)(unaff_r6 + 4) & 0xfffffff0 | 1;
        unaff_r4[9] = unaff_r6;
        unaff_r4[10] = iVar7;
      }
      func_0x0c4c7d80(iVar7,unaff_r9,(int)unaff_r6 + 1);
      *(uint *)(unaff_r7 + 0x10) = (byte)unaff_r7[0x8c] & 1;
      if ((unaff_r7[0x8c] & 1) == 0) goto LAB_0c83e288;
LAB_0c83e6e2:
      unaff_r6 = *(undefined4 **)(unaff_r7 + 0x90);
      unaff_r10 = *(uint *)(unaff_r7 + 0x94);
      if (unaff_r6 < (undefined4 *)0xb) {
        *(char *)(unaff_r4 + 0xb) = (char)((int)unaff_r6 << 1);
        iVar7 = (int)unaff_r4 + 0x2d;
      }
      else {
        cVar23 = SCARRY4((int)unaff_r6,0x11);
        if ((undefined4 *)0xffffffef < unaff_r6) goto LAB_0c83e8ae;
        iVar7 = FUN_0c689664((uint)(unaff_r6 + 4) & 0xfffffff0);
        unaff_r4[0xb] = (uint)(unaff_r6 + 4) & 0xfffffff0 | 1;
        unaff_r4[0xc] = unaff_r6;
        unaff_r4[0xd] = iVar7;
      }
      func_0x0c4c7d80(iVar7,unaff_r10,(int)unaff_r6 + 1);
    }
    bVar18 = 0;
    *(undefined2 *)(unaff_r4 + 0xe) = *(undefined2 *)(unaff_r7 + 0x98);
    *(undefined4 *)((int)unaff_r4 + 0x3a) = *(undefined4 *)(unaff_r7 + 0x9a);
    uVar20 = *(undefined4 *)(unaff_r7 + 0xa0);
    uVar9 = *(undefined4 *)(unaff_r7 + 0xa4);
    uVar11 = *(undefined4 *)(unaff_r7 + 0xa8);
    *(undefined4 *)(unaff_r7 + 0xa0) = 0;
    *(undefined4 *)(unaff_r7 + 0xa4) = 0;
    *(undefined4 *)(unaff_r7 + 0xa8) = 0;
    unaff_r4[0x10] = uVar20;
    unaff_r4[0x11] = uVar9;
    unaff_r4[0x12] = uVar11;
    uVar20 = *(undefined4 *)(unaff_r7 + 0xac);
    uVar9 = *(undefined4 *)(unaff_r7 + 0xb0);
    uVar11 = *(undefined4 *)(unaff_r7 + 0xb4);
    *(undefined4 *)(unaff_r7 + 0xac) = 0;
    *(undefined4 *)(unaff_r7 + 0xb0) = 0;
    *(undefined4 *)(unaff_r7 + 0xb4) = 0;
    unaff_r4[0x13] = uVar20;
    unaff_r4[0x14] = uVar9;
    unaff_r4[0x15] = uVar11;
    uVar20 = *(undefined4 *)(unaff_r7 + 0xbc);
    uVar9 = *(undefined4 *)(unaff_r7 + 0xc0);
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    unaff_r4[0x16] = *(undefined4 *)(unaff_r7 + 0xb8);
    unaff_r4[0x17] = uVar20;
    unaff_r4[0x18] = uVar9;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0;
    *(byte *)(unaff_r4 + 0x19) = bVar1;
    *(undefined4 *)(unaff_r7 + 0xbc) = 0;
    *(undefined4 *)(unaff_r7 + 0xc0) = 0;
LAB_0c83e2f8:
    *(undefined4 **)(unaff_r7 + 0x30) = unaff_r4;
    FUN_0c809378(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x20);
    piVar4 = *(int **)(unaff_r7 + 0x30);
    if (piVar4 == (int *)(unaff_r7 + 0x20)) {
      (**(code **)(*(int *)(unaff_r7 + 0x20) + 0x10))();
    }
    else if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x14))();
    }
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
    }
    if (*(int *)(unaff_r7 + 8) != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    }
    if (bVar18 == 0) {
      iVar7 = *(int *)(unaff_r7 + 0x10);
    }
    else {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
      iVar7 = *(int *)(unaff_r7 + 0x10);
    }
    if (iVar7 == 0) {
      iVar7 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
      iVar7 = *(int *)(unaff_r7 + 0x14);
    }
    if (iVar7 == 0) {
      iVar7 = *(int *)(unaff_r7 + 0x18);
    }
    else {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x88),*(uint *)(unaff_r7 + 0x80) & 0xfffffffe);
      iVar7 = *(int *)(unaff_r7 + 0x18);
    }
    if (iVar7 == 0) {
      iVar7 = *(int *)(unaff_r7 + 0x1c);
    }
    else {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
      iVar7 = *(int *)(unaff_r7 + 0x1c);
    }
    if (iVar7 != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x70),*(uint *)(unaff_r7 + 0x68) & 0xfffffffe);
    }
    iVar10 = *(int *)(*(int *)(unaff_r5 + 0xc) + 4);
    iVar7 = *(int *)(unaff_r5 + 0xc);
    while (iVar2 = iVar10, unaff_r5 + 8 != iVar7) {
      (**(code **)(*(int *)(iVar7 + -4) + 8))(iVar7 + -4,unaff_r5 + 4,0x10,0);
      iVar10 = *(int *)(iVar2 + 4);
      iVar7 = iVar2;
    }
    if ((int)((uint)(byte)unaff_r7[0x54] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
      bVar1 = unaff_r7[0x48];
    }
    else {
      bVar1 = unaff_r7[0x48];
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x50),*(uint *)(unaff_r7 + 0x48) & 0xfffffffe);
      bVar1 = unaff_r7[0x3c];
    }
    else {
      bVar1 = unaff_r7[0x3c];
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  unaff_r10 = unaff_r4[4];
  uVar20 = unaff_r4[5];
  if (unaff_r10 < 0xb) {
    unaff_r7[0x74] = (char)(unaff_r10 << 1);
    puVar5 = unaff_r7 + 0x75;
LAB_0c83e58c:
    func_0x0c4c7d80(puVar5,uVar20,unaff_r10 + 1);
    bVar1 = *(byte *)(unaff_r4 + 6);
    goto joined_r0x0c83e59a;
  }
  cVar23 = SCARRY4(unaff_r10,0x11);
  if (unaff_r10 < 0xfffffff0) {
    uVar13 = unaff_r10 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 0x1c) = uVar13;
    puVar5 = (undefined1 *)FUN_0c689664(uVar13);
    *(undefined1 **)(unaff_r7 + 0x7c) = puVar5;
    *(uint *)(unaff_r7 + 0x74) = *(uint *)(unaff_r7 + 0x1c) | 1;
    *(uint *)(unaff_r7 + 0x78) = unaff_r10;
    goto LAB_0c83e58c;
  }
LAB_0c83e8ae:
  uVar24 = heapcheck();
  iVar7 = (int)((ulonglong)uVar24 >> 0x20);
  piVar4 = (int *)uVar24;
  if (cVar23 == '\0') {
    unaff_r7 = auStack_28;
    puVar5 = auStack_28;
    puVar15 = (undefined4 *)piVar4[9];
    puVar17 = (undefined4 *)piVar4[10];
    if (puVar17 == puVar15) {
      return piVar4;
    }
    piVar6 = *(int **)(iVar7 + 0x10);
    puStack_18 = unaff_r4;
    if (piVar6 != (int *)0x0) {
      uStack_20 = *puVar15;
      iStack_1c = puVar15[1];
      unaff_r7 = auStack_28;
      unaff_r8 = piVar4;
      if (iStack_1c != 0) {
        piVar6 = (int *)(iStack_1c + 4);
        do {
          ExclusiveAccess(piVar6);
          bVar22 = (bool)hasExclusiveAccess(piVar6);
          if (bVar22) {
            *piVar6 = *piVar6 + 1;
          }
          piVar19 = (int *)(uint)!bVar22;
        } while (piVar19 != (int *)0x0);
        piVar6 = *(int **)(iVar7 + 0x10);
        unaff_r7 = auStack_28;
        if (piVar6 == (int *)0x0) {
          uVar20 = 0xc83e9d5;
          uVar24 = heapcheck();
          pbVar8 = (byte *)((ulonglong)uVar24 >> 0x20);
          iVar7 = (int)uVar24;
          if (piVar19 == (int *)0xffffffff) {
            piVar19 = (int *)((*(int *)(iVar7 + 0x28) - *(int *)(iVar7 + 0x24) >> 3) - 1);
          }
          if ((int)piVar19 < 0) {
            piVar19 = (int *)0xffffffff;
          }
          else {
            bVar1 = *pbVar8;
            iVar7 = *(int *)(iVar7 + 0x24);
            do {
              iVar10 = *(int *)(iVar7 + (int)piVar19 * 8);
              if ((int)((uint)*(byte *)(iVar10 + 0x7c) << 0x1f) < 0) {
                uVar13 = *(uint *)(iVar10 + 0x80);
                if ((bVar1 & 1) == 0) {
                  uVar14 = (uint)*pbVar8;
                  if (uVar13 == *pbVar8 >> 1) {
                    uVar9 = *(undefined4 *)(iVar10 + 0x84);
                    pbVar21 = pbVar8 + 1;
LAB_0c83ea0a:
                    iVar10 = FUN_0c130b48(uVar9,pbVar21,uVar13,uVar14,puVar15,puVar17,unaff_r6,
                                          puVar5,piVar4,unaff_r9,unaff_r10,uVar20);
                    if (iVar10 == 0) {
                      return piVar19;
                    }
                  }
                }
                else {
                  uVar14 = *(uint *)(pbVar8 + 4);
                  if (uVar13 == uVar14) {
                    pbVar21 = *(byte **)(pbVar8 + 8);
                    uVar9 = *(undefined4 *)(iVar10 + 0x84);
                    goto LAB_0c83ea0a;
                  }
                }
              }
              else {
                uVar13 = (uint)(*(byte *)(iVar10 + 0x7c) >> 1);
                if ((bVar1 & 1) == 0) {
                  pbVar21 = pbVar8 + 1;
                  if (uVar13 == *pbVar8 >> 1) {
LAB_0c83ea30:
                    if (uVar13 == 0) {
                      return piVar19;
                    }
                    pbVar12 = (byte *)(iVar10 + 0x7c);
                    pbVar21 = pbVar21 + -1;
                    while( true ) {
                      pbVar12 = pbVar12 + 1;
                      pbVar21 = pbVar21 + 1;
                      if (*pbVar12 != *pbVar21) break;
                      if (iVar10 + (uVar13 - (int)pbVar12) + 0x7c == 0) {
                        return piVar19;
                      }
                    }
                  }
                }
                else if (*(uint *)(pbVar8 + 4) == uVar13) {
                  pbVar21 = *(byte **)(pbVar8 + 8);
                  goto LAB_0c83ea30;
                }
              }
              bVar22 = piVar19 != (int *)0x0;
              piVar19 = (int *)((int)piVar19 - 1);
            } while (bVar22);
          }
          return piVar19;
        }
      }
      goto LAB_0c83e8f4;
    }
    puVar3 = puVar15 + 2;
    if (puVar17 != puVar15 + 2) goto LAB_0c83e92e;
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(iVar7 << 4);
LAB_0c83e8f4:
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(piVar6,unaff_r7 + 8);
    piVar4 = *(int **)(unaff_r7 + 0xc);
    if (piVar4 != (int *)0x0) {
      iVar7 = piVar4[1];
      piVar4[1] = iVar7 + -1;
      piVar6 = (int *)0x0;
      if (iVar7 == 0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        piVar6 = (int *)FUN_0c15ca60(piVar4);
      }
    }
    puVar15 = (undefined4 *)unaff_r8[9];
    puVar17 = (undefined4 *)unaff_r8[10];
    puVar16 = puVar15;
    puVar3 = puVar15 + 2;
    piVar4 = unaff_r8;
    if (puVar17 != puVar15 + 2) {
LAB_0c83e92e:
      do {
        while( true ) {
          puVar16 = puVar3;
          uVar20 = puVar15[2];
          uVar9 = puVar15[3];
          piVar6 = (int *)puVar15[1];
          puVar15[2] = 0;
          puVar15[3] = 0;
          *puVar15 = uVar20;
          puVar15[1] = uVar9;
          puVar15 = puVar16;
          if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0))
          break;
          puVar3 = puVar16 + 2;
          if (puVar17 == puVar16 + 2) goto LAB_0c83e970;
        }
        iVar7 = *piVar6;
        *(int **)(unaff_r7 + 4) = piVar6;
        (**(code **)(iVar7 + 8))();
        piVar6 = (int *)FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
        puVar3 = puVar16 + 2;
      } while (puVar17 != puVar16 + 2);
LAB_0c83e970:
      puVar17 = (undefined4 *)piVar4[10];
    }
    puVar15 = puVar16;
    if (puVar16 == puVar17) goto LAB_0c83e978;
  }
  do {
    piVar19 = (int *)puVar17[-1];
    puVar17 = puVar17 + -2;
    if (piVar19 != (int *)0x0) {
      iVar7 = piVar19[1];
      piVar19[1] = iVar7 + -1;
      piVar6 = (int *)0x0;
      if (iVar7 == 0) {
        (**(code **)(*piVar19 + 8))(piVar19);
        piVar6 = (int *)FUN_0c15ca60(piVar19);
      }
    }
  } while (puVar17 != puVar15);
LAB_0c83e978:
  piVar4[10] = (int)puVar15;
  return piVar6;
}


