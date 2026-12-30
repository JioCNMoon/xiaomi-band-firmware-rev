// FUN_0c52ff44 @ 0xc52ff44  (thumb)

void FUN_0c52ff44(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [2];
  undefined4 uStack_3a;
  
  uRam201195c8 = param_2;
  uRam201195c4 = FUN_0c31afe0(0x2cbcb354,0);
  iRam201195bc = FUN_0c533770();
  if (iRam201195bc != 0) {
    uVar1 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar1,iRam201195bc);
    func_0x0c4c7d88(uVar1,0xff,0);
    func_0x0c4c9188(uVar1,9,0);
  }
  uVar1 = FUN_0c9904d4(param_2);
  func_0x0c4c9188(uVar1,9,0);
  func_0x0c4c8980(auStack_3c,0,0x24);
  uStack_44 = 0x2cbcb370;
  uStack_40 = 0x2cbc8160;
  uStack_3a = 0x21002e;
  FUN_0c99050c(uVar1,&uStack_44,1);
  FUN_0c9907e4(uVar1);
  func_0x0c4c83f0(uRam201195c8,&UNK_0c5f0095,7,0);
  FUN_0c130d20(3,0x2cbcb3a4,0x2cbcb2f4,0x2cd2ecc4);
  iVar2 = FUN_0c9e0c68();
  if ((-1 < iRam200d8ba8) || (iVar2 != 0)) {
    FUN_0c130d20(3,0x2cbcb324,0x2cbcb2f4,0x2cd2ed2c,iRam200d8ba8);
    FUN_0c9e0b78(iRam200d8ba8);
    iRam200d8ba8 = -1;
  }
  uStack_50 = 0x18;
  uStack_48 = 1;
  uStack_4c = 0;
  iRam200d8ba8 = FUN_0c9e0aac(&uStack_50);
  FUN_0c130d20(3,0x2cbcb3c4,0x2cbcb2f4,0x2cd2ecc4,iRam200d8ba8);
  uVar1 = FUN_0c125c38(0x2cbcb3f8);
  FUN_0c403b88(&UNK_0c5efd99,0xffffffff,0,uVar1);
  return;
}


