// FUN_0c0d8610 @ 0xc0d8610  (thumb)

void FUN_0c0d8610(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_r11;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  while( true ) {
    param_4 = param_4 + *(int *)(unaff_r7 + 0x268);
    iVar2 = **(int **)(unaff_r7 + 0x3c) + 0x10;
    iVar5 = unaff_r5 + iVar2 * 0x2000;
    iVar13 = param_2 + iVar2 * 0x2000;
    iVar4 = iVar2 * 0x2000 - unaff_r5;
    param_2 = iVar2 * 0x2000 - param_2;
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 8);
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x18);
    param_1 = (iVar9 - iVar7) * param_1;
    iVar3 = unaff_r6 * (iVar9 - iVar7);
    iVar10 = iVar7 * 0x5203 + iVar3;
    iVar2 = iVar9 * 0x1ccd + param_1;
    iVar3 = iVar9 * -0x133e + iVar3;
    param_1 = iVar7 * -0x1050 + param_1;
    *(int *)(unaff_r7 + 0x34) = iVar5 + iVar10;
    *(int *)(unaff_r7 + 0x30) = iVar5 - iVar10;
    *(int *)(unaff_r7 + 0x2c) = iVar13 + iVar2;
    *(int *)(unaff_r7 + 0x28) = iVar13 - iVar2;
    *(int *)(unaff_r7 + 0x20) = param_2 - iVar3;
    *(int *)(unaff_r7 + 0x1c) = iVar4 + param_1;
    *(int *)(unaff_r7 + 0x18) = iVar4 - param_1;
    iVar5 = *(int *)(unaff_r7 + 0x3c);
    iVar14 = *(int *)(iVar5 + 0x14);
    iVar2 = *(int *)(iVar5 + 4);
    iVar4 = *(int *)(iVar5 + 0xc);
    iVar5 = *(int *)(iVar5 + 0x1c);
    iVar8 = (iVar2 + iVar5) * 0x22fc;
    iVar13 = (iVar2 + iVar4) * 0x2b4e;
    iVar6 = (iVar2 - iVar5) * 0x1cb6;
    *(int *)(unaff_r7 + 0x24) = param_2 + iVar3;
    iVar7 = (iVar2 + iVar14) * 0x27e9;
    iVar11 = (iVar2 + iVar14) * 0x1555;
    *(int *)(unaff_r7 + 0x14) = (iVar2 - iVar4) * 0xd23;
    *(int *)(unaff_r7 + 0x10) = iVar2 * -0x492a + iVar13 + iVar7 + iVar8;
    *(int *)(unaff_r7 + 0xc) = iVar2 * -0x3abe + iVar6 + iVar11 + *(int *)(unaff_r7 + 0x14);
    iVar2 = (iVar4 + iVar14) * 0x470;
    iVar9 = (iVar14 - iVar4) * 0x2d09;
    iVar10 = (iVar4 + iVar5) * -0x1555;
    iVar13 = iVar4 * 0x24d + iVar2 + iVar13 + iVar10;
    iVar3 = (iVar4 + iVar5) * -0x27e9;
    iVar12 = iVar4 * 0x3f1a + iVar9 + *(int *)(unaff_r7 + 0x14) + iVar3;
    iVar4 = (iVar14 + iVar5) * -0x2b4e;
    iVar2 = iVar14 * -0x2406 + iVar2 + iVar7 + iVar4;
    iVar4 = iVar5 * 0x2218 + iVar10 + iVar8 + iVar4;
    iVar7 = (iVar5 - iVar14) * 0xd23;
    iVar10 = iVar5 * 0x6485 + iVar3 + iVar6 + iVar7;
    iVar7 = iVar7 + iVar14 * -0x1886 + iVar9 + iVar11;
    *(undefined1 *)(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0x268)) =
         *(undefined1 *)
          (unaff_r11 +
          ((uint)((*(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x10)) * 0x10) >> 0x16));
    iVar3 = *(int *)(unaff_r7 + 0x2c);
    *(undefined1 *)(param_4 + 0xf) =
         *(undefined1 *)
          (unaff_r11 +
          ((uint)((*(int *)(unaff_r7 + 0x34) - *(int *)(unaff_r7 + 0x10)) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 1) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar3 + iVar13) * 0x10) >> 0x16));
    iVar5 = *(int *)(unaff_r7 + 0x24);
    *(undefined1 *)(param_4 + 0xe) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar3 - iVar13) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 2) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar5 + iVar2) * 0x10) >> 0x16));
    iVar3 = *(int *)(unaff_r7 + 0x1c);
    *(undefined1 *)(param_4 + 0xd) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar5 - iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 3) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar3 + iVar4) * 0x10) >> 0x16));
    iVar2 = *(int *)(unaff_r7 + 0x18);
    *(undefined1 *)(param_4 + 0xc) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar3 - iVar4) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 4) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar2 + iVar10) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x20);
    *(undefined1 *)(param_4 + 0xb) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar2 - iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 5) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar4 + iVar7) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 10) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar4 - iVar7) * 0x10) >> 0x16));
    iVar2 = *(int *)(unaff_r7 + 0xc);
    *(undefined1 *)(param_4 + 6) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x28) + iVar12) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 9) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x28) - iVar12) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 7) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x30) + iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 8) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x30) - iVar2) * 0x10) >> 0x16));
    *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x3c) + 0x20;
    if (*(int *)(unaff_r7 + 4) == *(int *)(unaff_r7 + 0x38)) break;
    piVar1 = (int *)(*(int *)(unaff_r7 + 0x38) + 4);
    param_4 = *piVar1;
    param_2 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x10);
    *(int **)(unaff_r7 + 0x38) = piVar1;
    unaff_r5 = param_2 * 0x29cf;
    unaff_r6 = 0x2c63;
    param_2 = param_2 * 0x1151;
    param_1 = 0x8d4;
    *(int *)(unaff_r7 + 8) = param_4;
  }
  return;
}


