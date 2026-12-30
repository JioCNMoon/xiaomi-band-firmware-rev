// FUN_0c3bd45c @ 0xc3bd45c  (thumb)

void FUN_0c3bd45c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  undefined4 uVar3;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r10;
  int in_lr;
  
  *(int *)(in_lr + 4) = param_3;
  if (param_3 != 0) {
    *(int *)(param_3 + 8) = in_lr;
  }
  piVar2 = *(int **)(in_lr + 8);
  param_4[2] = (int)piVar2;
  iVar1 = *piVar2;
  if (iVar1 == in_lr) {
    *piVar2 = (int)param_4;
  }
  if (iVar1 != in_lr) {
    piVar2[1] = (int)param_4;
  }
  *param_4 = in_lr;
  *(int **)(in_lr + 8) = param_4;
  uVar3 = *unaff_r8;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  FUN_0c36d984(uVar3,0x19,0);
  FUN_0c31af80(0x2cb7ad1c,0);
  FUN_0c31af80(0x2cb7ad38,0);
  FUN_0c31af80(0x2cb7ad54,0);
  func_0x0c4c8980(unaff_r4 + 0xc,0,0x2c);
  *(undefined1 *)(unaff_r4 + 0x23) = 100;
  *(undefined1 *)(unaff_r4 + 0x1e) = 7;
  *(undefined2 *)(unaff_r4 + 0x24) = 100;
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0c141fe0(0);
  uVar3 = *unaff_r7;
  *(undefined4 *)(unaff_r4 + 0x80) = 0;
  *(undefined4 *)(unaff_r4 + 0x84) = 0;
  *(undefined4 *)(unaff_r4 + 0x90) = 0;
  *(undefined4 *)(unaff_r4 + 0x94) = 0;
  *(undefined4 *)(unaff_r4 + 0xa0) = 0;
  *(undefined4 *)(unaff_r4 + 0xa4) = 0;
  *(undefined4 *)(unaff_r4 + 0x98) = 0;
  *(undefined4 *)(unaff_r4 + 0x9c) = 0;
  *(undefined4 *)(unaff_r4 + 0x88) = 0;
  *(undefined4 *)(unaff_r4 + 0x8c) = 0;
  *(undefined4 *)(unaff_r4 + 0x78) = 0;
  *(undefined4 *)(unaff_r4 + 0x7c) = 0;
  *(undefined4 *)(unaff_r4 + 8) = uVar3;
  return;
}


