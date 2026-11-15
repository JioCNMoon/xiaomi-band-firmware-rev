//  @ 0xc21d680  (thumb)

void FUN_0c21d680(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined4 uStack_58;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_24;
  
  func_0x0c06b0e8(6,0x2c69b167,0x2c69b104,0x2c69ba2b);
  uRam200cae08 = param_2;
  if (iRam200cad5c == 0) {
    FUN_0c217350();
  }
  func_0x0c3c8980(&UNK_0c299001);
  iVar1 = FUN_0c219118();
  if (iVar1 == 0) {
    if (cRam200bd30c == '\0') {
      func_0x0c06b0e8(6,0x2c69b17c,0x2c69b104,0x2c69ba2b);
      FUN_0c21d4ac(param_2);
      return;
    }
    func_0x0c06b0e8(6,0x2c69b199,0x2c69b104,0x2c69ba2b);
  }
  uVar3 = uRam200cae08;
  func_0x0c1f0074(uRam200cae08,0);
  func_0x0c1c2f4a(uVar3,0);
  if (iRam200cad5c != 0) {
    func_0x0c3cce14(iRam200cad5c,1);
  }
  uVar2 = func_0x0c1bf09c(uVar3);
  func_0x0c1ba638();
  func_0x0c2f3a00(uVar2);
  func_0x0c1baf58(uVar2,0x150,0x1e0);
  func_0x0c434f40(uVar2,10);
  func_0x0c1bea4c(uVar2,3);
  func_0x0c1c96c0(uVar2,1);
  func_0x0c1be9ee(uVar2,0);
  func_0x0c1c1158(uVar2,&UNK_0c29c8fd,0);
  func_0x0c1bba44(uVar2,0x4000);
  func_0x0c1bba44(uVar2,0x80);
  uVar3 = func_0x0c1deba0(uVar3);
  func_0x0c1e17d8(uVar3,0x2c69b1be);
  uVar4 = FUN_0c21c23c(uVar2);
  uVar5 = FUN_0c21c23c(uVar2);
  iVar1 = func_0x0c1bef90(0x2c69c304,uVar2);
  func_0x0c1be908();
  func_0x0c3c857e(iVar1,1);
  *(undefined2 *)(iVar1 + 0x28) = 2;
  func_0x0c3c844c(iVar1);
  func_0x0c1bafe2(iVar1,8,0xffffffea,0);
  func_0x0c1c2f3a(iVar1,0xff262626,0x20000);
  func_0x0c1c2f3a(iVar1,0xff323232,0x30000);
  func_0x0c1bba44(iVar1,0x40000);
  iRam200cad44 = iVar1;
  func_0x0c1d9218(&uStack_64);
  uStack_3c = 100;
  puStack_60 = &UNK_0c2970f5;
  uStack_38 = 500;
  uStack_24 = 0xffff;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_64 = uVar5;
  func_0x0c1dbb58(&uStack_64);
  func_0x0c1d9218(&uStack_64);
  uStack_44 = 0xff;
  uStack_40 = 0xff;
  puStack_60 = &UNK_0c296f41;
  uStack_38 = 1000;
  uStack_3c = 0;
  uStack_58 = 0;
  uStack_64 = uVar3;
  func_0x0c1dbb58(&uStack_64);
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar4,uVar3,0);
  func_0x0c3dcab4(0x2c69b104,0,3);
  uRam200cad38 = func_0x0c1da288(&UNK_0c296c05,300000,0);
  uRam200cad34 = func_0x0c3b4534(8,&UNK_0c29d61d,0,0);
  return;
}


