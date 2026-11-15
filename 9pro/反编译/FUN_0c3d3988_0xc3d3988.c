//  @ 0xc3d3988  (thumb)

undefined4 FUN_0c3d3988(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c3d2d0c();
  if (uVar1 < 3) {
    func_0x0c068350(param_2,param_3,0x2c6c4c33,*(undefined4 *)(uVar1 * 4 + 0x200cec9c),param_1,
                    0x2c6c81d7);
    uVar2 = 0;
  }
  else {
    func_0x0c06b0e8(3,0x2c6c4c0c,0x2c69dc67,0x2c7540a2,uVar1);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


