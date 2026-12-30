// FUN_0c4458e8 @ 0xc4458e8  (thumb)

void FUN_0c4458e8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  *param_3 = unaff_r4;
  param_3[1] = param_4;
  *(char *)(param_3 + 2) = (char)unaff_r5;
  func_0x0c4c8930();
  *(undefined4 *)(unaff_r7 + 0x98) = 0xf0;
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c5050dd;
  *(undefined4 *)(unaff_r7 + 0x90) = 0x80000000;
  *(undefined4 *)(unaff_r7 + 0x94) = 0x1e;
  *(undefined **)(unaff_r7 + 0x78) = &UNK_0c505015;
  *(undefined4 *)(unaff_r7 + 0x8c) = unaff_r5;
  func_0x0c4c7ce0(unaff_r7 + 0x68);
  uRam2010fed8 = 1;
  FUN_0c12a810(0x2cbef01c,*unaff_r6);
  *unaff_r6 = unaff_r4;
  return;
}


