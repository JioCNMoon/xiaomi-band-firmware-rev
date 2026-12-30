// FUN_0c2b90a4 @ 0xc2b90a4  (thumb)

void FUN_0c2b90a4(undefined4 param_1,int param_2)

{
  FUN_0c06b0e8(6,0x2c6d64f9,0x2c6923b3,0x2c6d73ab);
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c6d56e7,0x2c6d9425,0x2c6d73ab);
  }
  else {
    iRam200cf6d4 = param_2;
    *(undefined4 *)(param_2 + 0x10) = param_1;
    FUN_0c2b8ed0(param_2);
    if (iRam200cf7d8 == 0) {
      iRam200cf7d8 = bg_grad_stop(0xe0002,&UNK_0c333e6d,0);
    }
  }
  return;
}


