// FUN_0c793b5c @ 0xc793b5c  (thumb)

void FUN_0c793b5c(int param_1,undefined4 *param_2)

{
  undefined4 *puStack_4b8;
  int iStack_4b4;
  undefined1 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined1 uStack_4a4;
  undefined *puStack_4a0;
  
  func_0x0c596e18(&puStack_4b8,0,0x4a0);
  uStack_4ac = 0x2ccde7bc;
  uStack_4a8 = 0x2ccde7bc;
  uStack_4b0 = 1;
  uStack_4a4 = 1;
  puStack_4a0 = &UNK_0c793bf9;
  puStack_4b8 = param_2;
  iStack_4b4 = param_1;
  if (param_1 != 0) {
    uStack_4ac = *param_2;
    uRam20110108 = 0;
    uStack_4b0 = 0x18;
    uStack_4a8 = 0;
    FUN_0ca4ef40(6,0,0x2cc9574c,0x2cca1904,0x2cde1460,param_1,0x18);
    FUN_0c8f8d24(&puStack_4b8);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc95770,0x2cca1904,0x2cde1460);
  FUN_0c8f8d24(&puStack_4b8);
  return;
}


