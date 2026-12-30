// FUN_0c839710 @ 0xc839710  (thumb)

void FUN_0c839710(undefined4 param_1,undefined4 param_2,uint param_3,code *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  undefined4 extraout_r1_00;
  byte *pbVar5;
  int extraout_r1_01;
  undefined4 uVar6;
  int *piVar7;
  byte *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  
  iVar3 = (*param_4)();
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar3 + 0x14);
  if ((int)((uint)*unaff_r4 << 0x1f) < 0) {
    uVar10 = *(uint *)(unaff_r4 + 4);
    uVar4 = *(undefined4 *)(unaff_r4 + 8);
    if (uVar10 < 0xb) {
      *(char *)(unaff_r7 + 0x78) = (char)(uVar10 << 1);
      iVar3 = unaff_r7 + 0x79;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
      if (0xffffffef < uVar10) goto LAB_0c839506;
      uVar9 = uVar10 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar9);
      *(uint *)(unaff_r7 + 0x78) = uVar9 | 1;
      *(uint *)(unaff_r7 + 0x7c) = uVar10;
      uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
      *(int *)(unaff_r7 + 0x80) = iVar3;
    }
    param_3 = uVar10 + 1;
    func_0x0c4c7d80(iVar3,uVar4);
    if (-1 < (int)((uint)unaff_r4[0xc] << 0x1f)) goto LAB_0c8391a6;
LAB_0c839596:
    uVar10 = *(uint *)(unaff_r4 + 0x10);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x14);
    if (uVar10 < 0xb) {
      *(char *)(unaff_r7 + 0x84) = (char)(uVar10 << 1);
      iVar3 = unaff_r7 + 0x85;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
      if (0xffffffef < uVar10) goto LAB_0c839506;
      uVar9 = uVar10 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar9);
      *(uint *)(unaff_r7 + 0x84) = uVar9 | 1;
      *(uint *)(unaff_r7 + 0x88) = uVar10;
      uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
      *(int *)(unaff_r7 + 0x8c) = iVar3;
    }
    func_0x0c4c7d80(iVar3,uVar4,uVar10 + 1);
    param_3 = (uint)unaff_r4[0x18] << 0x1f;
    if (-1 < (int)param_3) goto LAB_0c8391bc;
LAB_0c8395be:
    uVar10 = *(uint *)(unaff_r4 + 0x1c);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x20);
    if (uVar10 < 0xb) {
      *(char *)(unaff_r7 + 0x90) = (char)(uVar10 << 1);
      iVar3 = unaff_r7 + 0x91;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
      if (0xffffffef < uVar10) goto LAB_0c839506;
      uVar9 = uVar10 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar9);
      *(uint *)(unaff_r7 + 0x90) = uVar9 | 1;
      *(uint *)(unaff_r7 + 0x94) = uVar10;
      uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
      *(int *)(unaff_r7 + 0x98) = iVar3;
    }
    func_0x0c4c7d80(iVar3,uVar4,uVar10 + 1);
  }
  else {
    uVar4 = *(undefined4 *)(unaff_r4 + 4);
    param_3 = *(uint *)(unaff_r4 + 8);
    *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x7c) = uVar4;
    *(uint *)(unaff_r7 + 0x80) = param_3;
    if ((int)((uint)unaff_r4[0xc] << 0x1f) < 0) goto LAB_0c839596;
LAB_0c8391a6:
    uVar4 = *(undefined4 *)(unaff_r4 + 0x10);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x88) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x8c) = uVar6;
    param_3 = (uint)unaff_r4[0x18] << 0x1f;
    if ((int)param_3 < 0) goto LAB_0c8395be;
LAB_0c8391bc:
    uVar4 = *(undefined4 *)(unaff_r4 + 0x1c);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r4 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x94) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x98) = uVar6;
  }
  *(byte *)(unaff_r7 + 0x9c) = unaff_r4[0x24];
  iVar3 = *(int *)(*(int *)(unaff_r5 + 0xc) + 0x84);
  unaff_r4 = *(byte **)(*(int *)(unaff_r5 + 0xc) + 0x80);
  *(int *)(unaff_r7 + 0xc) = iVar3;
  if (iVar3 != 0) {
    piVar7 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
  }
  if ((int)((uint)unaff_r4[0x3c] << 0x1f) < 0) {
    param_3 = *(uint *)(unaff_r4 + 0x40);
    if (param_3 != 0) {
      while (uVar10 = param_3 + 1, 0xffffffef < uVar10) {
LAB_0c839506:
        heapcheck();
      }
LAB_0c83943e:
      if (uVar10 < 0xb) {
        *(undefined4 *)(unaff_r7 + 0xa0) = 0;
        *(undefined4 *)(unaff_r6 + 4) = 0;
        *(undefined4 *)(unaff_r6 + 8) = 0;
        puVar8 = (undefined1 *)0x0;
        *(byte *)(unaff_r7 + 0xa0) = *(byte *)(unaff_r7 + 0xa0) & 1 | (byte)((uVar10 & 0x7f) << 1);
      }
      else {
        uVar9 = param_3 + 0x11 & 0xfffffff0;
        *(uint *)(unaff_r7 + 8) = param_3;
        puVar8 = (undefined1 *)FUN_0c689664(uVar9);
        *(uint *)(unaff_r7 + 0xa4) = uVar10;
        *(undefined1 **)(unaff_r7 + 0xa8) = puVar8;
        *(uint *)(unaff_r7 + 0xa0) = uVar9 | 1;
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f)) {
        puVar8 = (undefined1 *)(unaff_r7 + 0xa1);
      }
      *puVar8 = 0x5f;
      if ((int)((uint)unaff_r4[0x3c] << 0x1f) < 0) {
        pbVar5 = *(byte **)(unaff_r4 + 0x44);
      }
      else {
        pbVar5 = unaff_r4 + 0x3d;
      }
      func_0x0c4c7d80(puVar8 + 1,pbVar5);
      puVar8[uVar10] = 0;
      goto code_r0x0c839220;
    }
  }
  else {
    param_3 = (uint)(unaff_r4[0x3c] >> 1);
    if (param_3 != 0) {
      uVar10 = param_3 + 1;
      goto LAB_0c83943e;
    }
  }
  *(undefined4 *)(unaff_r7 + 0xa0) = 0;
  *(undefined4 *)(unaff_r6 + 4) = 0;
  *(undefined4 *)(unaff_r6 + 8) = 0;
code_r0x0c839220:
  puVar2 = (undefined4 *)FUN_0c15cf50();
  uVar4 = puVar2[1];
  uVar6 = puVar2[2];
  *(undefined4 *)(unaff_r7 + 0x50) = *puVar2;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x58) = uVar6;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
  }
  FUN_0c835274();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
  }
  if ((*(int *)(unaff_r7 + 0xc) != 0) &&
     (piVar7 = (int *)(*(int *)(unaff_r7 + 0xc) + 4), iVar3 = *piVar7, *piVar7 = iVar3 + -1,
     iVar3 == 0)) {
    piVar7 = *(int **)(unaff_r7 + 0xc);
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c15ca60(piVar7);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x90) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x98),*(uint *)(unaff_r7 + 0x90) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x8c),*(uint *)(unaff_r7 + 0x84) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x78) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x80),*(uint *)(unaff_r7 + 0x78) & 0xfffffffe);
  }
  FUN_0c8381c8();
  piVar7 = *(int **)(unaff_r7 + 0x34);
  iVar3 = extraout_r1;
  if (piVar7 != (int *)0x0) {
    iVar3 = unaff_r8 + 4;
    piVar7[2] = *(int *)(unaff_r8 + 0xc);
    piVar7[1] = unaff_r8 + 8;
    **(int **)(unaff_r8 + 0xc) = (int)(piVar7 + 1);
    *(int **)(unaff_r8 + 0xc) = piVar7 + 1;
    if (*(code **)(*piVar7 + 0x10) != (code *)&UNK_0c89d0e5) {
      (**(code **)(*piVar7 + 0x10))(piVar7,iVar3);
      iVar3 = extraout_r1_01;
    }
  }
  uVar4 = *(undefined4 *)(unaff_r7 + 0x2c);
  FUN_0c7d63f8(uVar4,iVar3,*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c7d63f8(uVar4,extraout_r1_00,*(undefined4 *)(unaff_r7 + 0x20),
               *(undefined4 *)(unaff_r7 + 0x1c));
  FUN_0c85a8c0(0x2cca2968);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
    return;
  }
  return;
}


