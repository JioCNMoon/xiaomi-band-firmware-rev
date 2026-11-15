//  @ 0xc1efba4  (thumb)

void FUN_0c1efba4(int *param_1)

{
  undefined4 uVar1;
  int iStack_5c;
  undefined *puStack_58;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if ((*param_1 == 0x130004) && (param_1[1] != 0)) {
    if (iRam200c91d4 != 0) {
      func_0x0c1d8698();
      iRam200c91d4 = 0;
    }
    uVar1 = func_0x0c1c073c(param_1[1],0);
    func_0x0c1bbaba(uVar1,1);
    uVar1 = func_0x0c1c073c(param_1[1],1);
    func_0x0c1bbaba(uVar1,1);
    uVar1 = func_0x0c1c073c(param_1[1],2);
    func_0x0c1bbaba(uVar1,1);
    uVar1 = func_0x0c1c073c(param_1[1],3);
    func_0x0c1bbaba(uVar1,1);
    uVar1 = func_0x0c1c073c(param_1[1],4);
    func_0x0c1bbaba(uVar1,1);
    func_0x0c1bbaba(param_1[1],0x10);
    uVar1 = func_0x0c1bae32(param_1[1],0);
    func_0x0c4349c0(&iStack_5c,0,0x4c);
    func_0x0c1d9218(&iStack_5c);
    iStack_5c = param_1[1];
    uStack_34 = 0xfffffff0;
    uStack_30 = 300;
    puStack_58 = &UNK_0c26f7c9;
    puStack_40 = &UNK_0c258359;
    uStack_3c = uVar1;
    uStack_38 = uVar1;
    FUN_0c1dbb58(&iStack_5c);
  }
  return;
}


