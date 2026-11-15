//  @ 0xc273ff0  (thumb)

void FUN_0c273ff0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c06b0e8(6,0x2c6ba339,0x2c64c5fb,0x2c6bc50b,param_2);
  if (param_2 == 0) {
    uRam200cdaf4 = func_0x0c1deba0(param_1);
    func_0x0c1baf58(uRam200cdaf4,0x130,0x1e);
    func_0x0c1bafe2(uRam200cdaf4,1,0x10,0x20);
    uRam200cdb0c = func_0x0c1debbc(param_1);
    func_0x0c42a13c();
    func_0x0c1e3e08(uRam200cdb0c,0x2c6ba347);
    func_0x0c1bafe2(uRam200cdb0c,1,0x10,0x52);
    uRam200cdafc = func_0x0c1deba0(param_1);
    func_0x0c1baf58(uRam200cdafc,0x20,0x1a);
    func_0x0c1bafe2(uRam200cdafc,1,0x8e,99);
    func_0x0c1e17d8(uRam200cdafc,0x2c6ba34b);
    uVar1 = func_0x0c3beedc(param_1);
    func_0x0c1baf58(uVar1,0x130,0x27d1);
    func_0x0c1bafe2(uVar1,1,0x10,0xa7);
    uRam200cdb00 = func_0x0c1debbc(uVar1);
    func_0x0c433b20();
    func_0x0c1c304a(uRam200cdb00,0x99,0);
    uVar3 = uRam200cdb00;
    uVar2 = func_0x0c0645e0(0x2c6ba379);
    func_0x0c1e3e08(uVar3,uVar2);
    func_0x0c1bafe2(uRam200cdb00,1,0,0);
    func_0x0c1b913a(uRam200cdb00,0x130);
    func_0x0c1e44d8(uRam200cdb00,0);
    uRam200cdb04 = func_0x0c1debbc(param_1);
    func_0x0c44f0b8();
    func_0x0c1e3e08(uRam200cdb04,0x2c6ba392);
    func_0x0c1bc8b8(uRam200cdb04,uVar1,1,0,0x50);
    uRam200cdb08 = func_0x0c1debbc(param_1);
    func_0x0c433b20();
    func_0x0c1c304a(uRam200cdb08,0x99,0);
    uVar3 = uRam200cdb08;
    uVar1 = func_0x0c0645e0(0x2c6ba399);
    func_0x0c1e3e08(uVar3,uVar1);
    func_0x0c1bc8b8(uRam200cdb08,uRam200cdb04,1,0,0x30);
    uRam200cdac0 = func_0x0c3bda64(param_1);
  }
  func_0x0c06b0e8(6,0x2c6ba3b6,0x2c64c5fb,0x2c6bc50b,sRam200cdc40);
  func_0x0c1e4450(uRam200cdb0c,0x2c7af0ac,sRam200cdc40);
  if (sRam200cdc40 == 0) {
    func_0x0c1bba44();
  }
  else {
    func_0x0c1bbaba(uRam200cdafc,1);
  }
  func_0x0c1bc8b8(uRam200cdafc,uRam200cdb0c,0x13,0,0x11);
  switch(uRam200cdc42) {
  case 1:
    uVar3 = 0x2c6ba3d1;
    goto LAB_0c2741cc;
  case 2:
    func_0x0c1e17d8(uRam200cdaf4,0x2c6ba41f);
    uVar3 = 0x2c6ba451;
    break;
  case 3:
    func_0x0c1e17d8(uRam200cdaf4,0x2c6ba46d);
    uVar3 = 0x2c6ba49f;
    break;
  case 4:
    func_0x0c1e17d8(uRam200cdaf4,0x2c6ba4bb);
    uVar3 = 0x2c6ba4ed;
    break;
  default:
    uVar3 = 0x2c6ba509;
LAB_0c2741cc:
    func_0x0c1e17d8(uRam200cdaf4,uVar3);
    uVar3 = 0x2c6ba403;
  }
  uVar1 = uRam200cdb04;
  uVar3 = func_0x0c0645e0(uVar3);
  func_0x0c1e3e08(uVar1,uVar3);
  func_0x0c1c2f4a(uRam200cdac0,0);
  func_0x0c1baf58(uRam200cdac0,0x40,0x3a);
  func_0x0c1bafe2(uRam200cdac0,5,0,0xfffffffc);
  func_0x0c3bda96(uRam200cdac0,0x2c6ba53b);
  func_0x0c1c1158(uRam200cdac0,&UNK_0c2f0a5d,7,0);
  return;
}


