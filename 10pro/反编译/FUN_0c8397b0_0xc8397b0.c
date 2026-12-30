// FUN_0c8397b0 @ 0xc8397b0  (thumb)

void FUN_0c8397b0(void)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 *extraout_r1_04;
  undefined4 *extraout_r1_05;
  undefined4 *extraout_r1_06;
  undefined4 *extraout_r1_07;
  undefined4 *extraout_r1_08;
  undefined4 *extraout_r1_09;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 in_r3;
  uint uVar9;
  uint unaff_r4;
  uint unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 unaff_r10;
  int *piVar12;
  
  unaff_r7[3] = in_r3;
  uVar4 = FUN_0c689664();
  unaff_r7[0x16] = uVar4;
  unaff_r7[0x14] = unaff_r7[3] | 1;
  unaff_r7[0x15] = unaff_r10;
  func_0x0c4c7d80();
  uVar5 = (uint)*(byte *)(unaff_r4 + 0xc) << 0x1f;
  if ((int)uVar5 < 0) {
    uVar9 = *(uint *)(unaff_r4 + 0x10);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x14);
    if (uVar9 < 0xb) {
      *(char *)(unaff_r7 + 0x17) = (char)(uVar9 << 1);
      iVar7 = (int)unaff_r7 + 0x5d;
LAB_0c8396b8:
      uVar5 = uVar9 + 1;
      func_0x0c4c7d80(iVar7,uVar4);
      bVar1 = *(byte *)(unaff_r4 + 0x18);
      goto joined_r0x0c8396c6;
    }
    if (uVar9 < 0xfffffff0) {
      uVar5 = uVar9 + 0x10 & 0xfffffff0;
      unaff_r7[3] = uVar5;
      iVar7 = FUN_0c689664(uVar5);
      unaff_r7[0x19] = iVar7;
      unaff_r7[0x17] = unaff_r7[3] | 1;
      unaff_r7[0x18] = uVar9;
      goto LAB_0c8396b8;
    }
LAB_0c839506:
    do {
      heapcheck();
      uVar9 = uVar5 + 1;
    } while (0xffffffef < uVar9);
    if (uVar9 < 0xb) {
      unaff_r7[0x28] = 0;
      unaff_r6[1] = 0;
      unaff_r6[2] = 0;
      puVar10 = (undefined1 *)0x0;
      *(byte *)(unaff_r7 + 0x28) = *(byte *)(unaff_r7 + 0x28) & 1 | (byte)((uVar9 & 0x7f) << 1);
    }
    else {
      uVar11 = uVar5 + 0x11 & 0xfffffff0;
      unaff_r7[2] = uVar5;
      puVar10 = (undefined1 *)FUN_0c689664(uVar11);
      unaff_r7[0x29] = uVar9;
      unaff_r7[0x2a] = puVar10;
      unaff_r7[0x28] = uVar11 | 1;
    }
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f)) {
      puVar10 = (undefined1 *)((int)unaff_r7 + 0xa1);
    }
    *puVar10 = 0x5f;
    if ((int)((uint)*(byte *)(unaff_r4 + 0x3c) << 0x1f) < 0) {
      iVar7 = *(int *)(unaff_r4 + 0x44);
    }
    else {
      iVar7 = unaff_r4 + 0x3d;
    }
    func_0x0c4c7d80(puVar10 + 1,iVar7);
    puVar10[uVar9] = 0;
    puVar3 = (undefined4 *)FUN_0c15cf50();
    uVar4 = puVar3[1];
    uVar6 = puVar3[2];
    unaff_r7[0x14] = *puVar3;
    unaff_r7[0x15] = uVar4;
    unaff_r7[0x16] = uVar6;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
    }
    FUN_0c835274();
    if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x16],unaff_r7[0x14] & 0xfffffffe);
    }
    if ((unaff_r7[3] != 0) &&
       (piVar12 = (int *)(unaff_r7[3] + 4), iVar7 = *piVar12, *piVar12 = iVar7 + -1, iVar7 == 0)) {
      piVar12 = (int *)unaff_r7[3];
      (**(code **)(*piVar12 + 8))(piVar12);
      FUN_0c15ca60(piVar12);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x26],unaff_r7[0x24] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x21) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x23],unaff_r7[0x21] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x20],unaff_r7[0x1e] & 0xfffffffe);
    }
    FUN_0c8381c8(unaff_r5,unaff_r7[0xb]);
    puVar3 = extraout_r1_00;
  }
  else {
    uVar4 = *(undefined4 *)(unaff_r4 + 0x10);
    uVar5 = *(uint *)(unaff_r4 + 0x14);
    unaff_r7[0x17] = *(undefined4 *)(unaff_r4 + 0xc);
    unaff_r7[0x18] = uVar4;
    unaff_r7[0x19] = uVar5;
    bVar1 = *(byte *)(unaff_r4 + 0x18);
joined_r0x0c8396c6:
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar9 = *(uint *)(unaff_r4 + 0x1c);
      uVar4 = *(undefined4 *)(unaff_r4 + 0x20);
      if (uVar9 < 0xb) {
        *(char *)(unaff_r7 + 0x1a) = (char)(uVar9 << 1);
        iVar7 = (int)unaff_r7 + 0x69;
      }
      else {
        if (0xffffffef < uVar9) goto LAB_0c839506;
        uVar5 = uVar9 + 0x10 & 0xfffffff0;
        unaff_r7[3] = uVar5;
        iVar7 = FUN_0c689664(uVar5);
        unaff_r7[0x1c] = iVar7;
        unaff_r7[0x1a] = unaff_r7[3] | 1;
        unaff_r7[0x1b] = uVar9;
      }
      func_0x0c4c7d80(iVar7,uVar4,uVar9 + 1);
    }
    else {
      uVar4 = *(undefined4 *)(unaff_r4 + 0x1c);
      uVar6 = *(undefined4 *)(unaff_r4 + 0x20);
      unaff_r7[0x1a] = *(undefined4 *)(unaff_r4 + 0x18);
      unaff_r7[0x1b] = uVar4;
      unaff_r7[0x1c] = uVar6;
    }
    *(undefined1 *)(unaff_r7 + 0x1d) = *(undefined1 *)(unaff_r4 + 0x24);
    unaff_r4 = *(uint *)(*(int *)(unaff_r5 + 0xc) + 0x80);
    piVar12 = *(int **)(*(int *)(unaff_r5 + 0xc) + 0x84);
    if (piVar12 != (int *)0x0) {
      piVar8 = piVar12 + 1;
      do {
        ExclusiveAccess(piVar8);
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = *piVar8 + 1;
    }
    if ((int)((uint)*(byte *)(unaff_r4 + 0x3c) << 0x1f) < 0) {
      uVar5 = *(uint *)(unaff_r4 + 0x40);
      if (uVar5 != 0) {
        uVar9 = uVar5 + 1;
        if (uVar9 < 0xfffffff0) goto LAB_0c839496;
        goto LAB_0c839506;
      }
LAB_0c83901e:
      unaff_r7[0x28] = 0;
      unaff_r6[1] = 0;
      unaff_r6[2] = 0;
    }
    else {
      uVar5 = (uint)(*(byte *)(unaff_r4 + 0x3c) >> 1);
      if (uVar5 == 0) goto LAB_0c83901e;
      uVar9 = uVar5 + 1;
LAB_0c839496:
      if (uVar9 < 0xb) {
        puVar10 = (undefined1 *)0x0;
        unaff_r7[0x28] = 0;
        unaff_r6[1] = 0;
        unaff_r6[2] = 0;
        *(byte *)(unaff_r7 + 0x28) = *(byte *)(unaff_r7 + 0x28) & 1 | (byte)((uVar9 & 0x7f) << 1);
      }
      else {
        uVar11 = uVar5 + 0x11 & 0xfffffff0;
        unaff_r7[3] = uVar5;
        puVar10 = (undefined1 *)FUN_0c689664(uVar11);
        unaff_r7[0x28] = uVar11 | 1;
        unaff_r7[0x29] = uVar9;
        unaff_r7[0x2a] = puVar10;
        uVar5 = unaff_r7[3];
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f)) {
        puVar10 = (undefined1 *)((int)unaff_r7 + 0xa1);
      }
      *puVar10 = 0x5f;
      if ((int)((uint)*(byte *)(unaff_r4 + 0x3c) << 0x1f) < 0) {
        iVar7 = *(int *)(unaff_r4 + 0x44);
      }
      else {
        iVar7 = unaff_r4 + 0x3d;
      }
      func_0x0c4c7d80(puVar10 + 1,iVar7,uVar5);
      puVar10[uVar9] = 0;
    }
    puVar3 = (undefined4 *)FUN_0c15cf50();
    uVar4 = *puVar3;
    uVar6 = puVar3[1];
    uVar5 = puVar3[2];
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    unaff_r7[0x11] = uVar4;
    unaff_r7[0x12] = uVar6;
    unaff_r7[0x13] = uVar5;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
    }
    unaff_r7[3] = *(byte *)(unaff_r7 + 0x14) & 1;
    if ((*(byte *)(unaff_r7 + 0x14) & 1) == 0) {
      uVar4 = unaff_r7[0x15];
      uVar5 = unaff_r7[0x16];
      *unaff_r6 = unaff_r7[0x14];
      unaff_r6[1] = uVar4;
      unaff_r6[2] = uVar5;
    }
    else {
      unaff_r4 = unaff_r7[0x15];
      unaff_r5 = unaff_r7[0x16];
      if (unaff_r4 < 0xb) {
        *(char *)(unaff_r7 + 0x28) = (char)(unaff_r4 << 1);
        iVar7 = (int)unaff_r7 + 0xa1;
      }
      else {
        if (0xffffffef < unaff_r4) goto LAB_0c839506;
        uVar5 = unaff_r4 + 0x10 & 0xfffffff0;
        unaff_r7[2] = uVar5;
        iVar7 = FUN_0c689664(uVar5);
        unaff_r7[0x2a] = iVar7;
        unaff_r7[0x28] = unaff_r7[2] | 1;
        unaff_r7[0x29] = unaff_r4;
      }
      uVar5 = unaff_r4 + 1;
      func_0x0c4c7d80(iVar7,unaff_r5);
    }
    unaff_r4 = *(byte *)(unaff_r7 + 0x17) & 1;
    if ((*(byte *)(unaff_r7 + 0x17) & 1) == 0) {
      unaff_r7[0x2b] = unaff_r7[0x17];
      unaff_r7[0x2c] = unaff_r7[0x18];
      unaff_r7[0x2d] = unaff_r7[0x19];
    }
    else {
      unaff_r5 = unaff_r7[0x18];
      uVar4 = unaff_r7[0x19];
      if (unaff_r5 < 0xb) {
        *(char *)(unaff_r7 + 0x2b) = (char)(unaff_r5 << 1);
        iVar7 = (int)unaff_r7 + 0xad;
      }
      else {
        unaff_r7[1] = uVar4;
        if (0xffffffef < unaff_r5) goto LAB_0c839506;
        uVar5 = unaff_r5 + 0x10 & 0xfffffff0;
        unaff_r7[2] = uVar5;
        iVar7 = FUN_0c689664(uVar5);
        uVar4 = unaff_r7[1];
        unaff_r7[0x2b] = unaff_r7[2] | 1;
        unaff_r7[0x2c] = unaff_r5;
        unaff_r7[0x2d] = iVar7;
      }
      func_0x0c4c7d80(iVar7,uVar4,unaff_r5 + 1);
    }
    unaff_r5 = *(byte *)(unaff_r7 + 0x1a) & 1;
    if ((*(byte *)(unaff_r7 + 0x1a) & 1) == 0) {
      unaff_r7[0x2e] = unaff_r7[0x1a];
      unaff_r7[0x2f] = unaff_r7[0x1b];
      unaff_r7[0x30] = unaff_r7[0x1c];
    }
    else {
      uVar5 = unaff_r7[0x1b];
      uVar4 = unaff_r7[0x1c];
      if (uVar5 < 0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)(uVar5 << 1);
        iVar7 = (int)unaff_r7 + 0xb9;
      }
      else {
        *unaff_r7 = uVar4;
        if (0xffffffef < uVar5) goto LAB_0c839506;
        uVar9 = uVar5 + 0x10 & 0xfffffff0;
        unaff_r7[1] = uVar5;
        unaff_r7[2] = uVar9;
        iVar7 = FUN_0c689664(uVar9);
        uVar5 = unaff_r7[1];
        unaff_r7[0x2f] = uVar5;
        unaff_r7[0x30] = iVar7;
        uVar4 = *unaff_r7;
        unaff_r7[0x2e] = unaff_r7[2] | 1;
      }
      func_0x0c4c7d80(iVar7,uVar4,uVar5 + 1);
    }
    *(undefined1 *)(unaff_r7 + 0x31) = *(undefined1 *)(unaff_r7 + 0x1d);
    FUN_0c835274();
    puVar3 = (undefined4 *)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f);
    if ((int)puVar3 < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      puVar3 = extraout_r1_06;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2d],unaff_r7[0x2b] & 0xfffffffe);
      puVar3 = extraout_r1_05;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
      puVar3 = extraout_r1_04;
    }
    *unaff_r8 = 0x2cda8e78;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
      puVar3 = extraout_r1_02;
    }
    if (piVar12 != (int *)0x0) {
      iVar7 = piVar12[1];
      puVar3 = (undefined4 *)(iVar7 + -1);
      piVar12[1] = (int)puVar3;
      if (iVar7 == 0) {
        (**(code **)(*piVar12 + 8))(piVar12);
        FUN_0c15ca60(piVar12);
        puVar3 = extraout_r1_09;
      }
      unaff_r5 = *(byte *)(unaff_r7 + 0x1a) & 1;
      unaff_r4 = *(byte *)(unaff_r7 + 0x17) & 1;
      unaff_r7[3] = *(byte *)(unaff_r7 + 0x14) & 1;
    }
    if (unaff_r5 != 0) {
      FUN_0c688864(unaff_r7[0x1c],unaff_r7[0x1a] & 0xfffffffe);
      puVar3 = extraout_r1_03;
    }
    if (unaff_r4 != 0) {
      FUN_0c688864(unaff_r7[0x19],unaff_r7[0x17] & 0xfffffffe);
      puVar3 = extraout_r1_08;
    }
    if (unaff_r7[3] != 0) {
      FUN_0c688864(unaff_r7[0x16],unaff_r7[0x14] & 0xfffffffe);
      puVar3 = extraout_r1;
    }
  }
  piVar12 = (int *)unaff_r7[0xd];
  if (piVar12 != (int *)0x0) {
    puVar3 = unaff_r8 + 1;
    piVar12[2] = unaff_r8[3];
    piVar12[1] = (int)(unaff_r8 + 2);
    *(int **)unaff_r8[3] = piVar12 + 1;
    unaff_r8[3] = piVar12 + 1;
    if (*(code **)(*piVar12 + 0x10) != (code *)&UNK_0c89d0e5) {
      (**(code **)(*piVar12 + 0x10))(piVar12,puVar3);
      puVar3 = extraout_r1_07;
    }
  }
  uVar4 = unaff_r7[0xb];
  FUN_0c7d63f8(uVar4,puVar3,unaff_r7[6],unaff_r7[5]);
  FUN_0c7d63f8(uVar4,extraout_r1_01,unaff_r7[8],unaff_r7[7]);
  FUN_0c85a8c0(0x2cca2968);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xe) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x10],unaff_r7[0xe] & 0xfffffffe);
    return;
  }
  return;
}


