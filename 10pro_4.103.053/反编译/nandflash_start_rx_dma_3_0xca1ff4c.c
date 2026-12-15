// nandflash_start_rx_dma_3 @ 0xca1ff4c  (thumb)

int nandflash_start_rx_dma_3(int param_1,undefined4 param_2,int *param_3)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  int unaff_r10;
  undefined1 auStack_34 [4];
  uint uStack_30;
  undefined4 uStack_28;
  
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x20), iVar1 == 0)) {
    FUN_0ca3dfe4(0x2ccf987c,0x35f,0);
LAB_0ca1fff4:
    FUN_0ca4ef40(0xa03,0,0x2ccf98c0,0x2ce2709c,unaff_r4);
  }
  else {
    unaff_r5 = FUN_0ca58054(0x10);
    if (unaff_r5 == 0) {
      return -0xc;
    }
    unaff_r10 = iVar1 + 0xc;
    unaff_r4 = FUN_0ca42594(unaff_r10);
    if (unaff_r4 < 0) goto LAB_0ca1ffbc;
    unaff_r4 = FUN_0ca20ac4(iVar1);
    if (unaff_r4 < 0) goto LAB_0ca1fff4;
    unaff_r4 = FUN_0ca20d28(iVar1,auStack_34,param_2);
    if (unaff_r4 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf990c,0x2ce2709c,param_2,unaff_r4);
    }
    else {
      if ((uStack_30 & 7) == 1) {
        *(undefined4 *)(unaff_r5 + 8) = uStack_28;
        *(undefined4 *)(unaff_r5 + 0xc) = uStack_28;
        *param_3 = unaff_r5;
        FUN_0ca42720(unaff_r10);
        return 0;
      }
      FUN_0ca4ef40(0xa03,0,0x2ccf993c,0x2ce2709c,param_2);
      unaff_r4 = -0x14;
    }
  }
  FUN_0ca42720(unaff_r10);
LAB_0ca1ffbc:
  FUN_0ca57f88(unaff_r5);
  return unaff_r4;
}


