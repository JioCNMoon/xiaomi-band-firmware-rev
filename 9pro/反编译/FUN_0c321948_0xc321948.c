//  @ 0xc321948  (thumb)

void FUN_0c321948(int param_1,undefined4 param_2,int *param_3)

{
  if ((param_1 != 0) && (iRam200d52d4 << 0x12 < 0)) {
    if (*param_3 != 0) {
      func_0x0c070790(iRam200d5314);
      iRam200d5314 = *param_3;
      *param_3 = 0;
    }
    if (param_3[1] != 0) {
      func_0x0c070790(iRam200d5318);
      iRam200d5318 = param_3[1];
      param_3[1] = 0;
    }
    if (param_3[2] != 0) {
      func_0x0c070790(iRam200d531c);
      iRam200d531c = param_3[2];
      param_3[2] = 0;
    }
    func_0x0c335610(param_3[4],param_3[3],(char)param_3[5],*(undefined1 *)((int)param_3 + 0x15));
    param_3[3] = 0;
    param_3[4] = 0;
  }
  func_0x0c070790(*param_3);
  func_0x0c070790(param_3[1]);
  func_0x0c070790(param_3[2]);
  func_0x0c070790(param_3[3]);
  func_0x0c070790(param_3[4]);
  func_0x0c070790(param_3);
  return;
}


