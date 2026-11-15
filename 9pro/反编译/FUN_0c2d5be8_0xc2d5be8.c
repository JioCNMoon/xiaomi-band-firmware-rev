//  @ 0xc2d5be8  (thumb)

void FUN_0c2d5be8(int *param_1)

{
  undefined4 uVar1;
  int iStack_b0;
  undefined *puStack_ac;
  undefined *puStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_64;
  undefined *puStack_60;
  undefined *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (*param_1 == 0x3c0001) {
    uVar1 = func_0x0c1bae32(param_1[1],0);
    func_0x0c4349c0(&iStack_b0,0,0x4c);
    func_0x0c1d9218(&iStack_b0);
    iStack_b0 = param_1[1];
    uStack_88 = 0x80;
    uStack_84 = 300;
    puStack_ac = &UNK_0c3558bd;
    puStack_94 = &UNK_0c258359;
    uStack_90 = uVar1;
    uStack_8c = uVar1;
    func_0x0c1dbb58(&iStack_b0);
    func_0x0c4349c0(&iStack_64,0);
    func_0x0c1d9218(&iStack_64);
    iStack_64 = param_1[1];
    uStack_3c = 0xff;
    uStack_38 = 300;
    uStack_44 = 0;
    uStack_40 = 0;
    puStack_60 = &UNK_0c3558e3;
    puStack_48 = &UNK_0c258359;
    func_0x0c1dbb58(&iStack_64);
    FUN_0c2d5648(0);
  }
  return;
}


