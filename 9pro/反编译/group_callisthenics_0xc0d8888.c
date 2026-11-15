// group_callisthenics @ 0xc0d8888  (thumb)

void group_callisthenics(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r7;
  int iVar8;
  int iVar9;
  int iVar10;
  int unaff_r11;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  
  while (*(int *)(unaff_r7 + 4) != param_3) {
    piVar1 = (int *)(*(int *)(unaff_r7 + 0x38) + 4);
    iVar3 = *piVar1;
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x10);
    *(int **)(unaff_r7 + 0x38) = piVar1;
    *(int *)(unaff_r7 + 8) = iVar3;
    iVar3 = iVar3 + *(int *)(unaff_r7 + 0x268);
    iVar4 = **(int **)(unaff_r7 + 0x3c) + 0x10;
    iVar8 = iVar2 * 0x29cf + iVar4 * 0x2000;
    iVar14 = iVar2 * 0x1151 + iVar4 * 0x2000;
    iVar6 = iVar4 * 0x2000 + iVar2 * -0x29cf;
    iVar4 = iVar4 * 0x2000 + iVar2 * -0x1151;
    iVar10 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 8);
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x18);
    iVar2 = (iVar10 - iVar9) * 0x8d4;
    iVar5 = (iVar10 - iVar9) * 0x2c63;
    iVar11 = iVar9 * 0x5203 + iVar5;
    iVar7 = iVar10 * 0x1ccd + iVar2;
    iVar5 = iVar10 * -0x133e + iVar5;
    iVar2 = iVar9 * -0x1050 + iVar2;
    *(int *)(unaff_r7 + 0x34) = iVar8 + iVar11;
    *(int *)(unaff_r7 + 0x30) = iVar8 - iVar11;
    *(int *)(unaff_r7 + 0x2c) = iVar14 + iVar7;
    *(int *)(unaff_r7 + 0x28) = iVar14 - iVar7;
    *(int *)(unaff_r7 + 0x20) = iVar4 - iVar5;
    *(int *)(unaff_r7 + 0x1c) = iVar6 + iVar2;
    *(int *)(unaff_r7 + 0x18) = iVar6 - iVar2;
    iVar7 = *(int *)(unaff_r7 + 0x3c);
    iVar15 = *(int *)(iVar7 + 0x14);
    iVar2 = *(int *)(iVar7 + 4);
    iVar6 = *(int *)(iVar7 + 0xc);
    iVar7 = *(int *)(iVar7 + 0x1c);
    iVar14 = (iVar2 + iVar7) * 0x22fc;
    iVar10 = (iVar2 + iVar6) * 0x2b4e;
    iVar11 = (iVar2 - iVar7) * 0x1cb6;
    *(int *)(unaff_r7 + 0x24) = iVar4 + iVar5;
    iVar5 = (iVar2 + iVar15) * 0x27e9;
    iVar12 = (iVar2 + iVar15) * 0x1555;
    *(int *)(unaff_r7 + 0x14) = (iVar2 - iVar6) * 0xd23;
    *(int *)(unaff_r7 + 0x10) = iVar2 * -0x492a + iVar10 + iVar5 + iVar14;
    *(int *)(unaff_r7 + 0xc) = iVar2 * -0x3abe + iVar11 + iVar12 + *(int *)(unaff_r7 + 0x14);
    iVar2 = (iVar6 + iVar15) * 0x470;
    iVar8 = (iVar15 - iVar6) * 0x2d09;
    iVar9 = (iVar6 + iVar7) * -0x1555;
    iVar10 = iVar6 * 0x24d + iVar2 + iVar10 + iVar9;
    iVar4 = (iVar6 + iVar7) * -0x27e9;
    iVar13 = iVar6 * 0x3f1a + iVar8 + *(int *)(unaff_r7 + 0x14) + iVar4;
    iVar6 = (iVar15 + iVar7) * -0x2b4e;
    iVar2 = iVar15 * -0x2406 + iVar2 + iVar5 + iVar6;
    iVar6 = iVar7 * 0x2218 + iVar9 + iVar14 + iVar6;
    iVar5 = (iVar7 - iVar15) * 0xd23;
    iVar9 = iVar7 * 0x6485 + iVar4 + iVar11 + iVar5;
    iVar5 = iVar5 + iVar15 * -0x1886 + iVar8 + iVar12;
    *(undefined1 *)(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0x268)) =
         *(undefined1 *)
          (unaff_r11 +
          ((uint)((*(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x10)) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    *(undefined1 *)(iVar3 + 0xf) =
         *(undefined1 *)
          (unaff_r11 +
          ((uint)((*(int *)(unaff_r7 + 0x34) - *(int *)(unaff_r7 + 0x10)) * 0x10) >> 0x16));
    *(undefined1 *)(iVar3 + 1) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar4 + iVar10) * 0x10) >> 0x16));
    iVar7 = *(int *)(unaff_r7 + 0x24);
    *(undefined1 *)(iVar3 + 0xe) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar4 - iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(iVar3 + 2) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar7 + iVar2) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    *(undefined1 *)(iVar3 + 0xd) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar7 - iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(iVar3 + 3) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar4 + iVar6) * 0x10) >> 0x16));
    iVar2 = *(int *)(unaff_r7 + 0x18);
    *(undefined1 *)(iVar3 + 0xc) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar4 - iVar6) * 0x10) >> 0x16));
    *(undefined1 *)(iVar3 + 4) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar2 + iVar9) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x20);
    *(undefined1 *)(iVar3 + 0xb) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar2 - iVar9) * 0x10) >> 0x16));
    *(undefined1 *)(iVar3 + 5) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar4 + iVar5) * 0x10) >> 0x16));
    *(undefined1 *)(iVar3 + 10) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar4 - iVar5) * 0x10) >> 0x16));
    iVar2 = *(int *)(unaff_r7 + 0xc);
    *(undefined1 *)(iVar3 + 6) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x28) + iVar13) * 0x10) >> 0x16));
    *(undefined1 *)(iVar3 + 9) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x28) - iVar13) * 0x10) >> 0x16));
    *(undefined1 *)(iVar3 + 7) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x30) + iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(iVar3 + 8) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x30) - iVar2) * 0x10) >> 0x16));
    param_3 = *(int *)(unaff_r7 + 0x38);
    *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x3c) + 0x20;
  }
  return;
}


