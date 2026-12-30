// update_language @ 0xc189364  (thumb)

int update_language(int param_1,int param_2)

{
  if (param_2 == 0x1f) {
    param_1 = param_1 + 0x18;
  }
  else if (param_2 == 0x20) {
    param_1 = param_1 + 0x48;
  }
  else {
    func_0x0c06b0e8(3,0x2c67146a,0x2c671465,param_2);
    param_1 = 0;
  }
  return param_1;
}


