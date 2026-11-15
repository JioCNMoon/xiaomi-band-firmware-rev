//  @ 0xc2d5648  (thumb)

void FUN_0c2d5648(int param_1)

{
  if (iRam200d06a0 == 0) {
    if (param_1 != 0) {
      iRam200d06a0 = func_0x0c3dbca6(0x2c67c6f0,&UNK_0c356205);
    }
  }
  else if (param_1 == 0) {
    func_0x0c3e6f20(iRam200d06a0);
    iRam200d06a0 = 0;
  }
  return;
}


