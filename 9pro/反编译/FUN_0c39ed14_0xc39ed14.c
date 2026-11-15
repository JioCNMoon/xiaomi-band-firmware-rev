//  @ 0xc39ed14  (thumb)

void FUN_0c39ed14(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  int iStack_54;
  undefined *puStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  
  FUN_0c39ecc8();
  func_0x0c1d9218(&uStack_6c);
  uStack_40 = *(uint *)(param_1 + 0x2a8);
  uStack_6c = *(undefined4 *)(param_1 + 0x240);
  if ((int)uStack_40 < 1) {
    func_0x0c1c06dc();
    iVar1 = func_0x0c1d78fc();
    uStack_40 = func_0x0c1d79bc((iVar1 << 1) >> 2,0,param_3 - param_2);
    if (399 < uStack_40) {
      uStack_40 = 400;
    }
    if (uStack_40 < 200) {
      uStack_40 = 200;
    }
  }
  puStack_50 = &UNK_0c25831f;
  uStack_60 = 0xc421b75;
  uStack_68 = param_4;
  iStack_54 = param_1;
  iStack_4c = param_2;
  iStack_48 = param_2;
  iStack_44 = param_3;
  func_0x0c1dbb58(&uStack_6c);
  return;
}


