// parallel_bars @ 0xc0d81ec  (thumb)

void parallel_bars(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int iVar5;
  int iVar6;
  int in_r12;
  int in_lr;
  
  while( true ) {
    iVar4 = (unaff_r6 * unaff_r8 + param_1) - in_r12;
    *(int *)(unaff_r7 + 0xc) = unaff_r4 * param_3 + param_1 + *(int *)(unaff_r7 + 0x10);
    iVar2 = (param_3 + unaff_r8) * 0x1268;
    iVar5 = ((param_3 * 0xf39 + iVar2) - in_lr) + *(int *)(unaff_r7 + 0x10);
    iVar2 = unaff_r8 * -0x1bd1 + iVar2 + in_lr + in_r12;
    *(undefined1 *)(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0x248)) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x30) + iVar4) * 0x10) >> 0x16));
    iVar3 = *(int *)(unaff_r7 + 0x18);
    *(undefined1 *)(param_4 + 0xe) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x30) - iVar4) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 1) =
         *(undefined1 *)(unaff_r10 + ((uint)((param_2 + unaff_r9) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 0xd) =
         *(undefined1 *)(unaff_r10 + ((uint)((param_2 - unaff_r9) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 2) =
         *(undefined1 *)(unaff_r10 + ((uint)((iVar3 + (unaff_r5 - in_lr)) * 0x10) >> 0x16));
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    *(undefined1 *)(param_4 + 0xc) =
         *(undefined1 *)(unaff_r10 + ((uint)((iVar3 - (unaff_r5 - in_lr)) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 3) =
         *(undefined1 *)(unaff_r10 + ((uint)((iVar4 + iVar5) * 0x10) >> 0x16));
    iVar3 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(param_4 + 0xb) =
         *(undefined1 *)(unaff_r10 + ((uint)((iVar4 - iVar5) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 4) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x20) + iVar3) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 10) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x20) - iVar3) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 5) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x28) + iVar2) * 0x10) >> 0x16));
    iVar3 = *(int *)(unaff_r7 + 0xc);
    *(undefined1 *)(param_4 + 9) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x28) - iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 6) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x24) + iVar3) * 0x10) >> 0x16));
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    *(undefined1 *)(param_4 + 8) =
         *(undefined1 *)(unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x24) - iVar3) * 0x10) >> 0x16));
    *(undefined1 *)(param_4 + 7) =
         *(undefined1 *)
          (unaff_r10 + ((uint)((*(int *)(unaff_r7 + 0x34) + iVar2 * -2) * 0x10) >> 0x16));
    *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x3c) + 0x20;
    if (*(int *)(unaff_r7 + 4) == *(int *)(unaff_r7 + 0x38)) break;
    piVar1 = (int *)(*(int *)(unaff_r7 + 0x38) + 4);
    param_4 = *piVar1;
    *(int **)(unaff_r7 + 0x38) = piVar1;
    *(int *)(unaff_r7 + 8) = param_4;
    param_4 = param_4 + *(int *)(unaff_r7 + 0x248);
    iVar6 = **(int **)(unaff_r7 + 0x3c) + 0x10;
    iVar3 = *(int *)(unaff_r7 + 0x3c);
    iVar4 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 0x10);
    iVar3 = *(int *)(iVar3 + 0x18);
    iVar5 = iVar3 * 0x249d + iVar6 * 0x2000;
    *(int *)(unaff_r7 + 0x34) = iVar6 * 0x2000 + iVar3 * -0x2d42;
    iVar3 = iVar6 * 0x2000 + iVar3 * -0xdfc;
    iVar6 = iVar4 - iVar2;
    iVar2 = iVar2 + iVar4;
    *(int *)(unaff_r7 + 0x2c) = iVar3 + iVar2 * -0x2ace + iVar6 * 0x176 + iVar4 * 0x2e13;
    *(int *)(unaff_r7 + 0x24) = iVar2 * 0x1182 + iVar3 + iVar6 * -0xcc7 + iVar4 * -0x2e13;
    param_2 = iVar3 + iVar2 * 0x194c + iVar6 * 0xb50;
    *(int *)(unaff_r7 + 0x20) = iVar5 + iVar2 * -0x194c + iVar6 * 0xb50;
    *(int *)(unaff_r7 + 0x1c) = iVar6 * 0x16a0;
    *(int *)(unaff_r7 + 0x30) = iVar5 + iVar2 * 0x2ace + iVar6 * 0x176;
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0xc);
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x14);
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x1c);
    in_lr = iVar3 * 0x2731;
    unaff_r8 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1c);
    param_3 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 4);
    iVar3 = (param_3 + (iVar4 - unaff_r8)) * 0x1a9a;
    *(int *)(unaff_r7 + 0x28) = iVar5 + iVar2 * -0x1182 + iVar6 * -0xcc7;
    unaff_r9 = param_3 * 0x1071 + iVar3;
    *(int *)(unaff_r7 + 0x14) = (iVar4 - unaff_r8) * -0x45a4 + iVar3;
    unaff_r6 = 0x4ea3;
    *(int *)(unaff_r7 + 0x10) = iVar4 * -0x1a9a;
    unaff_r4 = -0x2399;
    in_r12 = iVar4 * -0x2b0a;
    param_1 = (param_3 - unaff_r8) * 0x2d02 + in_lr;
    unaff_r5 = (param_3 - unaff_r8) * 0x2731;
  }
  return;
}


