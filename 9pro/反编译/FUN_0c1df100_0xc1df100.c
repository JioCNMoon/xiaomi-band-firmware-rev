// FUN_0c1df100 @ 0xc1df100  (thumb)

void FUN_0c1df100(int param_1)

{
  int iStack_5c;
  undefined *puStack_58;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_24;
  undefined2 uStack_1c;
  
  iStack_30 = FUN_0c1c427c(param_1,0x70000,100);
  if (iStack_30 == 0) {
    FUN_0c1d8710(param_1,&UNK_0c263275);
    *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) | 1;
  }
  else {
    FUN_0c1d9218(&iStack_5c);
    puStack_58 = &UNK_0c263275;
    uStack_3c = 1;
    uStack_38 = 1;
    uStack_34 = 0;
    puStack_40 = &UNK_0c257055;
    uStack_1c = 0xffff;
    iStack_5c = param_1;
    iStack_24 = iStack_30;
    FUN_0c1dbb58(&iStack_5c);
  }
  return;
}


