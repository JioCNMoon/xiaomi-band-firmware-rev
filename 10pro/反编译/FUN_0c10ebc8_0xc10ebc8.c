// FUN_0c10ebc8 @ 0xc10ebc8  (FUN_0c3a2658)

undefined4 FUN_0c10ebc8(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c124180(0x2cb26fbc,0x19d,0,param_4,param_4);
  }
  else {
    if (((*(ushort *)(param_1 + 0xe) & 0xf) != 8) || (param_4 == 0)) {
      return 0;
    }
    if (param_4 < 9) {
      uVar1 = func_0x0c10e6f0(*(undefined4 *)(param_1 + 0x10),param_2,param_3,param_4 + 1);
      return uVar1;
    }
  }
  return 0xffffffd8;
}


