//  @ 0xc271086  (thumb)

int FUN_0c271086(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0xfd) {
    param_1 = param_1 + 0x14;
  }
  else if (param_3 - 1U < 10) {
    param_1 = func_0x0c27aab4(param_3,0);
  }
  else {
    func_0x0c27b420(param_2);
    param_1 = func_0x0c0645e0();
  }
  return param_1;
}


