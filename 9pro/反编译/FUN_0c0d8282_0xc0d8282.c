// FUN_0c0d8282 @ 0xc0d8282  (thumb)

void FUN_0c0d8282(int param_1,undefined1 param_2,undefined4 param_3,int param_4)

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
  int unaff_r10;
  int unaff_r11;
  int iVar9;
  int iVar10;
  
  while( true ) {
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    *(undefined1 *)(param_4 + 0xc) = param_2;
    *(undefined1 *)(param_4 + 3) =
         *(undefined1 *)(unaff_r10 + ((uint)((iVar4 + unaff_r11) * 0x10) >> 0x16));
    iVar2 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(param_4 + 0xb) =
         *(undefined1 *)(unaff_r10 + ((uint)((iVar4 - unaff_r11) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 4) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x20) + iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 10) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x20) - iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 5) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x28) + param_1) * 0x10) >> 0x16))
    ;
    iVar2 = *(int *)(unaff_r7 + 0xc);
    *(undefined1 *)(param_4 + 9) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x28) - param_1) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(param_4 + 6) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x24) + iVar2) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    *(undefined1 *)(param_4 + 8) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x24) - iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 7) =
         *(undefined1 *)
          (unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x34) + iVar4 * -2) * 0x10) >> 0x16));
    *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x3c) + 0x20;
    if (*(int *)(unaff_r7 + 4) == *(int *)(unaff_r7 + 0x38)) break;
    piVar1 = (int *)(*(int *)(unaff_r7 + 0x38) + 4);
    param_4 = *piVar1;
    *(int **)(unaff_r7 + 0x38) = piVar1;
    *(int *)(unaff_r7 + 8) = param_4;
    param_4 = param_4 + *(int *)(unaff_r7 + 0x248);
    iVar9 = **(int **)(unaff_r7 + 0x3c) + 0x10;
    iVar4 = *(int *)(unaff_r7 + 0x3c);
    iVar5 = *(int *)(iVar4 + 8);
    iVar2 = *(int *)(iVar4 + 0x10);
    iVar4 = *(int *)(iVar4 + 0x18);
    iVar7 = iVar4 * 0x249d + iVar9 * 0x2000;
    *(int *)(unaff_r7 + 0x34) = iVar9 * 0x2000 + iVar4 * -0x2d42;
    iVar4 = iVar9 * 0x2000 + iVar4 * -0xdfc;
    iVar10 = iVar5 - iVar2;
    iVar2 = iVar2 + iVar5;
    *(int *)(unaff_r7 + 0x2c) = iVar4 + iVar2 * -0x2ace + iVar10 * 0x176 + iVar5 * 0x2e13;
    *(int *)(unaff_r7 + 0x24) = iVar2 * 0x1182 + iVar4 + iVar10 * -0xcc7 + iVar5 * -0x2e13;
    iVar9 = iVar4 + iVar2 * 0x194c + iVar10 * 0xb50;
    *(int *)(unaff_r7 + 0x20) = iVar7 + iVar2 * -0x194c + iVar10 * 0xb50;
    *(int *)(unaff_r7 + 0x1c) = iVar10 * 0x16a0;
    *(int *)(unaff_r7 + 0x30) = iVar7 + iVar2 * 0x2ace + iVar10 * 0x176;
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0xc);
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x14);
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x1c);
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1c);
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 4);
    iVar5 = (iVar3 + (iVar6 - iVar8)) * 0x1a9a;
    *(int *)(unaff_r7 + 0x28) = iVar7 + iVar2 * -0x1182 + iVar10 * -0xcc7;
    iVar10 = iVar3 * 0x1071 + iVar5;
    *(int *)(unaff_r7 + 0x14) = (iVar6 - iVar8) * -0x45a4 + iVar5;
    *(int *)(unaff_r7 + 0x10) = iVar6 * -0x1a9a;
    iVar2 = (iVar3 - iVar8) * 0x2d02 + iVar4 * 0x2731;
    iVar7 = iVar8 * 0x4ea3 + iVar2 + iVar6 * 0x2b0a;
    *(int *)(unaff_r7 + 0xc) = iVar3 * -0x2399 + iVar2 + *(int *)(unaff_r7 + 0x10);
    iVar2 = (iVar3 + iVar8) * 0x1268;
    unaff_r11 = iVar3 * 0xf39 + iVar2 + iVar4 * -0x2731 + *(int *)(unaff_r7 + 0x10);
    iVar5 = (iVar3 - iVar8) * 0x2731 + iVar4 * -0x2731;
    param_1 = iVar8 * -0x1bd1 + iVar2 + iVar4 * 0x2731 + iVar6 * -0x2b0a;
    *(undefined1 *)(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0x248)) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x30) + iVar7) * 0x10) >> 0x16));
    iVar2 = *(int *)(unaff_r7 + 0x18);
    *(undefined1 *)(param_4 + 0xe) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x30) - iVar7) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 1) =
         *(undefined1 *)(unaff_r10 + ((uint)((iVar9 + iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 0xd) =
         *(undefined1 *)(unaff_r10 + ((uint)((iVar9 - iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 2) =
         *(undefined1 *)(unaff_r10 + ((uint)((iVar2 + iVar5) * 0x10) >> 0x16));
    param_2 = *(undefined1 *)(unaff_r10 + ((uint)((iVar2 - iVar5) * 0x10) >> 0x16));
  }
  return;
}


