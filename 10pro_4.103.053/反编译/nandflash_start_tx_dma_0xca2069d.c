// nandflash_start_tx_dma @ 0xca2069d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nandflash_start_tx_dma(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int *extraout_r2;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar3;
  int *piVar4;
  int in_stack_000001b0;
  int in_stack_000001d0;
  undefined1 auStack_40 [4];
  
  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 0x20);
    unaff_r5 = 0;
    if (iVar3 != 0) {
      iVar1 = func_0x0ca42594(iVar3 + 0xc);
      if (-1 < iVar1) {
        iVar1 = func_0x0ca20ac4(iVar3);
        if (-1 < iVar1) {
          *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 8);
        }
        func_0x0ca42720(iVar3 + 0xc);
      }
      return iVar1;
    }
  }
  func_0x0ca3dfe4(0x2ccf987c,0x443,0);
  if (extraout_r1 != 0) {
    func_0x0ca57f88(extraout_r1);
    return 0;
  }
  func_0x0ca3dfe4(0x2ccf987c,0x3af,0);
  iVar3 = *(int *)(in_stack_000001d0 + 0x14);
  if (iVar3 == 0) {
    func_0x0ca3dfe4(0x2ccf987c,0x144,0);
    in_stack_000001d0 = unaff_r4;
  }
  else {
    iVar1 = *(int *)(*(int *)(in_stack_000001d0 + 0x10) + 0x20);
    unaff_r5 = 0;
    if (iVar1 != 0) {
      iVar2 = func_0x0ca42594(iVar1 + 0xc);
      if (-1 < iVar2) {
        *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + -1;
        func_0x0ca42720(iVar1 + 0xc);
        if ((*(int *)(iVar1 + 0x30) == 0) && (*(int *)(iVar3 + 0x14) != 0)) {
          func_0x0ca57f88();
        }
        func_0x0ca57f88(iVar3);
        *(undefined4 *)(in_stack_000001d0 + 0x14) = 0;
      }
      return iVar2;
    }
  }
  func_0x0ca3dfe4(0x2ccf987c,0x14b,unaff_r5);
  piVar4 = *(int **)(in_stack_000001b0 + 0x14);
  if (piVar4 == (int *)0x0) {
    func_0x0ca3dfe4(_DAT_0ca207dc,0x24a,0);
    return -0x19;
  }
  if (extraout_r1_00 == 0x303) {
    func_0x0ca0ffa0(*(undefined4 *)(in_stack_000001b0 + 0x10),extraout_r2,0x100,0x303,
                    in_stack_000001d0,unaff_r5,auStack_40,0xca20777);
    func_0x0ca4ec80(extraout_r2,(int)piVar4 + 0x19,0x100);
  }
  else {
    if (extraout_r1_00 != 0x315) {
      return -0x19;
    }
    iVar3 = *(int *)(*(int *)(*(int *)(in_stack_000001b0 + 0x10) + 0x20) + 0x30);
    if (iVar3 == 0) {
      return -6;
    }
    *extraout_r2 = iVar3 + *piVar4;
  }
  return 0;
}


