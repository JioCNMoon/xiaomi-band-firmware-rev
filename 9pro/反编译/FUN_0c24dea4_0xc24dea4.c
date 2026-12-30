// FUN_0c24dea4 @ 0xc24dea4  (thumb)

void FUN_0c24dea4(int param_1)

{
  byte bVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  bVar1 = *(byte *)(param_1 + 8);
  FUN_0c23673c();
  if ((bVar1 & 0x7f) == 7) {
    FUN_0c46d620(1);
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = 0xf;
    FUN_0c3ddc68(&uStack_1c);
    bg_img_opa(0x16000a,0,1);
    bg_img_opa(0x160009,0,1);
    FUN_0c24de1c();
    FUN_0c247230();
  }
  return;
}


