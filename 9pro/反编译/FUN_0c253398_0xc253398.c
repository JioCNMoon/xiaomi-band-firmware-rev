//  @ 0xc253398  (thumb)

undefined4 FUN_0c253398(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c69a1a5,0x2c6923b3,0x2c6afbae);
    uVar1 = 0;
  }
  else {
    func_0x0c1bc880();
    if (param_2 == 0) {
      uVar1 = func_0x0c1f02b4(param_1);
      func_0x0c1f5ad4(uVar1,uRam200cd34c,uRam200cd350,uRam200cd354,0,0,uRam200cd35c);
      func_0x0c1baf58(uVar1,0x148,0x70);
      func_0x0c1c309a(uVar1,0x18,0);
      func_0x0c1c2f3a(uVar1,0xff222222,0);
      func_0x0c1c1158(uVar1,&UNK_0c2cf77d,7,0);
      func_0x0c1f5498(uVar1);
      func_0x0c1bbaba(uVar1,0x10);
    }
    else {
      func_0x0c06b0e8(3,0x2c6a9af2,0x2c6923b3,0x2c6afc67,param_2,1);
      uVar1 = 0;
    }
  }
  return uVar1;
}


