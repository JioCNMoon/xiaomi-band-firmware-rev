// FUN_0c0d86c0 @ 0xc0d86c0  (thumb)

void FUN_0c0d86c0(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r6;
  int iVar8;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar9;
  int iVar10;
  int iVar11;
  int in_lr;
  
  while( true ) {
    iVar5 = unaff_r5 * (param_1 + in_lr);
    iVar9 = unaff_r6 * (param_1 + in_lr);
    *(int *)(unaff_r7 + 0x14) = (param_1 - param_2) * unaff_r4;
    *(int *)(unaff_r7 + 0x10) = param_1 * -0x492a + unaff_r10 + iVar5 + unaff_r9;
    *(int *)(unaff_r7 + 0xc) = param_1 * -0x3abe + unaff_r8 + iVar9 + *(int *)(unaff_r7 + 0x14);
    iVar2 = (param_2 + in_lr) * 0x470;
    iVar6 = (in_lr - param_2) * 0x2d09;
    iVar7 = (param_2 + param_3) * -0x1555;
    iVar8 = param_2 * 0x24d + iVar2 + unaff_r10 + iVar7;
    iVar3 = (param_2 + param_3) * -0x27e9;
    iVar10 = param_2 * 0x3f1a + iVar6 + *(int *)(unaff_r7 + 0x14) + iVar3;
    iVar4 = (in_lr + param_3) * -0x2b4e;
    iVar2 = in_lr * -0x2406 + iVar2 + iVar5 + iVar4;
    iVar4 = param_3 * 0x2218 + iVar7 + unaff_r9 + iVar4;
    iVar5 = (param_3 - in_lr) * 0xd23;
    iVar7 = param_3 * 0x6485 + iVar3 + unaff_r8 + iVar5;
    iVar5 = iVar5 + in_lr * -0x1886 + iVar6 + iVar9;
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
         *(undefined1 *)(unaff_r11 + ((uint)((iVar3 + iVar8) * 0x10) >> 0x16));
    iVar6 = *(int *)(unaff_r7 + 0x24);
    *(undefined1 *)(param_4 + 0xe) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar3 - iVar8) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 2) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar6 + iVar2) * 0x10) >> 0x16));
    iVar3 = *(int *)(unaff_r7 + 0x1c);
    *(undefined1 *)(param_4 + 0xd) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar6 - iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 3) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar3 + iVar4) * 0x10) >> 0x16));
    iVar2 = *(int *)(unaff_r7 + 0x18);
    *(undefined1 *)(param_4 + 0xc) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar3 - iVar4) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 4) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar2 + iVar7) * 0x10) >> 0x16));
    iVar3 = *(int *)(unaff_r7 + 0x20);
    *(undefined1 *)(param_4 + 0xb) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar2 - iVar7) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 5) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar3 + iVar5) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 10) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar3 - iVar5) * 0x10) >> 0x16));
    iVar2 = *(int *)(unaff_r7 + 0xc);
    *(undefined1 *)(param_4 + 6) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x28) + iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 9) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x28) - iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 7) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x30) + iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 8) =
         *(undefined1 *)(unaff_r11 + ((uint)((*(int *)(unaff_r7 + 0x30) - iVar2) * 0x10) >> 0x16));
    *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x3c) + 0x20;
    if (*(int *)(unaff_r7 + 4) == *(int *)(unaff_r7 + 0x38)) break;
    piVar1 = (int *)(*(int *)(unaff_r7 + 0x38) + 4);
    param_4 = *piVar1;
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x10);
    *(int **)(unaff_r7 + 0x38) = piVar1;
    *(int *)(unaff_r7 + 8) = param_4;
    param_4 = param_4 + *(int *)(unaff_r7 + 0x268);
    iVar3 = **(int **)(unaff_r7 + 0x3c) + 0x10;
    iVar7 = iVar2 * 0x29cf + iVar3 * 0x2000;
    iVar11 = iVar2 * 0x1151 + iVar3 * 0x2000;
    iVar5 = iVar3 * 0x2000 + iVar2 * -0x29cf;
    iVar3 = iVar3 * 0x2000 + iVar2 * -0x1151;
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 8);
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x18);
    iVar2 = (iVar9 - iVar8) * 0x8d4;
    iVar4 = (iVar9 - iVar8) * 0x2c63;
    iVar10 = iVar8 * 0x5203 + iVar4;
    iVar6 = iVar9 * 0x1ccd + iVar2;
    iVar4 = iVar9 * -0x133e + iVar4;
    iVar2 = iVar8 * -0x1050 + iVar2;
    *(int *)(unaff_r7 + 0x34) = iVar7 + iVar10;
    *(int *)(unaff_r7 + 0x30) = iVar7 - iVar10;
    *(int *)(unaff_r7 + 0x2c) = iVar11 + iVar6;
    *(int *)(unaff_r7 + 0x28) = iVar11 - iVar6;
    *(int *)(unaff_r7 + 0x20) = iVar3 - iVar4;
    *(int *)(unaff_r7 + 0x1c) = iVar5 + iVar2;
    *(int *)(unaff_r7 + 0x18) = iVar5 - iVar2;
    iVar2 = *(int *)(unaff_r7 + 0x3c);
    in_lr = *(int *)(iVar2 + 0x14);
    param_1 = *(int *)(iVar2 + 4);
    param_2 = *(int *)(iVar2 + 0xc);
    param_3 = *(int *)(iVar2 + 0x1c);
    unaff_r9 = (param_1 + param_3) * 0x22fc;
    unaff_r10 = (param_1 + param_2) * 0x2b4e;
    unaff_r8 = (param_1 - param_3) * 0x1cb6;
    unaff_r5 = 0x27e9;
    unaff_r6 = 0x1555;
    *(int *)(unaff_r7 + 0x24) = iVar3 + iVar4;
    unaff_r4 = 0xd23;
  }
  return;
}


