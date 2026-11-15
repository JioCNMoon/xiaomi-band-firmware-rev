//  @ 0xc1e8c10  (thumb)

bool FUN_0c1e8c10(int param_1)

{
  int iVar1;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 0xc) = param_1;
  if (param_1 != 0) {
    *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c15eaf3;
    *(undefined4 *)(unaff_r7 + 0x88) = 0x2c6894e0;
    *(undefined **)(unaff_r7 + 0x20) = &UNK_0c16085d;
    *(undefined **)(unaff_r7 + 0x24) = &UNK_0c160885;
    *(undefined **)(unaff_r7 + 0x28) = &UNK_0c15eb23;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    *(undefined4 *)(unaff_r7 + 0x84) = 0;
    *(undefined4 *)(unaff_r7 + 0x8c) = 0x80;
    *(undefined4 *)(unaff_r7 + 0x90) = 0;
    *(undefined4 *)(unaff_r7 + 0x94) = 0;
    *(undefined4 *)(unaff_r7 + 0x98) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(int *)(unaff_r7 + 0x108) = unaff_r7 + 0x18;
    *(undefined **)(unaff_r7 + 0x18) = &UNK_0c267a1d;
    iVar1 = func_0x0c4844b0(unaff_r7 + 0x9c);
    if (iVar1 == 0) {
      func_0x0c456870(unaff_r7 + 0x108);
      func_0x0c0ce9d8(unaff_r7 + 0x108,*(undefined4 *)(unaff_r7 + 0xc),
                      *(undefined4 *)(unaff_r7 + 0x14));
      iVar1 = func_0x0c44ee6c(unaff_r7 + 0x108);
      if (iVar1 == 1) {
        **(undefined4 **)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x124);
        **(undefined4 **)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x128);
      }
      else {
        func_0x0c1d97ec(2,0x2c685347,0x1b8,0x2c689275);
      }
      func_0x0c0dea52(unaff_r7 + 0x108);
      FUN_0c1e8abc(*(undefined4 *)(unaff_r7 + 0xc));
      return iVar1 == 1;
    }
    func_0x0c1d97ec(2,0x2c685347,0x1a7,0x2c689275);
    func_0x0c0dea52(unaff_r7 + 0x108);
    FUN_0c1e8abc(*(undefined4 *)(unaff_r7 + 0xc));
  }
  return false;
}


