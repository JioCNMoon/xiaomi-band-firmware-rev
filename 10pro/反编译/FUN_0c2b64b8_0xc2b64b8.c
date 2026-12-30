// FUN_0c2b64b8 @ 0xc2b64b8  (thumb)

void FUN_0c2b64b8(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r5;
  int iVar9;
  int iVar10;
  int unaff_r7;
  int iVar11;
  int unaff_r9;
  int iVar12;
  int iVar13;
  int unaff_r10;
  int iVar14;
  int in_r12;
  int iVar15;
  int in_lr;
  int iVar16;
  
  while( true ) {
    *(int *)(unaff_r7 + 0x18) = unaff_r4;
    *(int *)(unaff_r7 + 0x2c) = param_2;
    *(int *)(unaff_r7 + 0x14) = unaff_r9 * param_2;
    iVar10 = *(int *)(unaff_r10 + -4);
    iVar6 = (in_r12 + iVar10) * 0xad5;
    *(int *)(unaff_r7 + 0x10) = iVar6;
    *(int *)(unaff_r7 + 0x24) = (in_r12 + iVar10) * 0x1e02;
    *(int *)(unaff_r7 + 0xc) = param_4 * -0xeea + in_r12 * 0xa33 + iVar6;
    iVar11 = *(int *)(unaff_r10 + -0x18);
    *(int *)(unaff_r7 + 0x1c) = iVar11 * 0x100c - in_lr;
    iVar15 = in_r12 * -0x40a5 + param_1 + *(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r7 + 0x24);
    iVar14 = *(int *)(unaff_r10 + -0x20) + 0x10;
    iVar6 = *(int *)(unaff_r7 + 0x20) + iVar14 * 0x2000;
    *(int *)(unaff_r7 + 0x20) = iVar11 * 0x2bf1 + in_lr + iVar6;
    iVar12 = *(int *)(unaff_r7 + 0x2c) * 0xc7c + iVar6;
    iVar16 = (iVar11 * 0x21e0 - unaff_r5) + iVar12;
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + iVar6;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + iVar14 * -0x2000;
    iVar3 = *(int *)(unaff_r7 + 0x2c);
    *(int *)(unaff_r7 + 0x2c) = iVar11 * -0x2812 + unaff_r5 + iVar12;
    iVar7 = (param_4 + param_3) * -0xad5;
    iVar12 = (param_4 + iVar10) * -0x253e;
    iVar9 = param_4 * 0x1acb + iVar7 + param_1 + iVar12;
    iVar6 = (param_3 - param_4) * 0x1e02;
    iVar5 = iVar6 + *(int *)(unaff_r7 + 0xc);
    iVar13 = iVar10 * -0x37c1 + param_3 * 0xc4e + iVar6 + *(int *)(unaff_r7 + 0x10);
    iVar4 = (param_3 + iVar10) * -0x1508;
    iVar6 = *(int *)(unaff_r7 + 0x20);
    iVar8 = param_3 * -0x324f + iVar7 + *(int *)(unaff_r7 + 0x28) + iVar4;
    iVar4 = iVar4 + iVar10 * 0x4694 + iVar12 + *(int *)(unaff_r7 + 0x24);
    uVar2 = *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + ((uint)((iVar6 + iVar15) * 0x10) >> 0x16));
    piVar1 = (int *)(*(int *)(unaff_r7 + 0x30) + 4);
    iVar7 = *piVar1;
    *(int **)(unaff_r7 + 0x30) = piVar1;
    *(undefined1 *)(iVar7 + *(int *)(unaff_r7 + 0x200)) = uVar2;
    iVar7 = iVar7 + *(int *)(unaff_r7 + 0x200);
    *(undefined1 *)(iVar7 + 0xc) =
         *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + ((uint)((iVar6 - iVar15) * 0x10) >> 0x16));
    iVar6 = *(int *)(unaff_r7 + 0x34);
    *(undefined1 *)(iVar7 + 1) = *(undefined1 *)(iVar6 + ((uint)((iVar16 + iVar9) * 0x10) >> 0x16));
    iVar12 = *(int *)(unaff_r7 + 0x18);
    *(undefined1 *)(iVar7 + 0xb) =
         *(undefined1 *)(iVar6 + ((uint)((iVar16 - iVar9) * 0x10) >> 0x16));
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    iVar9 = (iVar11 * -0x574 - iVar12) - *(int *)(unaff_r7 + 0x14);
    iVar10 = (iVar11 * -0x19b5 + iVar12) - *(int *)(unaff_r7 + 0x14);
    iVar12 = *(int *)(unaff_r7 + 0x34);
    *(undefined1 *)(iVar7 + 2) = *(undefined1 *)(iVar12 + ((uint)((iVar6 + iVar8) * 0x10) >> 0x16));
    *(undefined1 *)(iVar7 + 10) = *(undefined1 *)(iVar12 + ((uint)((iVar6 - iVar8) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar7 + 3) = *(undefined1 *)(iVar12 + ((uint)((iVar9 + iVar4) * 0x10) >> 0x16));
    *(undefined1 *)(iVar7 + 9) = *(undefined1 *)(iVar12 + ((uint)((iVar9 - iVar4) * 0x10) >> 0x16));
    *(undefined1 *)(iVar7 + 4) = *(undefined1 *)(iVar12 + ((uint)((iVar10 + iVar5) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar7 + 8) = *(undefined1 *)(iVar12 + ((uint)((iVar10 - iVar5) * 0x10) >> 0x16))
    ;
    iVar6 = *(int *)(unaff_r7 + 0x2c);
    *(undefined1 *)(iVar7 + 5) = *(undefined1 *)(iVar12 + ((uint)((iVar6 + iVar13) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar7 + 7) = *(undefined1 *)(iVar12 + ((uint)((iVar6 - iVar13) * 0x10) >> 0x16))
    ;
    iVar6 = *(int *)(unaff_r7 + 0x30);
    *(undefined1 *)(iVar7 + 6) =
         *(undefined1 *)
          (iVar12 + ((uint)(((iVar3 - iVar11) * 0x2d41 + iVar14 * 0x2000) * 0x10) >> 0x16));
    if (iVar6 == *(int *)(unaff_r7 + 8)) break;
    param_4 = *(int *)(unaff_r10 + 0xc);
    in_r12 = *(int *)(unaff_r10 + 4);
    param_3 = *(int *)(unaff_r10 + 0x14);
    param_1 = (in_r12 + param_4) * 0x2a50;
    param_2 = *(int *)(unaff_r10 + 0x10);
    *(int *)(unaff_r7 + 0x28) = (in_r12 + param_3) * 0x253e;
    iVar6 = param_2 + *(int *)(unaff_r10 + 0x18);
    param_2 = param_2 - *(int *)(unaff_r10 + 0x18);
    *(int *)(unaff_r7 + 0x20) = param_2 * 0x319;
    in_lr = iVar6 * 0x24f9;
    unaff_r5 = iVar6 * 0xa20;
    unaff_r4 = iVar6 * 0xdf2;
    unaff_r9 = 0x1dfe;
    unaff_r10 = unaff_r10 + 0x20;
  }
  return;
}


