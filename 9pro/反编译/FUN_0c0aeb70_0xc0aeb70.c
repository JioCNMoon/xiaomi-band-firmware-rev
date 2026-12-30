// FUN_0c0aeb70 @ 0xc0aeb70  (thumb)

/* WARNING: Instruction at (ram,0x0c0ae674) overlaps instruction at (ram,0x0c0ae672)
    */

undefined4 FUN_0c0aeb70(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r9;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr10;
  
  uVar3 = param_1 * 0x80;
  uVar1 = 0;
  if (0x62 < uVar3) {
    if ((int)(uVar3 - 99) < 0) {
      *(undefined4 *)(uVar3 + 0x48) = 0xb4;
      *(undefined4 *)(uVar3 + 0x14) = 0xc;
      *(undefined4 *)(uVar3 + 0x20) = 0xc;
      *(undefined4 *)(uVar3 + 0x4c) = 0xc;
      *(undefined4 *)(uVar3 + 0x44) = 0xc;
      uVar1 = codec_int_stream_start(uVar3 + 4,param_2,param_3 >> 0x10);
      *(undefined4 *)(uVar3 + 0x58) = uVar1;
      uVar1 = codec_int_stream_start(uVar3 + 0x4c);
      uVar2 = 0x2c631cf8;
      *(undefined4 *)(uVar3 + 0x5c) = uVar1;
      *(undefined4 *)(uVar3 + 0x60) = 0xc;
      goto LAB_0c0ae8fe;
    }
    uVar1 = 0xfffffff4;
    unaff_r7 = unaff_r7 + 0x244;
  }
  if (SBORROW4(uVar3,99)) {
    while( true ) {
      coprocessor_function2(5,0xd,0,in_cr3,in_cr10,in_cr4);
      uVar3 = uVar3 + 1;
      if (uVar3 == unaff_r9) break;
      *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xb0);
      FUN_0c0ae428(unaff_r5);
      FUN_0c0ae428(unaff_r5,*(undefined4 *)(unaff_r7 + 0xb0),*(undefined4 *)(unaff_r7 + 0xe4));
      unaff_r5 = unaff_r5 + 4;
    }
    _lv_inv_area();
    uVar1 = FUN_0c09f38c(uVar3);
    return uVar1;
  }
  uVar2 = 0x2c632a84;
  *(undefined4 *)(uVar3 + 0x5c) = uVar1;
  *(int *)(uVar3 + 0x60) = unaff_r5;
LAB_0c0ae8fe:
  *(undefined4 *)(uVar3 + 0x74) = uVar2;
  *(undefined4 *)(uVar3 + 0x78) = 0;
  return 0;
}


