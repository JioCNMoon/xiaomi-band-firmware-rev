// FUN_0c6115f4 @ 0xc6115f4  (thumb)

void FUN_0c6115f4(int param_1,undefined1 param_2)

{
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  
  if (param_1 != 0) {
    func_0x0c596e18(auStack_170,0,0x160);
    func_0x0c595e00(auStack_170,0,0x160);
    uStack_168 = 0x10;
    auStack_170[0] = 0x131011;
    uStack_15c = *(undefined4 *)(param_1 + 8);
    uStack_154 = *(undefined4 *)(param_1 + 0xc);
    uStack_158 = 1;
    uStack_150 = 0;
    uStack_160 = param_2;
    FUN_0c8ee6ac(auStack_170,0);
    FUN_0ca4ef40(6,0,0x2cc4973c,0x2cc49d08,0x2cdc6428);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4971c,0x2cc49d08,0x2cdc6428);
  return;
}


