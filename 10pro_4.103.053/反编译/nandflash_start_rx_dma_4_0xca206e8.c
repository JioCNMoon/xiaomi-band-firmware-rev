// nandflash_start_rx_dma_4 @ 0xca206e8  (thumb)

int nandflash_start_rx_dma_4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  int *piVar2;
  int unaff_r4;
  int *unaff_r5;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int in_stack_000001c8;
  int in_stack_000001e8;
  undefined4 uStack_28;
  
  if (param_2 != 0) {
    FUN_0ca57f88(param_2);
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf987c,0x3af,0);
  iVar4 = *(int *)(in_stack_000001e8 + 0x14);
  uStack_28 = param_4;
  if (iVar4 == 0) {
    FUN_0ca3dfe4(0x2ccf987c,0x144,0);
    in_stack_000001e8 = unaff_r4;
  }
  else {
    unaff_r5 = *(int **)(*(int *)(in_stack_000001e8 + 0x10) + 0x20);
    if (unaff_r5 != (int *)0x0) {
      iVar1 = FUN_0ca42594(unaff_r5 + 3);
      if (-1 < iVar1) {
        unaff_r5[8] = unaff_r5[8] + -1;
        FUN_0ca42720(unaff_r5 + 3);
        if ((unaff_r5[0xc] == 0) && (*(int *)(iVar4 + 0x14) != 0)) {
          FUN_0ca57f88();
        }
        FUN_0ca57f88(iVar4);
        *(undefined4 *)(in_stack_000001e8 + 0x14) = 0;
      }
      return iVar1;
    }
  }
  uVar5 = 0xca20777;
  piVar2 = unaff_r5;
  FUN_0ca3dfe4(0x2ccf987c,0x14b);
  piVar3 = *(int **)(in_stack_000001c8 + 0x14);
  if (piVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf987c,0x24a,0);
    return -0x19;
  }
  if (extraout_r1 == 0x303) {
    FUN_0ca0ffa0(*(undefined4 *)(in_stack_000001c8 + 0x10),piVar2,0x100,0x303,in_stack_000001e8,
                 unaff_r5,&uStack_28,uVar5);
    FUN_0ca4ec80(piVar2,(int)piVar3 + 0x19,0x100);
  }
  else {
    if (extraout_r1 != 0x315) {
      return -0x19;
    }
    iVar4 = *(int *)(*(int *)(*(int *)(in_stack_000001c8 + 0x10) + 0x20) + 0x30);
    if (iVar4 == 0) {
      return -6;
    }
    *piVar2 = iVar4 + *piVar3;
  }
  return 0;
}


