// FUN_0c346048 @ 0xc346048  (FUN_0c3a2658)

undefined4 FUN_0c346048(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  puVar1 = param_4;
  func_0x0c130d20(6,0x2cb6c55c,param_3,param_4,param_4);
  if ((param_1 == 0) || (param_4 == (undefined4 *)0x0)) {
    func_0x0c130d20(1,0x2cb6c5a8);
  }
  else if (param_3 == 0xa7f) {
    *param_4 = 0x80;
    func_0x0c130d20(0,0x2cb6c580,0x80,0xa7f,puVar1);
    return 0;
  }
  return 0xffffffe7;
}


