//  @ 0xc2ee3b0  (thumb)

void FUN_0c2ee3b0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined *puStack_50;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar1 = func_0x0c3c8910();
  if (iVar1 == 2) {
    uVar2 = func_0x0c1bc44c(param_1);
    func_0x0c1d9218(&uStack_5c);
    uStack_34 = 0xffffff9c;
    puStack_58 = &UNK_0c36e381;
    puStack_50 = &UNK_0c36e3a3;
    uStack_30 = 200;
    puStack_40 = &UNK_0c258359;
    uStack_5c = param_1;
    uStack_3c = uVar2;
    uStack_38 = uVar2;
    func_0x0c1dbb58(&uStack_5c);
    func_0x0c3ce964(0x2c6be716);
  }
  else {
    FUN_0c2ee38c();
  }
  return;
}


