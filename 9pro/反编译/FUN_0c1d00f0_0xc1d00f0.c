//  @ 0xc1d00f0  (thumb)

void FUN_0c1d00f0(undefined4 param_1,int param_2)

{
  int iStack_64;
  undefined *puStack_60;
  undefined *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_24;
  
  FUN_0c1bbaba(param_2,2);
  func_0x0c1d9218(&iStack_64);
  puStack_60 = &UNK_0c250165;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_24 = 0xffff;
  uStack_38 = 0;
  uStack_3c = 0x168;
  iStack_64 = param_2;
  func_0x0c1dbb58(&iStack_64);
  puStack_48 = &UNK_0c258359;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0x168;
  puStack_60 = &UNK_0c250171;
  func_0x0c1dbb58(&iStack_64);
  func_0x0c1dc944(param_2,0,0x168);
  *(undefined2 *)(param_2 + 0x24) = 0x10e;
  FUN_0c1bb38a(param_2);
  return;
}


