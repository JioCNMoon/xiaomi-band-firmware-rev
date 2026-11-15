// single_bar @ 0xc0d7b8c  (thumb)

void single_bar(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r5;
  int iVar7;
  int iVar8;
  int unaff_r7;
  int iVar9;
  int unaff_r9;
  short *unaff_r10;
  int iVar10;
  int iVar11;
  int in_lr;
  int iVar12;
  
  while( true ) {
    param_4[0x67] = unaff_r4;
    param_4[7] = param_1 + *(int *)(unaff_r7 + 0x10) >> 0xb;
    iVar3 = *(int *)(unaff_r7 + 0x20);
    param_4[0x5f] = param_1 - *(int *)(unaff_r7 + 0x10) >> 0xb;
    param_4[0x57] = iVar3 - param_2 >> 0xb;
    param_4[0x17] = param_3 * 4 + (*(int *)(unaff_r7 + 8) >> 0xb);
    iVar5 = *(int *)(unaff_r7 + 8);
    param_4[0xf] = iVar3 + param_2 >> 0xb;
    param_4[0x4f] = (iVar5 >> 0xb) + param_3 * -4;
    iVar3 = *(int *)(unaff_r7 + 0x14);
    param_4[0x1f] = *(int *)(unaff_r7 + 0x1c) + in_lr >> 0xb;
    param_4[0x47] = *(int *)(unaff_r7 + 0x1c) - in_lr >> 0xb;
    param_4[0x27] = *(int *)(unaff_r7 + 0x24) + unaff_r5 >> 0xb;
    param_4[0x3f] = *(int *)(unaff_r7 + 0x24) - unaff_r5 >> 0xb;
    param_4[0x2f] = *(int *)(unaff_r7 + 0x2c) + iVar3 >> 0xb;
    param_4[0x37] = *(int *)(unaff_r7 + 0x2c) - iVar3 >> 0xb;
    if (*(short **)(unaff_r7 + 4) == unaff_r10) break;
    sVar2 = unaff_r10[1];
    piVar4 = (int *)(*(int *)(unaff_r7 + 0x34) + 4);
    iVar3 = *piVar4;
    *(int **)(unaff_r7 + 0x34) = piVar4;
    iVar5 = (int)unaff_r10[0x21] * *(int *)(*(int *)(unaff_r7 + 0x34) + 0x80);
    iVar7 = iVar3 * sVar2 * 0x2000 + 0x400;
    iVar8 = iVar7 + iVar5 * 0x28c6;
    iVar3 = iVar7 + iVar5 * -0x1c37;
    *(int *)(unaff_r7 + 8) = iVar7 + iVar5 * -0x2d42;
    iVar7 = iVar7 + iVar5 * 0xa12;
    iVar12 = *(int *)(*(int *)(unaff_r7 + 0x34) + 0x40) * (int)unaff_r10[0x11];
    iVar5 = *(int *)(*(int *)(unaff_r7 + 0x34) + 0xc0) * (int)unaff_r10[0x31];
    iVar6 = (iVar12 + iVar5) * 0x2362;
    iVar10 = iVar12 * 0x8bd + iVar6;
    iVar6 = iVar5 * -0x3704 + iVar6;
    iVar5 = iVar12 * 0x13a3 + iVar5 * -0x2c1f;
    *(int *)(unaff_r7 + 0x30) = iVar8 + iVar10;
    *(int *)(unaff_r7 + 0x2c) = iVar8 - iVar10;
    *(int *)(unaff_r7 + 0x28) = iVar7 + iVar6;
    *(int *)(unaff_r7 + 0x24) = iVar7 - iVar6;
    *(int *)(unaff_r7 + 0x1c) = iVar3 - iVar5;
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x34) + 0x20) * (int)unaff_r10[9];
    iVar10 = *(int *)(*(int *)(unaff_r7 + 0x34) + 0x60) * (int)unaff_r10[0x19];
    param_3 = *(int *)(*(int *)(unaff_r7 + 0x34) + 0xa0) * (int)unaff_r10[0x29];
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x34) + 0xe0) * (int)unaff_r10[0x39];
    iVar12 = (iVar6 + iVar10) * 0x2ab7;
    param_2 = (iVar6 + param_3) * 0x2652;
    iVar8 = iVar6 * -0x2410 + iVar12 + param_2 + iVar7 * 0x2000;
    *(int *)(unaff_r7 + 0x20) = iVar3 + iVar5;
    iVar5 = (iVar6 + param_3) * 0x1814;
    iVar3 = (iVar6 - iVar10) * 0xef2 + iVar7 * -0x2000;
    *(int *)(unaff_r7 + 0x18) = iVar3;
    *(int *)(unaff_r7 + 0x14) = iVar6 * -0x21f5 + iVar5 + iVar3;
    iVar3 = (iVar10 + param_3) * -0x511 + iVar7 * -0x2000;
    *(int *)(unaff_r7 + 0x10) = iVar10 * -0xd92 + iVar3 + iVar12;
    param_2 = param_3 * -0x4bf7 + iVar3 + param_2;
    iVar3 = (param_3 - iVar10) * 0x2cf8;
    in_lr = param_3 * -0x361a + iVar3 + iVar7 * 0x2000 + iVar5;
    unaff_r5 = iVar10 * 0x1599 + iVar3 + *(int *)(unaff_r7 + 0x18);
    iVar3 = *(int *)(unaff_r7 + 0x30);
    param_3 = (iVar7 + (iVar6 - iVar10)) - param_3;
    *param_4 = iVar3 + iVar8 >> 0xb;
    unaff_r4 = iVar3 - iVar8 >> 0xb;
    param_1 = *(int *)(unaff_r7 + 0x28);
    param_4 = param_4 + 1;
    unaff_r10 = unaff_r10 + 1;
  }
  *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0xc) + -4;
  *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0xc) + 0x34;
  piVar4 = (int *)(unaff_r7 + 0x38);
  do {
    piVar1 = (int *)(*(int *)(unaff_r7 + 0x30) + 4);
    iVar5 = *piVar1;
    iVar8 = piVar4[4];
    *(int **)(unaff_r7 + 0x30) = piVar1;
    *(int *)(unaff_r7 + 0xc) = iVar5;
    iVar3 = *piVar4;
    *(int *)(unaff_r7 + 0x34) = iVar5 + *(int *)(unaff_r7 + 0x220);
    iVar3 = iVar3 + 0x10;
    iVar10 = iVar8 * 0x28c6 + iVar3 * 0x2000;
    iVar6 = iVar3 * 0x2000 + iVar8 * -0x1c37;
    iVar7 = iVar8 * 0xa12 + iVar3 * 0x2000;
    *(int *)(unaff_r7 + 0x2c) = iVar3 * 0x2000 + iVar8 * -0x2d42;
    iVar12 = piVar4[2];
    iVar5 = piVar4[6];
    iVar3 = (iVar12 + iVar5) * 0x2362;
    iVar8 = iVar12 * 0x8bd + iVar3;
    iVar3 = iVar5 * -0x3704 + iVar3;
    *(int *)(unaff_r7 + 0x28) = iVar10 + iVar8;
    *(int *)(unaff_r7 + 0x24) = iVar10 - iVar8;
    *(int *)(unaff_r7 + 0x20) = iVar7 + iVar3;
    iVar5 = iVar12 * 0x13a3 + iVar5 * -0x2c1f;
    *(int *)(unaff_r7 + 0x1c) = iVar7 - iVar3;
    iVar9 = piVar4[3];
    *(int *)(unaff_r7 + 0x14) = iVar6 - iVar5;
    iVar7 = piVar4[1];
    iVar8 = (iVar7 + iVar9) * 0x2ab7;
    iVar11 = piVar4[5];
    *(int *)(unaff_r7 + 0x18) = iVar6 + iVar5;
    iVar5 = (iVar7 + iVar11) * 0x2652;
    iVar10 = (iVar7 + iVar11) * 0x1814;
    iVar12 = iVar7 * -0x2410 + iVar8 + iVar5 + piVar4[7] * 0x2000;
    iVar6 = (iVar7 - iVar9) * 0xef2 + piVar4[7] * -0x2000;
    *(int *)(unaff_r7 + 0x10) = iVar7 * -0x21f5 + iVar10 + iVar6;
    iVar3 = (iVar9 + iVar11) * -0x511 + piVar4[7] * -0x2000;
    iVar8 = iVar9 * -0xd92 + iVar3 + iVar8;
    iVar5 = iVar11 * -0x4bf7 + iVar3 + iVar5;
    iVar3 = (iVar11 - iVar9) * 0x2cf8;
    iVar10 = iVar11 * -0x361a + iVar3 + piVar4[7] * 0x2000 + iVar10;
    iVar6 = iVar9 * 0x1599 + iVar3 + iVar6;
    iVar7 = ((iVar7 - iVar9) - iVar11) * 0x2000 + piVar4[7] * 0x2000;
    *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x220)) =
         *(undefined1 *)(unaff_r9 + ((uint)((*(int *)(unaff_r7 + 0x28) + iVar12) * 0x10) >> 0x16));
    iVar3 = *(int *)(unaff_r7 + 0x34);
    *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + 0xd) =
         *(undefined1 *)(unaff_r9 + ((uint)((*(int *)(unaff_r7 + 0x28) - iVar12) * 0x10) >> 0x16));
    *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + 1) =
         *(undefined1 *)(unaff_r9 + ((uint)((*(int *)(unaff_r7 + 0x20) + iVar8) * 0x10) >> 0x16));
    *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + 0xc) =
         *(undefined1 *)(unaff_r9 + ((uint)((*(int *)(unaff_r7 + 0x20) - iVar8) * 0x10) >> 0x16));
    *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + 2) =
         *(undefined1 *)(unaff_r9 + ((uint)((*(int *)(unaff_r7 + 0x18) + iVar5) * 0x10) >> 0x16));
    *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + 0xb) =
         *(undefined1 *)(unaff_r9 + ((uint)((*(int *)(unaff_r7 + 0x18) - iVar5) * 0x10) >> 0x16));
    *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + 3) =
         *(undefined1 *)(unaff_r9 + ((uint)((*(int *)(unaff_r7 + 0x2c) + iVar7) * 0x10) >> 0x16));
    *(undefined1 *)(iVar3 + 10) =
         *(undefined1 *)(unaff_r9 + ((uint)((*(int *)(unaff_r7 + 0x2c) - iVar7) * 0x10) >> 0x16));
    *(undefined1 *)(iVar3 + 4) =
         *(undefined1 *)(unaff_r9 + ((uint)((*(int *)(unaff_r7 + 0x14) + iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(iVar3 + 9) =
         *(undefined1 *)(unaff_r9 + ((uint)((*(int *)(unaff_r7 + 0x14) - iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(iVar3 + 5) =
         *(undefined1 *)(unaff_r9 + ((uint)((*(int *)(unaff_r7 + 0x1c) + iVar6) * 0x10) >> 0x16));
    *(undefined1 *)(iVar3 + 8) =
         *(undefined1 *)(unaff_r9 + ((uint)((*(int *)(unaff_r7 + 0x1c) - iVar6) * 0x10) >> 0x16));
    *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + 6) =
         *(undefined1 *)
          (unaff_r9 +
          ((uint)((*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x10)) * 0x10) >> 0x16));
    *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + 7) =
         *(undefined1 *)
          (unaff_r9 +
          ((uint)((*(int *)(unaff_r7 + 0x24) - *(int *)(unaff_r7 + 0x10)) * 0x10) >> 0x16));
    piVar4 = piVar4 + 8;
  } while (*(int *)(unaff_r7 + 8) != *(int *)(unaff_r7 + 0x30));
  return;
}


