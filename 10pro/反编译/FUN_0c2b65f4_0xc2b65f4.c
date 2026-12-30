// FUN_0c2b65f4 @ 0xc2b65f4  (thumb)

void FUN_0c2b65f4(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  undefined1 unaff_r6;
  int iVar4;
  int iVar5;
  int unaff_r7;
  int unaff_r8;
  int iVar6;
  int unaff_r9;
  int unaff_r10;
  int iVar7;
  uint unaff_r11;
  int iVar8;
  int iVar9;
  uint in_r12;
  int in_lr;
  
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    *(int **)(unaff_r7 + 0x30) = (int *)(param_1 + 4);
    *(undefined1 *)(iVar2 + *(int *)(unaff_r7 + 0x200)) = unaff_r6;
    iVar2 = iVar2 + *(int *)(unaff_r7 + 0x200);
    *(undefined1 *)(iVar2 + 0xc) = *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + in_r12);
    iVar1 = *(int *)(unaff_r7 + 0x34);
    *(undefined1 *)(iVar2 + 1) =
         *(undefined1 *)(iVar1 + ((uint)((in_lr + unaff_r5) * 0x10) >> 0x16));
    iVar5 = *(int *)(unaff_r7 + 0x18);
    *(undefined1 *)(iVar2 + 0xb) =
         *(undefined1 *)(iVar1 + ((uint)((in_lr - unaff_r5) * 0x10) >> 0x16));
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    iVar3 = (unaff_r8 * -0x574 - iVar5) - *(int *)(unaff_r7 + 0x14);
    iVar6 = (unaff_r8 * -0x19b5 + iVar5) - *(int *)(unaff_r7 + 0x14);
    iVar5 = *(int *)(unaff_r7 + 0x34);
    *(undefined1 *)(iVar2 + 2) =
         *(undefined1 *)(iVar5 + ((uint)((iVar1 + unaff_r4) * 0x10) >> 0x16));
    *(undefined1 *)(iVar2 + 10) =
         *(undefined1 *)(iVar5 + ((uint)((iVar1 - unaff_r4) * 0x10) >> 0x16));
    *(undefined1 *)(iVar2 + 3) = *(undefined1 *)(iVar5 + ((uint)((iVar3 + param_3) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar2 + 9) = *(undefined1 *)(iVar5 + ((uint)((iVar3 - param_3) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar2 + 4) = *(undefined1 *)(iVar5 + ((uint)((iVar6 + param_4) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar2 + 8) = *(undefined1 *)(iVar5 + ((uint)((iVar6 - param_4) * 0x10) >> 0x16))
    ;
    iVar1 = *(int *)(unaff_r7 + 0x2c);
    *(undefined1 *)(iVar2 + 5) =
         *(undefined1 *)(iVar5 + ((uint)((iVar1 + unaff_r9) * 0x10) >> 0x16));
    *(undefined1 *)(iVar2 + 7) =
         *(undefined1 *)(iVar5 + ((uint)((iVar1 - unaff_r9) * 0x10) >> 0x16));
    iVar1 = *(int *)(unaff_r7 + 0x30);
    *(undefined1 *)(iVar2 + 6) = *(undefined1 *)(iVar5 + unaff_r11);
    if (iVar1 == *(int *)(unaff_r7 + 8)) break;
    iVar3 = *(int *)(unaff_r10 + -0x14);
    iVar8 = *(int *)(unaff_r10 + -0x1c);
    iVar2 = *(int *)(unaff_r10 + -0xc);
    iVar1 = (iVar8 + iVar3) * 0x2a50;
    iVar5 = *(int *)(unaff_r10 + -0x10);
    *(int *)(unaff_r7 + 0x28) = (iVar8 + iVar2) * 0x253e;
    iVar6 = iVar5 + *(int *)(unaff_r10 + -8);
    iVar5 = iVar5 - *(int *)(unaff_r10 + -8);
    *(int *)(unaff_r7 + 0x20) = iVar5 * 0x319;
    *(int *)(unaff_r7 + 0x18) = iVar6 * 0xdf2;
    *(int *)(unaff_r7 + 0x2c) = iVar5;
    *(int *)(unaff_r7 + 0x14) = iVar5 * 0x1dfe;
    iVar4 = *(int *)(unaff_r10 + -4);
    iVar5 = (iVar8 + iVar4) * 0xad5;
    *(int *)(unaff_r7 + 0x10) = iVar5;
    *(int *)(unaff_r7 + 0x24) = (iVar8 + iVar4) * 0x1e02;
    *(int *)(unaff_r7 + 0xc) = iVar3 * -0xeea + iVar8 * 0xa33 + iVar5;
    unaff_r8 = *(int *)(unaff_r10 + -0x18);
    *(int *)(unaff_r7 + 0x1c) = unaff_r8 * 0x100c + iVar6 * -0x24f9;
    iVar9 = iVar8 * -0x40a5 + iVar1 + *(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r7 + 0x24);
    iVar7 = *(int *)(unaff_r10 + -0x20) + 0x10;
    iVar5 = *(int *)(unaff_r7 + 0x20) + iVar7 * 0x2000;
    *(int *)(unaff_r7 + 0x20) = unaff_r8 * 0x2bf1 + iVar6 * 0x24f9 + iVar5;
    iVar8 = *(int *)(unaff_r7 + 0x2c) * 0xc7c + iVar5;
    in_lr = unaff_r8 * 0x21e0 + iVar6 * -0xa20 + iVar8;
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + iVar5;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + iVar7 * -0x2000;
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    *(int *)(unaff_r7 + 0x2c) = unaff_r8 * -0x2812 + iVar6 * 0xa20 + iVar8;
    iVar6 = (iVar3 + iVar2) * -0xad5;
    unaff_r11 = (uint)(((iVar5 - unaff_r8) * 0x2d41 + iVar7 * 0x2000) * 0x10) >> 0x16;
    iVar5 = (iVar3 + iVar4) * -0x253e;
    unaff_r5 = iVar3 * 0x1acb + iVar6 + iVar1 + iVar5;
    iVar1 = (iVar2 - iVar3) * 0x1e02;
    param_4 = iVar1 + *(int *)(unaff_r7 + 0xc);
    unaff_r9 = iVar4 * -0x37c1 + iVar2 * 0xc4e + iVar1 + *(int *)(unaff_r7 + 0x10);
    param_3 = (iVar2 + iVar4) * -0x1508;
    unaff_r4 = iVar2 * -0x324f + iVar6 + *(int *)(unaff_r7 + 0x28) + param_3;
    param_3 = param_3 + iVar4 * 0x4694 + iVar5 + *(int *)(unaff_r7 + 0x24);
    unaff_r6 = *(undefined1 *)
                (*(int *)(unaff_r7 + 0x34) +
                ((uint)((*(int *)(unaff_r7 + 0x20) + iVar9) * 0x10) >> 0x16));
    param_1 = *(int *)(unaff_r7 + 0x30);
    in_r12 = (uint)((*(int *)(unaff_r7 + 0x20) - iVar9) * 0x10) >> 0x16;
    unaff_r10 = unaff_r10 + 0x20;
  }
  return;
}


