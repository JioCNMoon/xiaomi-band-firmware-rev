// FUN_0c839678 @ 0xc839678  (thumb)

void FUN_0c839678(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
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
  uint uVar5;
  undefined4 uVar6;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  undefined1 *puVar7;
  uint uVar8;
  int *unaff_r11;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    if (unaff_r4 < 0xfffffff0) {
      uVar5 = unaff_r4 + 0x10 & 0xfffffff0;
      unaff_r7[2] = uVar5;
      iVar2 = FUN_0c689664(uVar5);
      unaff_r7[0x2a] = iVar2;
      unaff_r7[0x28] = unaff_r7[2] | 1;
      unaff_r7[0x29] = unaff_r4;
      goto LAB_0c839684;
    }
LAB_0c839506:
    do {
      heapcheck();
      uVar5 = param_3 + 1;
    } while (0xffffffef < uVar5);
    if (uVar5 < 0xb) {
      unaff_r7[0x28] = 0;
      *(undefined4 *)(unaff_r6 + 4) = 0;
      *(undefined4 *)(unaff_r6 + 8) = 0;
      puVar7 = (undefined1 *)0x0;
      *(byte *)(unaff_r7 + 0x28) = *(byte *)(unaff_r7 + 0x28) & 1 | (byte)((uVar5 & 0x7f) << 1);
    }
    else {
      uVar8 = param_3 + 0x11 & 0xfffffff0;
      unaff_r7[2] = param_3;
      puVar7 = (undefined1 *)FUN_0c689664(uVar8);
      unaff_r7[0x29] = uVar5;
      unaff_r7[0x2a] = puVar7;
      unaff_r7[0x28] = uVar8 | 1;
    }
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f)) {
      puVar7 = (undefined1 *)((int)unaff_r7 + 0xa1);
    }
    *puVar7 = 0x5f;
    if ((int)((uint)*(byte *)(unaff_r4 + 0x3c) << 0x1f) < 0) {
      iVar2 = *(int *)(unaff_r4 + 0x44);
    }
    else {
      iVar2 = unaff_r4 + 0x3d;
    }
    func_0x0c4c7d80(puVar7 + 1,iVar2);
    puVar7[uVar5] = 0;
    puVar3 = (undefined4 *)FUN_0c15cf50();
    uVar6 = puVar3[1];
    uVar4 = puVar3[2];
    unaff_r7[0x14] = *puVar3;
    unaff_r7[0x15] = uVar6;
    unaff_r7[0x16] = uVar4;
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
       (piVar1 = (int *)(unaff_r7[3] + 4), iVar2 = *piVar1, *piVar1 = iVar2 + -1, iVar2 == 0)) {
      piVar1 = (int *)unaff_r7[3];
      (**(code **)(*piVar1 + 8))(piVar1);
      FUN_0c15ca60(piVar1);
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
    *(char *)(unaff_r7 + 0x28) = (char)(unaff_r4 << 1);
    iVar2 = (int)unaff_r7 + 0xa1;
LAB_0c839684:
    param_3 = unaff_r4 + 1;
    func_0x0c4c7d80(iVar2);
    unaff_r4 = *(byte *)(unaff_r7 + 0x17) & 1;
    if ((*(byte *)(unaff_r7 + 0x17) & 1) == 0) {
      unaff_r7[0x2b] = unaff_r7[0x17];
      unaff_r7[0x2c] = unaff_r7[0x18];
      unaff_r7[0x2d] = unaff_r7[0x19];
    }
    else {
      unaff_r5 = unaff_r7[0x18];
      uVar6 = unaff_r7[0x19];
      if (unaff_r5 < 0xb) {
        *(char *)(unaff_r7 + 0x2b) = (char)(unaff_r5 << 1);
        iVar2 = (int)unaff_r7 + 0xad;
      }
      else {
        unaff_r7[1] = uVar6;
        if (0xffffffef < unaff_r5) goto LAB_0c839506;
        uVar5 = unaff_r5 + 0x10 & 0xfffffff0;
        unaff_r7[2] = uVar5;
        iVar2 = FUN_0c689664(uVar5);
        uVar6 = unaff_r7[1];
        unaff_r7[0x2b] = unaff_r7[2] | 1;
        unaff_r7[0x2c] = unaff_r5;
        unaff_r7[0x2d] = iVar2;
      }
      func_0x0c4c7d80(iVar2,uVar6,unaff_r5 + 1);
    }
    unaff_r5 = *(byte *)(unaff_r7 + 0x1a) & 1;
    if ((*(byte *)(unaff_r7 + 0x1a) & 1) == 0) {
      unaff_r7[0x2e] = unaff_r7[0x1a];
      unaff_r7[0x2f] = unaff_r7[0x1b];
      unaff_r7[0x30] = unaff_r7[0x1c];
    }
    else {
      param_3 = unaff_r7[0x1b];
      uVar6 = unaff_r7[0x1c];
      if (param_3 < 0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)(param_3 << 1);
        iVar2 = (int)unaff_r7 + 0xb9;
      }
      else {
        *unaff_r7 = uVar6;
        if (0xffffffef < param_3) goto LAB_0c839506;
        uVar5 = param_3 + 0x10 & 0xfffffff0;
        unaff_r7[1] = param_3;
        unaff_r7[2] = uVar5;
        iVar2 = FUN_0c689664(uVar5);
        param_3 = unaff_r7[1];
        unaff_r7[0x2f] = param_3;
        unaff_r7[0x30] = iVar2;
        uVar6 = *unaff_r7;
        unaff_r7[0x2e] = unaff_r7[2] | 1;
      }
      func_0x0c4c7d80(iVar2,uVar6,param_3 + 1);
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
    if (unaff_r11 != (int *)0x0) {
      iVar2 = unaff_r11[1];
      puVar3 = (undefined4 *)(iVar2 + -1);
      unaff_r11[1] = (int)puVar3;
      if (iVar2 == 0) {
        (**(code **)(*unaff_r11 + 8))();
        FUN_0c15ca60();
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
  piVar1 = (int *)unaff_r7[0xd];
  if (piVar1 != (int *)0x0) {
    puVar3 = unaff_r8 + 1;
    piVar1[2] = unaff_r8[3];
    piVar1[1] = (int)(unaff_r8 + 2);
    *(int **)unaff_r8[3] = piVar1 + 1;
    unaff_r8[3] = piVar1 + 1;
    if (*(code **)(*piVar1 + 0x10) != (code *)&UNK_0c89d0e5) {
      (**(code **)(*piVar1 + 0x10))(piVar1,puVar3);
      puVar3 = extraout_r1_07;
    }
  }
  uVar6 = unaff_r7[0xb];
  FUN_0c7d63f8(uVar6,puVar3,unaff_r7[6],unaff_r7[5]);
  FUN_0c7d63f8(uVar6,extraout_r1_01,unaff_r7[8],unaff_r7[7]);
  FUN_0c85a8c0(0x2cca2968);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xe) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x10],unaff_r7[0xe] & 0xfffffffe);
  return;
}


