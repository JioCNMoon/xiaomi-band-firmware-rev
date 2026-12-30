// tIME @ 0xc3ef528  (thumb)

byte tIME(int param_1,int param_2)

{
  byte bVar1;
  
  if (param_2 - 2U < 2) {
    FUN_0c3ee528(param_1 + 0x50,4,*(undefined1 *)(param_2 + 0x2c75d756),0x7fc00000);
  }
  else {
    FUN_0c3ee574(param_1 + 0x50,*(undefined1 *)(param_2 + 0x2c75d756),0x7fc00000);
  }
  bVar1 = FUN_0c468830();
  return bVar1 ^ 1;
}


