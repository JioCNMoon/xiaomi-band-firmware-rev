//  @ 0xc1e8bfc  (thumb)

bool FUN_0c1e8bfc(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_2d4;
  undefined *puStack_2d0;
  undefined *puStack_2cc;
  undefined *puStack_2c8;
  undefined *puStack_2c4;
  undefined *puStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined1 auStack_24c [108];
  undefined **appuStack_1e0 [7];
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  
  iVar1 = FUN_0c1e8b28(param_1,&uStack_2d4);
  if (iVar1 != 0) {
    puStack_2cc = &UNK_0c15eaf3;
    uStack_260 = 0x2c6894e0;
    puStack_2c8 = &UNK_0c16085d;
    puStack_2c4 = &UNK_0c160885;
    appuStack_1e0[0] = &puStack_2d0;
    puStack_2c0 = &UNK_0c15eb23;
    uStack_268 = 0;
    uStack_264 = 0;
    uStack_25c = 0x80;
    uStack_258 = 0;
    uStack_254 = 0;
    uStack_250 = 0;
    uStack_2bc = 0;
    puStack_2d0 = &UNK_0c267a1d;
    iVar2 = func_0x0c4844b0(auStack_24c);
    if (iVar2 == 0) {
      func_0x0c456870(appuStack_1e0);
      func_0x0c0ce9d8(appuStack_1e0,iVar1,uStack_2d4);
      iVar2 = func_0x0c44ee6c(appuStack_1e0);
      if (iVar2 == 1) {
        *param_2 = uStack_1c4;
        *param_3 = uStack_1c0;
      }
      else {
        func_0x0c1d97ec(2,0x2c685347,0x1b8,0x2c689275,0x2c6853b0,iVar2);
      }
      func_0x0c0dea52(appuStack_1e0);
      FUN_0c1e8abc(iVar1);
      return iVar2 == 1;
    }
    func_0x0c1d97ec(2,0x2c685347,0x1a7,0x2c689275,0x2c68539a);
    func_0x0c0dea52(appuStack_1e0);
    FUN_0c1e8abc(iVar1);
  }
  return false;
}


