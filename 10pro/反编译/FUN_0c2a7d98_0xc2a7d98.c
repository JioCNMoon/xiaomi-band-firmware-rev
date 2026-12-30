// FUN_0c2a7d98 @ 0xc2a7d98  (thumb)

void FUN_0c2a7d98(int param_1,int param_2,int param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  undefined4 uVar3;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int in_r12;
  int in_lr;
  
  while( true ) {
    if (unaff_r9 != 0) {
      param_4 = 1;
    }
    if (*(int *)(unaff_r4 + 0x90) < 2) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(unaff_r6 + in_lr + 0x24);
    }
    *(undefined4 *)(param_2 + -4) = uVar3;
    iVar2 = *(int *)(param_1 + 0x24);
    *(int *)(param_3 + -0x2c) = iVar2;
    if (iVar2 != 0) {
      param_4 = 1;
    }
    if (*(int *)(unaff_r4 + 0x24) <= in_r12) break;
    psVar1 = *(short **)(unaff_r8 + 0x4c);
    if ((((((psVar1 == (short *)0x0) || (*psVar1 == 0)) || (psVar1[1] == 0)) ||
         ((psVar1[8] == 0 || (psVar1[0x10] == 0)))) ||
        ((psVar1[9] == 0 || ((psVar1[2] == 0 || (psVar1[3] == 0)))))) ||
       ((psVar1[10] == 0 || ((psVar1[0x11] == 0 || (psVar1[0x18] == 0)))))) goto LAB_0c2a7b8a;
    in_lr = (*(int *)(unaff_r4 + 0x24) + in_r12) * 0x100;
    unaff_r6 = *(int *)(unaff_r4 + 0xa0);
    iVar2 = *(int *)(unaff_r6 + in_r12 * 0x100);
    param_1 = unaff_r6 + in_r12 * 0x100;
    if (iVar2 < 0) goto LAB_0c2a7b8a;
    *(int *)(param_3 + -0x28) = iVar2;
    in_r12 = in_r12 + 1;
    if (*(int *)(unaff_r4 + 0x90) < 2) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(unaff_r6 + in_lr + 4);
    }
    *(undefined4 *)(param_2 + 4) = uVar3;
    iVar2 = *(int *)(param_1 + 4);
    unaff_r8 = unaff_r8 + 0x54;
    *(int *)(param_3 + -0x24) = iVar2;
    if (iVar2 != 0) {
      param_4 = 1;
    }
    if (*(int *)(unaff_r4 + 0x90) < 2) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(unaff_r6 + in_lr + 8);
    }
    *(undefined4 *)(param_2 + 8) = uVar3;
    iVar2 = *(int *)(param_1 + 8);
    *(int *)(param_3 + -0x20) = iVar2;
    if (iVar2 != 0) {
      param_4 = 1;
    }
    if (*(int *)(unaff_r4 + 0x90) < 2) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(unaff_r6 + in_lr + 0xc);
    }
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    iVar2 = *(int *)(param_1 + 0xc);
    *(int *)(param_3 + -0x1c) = iVar2;
    if (iVar2 != 0) {
      param_4 = 1;
    }
    if (*(int *)(unaff_r4 + 0x90) < 2) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(unaff_r6 + in_lr + 0x10);
    }
    *(undefined4 *)(param_2 + 0x10) = uVar3;
    iVar2 = *(int *)(param_1 + 0x10);
    *(int *)(param_3 + -0x18) = iVar2;
    if (iVar2 != 0) {
      param_4 = 1;
    }
    if (*(int *)(unaff_r4 + 0x90) < 2) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(unaff_r6 + in_lr + 0x14);
    }
    *(undefined4 *)(param_2 + 0x14) = uVar3;
    iVar2 = *(int *)(param_1 + 0x14);
    *(int *)(param_3 + -0x14) = iVar2;
    if (iVar2 != 0) {
      param_4 = 1;
    }
    if (*(int *)(unaff_r4 + 0x90) < 2) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(unaff_r6 + in_lr + 0x18);
    }
    *(undefined4 *)(param_2 + 0x18) = uVar3;
    iVar2 = *(int *)(param_1 + 0x18);
    *(int *)(param_3 + -0x10) = iVar2;
    if (iVar2 != 0) {
      param_4 = 1;
    }
    if (*(int *)(unaff_r4 + 0x90) < 2) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(unaff_r6 + in_lr + 0x1c);
    }
    *(undefined4 *)(param_2 + 0x1c) = uVar3;
    iVar2 = *(int *)(param_1 + 0x1c);
    *(int *)(param_3 + -0xc) = iVar2;
    if (iVar2 != 0) {
      param_4 = 1;
    }
    if (*(int *)(unaff_r4 + 0x90) < 2) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(unaff_r6 + in_lr + 0x20);
    }
    *(undefined4 *)(param_2 + 0x20) = uVar3;
    unaff_r9 = *(int *)(param_1 + 0x20);
    *(int *)(param_3 + -8) = unaff_r9;
    param_2 = param_2 + 0x28;
    param_3 = param_3 + 0x28;
  }
  if (param_4 != 0) {
    *(undefined **)(unaff_r10 + 0xc) = &UNK_0c36800d;
    *(undefined4 *)(unaff_r4 + 0x9c) = 0;
    return;
  }
LAB_0c2a7b8a:
  *(undefined **)(unaff_r10 + 0xc) = &UNK_0c3679ed;
  *(undefined4 *)(unaff_r4 + 0x9c) = 0;
  return;
}


