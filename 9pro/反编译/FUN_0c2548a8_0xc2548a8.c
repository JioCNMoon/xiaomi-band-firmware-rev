//  @ 0xc2548a8  (thumb)

void FUN_0c2548a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (iRam200cd054 != 0) {
    func_0x0c1d8498();
    iRam200cd054 = 0;
  }
  iRam200cd054 = func_0x0c071170(0x58);
  if (iRam200cd054 == 0) {
    func_0x0c06b0e8(3,0x2c6ac6a1,0x2c6ad471,0x2c6afde5);
  }
  else {
    func_0x0c066740(iRam200cd054,0x58);
    func_0x0c3dbbd0(0x200a6370);
    iVar1 = func_0x0c41d874(0x2c64853b,0);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    uRam200ccc41 = (undefined1)iVar1;
    uRam200cd10c = param_2;
    func_0x0c1bbaba(param_2,0x10);
    uRam200ccdf4 = func_0x0c3be6a0(param_2);
    uRam200cd044 = func_0x0c3be6a0(param_2);
    FUN_0c24f02c();
    func_0x0c3be6bc(param_2,1);
    func_0x0c42d758();
    FUN_0c25478c();
    FUN_0c251c68();
    uRam200ccdf8 = func_0x0c3b4534(4,&UNK_0c2d4889,0);
    uRam200ccc6c = func_0x0c3b4534(7,&UNK_0c2d49b9,0,uRam200ccdf4);
  }
  return;
}


