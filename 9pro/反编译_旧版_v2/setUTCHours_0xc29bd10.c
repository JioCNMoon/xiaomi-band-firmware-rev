// setUTCHours @ 0xc29bd10  (thumb)

undefined4 setUTCHours(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(4,0x2c6cc50e,0x2c6cd062,0x2c6cf6d8);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = func_0x0c434c78();
  }
  return uVar1;
}


