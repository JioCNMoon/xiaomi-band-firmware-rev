// FUN_0c71dc30 @ 0xc71dc30  (thumb)

void FUN_0c71dc30(int param_1,int param_2)

{
  undefined4 uVar1;
  int aiStack_20 [3];
  
  uVar1 = FUN_0c71d138();
  if (param_2 != 0) {
    param_2 = 1;
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(char *)(param_1 + 0xc0) = (char)param_2;
  func_0x0c596b90(param_1 + 0x40,0);
  func_0x0c596b90(param_1 + 0x60,0);
  FUN_0c9005fc(aiStack_20,0xd);
  func_0x0c596b90(param_1 + 0x80,(uint)(aiStack_20[0] << 0xe) >> 0x1f);
  func_0x0c596b90(param_1 + 0xa0,0);
  FUN_0c71d14c(*(undefined4 *)(param_1 + 0x30),&UNK_0c71df01,param_1);
  *(undefined **)(param_1 + 0xc) = &UNK_0c71de39;
  *(undefined **)(param_1 + 0x10) = &UNK_0c71ddad;
  *(undefined **)(param_1 + 0x14) = &UNK_0c71de19;
  *(undefined4 *)(param_1 + 0x18) = 0xc71db99;
  *(undefined4 *)(param_1 + 0x24) = 0xc71dd09;
  *(undefined **)(param_1 + 0x28) = &UNK_0c71dcf9;
  *(undefined **)(param_1 + 0x20) = &UNK_0c71dd19;
  *(undefined **)(param_1 + 0x1c) = &UNK_0c71ddf9;
  *(undefined **)(param_1 + 0x2c) = &UNK_0c71dce9;
  return;
}


