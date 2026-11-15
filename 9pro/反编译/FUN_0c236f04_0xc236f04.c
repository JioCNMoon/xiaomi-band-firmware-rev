//  @ 0xc236f04  (thumb)

void FUN_0c236f04(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  
  uVar1 = func_0x0c0645e0(0x2c6a4da4);
  func_0x0c1f5500(param_1,uVar1,1,0,0);
  sVar7 = 0x26;
  puVar4 = (undefined4 *)0x200cbe10;
  uVar5 = 0;
  do {
    uVar1 = func_0x0c1bf09c(param_1);
    *puVar4 = uVar1;
    func_0x0c1baf58(uVar1,0x78);
    if (uVar5 < 2) {
      uVar1 = *puVar4;
      sVar3 = sVar7;
    }
    else {
      if ((uVar5 & 0xff) < 4) {
        sVar3 = sVar7 + -0x118;
      }
      else {
        sVar3 = sVar7 + -0x230;
      }
      uVar1 = *puVar4;
    }
    func_0x0c1bafe2(uVar1,1,(int)sVar3);
    func_0x0c1c309a(*puVar4,0x7fff,0);
    func_0x0c1f0074(*puVar4,0);
    func_0x0c1bbaba(*puVar4,0x10);
    func_0x0c1bbaba(*puVar4,0x2000);
    func_0x0c1c2f4a(*puVar4,0x19,0);
    func_0x0c1c2f3a(*puVar4,0xffffffff,0);
    func_0x0c1c2faa(*puVar4,0);
    if (uVar5 == 0) {
      uVar1 = uRam200cbe10;
      uVar2 = 0x2c6a4db3;
    }
    else {
      switch(uVar5 & 0xff) {
      case 1:
        uVar2 = 0x2c6a4dd3;
        uVar1 = uRam200cbe14;
        break;
      case 2:
        uVar2 = 0x2c6a4df9;
        uVar1 = uRam200cbe18;
        break;
      case 3:
        uVar2 = 0x2c6a4e1d;
        uVar1 = uRam200cbe1c;
        break;
      case 4:
        uVar1 = uRam200cbe20;
        uVar2 = 0x2c6a4e3c;
        break;
      default:
        uVar1 = uRam200cbe24;
        uVar2 = 0x2c6a4e5b;
      }
    }
    func_0x0c1c2f7a(uVar1,uVar2,0);
    func_0x0c1c2e8a(*puVar4,0x2b,0);
    func_0x0c1c2e8a(*puVar4,0x2b,0x66,0x20);
    uVar6 = uVar5 + 1;
    func_0x0c1c1158(*puVar4,&UNK_0c2be2c3,7,uVar5);
    sVar7 = sVar7 + 0x8c;
    puVar4 = puVar4 + 1;
    uVar5 = uVar6;
  } while (uVar6 != 6);
  return;
}


