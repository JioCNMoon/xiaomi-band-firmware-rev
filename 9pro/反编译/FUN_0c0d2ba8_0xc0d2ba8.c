// FUN_0c0d2ba8 @ 0xc0d2ba8  (thumb)

bool FUN_0c0d2ba8(int param_1)

{
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  if (param_1 != 0) {
    uStack_50 = 0;
    func_0x0c4349c0(auStack_4c,0,0x3c);
    FUN_0c068350(&uStack_50,0x40,0x2c629f40,param_1);
    FUN_0c084dac(&uStack_50);
    FUN_0c0d2228(0x2c63b37a,param_1);
  }
  else {
    FUN_0c0d2228(0x2c63b36c);
  }
  return param_1 != 0;
}


