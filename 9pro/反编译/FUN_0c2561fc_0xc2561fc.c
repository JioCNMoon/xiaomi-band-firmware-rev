//  @ 0xc2561fc  (thumb)

void FUN_0c2561fc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  func_0x0c06b0e8(6,0x2c6af4f8,0x2c6ba2a4,0x2c6afcae);
  puRam200cd058 = (undefined4 *)func_0x0c071170(0x58);
  if (puRam200cd058 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6afcae,0x2c75d60e);
  }
  else {
    func_0x0c066740(puRam200cd058,0x58);
    uRam200cd110 = param_2;
    FUN_0c24f0a4();
    func_0x0c3be6bc(param_2,1);
    uRam200cd120 = func_0x0c1bf09c(uRam200cd110);
    func_0x0c1baf58(uRam200cd120,0x150,0x19e);
    uVar2 = func_0x0c1c13a8();
    func_0x0c1c2f3a(uRam200cd120,uVar2,0);
    func_0x0c1c2faa(uRam200cd120,0);
    func_0x0c1f0074(uRam200cd120,0);
    func_0x0c1bafe2(uRam200cd120,2,0,0x42);
    puVar1 = puRam200cd058;
    uVar2 = func_0x0c4340b0(uRam200cd110,uRam200cd1fc,1,0);
    *puVar1 = uVar2;
    FUN_0c251d38(uRam200cd120);
    FUN_0c251ee8();
    uRam200ccc64 = func_0x0c3b4534(0x16000b,&UNK_0c2d20e5,0,param_2);
    FUN_0c249f58(0x200cd228,0x200ccc38);
  }
  return;
}


