// FUN_0c4524c6 @ 0xc4524c6  (thumb)

undefined4 FUN_0c4524c6(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0x1c8) = param_2;
  *(undefined4 *)(unaff_r4 + 0x1cc) = param_2;
  *(undefined4 *)(unaff_r4 + 0x1d4) = param_2;
  *(undefined4 *)(unaff_r4 + 0x1d8) = param_2;
  *(undefined4 *)(unaff_r4 + 0x1d0) = param_2;
  *(undefined4 *)(unaff_r4 + 0x1e8) = param_2;
  *(undefined4 *)(unaff_r4 + 0x1dc) = param_2;
  if (*(int *)(unaff_r4 + 0x1e0) != 0) {
    FUN_0c08a8ca(*(int *)(unaff_r4 + 0x1e0),*(int *)(unaff_r4 + 0x1e4) << 2);
  }
  if (*(int *)(unaff_r4 + 0x168) != 0) {
    FUN_0c08a460();
    *(undefined4 *)(unaff_r4 + 0x168) = 0;
  }
  ld_ibrt_siwtch_resume_tx_program();
  *(undefined4 *)(unaff_r4 + 0x1a4) = 1;
  return 0;
}


