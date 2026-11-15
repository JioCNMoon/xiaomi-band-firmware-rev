//  @ 0xc3547c8  (thumb)

void FUN_0c3547c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0x0c152346(param_3,param_4,uRam200d59c0,0x200d59c0,param_4);
  func_0x0c35e5e0(1,0x2c709a31,0x2c709eaa,0x21);
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[2] != 0) {
      func_0x0c35e5e0(1,0x2c709ebe,0x2c709eaa,0x24);
      func_0x0c4774dc(puVar1[2]);
    }
    func_0x0c14ad84(*puVar1,puVar1[1]);
    func_0x0c14ad84(*puVar1,puVar1);
  }
  return;
}


