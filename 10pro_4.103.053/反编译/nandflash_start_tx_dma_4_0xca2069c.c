// nandflash_start_tx_dma_4 @ 0xca2069c  (thumb)

int nandflash_start_tx_dma_4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar3;
  int unaff_r4;
  int *unaff_r5;
  int *piVar4;
  undefined4 uVar5;
  int in_stack_000001b0;
  int in_stack_000001d0;
  undefined4 uStack_40;
  
  if ((param_1 != 0) && (unaff_r5 = *(int **)(param_1 + 0x20), unaff_r5 != (int *)0x0)) {
    iVar1 = FUN_0ca42594(unaff_r5 + 3);
    if (-1 < iVar1) {
      iVar1 = FUN_0ca20ac4(unaff_r5);
      if (-1 < iVar1) {
        param_4 = *(undefined4 *)(param_2 + 8);
      }
      if (-1 < iVar1) {
        *(undefined4 *)(param_2 + 0xc) = param_4;
      }
      FUN_0ca42720(unaff_r5 + 3);
    }
    return iVar1;
  }
  FUN_0ca3dfe4(0x2ccf987c,0x443,0);
  if (extraout_r1 != 0) {
    FUN_0ca57f88(extraout_r1);
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf987c,0x3af,0);
  iVar1 = *(int *)(in_stack_000001d0 + 0x14);
  uStack_40 = param_4;
  if (iVar1 == 0) {
    FUN_0ca3dfe4(0x2ccf987c,0x144,0);
    in_stack_000001d0 = unaff_r4;
  }
  else {
    unaff_r5 = *(int **)(*(int *)(in_stack_000001d0 + 0x10) + 0x20);
    if (unaff_r5 != (int *)0x0) {
      iVar2 = FUN_0ca42594(unaff_r5 + 3);
      if (-1 < iVar2) {
        unaff_r5[8] = unaff_r5[8] + -1;
        FUN_0ca42720(unaff_r5 + 3);
        if ((unaff_r5[0xc] == 0) && (*(int *)(iVar1 + 0x14) != 0)) {
          FUN_0ca57f88();
        }
        FUN_0ca57f88(iVar1);
        *(undefined4 *)(in_stack_000001d0 + 0x14) = 0;
      }
      return iVar2;
    }
  }
  uVar5 = 0xca20777;
  piVar3 = unaff_r5;
  FUN_0ca3dfe4(0x2ccf987c,0x14b);
  piVar4 = *(int **)(in_stack_000001b0 + 0x14);
  if (piVar4 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf987c,0x24a,0);
    return -0x19;
  }
  if (extraout_r1_00 == 0x303) {
    FUN_0ca0ffa0(*(undefined4 *)(in_stack_000001b0 + 0x10),piVar3,0x100,0x303,in_stack_000001d0,
                 unaff_r5,&uStack_40,uVar5);
    FUN_0ca4ec80(piVar3,(int)piVar4 + 0x19,0x100);
  }
  else {
    if (extraout_r1_00 != 0x315) {
      return -0x19;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(in_stack_000001b0 + 0x10) + 0x20) + 0x30);
    if (iVar1 == 0) {
      return -6;
    }
    *piVar3 = iVar1 + *piVar4;
  }
  return 0;
}


