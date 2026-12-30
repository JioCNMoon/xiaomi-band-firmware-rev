// FUN_0c838fd0 @ 0xc838fd0  (thumb)

void FUN_0c838fd0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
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
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint unaff_r4;
  uint unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  undefined1 *puVar8;
  uint uVar9;
  int *piVar10;
  
  if ((int)((uint)*(byte *)(unaff_r4 + 0x18) << 0x1f) < 0) {
    uVar7 = *(uint *)(unaff_r4 + 0x1c);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x20);
    if (uVar7 < 0xb) {
      *(char *)(unaff_r7 + 0x1a) = (char)(uVar7 << 1);
      iVar5 = (int)unaff_r7 + 0x69;
LAB_0c8396e2:
      func_0x0c4c7d80(iVar5,uVar3,uVar7 + 1);
      goto LAB_0c838fe6;
    }
    if (uVar7 < 0xfffffff0) {
      uVar9 = uVar7 + 0x10 & 0xfffffff0;
      unaff_r7[3] = uVar9;
      iVar5 = FUN_0c689664(uVar9);
      unaff_r7[0x1c] = iVar5;
      unaff_r7[0x1a] = unaff_r7[3] | 1;
      unaff_r7[0x1b] = uVar7;
      goto LAB_0c8396e2;
    }
LAB_0c839506:
    do {
      heapcheck();
      uVar7 = param_3 + 1;
    } while (0xffffffef < uVar7);
    if (uVar7 < 0xb) {
      unaff_r7[0x28] = 0;
      unaff_r6[1] = 0;
      unaff_r6[2] = 0;
      puVar8 = (undefined1 *)0x0;
      *(byte *)(unaff_r7 + 0x28) = *(byte *)(unaff_r7 + 0x28) & 1 | (byte)((uVar7 & 0x7f) << 1);
    }
    else {
      uVar9 = param_3 + 0x11 & 0xfffffff0;
      unaff_r7[2] = param_3;
      puVar8 = (undefined1 *)FUN_0c689664(uVar9);
      unaff_r7[0x29] = uVar7;
      unaff_r7[0x2a] = puVar8;
      unaff_r7[0x28] = uVar9 | 1;
    }
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f)) {
      puVar8 = (undefined1 *)((int)unaff_r7 + 0xa1);
    }
    *puVar8 = 0x5f;
    if ((int)((uint)*(byte *)(unaff_r4 + 0x3c) << 0x1f) < 0) {
      iVar5 = *(int *)(unaff_r4 + 0x44);
    }
    else {
      iVar5 = unaff_r4 + 0x3d;
    }
    func_0x0c4c7d80(puVar8 + 1,iVar5);
    puVar8[uVar7] = 0;
    puVar2 = (undefined4 *)FUN_0c15cf50();
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
    unaff_r7[0x14] = *puVar2;
    unaff_r7[0x15] = uVar3;
    unaff_r7[0x16] = uVar4;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
    }
    FUN_0c835274();
    if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x16],unaff_r7[0x14] & 0xfffffffe);
    }
    if ((unaff_r7[3] != 0) &&
       (piVar10 = (int *)(unaff_r7[3] + 4), iVar5 = *piVar10, *piVar10 = iVar5 + -1, iVar5 == 0)) {
      piVar10 = (int *)unaff_r7[3];
      (**(code **)(*piVar10 + 8))(piVar10);
      FUN_0c15ca60(piVar10);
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
    puVar2 = extraout_r1_00;
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x1c);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x20);
    unaff_r7[0x1a] = *(undefined4 *)(unaff_r4 + 0x18);
    unaff_r7[0x1b] = uVar3;
    unaff_r7[0x1c] = uVar4;
LAB_0c838fe6:
    *(undefined1 *)(unaff_r7 + 0x1d) = *(undefined1 *)(unaff_r4 + 0x24);
    unaff_r4 = *(uint *)(*(int *)(unaff_r5 + 0xc) + 0x80);
    piVar10 = *(int **)(*(int *)(unaff_r5 + 0xc) + 0x84);
    if (piVar10 != (int *)0x0) {
      piVar6 = piVar10 + 1;
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
    }
    if ((int)((uint)*(byte *)(unaff_r4 + 0x3c) << 0x1f) < 0) {
      param_3 = *(uint *)(unaff_r4 + 0x40);
      if (param_3 != 0) {
        uVar7 = param_3 + 1;
        if (uVar7 < 0xfffffff0) goto LAB_0c839496;
        goto LAB_0c839506;
      }
LAB_0c83901e:
      unaff_r7[0x28] = 0;
      unaff_r6[1] = 0;
      unaff_r6[2] = 0;
    }
    else {
      param_3 = (uint)(*(byte *)(unaff_r4 + 0x3c) >> 1);
      if (param_3 == 0) goto LAB_0c83901e;
      uVar7 = param_3 + 1;
LAB_0c839496:
      if (uVar7 < 0xb) {
        puVar8 = (undefined1 *)0x0;
        unaff_r7[0x28] = 0;
        unaff_r6[1] = 0;
        unaff_r6[2] = 0;
        *(byte *)(unaff_r7 + 0x28) = *(byte *)(unaff_r7 + 0x28) & 1 | (byte)((uVar7 & 0x7f) << 1);
      }
      else {
        uVar9 = param_3 + 0x11 & 0xfffffff0;
        unaff_r7[3] = param_3;
        puVar8 = (undefined1 *)FUN_0c689664(uVar9);
        unaff_r7[0x28] = uVar9 | 1;
        unaff_r7[0x29] = uVar7;
        unaff_r7[0x2a] = puVar8;
        param_3 = unaff_r7[3];
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f)) {
        puVar8 = (undefined1 *)((int)unaff_r7 + 0xa1);
      }
      *puVar8 = 0x5f;
      if ((int)((uint)*(byte *)(unaff_r4 + 0x3c) << 0x1f) < 0) {
        iVar5 = *(int *)(unaff_r4 + 0x44);
      }
      else {
        iVar5 = unaff_r4 + 0x3d;
      }
      func_0x0c4c7d80(puVar8 + 1,iVar5,param_3);
      puVar8[uVar7] = 0;
    }
    puVar2 = (undefined4 *)FUN_0c15cf50();
    uVar3 = *puVar2;
    uVar4 = puVar2[1];
    param_3 = puVar2[2];
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    unaff_r7[0x11] = uVar3;
    unaff_r7[0x12] = uVar4;
    unaff_r7[0x13] = param_3;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
    }
    unaff_r7[3] = *(byte *)(unaff_r7 + 0x14) & 1;
    if ((*(byte *)(unaff_r7 + 0x14) & 1) == 0) {
      uVar3 = unaff_r7[0x15];
      param_3 = unaff_r7[0x16];
      *unaff_r6 = unaff_r7[0x14];
      unaff_r6[1] = uVar3;
      unaff_r6[2] = param_3;
    }
    else {
      unaff_r4 = unaff_r7[0x15];
      unaff_r5 = unaff_r7[0x16];
      if (unaff_r4 < 0xb) {
        *(char *)(unaff_r7 + 0x28) = (char)(unaff_r4 << 1);
        iVar5 = (int)unaff_r7 + 0xa1;
      }
      else {
        if (0xffffffef < unaff_r4) goto LAB_0c839506;
        uVar7 = unaff_r4 + 0x10 & 0xfffffff0;
        unaff_r7[2] = uVar7;
        iVar5 = FUN_0c689664(uVar7);
        unaff_r7[0x2a] = iVar5;
        unaff_r7[0x28] = unaff_r7[2] | 1;
        unaff_r7[0x29] = unaff_r4;
      }
      param_3 = unaff_r4 + 1;
      func_0x0c4c7d80(iVar5,unaff_r5);
    }
    unaff_r4 = *(byte *)(unaff_r7 + 0x17) & 1;
    if ((*(byte *)(unaff_r7 + 0x17) & 1) == 0) {
      unaff_r7[0x2b] = unaff_r7[0x17];
      unaff_r7[0x2c] = unaff_r7[0x18];
      unaff_r7[0x2d] = unaff_r7[0x19];
    }
    else {
      unaff_r5 = unaff_r7[0x18];
      uVar3 = unaff_r7[0x19];
      if (unaff_r5 < 0xb) {
        *(char *)(unaff_r7 + 0x2b) = (char)(unaff_r5 << 1);
        iVar5 = (int)unaff_r7 + 0xad;
      }
      else {
        unaff_r7[1] = uVar3;
        if (0xffffffef < unaff_r5) goto LAB_0c839506;
        uVar7 = unaff_r5 + 0x10 & 0xfffffff0;
        unaff_r7[2] = uVar7;
        iVar5 = FUN_0c689664(uVar7);
        uVar3 = unaff_r7[1];
        unaff_r7[0x2b] = unaff_r7[2] | 1;
        unaff_r7[0x2c] = unaff_r5;
        unaff_r7[0x2d] = iVar5;
      }
      func_0x0c4c7d80(iVar5,uVar3,unaff_r5 + 1);
    }
    unaff_r5 = *(byte *)(unaff_r7 + 0x1a) & 1;
    if ((*(byte *)(unaff_r7 + 0x1a) & 1) == 0) {
      unaff_r7[0x2e] = unaff_r7[0x1a];
      unaff_r7[0x2f] = unaff_r7[0x1b];
      unaff_r7[0x30] = unaff_r7[0x1c];
    }
    else {
      param_3 = unaff_r7[0x1b];
      uVar3 = unaff_r7[0x1c];
      if (param_3 < 0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)(param_3 << 1);
        iVar5 = (int)unaff_r7 + 0xb9;
      }
      else {
        *unaff_r7 = uVar3;
        if (0xffffffef < param_3) goto LAB_0c839506;
        uVar7 = param_3 + 0x10 & 0xfffffff0;
        unaff_r7[1] = param_3;
        unaff_r7[2] = uVar7;
        iVar5 = FUN_0c689664(uVar7);
        param_3 = unaff_r7[1];
        unaff_r7[0x2f] = param_3;
        unaff_r7[0x30] = iVar5;
        uVar3 = *unaff_r7;
        unaff_r7[0x2e] = unaff_r7[2] | 1;
      }
      func_0x0c4c7d80(iVar5,uVar3,param_3 + 1);
    }
    *(undefined1 *)(unaff_r7 + 0x31) = *(undefined1 *)(unaff_r7 + 0x1d);
    FUN_0c835274();
    puVar2 = (undefined4 *)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f);
    if ((int)puVar2 < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      puVar2 = extraout_r1_06;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2d],unaff_r7[0x2b] & 0xfffffffe);
      puVar2 = extraout_r1_05;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
      puVar2 = extraout_r1_04;
    }
    *unaff_r8 = 0x2cda8e78;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
      puVar2 = extraout_r1_02;
    }
    if (piVar10 != (int *)0x0) {
      iVar5 = piVar10[1];
      puVar2 = (undefined4 *)(iVar5 + -1);
      piVar10[1] = (int)puVar2;
      if (iVar5 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c15ca60(piVar10);
        puVar2 = extraout_r1_09;
      }
      unaff_r5 = *(byte *)(unaff_r7 + 0x1a) & 1;
      unaff_r4 = *(byte *)(unaff_r7 + 0x17) & 1;
      unaff_r7[3] = *(byte *)(unaff_r7 + 0x14) & 1;
    }
    if (unaff_r5 != 0) {
      FUN_0c688864(unaff_r7[0x1c],unaff_r7[0x1a] & 0xfffffffe);
      puVar2 = extraout_r1_03;
    }
    if (unaff_r4 != 0) {
      FUN_0c688864(unaff_r7[0x19],unaff_r7[0x17] & 0xfffffffe);
      puVar2 = extraout_r1_08;
    }
    if (unaff_r7[3] != 0) {
      FUN_0c688864(unaff_r7[0x16],unaff_r7[0x14] & 0xfffffffe);
      puVar2 = extraout_r1;
    }
  }
  piVar10 = (int *)unaff_r7[0xd];
  if (piVar10 != (int *)0x0) {
    puVar2 = unaff_r8 + 1;
    piVar10[2] = unaff_r8[3];
    piVar10[1] = (int)(unaff_r8 + 2);
    *(int **)unaff_r8[3] = piVar10 + 1;
    unaff_r8[3] = piVar10 + 1;
    if (*(code **)(*piVar10 + 0x10) != (code *)&UNK_0c89d0e5) {
      (**(code **)(*piVar10 + 0x10))(piVar10,puVar2);
      puVar2 = extraout_r1_07;
    }
  }
  uVar3 = unaff_r7[0xb];
  FUN_0c7d63f8(uVar3,puVar2,unaff_r7[6],unaff_r7[5]);
  FUN_0c7d63f8(uVar3,extraout_r1_01,unaff_r7[8],unaff_r7[7]);
  FUN_0c85a8c0(0x2cca2968);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xe) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x10],unaff_r7[0xe] & 0xfffffffe);
  return;
}


