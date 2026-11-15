//  @ 0xc252c8c  (thumb)

void FUN_0c252c8c(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 8);
  func_0x0c23673c();
  if ((bVar1 & 0x7f) == 7) {
    func_0x0c3cbbe4(uRam200cd178);
    FUN_0c252be0();
    FUN_0c24f730();
    func_0x0c3b466c(0x16000e,0,1);
    func_0x0c3b466c(0x16000b,0,1);
  }
  return;
}


