// FUN_0c6ee31c @ 0xc6ee31c  (thumb)

void FUN_0c6ee31c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  *(undefined **)(param_1 + 0x20) = &UNK_0c6ee6e1;
  *(undefined **)(param_1 + 0x24) = &UNK_0c6ee599;
  *(undefined4 *)(param_1 + 0x94) = param_2;
  *(undefined **)(param_1 + 0x1c) = &UNK_0c6ee5b1;
  *(undefined **)(param_1 + 0x3c) = &UNK_0c6ee571;
  *(undefined **)(param_1 + 0x40) = &UNK_0c6ee559;
  *(undefined **)(param_1 + 0x4c) = &UNK_0c6ee50d;
  *(undefined **)(param_1 + 0x50) = &UNK_0c6ee4f5;
  *(undefined **)(param_1 + 0x48) = &UNK_0c6ee529;
  *(undefined **)(param_1 + 0x54) = &UNK_0c6ee4dd;
  *(undefined **)(param_1 + 0x58) = &UNK_0c6ee4c5;
  *(undefined **)(param_1 + 0x5c) = &UNK_0c6ee499;
  *(undefined **)(param_1 + 0x60) = &UNK_0c6ee481;
  *(undefined **)(param_1 + 100) = &UNK_0c6ee6f1;
  *(undefined **)(param_1 + 0x68) = &UNK_0c6ee469;
  *(undefined **)(param_1 + 0x6c) = &UNK_0c6ee689;
  *(undefined **)(param_1 + 0x70) = &UNK_0c6ee671;
  *(undefined **)(param_1 + 0x74) = &UNK_0c6ee64d;
  *(undefined **)(param_1 + 0x78) = &UNK_0c6ee639;
  *(undefined **)(param_1 + 0x7c) = &UNK_0c6ee615;
  *(undefined **)(param_1 + 0x80) = &UNK_0c6ee5f9;
  *(undefined **)(param_1 + 0x84) = &UNK_0c6ee5dd;
  *(undefined **)(param_1 + 0x88) = &UNK_0c6ee5c5;
  *(undefined **)(param_1 + 0x34) = &UNK_0c6ee6a1;
  *(undefined **)(param_1 + 0x38) = &UNK_0c6ee585;
  *(undefined **)(param_1 + 0x8c) = &UNK_0c6ee455;
  *(undefined4 *)(param_1 + 0x90) = 0xc6ee43d;
  *(undefined **)(param_1 + 0x2c) = &UNK_0c6ee6c1;
  *(undefined **)(param_1 + 0x30) = &UNK_0c6ee6b1;
  *(undefined **)(param_1 + 0x44) = &UNK_0c6ee53d;
  *(undefined **)(param_1 + 0x28) = &UNK_0c6ee6d1;
  FUN_0c6e7c94();
  FUN_0c6ec18c(*(undefined4 *)(param_1 + 0x94));
  iVar1 = FUN_0c8ee498(0x2ce0684c,0xc6ee189,0,param_4);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc45aa4,0x2cc0608c,0x2cdd4648,0x2ce0684c,unaff_r4,unaff_r5,unaff_r7,in_lr);
  }
  if (iRam200eb21c != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6ee2b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200eb21c + 0xb8))(0x2cc529c0,0x2cc76350,0xc6ee075);
    return;
  }
  return;
}


