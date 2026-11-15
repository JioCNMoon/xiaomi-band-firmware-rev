//  @ 0xc0ec184  (thumb)

void FUN_0c0ec184(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 short *param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_4 == 0x27) {
    func_0x0c0f0790(param_2,param_3,0);
    func_0x0c4349f0(0x200ba510,param_2,6);
    iVar1 = FUN_0c0e8f18();
    if (iVar1 == 0) {
      func_0x0c06b0e8(4,0x2c642eb4,0x2c7439c5,0x2c645c45);
      on_signal();
    }
    else {
      sRam200ba516 = *param_5;
      if (sRam200ba516 == 1) {
        uVar2 = func_0x0c3451e0(param_2);
        func_0x0c06b0e8(6,0x2c642ee7,0x2c7439c5,0x2c645c45,uVar2);
        func_0x0c454f84(1,0x200ba510);
        FUN_0c0ea9c8();
      }
      else {
        uVar2 = func_0x0c3451e0(param_2);
        func_0x0c06b0e8(6,0x2c642f0b,0x2c7439c5,0x2c645c45,uVar2);
      }
    }
  }
  return;
}


