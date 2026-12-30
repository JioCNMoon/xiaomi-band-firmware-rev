// FUN_0c0d80a8 @ 0xc0d80a8  (thumb)

void FUN_0c0d80a8(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int unaff_r7;
  int iVar11;
  short *unaff_r9;
  int unaff_r10;
  int iVar12;
  int iVar13;
  
  while( true ) {
    param_4[0x3f] = param_3 >> 0xb;
    param_4[0x37] = *(int *)(unaff_r7 + 0x38) + *(int *)(unaff_r7 + 0x1c) * -2 >> 0xb;
    if (*(short **)(unaff_r7 + 4) == unaff_r9) break;
    sVar3 = unaff_r9[1];
    piVar1 = (int *)(*(int *)(unaff_r7 + 0x3c) + 4);
    iVar6 = *piVar1;
    sVar2 = unaff_r9[0x31];
    *(int **)(unaff_r7 + 0x3c) = piVar1;
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x40) * (int)unaff_r9[0x11];
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x80) * (int)unaff_r9[0x21];
    iVar12 = (int)sVar2 * *(int *)(*(int *)(unaff_r7 + 0x3c) + 0xc0);
    iVar7 = iVar6 * sVar3 * 0x2000 + 0x400;
    iVar6 = iVar7 + iVar12 * 0x249d;
    iVar5 = iVar7 + iVar12 * -0xdfc;
    iVar9 = iVar4 - iVar8;
    iVar8 = iVar8 + iVar4;
    *(int *)(unaff_r7 + 0x38) = iVar7 + iVar12 * -0x2d42;
    *(int *)(unaff_r7 + 0x34) = iVar6 + iVar8 * 0x2ace + iVar9 * 0x176;
    *(int *)(unaff_r7 + 0x28) = iVar8 * 0x1182 + iVar5 + iVar9 * -0xcc7 + iVar4 * -0x2e13;
    *(int *)(unaff_r7 + 0x30) = iVar5 + iVar8 * -0x2ace + iVar9 * 0x176 + iVar4 * 0x2e13;
    *(int *)(unaff_r7 + 0x2c) = iVar6 + iVar8 * -0x1182 + iVar9 * -0xcc7;
    *(int *)(unaff_r7 + 0x20) = iVar6 + iVar8 * -0x194c + iVar9 * 0xb50;
    *(int *)(unaff_r7 + 0x1c) = iVar9 * 0x16a0;
    sVar2 = unaff_r9[0x19];
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x38) + *(int *)(unaff_r7 + 0x1c);
    sVar3 = unaff_r9[0x29];
    iVar12 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x20) * (int)unaff_r9[9];
    *(int *)(unaff_r7 + 0x24) = iVar5 + iVar8 * 0x194c + iVar9 * 0xb50;
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x60) * (int)sVar2;
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0xa0) * (int)sVar3;
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0xe0) * (int)unaff_r9[0x39];
    iVar9 = (iVar12 + (iVar8 - iVar11)) * 0x1a9a;
    *(int *)(unaff_r7 + 0x14) = iVar12 * 0x1071 + iVar9;
    iVar9 = (iVar8 - iVar11) * -0x45a4 + iVar9;
    iVar4 = (iVar12 - iVar11) * 0x2d02 + iVar7 * 0x2731;
    *(int *)(unaff_r7 + 0x10) = iVar8 * -0x1a9a;
    iVar6 = (iVar12 + iVar11) * 0x1268;
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x10) + iVar12 * -0x2399 + iVar4;
    iVar5 = iVar12 * 0xf39 + iVar6 + iVar7 * -0x2731 + *(int *)(unaff_r7 + 0x10);
    iVar10 = iVar11 * 0x4ea3 + iVar4 + iVar8 * 0x2b0a;
    iVar4 = *(int *)(unaff_r7 + 0x34);
    iVar8 = iVar11 * -0x1bd1 + iVar6 + iVar7 * 0x2731 + iVar8 * -0x2b0a;
    *param_4 = iVar4 + iVar10 >> 0xb;
    iVar6 = *(int *)(unaff_r7 + 0x24);
    param_4[0x70] = iVar4 - iVar10 >> 0xb;
    iVar12 = (iVar12 - iVar11) * 0x2731 + iVar7 * -0x2731;
    param_4[8] = iVar6 + *(int *)(unaff_r7 + 0x14) >> 0xb;
    iVar4 = *(int *)(unaff_r7 + 0x18);
    param_4[0x68] = iVar6 - *(int *)(unaff_r7 + 0x14) >> 0xb;
    param_4[0x10] = iVar4 + iVar12 >> 0xb;
    iVar6 = *(int *)(unaff_r7 + 0x30);
    param_4[0x60] = iVar4 - iVar12 >> 0xb;
    param_4[0x58] = iVar6 - iVar5 >> 0xb;
    param_4[0x20] = *(int *)(unaff_r7 + 0x20) + iVar9 >> 0xb;
    iVar4 = *(int *)(unaff_r7 + 0x20);
    param_4[0x18] = iVar6 + iVar5 >> 0xb;
    param_4[0x50] = iVar4 - iVar9 >> 0xb;
    param_4[0x28] = *(int *)(unaff_r7 + 0x2c) + iVar8 >> 0xb;
    param_3 = *(int *)(unaff_r7 + 0xc);
    param_4[0x48] = *(int *)(unaff_r7 + 0x2c) - iVar8 >> 0xb;
    param_4[0x30] = *(int *)(unaff_r7 + 0x28) + param_3 >> 0xb;
    param_3 = *(int *)(unaff_r7 + 0x28) - param_3;
    param_4 = param_4 + 1;
    unaff_r9 = unaff_r9 + 1;
  }
  *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 8) + -4;
  *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 8) + 0x38;
  *(int *)(unaff_r7 + 0x3c) = unaff_r7 + 0x40;
  do {
    piVar1 = (int *)(*(int *)(unaff_r7 + 0x38) + 4);
    iVar5 = *piVar1;
    *(int **)(unaff_r7 + 0x38) = piVar1;
    *(int *)(unaff_r7 + 8) = iVar5;
    iVar5 = iVar5 + *(int *)(unaff_r7 + 0x248);
    iVar12 = **(int **)(unaff_r7 + 0x3c) + 0x10;
    iVar6 = *(int *)(unaff_r7 + 0x3c);
    iVar8 = *(int *)(iVar6 + 8);
    iVar4 = *(int *)(iVar6 + 0x10);
    iVar6 = *(int *)(iVar6 + 0x18);
    iVar10 = iVar6 * 0x249d + iVar12 * 0x2000;
    *(int *)(unaff_r7 + 0x34) = iVar12 * 0x2000 + iVar6 * -0x2d42;
    iVar6 = iVar12 * 0x2000 + iVar6 * -0xdfc;
    iVar13 = iVar8 - iVar4;
    iVar4 = iVar4 + iVar8;
    *(int *)(unaff_r7 + 0x2c) = iVar6 + iVar4 * -0x2ace + iVar13 * 0x176 + iVar8 * 0x2e13;
    *(int *)(unaff_r7 + 0x24) = iVar4 * 0x1182 + iVar6 + iVar13 * -0xcc7 + iVar8 * -0x2e13;
    iVar12 = iVar6 + iVar4 * 0x194c + iVar13 * 0xb50;
    *(int *)(unaff_r7 + 0x20) = iVar10 + iVar4 * -0x194c + iVar13 * 0xb50;
    *(int *)(unaff_r7 + 0x1c) = iVar13 * 0x16a0;
    *(int *)(unaff_r7 + 0x30) = iVar10 + iVar4 * 0x2ace + iVar13 * 0x176;
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0xc);
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x14);
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x1c);
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1c);
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 4);
    iVar8 = (iVar7 + (iVar9 - iVar11)) * 0x1a9a;
    *(int *)(unaff_r7 + 0x28) = iVar10 + iVar4 * -0x1182 + iVar13 * -0xcc7;
    iVar10 = iVar7 * 0x1071 + iVar8;
    *(int *)(unaff_r7 + 0x14) = (iVar9 - iVar11) * -0x45a4 + iVar8;
    *(int *)(unaff_r7 + 0x10) = iVar9 * -0x1a9a;
    iVar4 = (iVar7 - iVar11) * 0x2d02 + iVar6 * 0x2731;
    iVar8 = iVar11 * 0x4ea3 + iVar4 + iVar9 * 0x2b0a;
    *(int *)(unaff_r7 + 0xc) = iVar7 * -0x2399 + iVar4 + *(int *)(unaff_r7 + 0x10);
    iVar4 = (iVar7 + iVar11) * 0x1268;
    iVar13 = iVar7 * 0xf39 + iVar4 + iVar6 * -0x2731 + *(int *)(unaff_r7 + 0x10);
    iVar7 = (iVar7 - iVar11) * 0x2731 + iVar6 * -0x2731;
    iVar4 = iVar11 * -0x1bd1 + iVar4 + iVar6 * 0x2731 + iVar9 * -0x2b0a;
    *(undefined1 *)(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0x248)) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x30) + iVar8) * 0x10) >> 0x16));
    iVar6 = *(int *)(unaff_r7 + 0x18);
    *(undefined1 *)(iVar5 + 0xe) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x30) - iVar8) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 1) =
         *(undefined1 *)(unaff_r10 + ((uint)((iVar12 + iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 0xd) =
         *(undefined1 *)(unaff_r10 + ((uint)((iVar12 - iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 2) =
         *(undefined1 *)(unaff_r10 + ((uint)((iVar6 + iVar7) * 0x10) >> 0x16));
    iVar8 = *(int *)(unaff_r7 + 0x2c);
    *(undefined1 *)(iVar5 + 0xc) =
         *(undefined1 *)(unaff_r10 + ((uint)((iVar6 - iVar7) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 3) =
         *(undefined1 *)(unaff_r10 + ((uint)((iVar8 + iVar13) * 0x10) >> 0x16));
    iVar6 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(iVar5 + 0xb) =
         *(undefined1 *)(unaff_r10 + ((uint)((iVar8 - iVar13) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 4) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x20) + iVar6) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 10) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x20) - iVar6) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 5) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x28) + iVar4) * 0x10) >> 0x16));
    iVar6 = *(int *)(unaff_r7 + 0xc);
    *(undefined1 *)(iVar5 + 9) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x28) - iVar4) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 6) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x24) + iVar6) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    *(undefined1 *)(iVar5 + 8) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x24) - iVar6) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 7) =
         *(undefined1 *)
          (unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x34) + iVar4 * -2) * 0x10) >> 0x16));
    *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x3c) + 0x20;
  } while (*(int *)(unaff_r7 + 4) != *(int *)(unaff_r7 + 0x38));
  return;
}


