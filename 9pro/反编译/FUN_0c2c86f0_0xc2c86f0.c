//  @ 0xc2c86f0  (thumb)

void FUN_0c2c86f0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_3 != (int *)0x0) && (param_2 != 0)) {
    if (*param_3 == 1) {
      func_0x0c2c4f88();
      iVar1 = func_0x0c1debbc(param_2);
      if (iVar1 != 0) {
        uVar2 = func_0x0c0645e0(0x2c6dac5b);
        func_0x0c1e4450(iVar1,0x2c64bb12,uVar2);
        func_0x0c44f0b8(iVar1);
        func_0x0c1baf58(iVar1,0x130,0x30);
        func_0x0c1c308a(iVar1,2,0);
        func_0x0c1bafe2(iVar1,2,0,0x124);
      }
    }
    else {
      iVar1 = func_0x0c1deba0(param_2);
      if (iVar1 == 0) {
        uVar2 = 0x2c6dac6c;
      }
      else {
        func_0x0c1e17d8(iVar1,0x2c6bbd04);
        func_0x0c1bafe2(iVar1,2,0,0x6d);
        iVar1 = func_0x0c1debbc(param_2);
        if (iVar1 == 0) {
          uVar2 = 0x2c6dac78;
        }
        else {
          func_0x0c1baf58(iVar1,0x130,0x30);
          func_0x0c44f0b8(iVar1);
          func_0x0c1c308a(iVar1,2,0);
          uVar2 = func_0x0c0645e0(0x2c6dac8b);
          func_0x0c1e3e08(iVar1,uVar2);
          func_0x0c1bafe2(iVar1,2,0,0xfd);
          func_0x0c1c303a(iVar1,0xffffffff,0);
          iVar1 = func_0x0c1debbc(param_2);
          if (iVar1 != 0) {
            func_0x0c1b913a(iVar1,0x118);
            func_0x0c4291b4(iVar1);
            func_0x0c1c308a(iVar1,2,0);
            uVar2 = func_0x0c0645e0(0x2c6dacab);
            func_0x0c1e3e08(iVar1,uVar2);
            func_0x0c1bafe2(iVar1,2,0,0x12d);
            func_0x0c1c303a(iVar1,0xffaaaaaa,0);
            return;
          }
          uVar2 = 0x2c6dac9a;
        }
      }
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dc96f,uVar2);
    }
  }
  return;
}


