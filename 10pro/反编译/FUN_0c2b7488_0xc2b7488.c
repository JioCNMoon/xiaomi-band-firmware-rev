// FUN_0c2b7488 @ 0xc2b7488  (thumb)

void FUN_0c2b7488(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int iVar5;
  int unaff_r6;
  int iVar6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int iVar7;
  int *unaff_r11;
  int in_r12;
  int iVar8;
  int in_lr;
  int iVar9;
  int iVar10;
  int iVar11;
  
  while( true ) {
    *(int *)(unaff_r7 + 0x1c) = param_2;
    uVar2 = *(undefined1 *)(param_4 + unaff_r9);
    piVar1 = (int *)(*(int *)(unaff_r7 + 0x30) + 4);
    iVar6 = *piVar1;
    *(int **)(unaff_r7 + 0x30) = piVar1;
    iVar3 = *(int *)(unaff_r7 + 0x270);
    *(undefined1 *)(iVar6 + iVar3) = uVar2;
    iVar6 = iVar6 + iVar3;
    iVar3 = *(int *)(unaff_r7 + 0x28);
    *(undefined1 *)(iVar6 + 0xf) = *(undefined1 *)(param_4 + ((uint)(unaff_r8 << 4) >> 0x16));
    iVar9 = param_3 + unaff_r5 * 0x2000;
    iVar7 = iVar9 - iVar3;
    param_3 = unaff_r5 * 0x2000 - param_3;
    iVar9 = iVar9 + iVar3;
    iVar3 = *(int *)(unaff_r7 + 0x14);
    iVar10 = (*(int *)(unaff_r7 + 0x3c) + param_1) * -0x2b4e;
    iVar8 = in_r12 * param_1 + unaff_r6 + in_lr + iVar10;
    iVar10 = *(int *)(unaff_r7 + 0x18) + iVar10;
    *(undefined1 *)(iVar6 + 1) =
         *(undefined1 *)(param_4 + ((uint)((iVar9 + unaff_r4 + unaff_r6) * 0x10) >> 0x16));
    iVar5 = *(int *)(unaff_r7 + 0x24);
    *(undefined1 *)(iVar6 + 0xe) =
         *(undefined1 *)(param_4 + ((uint)((iVar9 - (unaff_r4 + unaff_r6)) * 0x10) >> 0x16));
    iVar4 = param_3 + iVar5;
    *(undefined1 *)(iVar6 + 2) =
         *(undefined1 *)(param_4 + ((uint)((iVar4 + iVar10) * 0x10) >> 0x16));
    iVar9 = *(int *)(unaff_r7 + 0x38);
    *(undefined1 *)(iVar6 + 0xd) =
         *(undefined1 *)(param_4 + ((uint)((iVar4 - iVar10) * 0x10) >> 0x16));
    *(int *)(unaff_r7 + 0x28) = param_3 - iVar5;
    iVar11 = iVar3 - *(int *)(unaff_r7 + 0x20);
    iVar3 = iVar3 + *(int *)(unaff_r7 + 0x20);
    iVar10 = (iVar9 - *(int *)(unaff_r7 + 0x44)) * 0x1cb6;
    iVar9 = (*(int *)(unaff_r7 + 0x44) - *(int *)(unaff_r7 + 0x3c)) * 0xd23;
    *(int *)(unaff_r7 + 0x44) = iVar10 + *(int *)(unaff_r7 + 0x34);
    *(undefined1 *)(iVar6 + 3) = *(undefined1 *)(param_4 + ((uint)((iVar3 + iVar8) * 0x10) >> 0x16))
    ;
    iVar5 = *(int *)(unaff_r7 + 0x40);
    iVar4 = *(int *)(unaff_r7 + 0x3c);
    *(undefined1 *)(iVar6 + 0xc) =
         *(undefined1 *)(param_4 + ((uint)((iVar3 - iVar8) * 0x10) >> 0x16));
    iVar8 = (iVar4 - iVar5) * 0x2d09;
    iVar10 = param_1 * 0x6485 + param_2 + iVar10 + iVar9;
    iVar9 = iVar4 * -0x1886 + iVar8 + *(int *)(unaff_r7 + 0x34) + iVar9;
    iVar3 = (*(int *)(unaff_r7 + 0x38) - *(int *)(unaff_r7 + 0x40)) * 0xd23;
    iVar5 = iVar5 * 0x3f1a + iVar8 + iVar3 + *(int *)(unaff_r7 + 0x1c);
    iVar4 = *(int *)(unaff_r7 + 0x38) * -0x3abe + *(int *)(unaff_r7 + 0x44) + iVar3;
    *(undefined1 *)(iVar6 + 4) =
         *(undefined1 *)(param_4 + ((uint)((iVar11 + iVar10) * 0x10) >> 0x16));
    iVar3 = *(int *)(unaff_r7 + 0x28);
    *(undefined1 *)(iVar6 + 0xb) =
         *(undefined1 *)(param_4 + ((uint)((iVar11 - iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(iVar6 + 5) = *(undefined1 *)(param_4 + ((uint)((iVar3 + iVar9) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar6 + 10) =
         *(undefined1 *)(param_4 + ((uint)((iVar3 - iVar9) * 0x10) >> 0x16));
    *(undefined1 *)(iVar6 + 6) = *(undefined1 *)(param_4 + ((uint)((iVar7 + iVar5) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar6 + 9) = *(undefined1 *)(param_4 + ((uint)((iVar7 - iVar5) * 0x10) >> 0x16))
    ;
    iVar3 = *(int *)(unaff_r7 + 0x2c);
    *(undefined1 *)(iVar6 + 7) = *(undefined1 *)(param_4 + ((uint)((iVar3 + iVar4) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar6 + 8) = *(undefined1 *)(param_4 + ((uint)((iVar3 - iVar4) * 0x10) >> 0x16))
    ;
    if (unaff_r11 + 8 == (int *)(unaff_r7 + 0x268)) break;
    iVar3 = unaff_r11[3];
    iVar9 = unaff_r11[1];
    iVar5 = unaff_r11[5];
    *(int *)(unaff_r7 + 0x38) = iVar9;
    *(int *)(unaff_r7 + 0x3c) = iVar5;
    iVar5 = iVar9 + iVar5;
    iVar10 = unaff_r11[6];
    iVar8 = (iVar9 + iVar3) * 0x2b4e;
    iVar9 = unaff_r11[2];
    *(int *)(unaff_r7 + 0x40) = iVar3;
    iVar4 = (iVar9 - iVar10) * 0x2c63;
    iVar6 = iVar10 * 0x5203 + iVar4;
    *(int *)(unaff_r7 + 0x44) = unaff_r11[7];
    iVar3 = (iVar9 - iVar10) * 0x8d4;
    iVar9 = unaff_r11[2];
    *(int *)(unaff_r7 + 0x24) = iVar9 * -0x133e + iVar4;
    *(int *)(unaff_r7 + 0x28) = iVar9 * 0x1ccd + iVar3;
    *(int *)(unaff_r7 + 0x20) = iVar10 * -0x1050 + iVar3;
    in_lr = (*(int *)(unaff_r7 + 0x38) + *(int *)(unaff_r7 + 0x44)) * 0x22fc;
    param_3 = unaff_r11[4];
    iVar9 = iVar5 * 0x27e9;
    *(int *)(unaff_r7 + 0x2c) = param_3 * 0x29cf;
    *(int *)(unaff_r7 + 0x34) = iVar5 * 0x1555;
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x38) * -0x492a + iVar8 + iVar9 + in_lr;
    iVar3 = *(int *)(unaff_r7 + 0x40);
    param_3 = param_3 * 0x1151;
    iVar4 = (iVar3 + *(int *)(unaff_r7 + 0x3c)) * 0x470;
    unaff_r5 = *unaff_r11 + 0x10;
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x3c) * -0x2406 + iVar4 + iVar9;
    iVar5 = *(int *)(unaff_r7 + 0x2c) + unaff_r5 * 0x2000;
    param_1 = *(int *)(unaff_r7 + 0x44);
    *(int *)(unaff_r7 + 0x14) = unaff_r5 * 0x2000 - *(int *)(unaff_r7 + 0x2c);
    iVar9 = iVar5 + iVar6;
    unaff_r4 = iVar3 * 0x24d + iVar4 + iVar8;
    *(int *)(unaff_r7 + 0x2c) = iVar5 - iVar6;
    unaff_r8 = iVar9 - *(int *)(unaff_r7 + 0x1c);
    unaff_r9 = (uint)((iVar9 + *(int *)(unaff_r7 + 0x1c)) * 0x10) >> 0x16;
    unaff_r6 = (iVar3 + param_1) * -0x1555;
    param_2 = (iVar3 + param_1) * -0x27e9;
    in_r12 = 0x2218;
    unaff_r11 = unaff_r11 + 8;
  }
  return;
}


