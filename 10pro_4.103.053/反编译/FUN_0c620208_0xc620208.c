// FUN_0c620208 @ 0xc620208  (thumb)

int FUN_0c620208(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    if (param_2 == 0) {
      uRam20105d20 = 3;
    }
    else {
      uRam20105d20 = 4;
    }
    uRam20105d24 = 0x200d8ea8;
    if (param_2 != 0) {
      uRam20105d24 = 0x200d8e78;
    }
    param_1 = FUN_0c889960();
    uVar1 = FUN_0ca41974(0x2cc4a2c4);
    FUN_0c889fb8(param_1,uVar1,0,0,0);
    func_0x0c596f00(param_1,10,0);
    FUN_0c88997c(param_1,0x200d8e50);
    func_0x0c596078(param_1,0xc);
    func_0x0c5964b8(param_1,0x1000);
    FUN_0c88b598(param_1,0);
    func_0x0c596568(param_1,0x44,0);
    func_0x0c595d88(param_1,0x20,0);
    FUN_0c8899d8(param_1);
  }
  return param_1;
}


