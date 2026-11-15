// mem_copy_dma_start @ 0xc4380d8  (thumb)

undefined4 mem_copy_dma_start(undefined4 param_1)

{
  undefined1 *unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  undefined4 uStack00000000;
  
  *(undefined4 *)(unaff_r7 + 0x16) = param_1;
  if (*(int *)(*(int *)(unaff_r5 + 0x38) + 0x16) == 0) {
    uStack00000000 = 0x2c75c53c;
    func_0x0c18b3e0(2,0x2c75c53c,0x2c76ef10,0x49);
    func_0x0c17fdac(*(undefined4 *)(unaff_r5 + 0x38));
    *(undefined4 *)(unaff_r5 + 0x38) = 0;
    return 0;
  }
  *(undefined2 *)(unaff_r4 + 0x14) = unaff_r6;
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  unaff_r4[2] = 0;
  unaff_r4[3] = 0;
  unaff_r4[4] = 0;
  unaff_r4[5] = 0;
  unaff_r4[6] = 0;
  unaff_r4[7] = 0;
  unaff_r4[0x12] = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[8] = 0;
  unaff_r4[9] = 0;
  unaff_r4[10] = 0;
  unaff_r4[0xb] = 0;
  unaff_r4[0xc] = 0;
  unaff_r4[0xd] = 0;
  unaff_r4[0xe] = 0;
  unaff_r4[0xf] = 0;
  return 0;
}


