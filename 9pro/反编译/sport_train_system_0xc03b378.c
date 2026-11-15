// sport_train_system @ 0xc03b378  (thumb)

void sport_train_system(int param_1,undefined4 param_2)

{
  if ((param_1 == 0) &&
     ((param_1 = iRam200b11d0, iRam200b11d0 == 0 ||
      (param_1 = *(int *)(iRam200b11d0 + 8), param_1 == 0)))) {
    param_2 = func_0x0c064b8a(0x2c5d8cfc,0x39,0);
  }
  if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1e) < 0) {
    func_0x0c0707a4();
  }
  else {
    func_0x0c070790(param_2);
  }
  return;
}


