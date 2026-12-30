// FUN_0c253d14 @ 0xc253d14  (thumb)

void FUN_0c253d14(int param_1)

{
  uint uVar1;
  byte *pbVar2;
  byte abStack_11 [5];
  
  if (param_1 != 0) {
    pbVar2 = *(byte **)(param_1 + 8);
    uVar1 = (uint)*pbVar2;
    func_0x0c06b0e8(6,0x2c6aec52,0x2c6655dc,0x2c6af914,uVar1);
    abStack_11[0] = *pbVar2;
    if (abStack_11[0] == 1) {
      func_0x0c258f7c(5,abStack_11);
    }
    else if (abStack_11[0] == 2) {
      func_0x0c258f7c(uRam200cd144,0);
      func_0x0c258c88();
    }
    else if (abStack_11[0] == 0) {
      func_0x0c4349f0(0x200cd12c,pbVar2 + 1,6);
      func_0x0c258c18();
      func_0x0c25c0f4();
      func_0x0c06b0e8(6,0x2c6aeb25,0x2c6655dc,0x2c6afb17,uVar1);
      FUN_0c2513fc(0x200cd138,50000,&UNK_0c2d9181);
    }
  }
  return;
}


