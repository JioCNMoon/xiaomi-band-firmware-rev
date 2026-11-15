//  @ 0xc256310  (thumb)

void FUN_0c256310(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  func_0x0c06b0e8(6,0x2c6425db,0x2c6923b3,0x2c6af985,param_4);
  if (param_2 == 0x12) {
    func_0x0c1c2cf2(uRam200cd110);
    if (puRam200cd058 != (undefined4 *)0x0) {
      func_0x0c1d8498();
      puRam200cd058 = (undefined4 *)0x0;
    }
    uRam200cd120 = 0;
    puRam200cd058 = (undefined4 *)func_0x0c071170(0x58);
    if (puRam200cd058 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6ac6a1,0x2c683d27,0x2c6af834,param_4);
    }
    else {
      func_0x0c066740(puRam200cd058,0x58);
      FUN_0c24f0a4();
      uRam200cd120 = func_0x0c1bf09c(uRam200cd110);
      func_0x0c1baf58(uRam200cd120,0x150,0x19e);
      uVar2 = func_0x0c1c13a8();
      func_0x0c1c2f3a(uRam200cd120,uVar2,0);
      func_0x0c1c2faa(uRam200cd120,0,0);
      func_0x0c1f0074(uRam200cd120,0,0);
      func_0x0c1bafe2(uRam200cd120,2,0,0x42);
      puVar1 = puRam200cd058;
      uVar2 = func_0x0c4340b0(uRam200cd110,uRam200cd1fc,1,0);
      *puVar1 = uVar2;
      FUN_0c251d38(uRam200cd120);
      FUN_0c251ee8();
    }
  }
  return;
}


