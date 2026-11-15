//  @ 0xc24dea4  (thumb)

void FUN_0c24dea4(int param_1)

{
  byte bVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  bVar1 = *(byte *)(param_1 + 8);
  func_0x0c23673c();
  if ((bVar1 & 0x7f) == 7) {
    func_0x0c46d620(1);
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = 0xf;
    func_0x0c3ddc68(&uStack_1c);
    func_0x0c3b466c(0x16000a,0,1);
    func_0x0c3b466c(0x160009,0,1);
    FUN_0c24de1c();
    FUN_0c247230();
  }
  return;
}


