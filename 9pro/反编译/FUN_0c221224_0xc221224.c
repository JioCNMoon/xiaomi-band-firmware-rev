//  @ 0xc221224  (thumb)

void FUN_0c221224(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(param_1 + 0xc);
  if (puVar1 == (undefined1 *)0x0) {
    func_0x0c06b0e8(6,0x2c69c5ef,0x2c6ea7f5,0x2c69dfd7,param_4);
  }
  else {
    func_0x0c06b0e8(6,0x2c69c607,0x2c6ea7f5,0x2c69dfd7,param_4);
    *puVar1 = 0;
    func_0x0c1d8698(param_1);
    uRam200cb540 = 0;
    anim_unregister_property();
  }
  return;
}


