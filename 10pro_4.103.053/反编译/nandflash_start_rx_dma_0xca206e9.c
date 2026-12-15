// nandflash_start_rx_dma @ 0xca206e9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nandflash_start_rx_dma(undefined4 param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  int *extraout_r2;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_stack_000001c8;
  int in_stack_000001e8;
  undefined1 auStack_28 [4];
  
  if (param_2 != 0) {
    func_0x0ca57f88(param_2);
    return 0;
  }
  func_0x0ca3dfe4(0x2ccf987c,0x3af,0);
  iVar4 = *(int *)(in_stack_000001e8 + 0x14);
  if (iVar4 == 0) {
    func_0x0ca3dfe4(0x2ccf987c,0x144,0);
    in_stack_000001e8 = unaff_r4;
  }
  else {
    iVar2 = *(int *)(*(int *)(in_stack_000001e8 + 0x10) + 0x20);
    unaff_r5 = 0;
    if (iVar2 != 0) {
      iVar1 = func_0x0ca42594(iVar2 + 0xc);
      if (-1 < iVar1) {
        *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + -1;
        func_0x0ca42720(iVar2 + 0xc);
        if ((*(int *)(iVar2 + 0x30) == 0) && (*(int *)(iVar4 + 0x14) != 0)) {
          func_0x0ca57f88();
        }
        func_0x0ca57f88(iVar4);
        *(undefined4 *)(in_stack_000001e8 + 0x14) = 0;
      }
      return iVar1;
    }
  }
  func_0x0ca3dfe4(0x2ccf987c,0x14b,unaff_r5);
  piVar3 = *(int **)(in_stack_000001c8 + 0x14);
  if (piVar3 == (int *)0x0) {
    func_0x0ca3dfe4(_DAT_0ca207dc,0x24a,0);
    return -0x19;
  }
  if (extraout_r1 == 0x303) {
    func_0x0ca0ffa0(*(undefined4 *)(in_stack_000001c8 + 0x10),extraout_r2,0x100,0x303,
                    in_stack_000001e8,unaff_r5,auStack_28,0xca20777);
    func_0x0ca4ec80(extraout_r2,(int)piVar3 + 0x19,0x100);
  }
  else {
    if (extraout_r1 != 0x315) {
      return -0x19;
    }
    iVar4 = *(int *)(*(int *)(*(int *)(in_stack_000001c8 + 0x10) + 0x20) + 0x30);
    if (iVar4 == 0) {
      return -6;
    }
    *extraout_r2 = iVar4 + *piVar3;
  }
  return 0;
}


