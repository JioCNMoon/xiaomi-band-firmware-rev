// FUN_0c4846d8 @ 0xc4846d8  (thumb)

undefined4 FUN_0c4846d8(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    FUN_0c484664();
  }
  else {
    if (param_1[1] != param_2) {
      FUN_0c484664();
      uVar1 = FUN_0c48468a(param_1,param_2);
      return uVar1;
    }
    func_0x0c4349c0(param_1[2],0,param_1[1] << 2);
    *param_1 = 1;
  }
  return 0;
}


