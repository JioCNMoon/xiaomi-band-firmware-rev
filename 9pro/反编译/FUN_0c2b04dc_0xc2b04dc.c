//  @ 0xc2b04dc  (thumb)

void FUN_0c2b04dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  func_0x0c06b0e8(6,0x2c6d407b,0x2c6d2b51,0x2c6d4aa6,param_4);
  puRam200ba298 = (undefined4 *)func_0x0c071170(0x38);
  if (puRam200ba298 != (undefined4 *)0x0) {
    func_0x0c066740(puRam200ba298,0x38);
    puVar1 = puRam200ba298;
    *puRam200ba298 = param_2;
    puVar1[3] = param_1;
    uRam200cf33f = 0;
    createForFragment(param_2);
  }
  return;
}


