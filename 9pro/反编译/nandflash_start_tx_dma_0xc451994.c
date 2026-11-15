// nandflash_start_tx_dma @ 0xc451994  (thumb)

void nandflash_start_tx_dma(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r7;
  int in_r12;
  char in_NG;
  
  if (in_NG == '\0') {
    if (param_2 != -1) {
      *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) | 1;
    }
    if (param_4 != -1) {
      if (*(char *)(unaff_r4 + 0xc8c) < '\0') {
        if (((*(uint *)(*(int *)(param_1 + 0x230) + 0x44) & 3) != 0) &&
           (*(char *)(in_r12 + 0x1a0) == '\x02')) {
          *(undefined1 *)(unaff_r4 + 0x100) = 1;
          func_0x0c1309d0();
          uVar1 = unaff_r7[1];
          uVar2 = unaff_r7[2];
          uVar3 = unaff_r7[3];
          *(undefined4 *)(unaff_r4 + 0xf0) = *unaff_r7;
          *(undefined4 *)(unaff_r4 + 0xf4) = uVar1;
          *(undefined4 *)(unaff_r4 + 0xf8) = uVar2;
          *(undefined4 *)(unaff_r4 + 0xfc) = uVar3;
          func_0x0c125168();
          return;
        }
        *(undefined1 *)(unaff_r4 + 0x100) = 2;
      }
      *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) | 2;
    }
  }
  return;
}


